/* SWFStats/Log.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *Log_SourceUrl;
bool Log_Enabled = false;
bool Log_Queue = true;
int32_t Log_SWFID = 0;
const char *Log_GUID = "";
LogRequest *Log_Request;
Timer *Log_PingF;
Timer *Log_PingR;
bool Log_FirstPing = true;
int32_t Log_Pings = 0;
int32_t Log_Plays = 0;
int32_t Log_HighestGoal = 0;

const As3Class Log_class = {
	"Log", NULL, (void *(*)(void))Log_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

Log *Log_new(void)
{
	if (!Log_inited)
		Log_static_init();
	Log *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Log_class;
	Log_ctor(self);
	return self;
}

void Log_ctor(Log *self)
{
	/* super() */ (void)0;
}

void Log_SaveCookie(const char *param1, int32_t param2)
{
	SharedObject *_loc3_ = NULL;
	Any _t1;
	const char *_t2;
	const char *_t3;
	_loc3_ = ((SharedObject_inited ? (void)0 : SharedObject_static_init()), SharedObject_getLocal("swfstats", NULL, false));
	_t1 = AS3_NN(SharedObject *, _loc3_)->data, _t2 = param1, _t3 = as3_num_toString(param2, 10), dyn_index_set_in(&Log_class, _t1, any_str(_t2), any_str(_t3));
	SharedObject_flush((SharedObject *)_loc3_, 0);
}

void Log_View(int32_t param1, const char *param2, const char *param3)
{
	Any _loc4_ = ANY_UNDEF;
	if (Log_SWFID > 0) {
		return;
	}
	Log_SWFID = param1;
	Log_GUID = param2;
	Log_Enabled = true;
	if ((Log_SWFID == 0) || as3_streq(Log_GUID, "")) {
		Log_Enabled = false;
		return;
	}
	if (((as3_str_indexOf(AS3_NN(const char *, param3), "http://", 0) != 0) && !as3_streq(Security_sandboxType, "localWithNetwork")) && !as3_streq(Security_sandboxType, "localTrusted")) {
		Log_Enabled = false;
		return;
	}
	Log_SourceUrl = Log_GetUrl(param3);
	if ((Log_SourceUrl == NULL) || as3_streq(Log_SourceUrl, "")) {
		Log_Enabled = false;
		return;
	}
	Security_allowDomain(LIST(any_str("http://tracker.swfstats.com/")));
	Security_allowInsecureDomain(LIST(any_str("http://tracker.swfstats.com/")));
	Security_loadPolicyFile("http://tracker.swfstats.com/crossdomain.xml");
	Security_allowDomain(LIST(any_str("http://utils.swfstats.com/")));
	Security_allowInsecureDomain(LIST(any_str("http://utils.swfstats.com/")));
	Security_loadPolicyFile("http://utils.swfstats.com/crossdomain.xml");
	_loc4_ = any_num(Log_GetCookie("views"));
	_loc4_ = any_add(_loc4_, any_num(1));
	Log_SaveCookie("views", AS3_INT(any_to_num(_loc4_)));
	Log_Send(AS3_CAT("v/", any_to_str(_loc4_)), true);
	V_EventDispatcher_addEventListener(Log_PingF, TimerEvent_TIMER, any_fn(NULL, (void *)Log_PingServer), false, 0, false);
	Timer_start((Timer *)Log_PingF);
}

void Log_LevelCounterMetric(const char *param1, Any param2)
{
	if (!Log_Enabled) {
		return;
	}
	Log_Send(AS3_CAT("lc/", Log_Clean(param1), "/", Log_Clean(any_coerce_str(param2))), false);
}

const char *Log_Clean(const char *param1)
{
	return pkgfn_escape_call(as3_str_replace(AS3_NN(const char *, as3_str_replace(AS3_NN(const char *, param1), any_str("/"), any_str("\\"))), any_str("~"), any_str("-")));
	return NULL;
}

void Log_Play(void)
{
	if (!Log_Enabled) {
		return;
	}
	++Log_Plays;
	Log_Send(AS3_CAT("p/", as3_num_str(Log_Plays)), false);
}

void Log_Send(const char *param1, bool param2)
{
	LogRequest_Queue((LogRequest *)Log_Request, param1);
	if ((AS3_NN(LogRequest *, Log_Request)->Ready || param2) || !Log_Queue) {
		LogRequest_Send((LogRequest *)Log_Request);
		Log_Request = LogRequest_new();
	}
}

const char *Log_GetUrl(const char *volatile param1)
{
	const char *volatile url = NULL;
	const char *volatile defaulturl = NULL;
	url = NULL;
	defaulturl = param1;
	if (ExternalInterface_available) {
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				url = any_String(ExternalInterface_call("window.location.href.toString", List_new()));
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
				Error *s = AS3_ANY_TO(Error *, _try1.error, &Error_class);
				(void)s;
				url = defaulturl;
			}
			else
				_try1_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try1_pass)
				as3_throw(_try1.error);
		}
	} else if (as3_str_indexOf(AS3_NN(const char *, defaulturl), "http://", 0) == 0) {
		url = defaulturl;
	}
	if (((url == NULL) || as3_streq(url, "")) || as3_streq(url, "null")) {
		if (as3_streq(Security_sandboxType, "localWithNetwork") || as3_streq(Security_sandboxType, "localTrusted")) {
			url = "http://local-testing/";
		} else {
			url = NULL;
		}
	}
	return pkgfn_escape_call(url);
	return NULL;
}

void Log_LevelRangedMetric(const char *param1, Any param2, int32_t param3)
{
	if (!Log_Enabled) {
		return;
	}
	Log_Send(AS3_CAT("lr/", Log_Clean(param1), "/", Log_Clean(any_coerce_str(param2)), "/", as3_num_str(param3)), false);
}

int32_t Log_GetCookie(const char *param1)
{
	SharedObject *_loc2_ = NULL;
	_loc2_ = ((SharedObject_inited ? (void)0 : SharedObject_static_init()), SharedObject_getLocal("swfstats", NULL, false));
	if (any_eq(dyn_index_in(&Log_class, AS3_NN(SharedObject *, _loc2_)->data, any_str(param1)), ANY_UNDEF)) {
		return 0;
	}
	return AS3_INT(any_to_num(dyn_index_in(&Log_class, AS3_NN(SharedObject *, _loc2_)->data, any_str(param1))));
	return 0;
}

void Log_Goal(int32_t param1, const char *param2)
{
}

void Log_PingServer(As3List *rest)
{
	if (!Log_Enabled) {
		return;
	}
	++Log_Pings;
	Log_Send(AS3_CAT("t/", ((Log_FirstPing ? "y" : "n")), "/", as3_num_str(Log_Pings)), true);
	if (Log_FirstPing) {
		Timer_stop((Timer *)Log_PingF);
		V_EventDispatcher_addEventListener(Log_PingR, TimerEvent_TIMER, any_fn(NULL, (void *)Log_PingServer), false, 0, false);
		Timer_start((Timer *)Log_PingR);
		Log_FirstPing = false;
	}
}

void Log_LevelAverageMetric(const char *param1, Any param2, int32_t param3)
{
	if (!Log_Enabled) {
		return;
	}
	Log_Send(AS3_CAT("la/", Log_Clean(param1), "/", Log_Clean(any_coerce_str(param2)), "/", as3_num_str(param3)), false);
}

void Log_CustomMetric(const char *param1, const char *param2)
{
	if (!Log_Enabled) {
		return;
	}
	if (param2 == NULL) {
		param2 = "";
	}
	Log_Send(AS3_CAT("c/", Log_Clean(param1), "/", Log_Clean(param2)), false);
}

bool Log_inited;
void Log_static_init(void)
{
	if (Log_inited)
		return;
	Log_inited = true;
	Log_Request = LogRequest_new();
	Log_PingF = Timer_new(60000, 0);
	Log_PingR = Timer_new(30000, 0);
}
