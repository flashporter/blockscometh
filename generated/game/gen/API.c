/* com/newgrounds/API.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t API__saveGroupId;
uint32_t API__saveFileId;
uint32_t API__trackerId;
const char *API__movieId;
const char *API__encryptionKey;
const char *API__url;
const char *API__host;
bool API_connected;
const char *API_version;
const char *API_ad_url;
uint32_t API_publisher_id;
const char *API_session_id;
const char *API_user_email;
const char *API_user_name;
uint32_t API_user_id;
const char *API_userpage_format;
As3List *API__medals;
const char *API__userpageFormat;
Bridge *API__bridge;
SaveFile *API_save_file;
const char *API__imageFilePath;
const char *API__saveFilePath;
DisplayObject *API_root;
const char *API_secureCommand;
const char *API_VERSION = "2.13";
bool API_do_echo = false;
const char *API_GATEWAY_URL = "http://www.ngads.com/gateway_v2.php";
const char *API_AD_TERMS_URL = "http://www.newgrounds.com/wiki/flashads/terms/";
const char *API_COMMANDS_WIKI_URL = "http://www.newgrounds.com/wiki/flashapi/commands/";
bool API__debug = true;
bool API__connected = false;
bool API__isMetadataLoaded = false;
bool API__preloadComplete = false;
bool API__adsApproved = false;
bool API__fakeSession = false;
Timer *API_timeoutTimer;
As3List *API__scoreboards;
As3List *API__saveGroups;
EventDispatcher *API__eventDispatcher;
Any API_score_page_counts = {.tag = ANY_T_NULL};
const char *API_compression_radix = "/g8236klvBQ#&|;Zb*7CEA59%s`Oue1wziFp$rDVY@TKxUPWytSaGHJ>dmoMR^<0~4qNLhc(I+fjn)X";
BaseN *API_compressor;
As3Dict *API_errors;
As3Dict *API_sharedObjects;
As3List *API__preloadAssets;
Any API_periods = {.tag = ANY_T_NULL};
Any API_period_aliases = {.tag = ANY_T_NULL};

const As3Class API_class = {
	"API", NULL, (void *(*)(void))API_new,
};

API *API_new(void)
{
	if (!API_inited)
		API_static_init();
	API *self = as3_alloc_obj(sizeof *self);
	self->klass = &API_class;
	API_ctor(self);
	return self;
}

void API_ctor(API *self)
{
	/* super() */ (void)0;
}

const char *API_get_adFeedURL(void)
{
	return API_ad_url;
	return NULL;
}

bool API_get_preloadComplete(void)
{
	return API__preloadComplete;
	return false;
}

bool API_assertConnected(void)
{
	if (!API__connected) {
		return false;
	}
	return true;
	return false;
}

void API_setVersion(const char *param1)
{
	if (as3_str_truthy(param1) && !as3_streq(param1, "")) {
		API_version = param1;
	}
}

void API_setUserEmail(const char *param1)
{
	API_user_email = param1;
}

void API_setFakeSession(bool param1)
{
	API__fakeSession = param1;
}

bool API_getFakeSession(void)
{
	return API__fakeSession;
	return false;
}

bool API_get_debugMode(void)
{
	return API__debug;
	return false;
}

void API_set_debugMode(bool param1)
{
	API__debug = param1;
}

uint32_t API_getTrackerID(void)
{
	return API__trackerId;
	return 0;
}

uint32_t API_getUserID(void)
{
	return API_user_id;
	return 0;
}

const char *API_getUserName(void)
{
	return API_user_name;
	return NULL;
}

bool API_isConnected(void)
{
	return API__connected;
	return false;
}

uint32_t API_getID(void)
{
	return API__trackerId;
	return 0;
}

const char *API_getOfficialURL(void)
{
	const char *_loc1_ = NULL;
	As3StrOwn _loc1__own = {0};
	_loc1_ = AS3_CAT(API_GATEWAY_URL, "?tracker_id=", API__movieId, "&command_id=", API_getCommandID("loadOfficalVersion"), "&seed=", as3_num_str(Math_random()));
	if (API_get_debugMode()) {
		_loc1_ = AS3_CAT_OWN(&_loc1__own, _loc1_, "&debug=1");
	}
	return _loc1_;
	return NULL;
}

bool API_get_adsApproved(void)
{
	return API__adsApproved;
	return false;
}

bool API_hasUserSession(void)
{
	return (((API_session_id != NULL) && !as3_streq(API_session_id, "")) && ((int64_t)API_publisher_id != (int64_t)0));
	return false;
}

bool API_isNewgrounds(void)
{
	return (((int64_t)API_publisher_id == (int64_t)1) || (as3_str_indexOf(AS3_NN(const char *, as3_str_toLowerCase(AS3_NN(const char *, API_getHost()))), "ungrounded.net", 0) > (-1)));
	return false;
}

bool API_hostIsCompatible(void)
{
	return ((int64_t)API_publisher_id != (int64_t)0);
	return false;
}

bool API_hasUserEmail(void)
{
	return ((API_user_email != NULL) && !as3_streq(API_user_email, ""));
	return false;
}

void API_connectionTimeOut(Event *param1)
{
	const char *_t1;
	API_dispatchEvent((Event *)(_t1 = APIEvent_API_CONNECTED, APIEvent_new(_t1, false, any_obj(APIError_new(any_str("CONNECTION_FAILED"), "Connection to NewgroundsAPI gateway timed out.")))));
}

void API_connect(LoaderInfo *volatile param1, const char *volatile param2, const char *volatile param3)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	static As3DynSite _ds7;
	static As3DynSite _ds8;
	static As3DynSite _ds9;
	static As3DynSite _ds10;
	static As3DynSite _ds11;
	static As3DynSite _ds12;
	static As3DynSite _ds13;
	static As3DynSite _ds14;
	static As3DynSite _ds15;
	static As3DynSite _ds16;
	static As3DynSite _ds17;
	static As3DynSite _ds18;
	Any volatile flashVars = ANY_NULL;
	LoaderInfo *volatile loaderInfo = NULL;
	const char *volatile m_id = NULL;
	const char *volatile encrypt_key = NULL;
	Any _t2;
	loaderInfo = param1;
	m_id = param2;
	encrypt_key = param3;
	if (!(loaderInfo != NULL)) {
		API_fatalError("Null loaderInfo paremeter passed in to connectMovie!", "");
		return;
	}
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			if (any_to_bool(AS3_NN(LoaderInfo *, loaderInfo)->loader)) {
				loaderInfo = ((LoaderInfo *)any_to_obj(dyn_get_site(&_ds1, &API_class, AS3_NN(LoaderInfo *, loaderInfo)->loader, "loaderInfo")));
			}
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *error = ((Error *)any_to_obj(_try1.error));
			(void)error;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	API__url = AS3_NN(LoaderInfo *, loaderInfo)->url;
	API__host = API__url;
	if ((as3_str_indexOf(AS3_NN(const char *, API__host), "http://", 0) > (-1)) || (as3_str_indexOf(AS3_NN(const char *, API__host), "https://", 0) > (-1))) {
		API__host = any_coerce_str(dyn_callv_site(&_ds2, &API_class, List_get(as3_str_split(AS3_NN(const char *, API__host), "/", 0x7fffffff), 2), "toLowerCase", 0, NULL));
	} else {
		API__host = "localhost";
	}
	flashVars = AS3_NN(LoaderInfo *, loaderInfo)->parameters;
	if (API_isPublishedHost()) {
		API_set_debugMode(false);
	}
	if (!(API_get_debugMode()) && any_to_bool(flashVars)) {
		if (dyn_bool_site(&_ds3, &API_class, flashVars, "NewgroundsAPI_UserName")) {
			API_user_name = any_coerce_str(dyn_get_site(&_ds4, &API_class, flashVars, "NewgroundsAPI_UserName"));
		}
		if (dyn_bool_site(&_ds5, &API_class, flashVars, "NewgroundsAPI_UserID")) {
			API_user_id = AS3_UINT(any_to_num(dyn_get_site(&_ds6, &API_class, flashVars, "NewgroundsAPI_UserID")));
		}
		if (dyn_bool_site(&_ds7, &API_class, flashVars, "NewgroundsAPI_PublisherID")) {
			API_publisher_id = AS3_UINT(any_to_num(dyn_get_site(&_ds8, &API_class, flashVars, "NewgroundsAPI_PublisherID")));
		} else {
			API_publisher_id = 1;
		}
		if (dyn_bool_site(&_ds9, &API_class, flashVars, "NewgroundsAPI_UserpageFormat")) {
			API__userpageFormat = any_coerce_str(dyn_get_site(&_ds10, &API_class, flashVars, "NewgroundsAPI_UserpageFormat"));
		}
		if (dyn_bool_site(&_ds11, &API_class, flashVars, "NewgroundsAPI_SessionID")) {
			API_session_id = any_coerce_str(dyn_get_site(&_ds12, &API_class, flashVars, "NewgroundsAPI_SessionID"));
		}
		if (dyn_bool_site(&_ds13, &API_class, flashVars, "NewgroundsAPI_SaveGroupID")) {
			API__saveGroupId = AS3_UINT(any_to_num(dyn_get_site(&_ds14, &API_class, flashVars, "NewgroundsAPI_SaveGroupID")));
		}
		if (dyn_bool_site(&_ds15, &API_class, flashVars, "NewgroundsAPI_SaveFileID")) {
			API__saveFileId = AS3_UINT(any_to_num(dyn_get_site(&_ds16, &API_class, flashVars, "NewgroundsAPI_SaveFileID")));
		}
		if (dyn_bool_site(&_ds17, &API_class, flashVars, "NewgroundsAPI_SandboxID")) {
			API__bridge = Bridge_new(any_coerce_str(dyn_get_site(&_ds18, &API_class, flashVars, "NewgroundsAPI_SandboxID")));
		}
	} else {
		API_publisher_id = 1;
		if (API__fakeSession) {
			API_session_id = "D3bu64p1U53R";
			API_user_id = 10;
			API_user_name = "API-Debugger";
		}
	}
	if (API_connected) {
		API_fatalError("NewgroundsAPI.connect() - connection already in progress", "connect");
		return;
	}
	Timer_start((Timer *)API_timeoutTimer);
	if (!(as3_str_truthy(m_id))) {
		API_fatalError("NewgroundsAPI.connectMovie() - missing required movieId parameter", "connectMovie");
	}
	API__movieId = as3_String(m_id);
	API__trackerId = AS3_UINT(as3_str_num(as3_str_substring(AS3_NN(const char *, API__movieId), 0, as3_str_indexOf(AS3_NN(const char *, API__movieId), ":", 0))));
	API__encryptionKey = encrypt_key;
	API_connected = true;
	API_sendCommand("connectMovie", (_t2 = any_str(API_getHost()), any_obj(Dict_of(2, "host", _t2, "movie_version", any_str(API_version)))), false, any_obj(NULL), any_obj(NULL));
}

const char *API_getHost(void)
{
	return API__host;
	return NULL;
}

bool API_isPublishedHost(void)
{
	return (!as3_streq(API_getHost(), "localhost") && (as3_str_indexOf(AS3_NN(const char *, API_getHost()), "file://", 0) == (-1)));
	return false;
}

bool API_loadUserPage(uint32_t param1, const char *param2)
{
	const char *_loc3_ = NULL;
	URLRequest *_t1;
	URLRequest *_t2;
	_loc3_ = NULL;
	if (((int64_t)param1 == (int64_t)0) && (param2 == NULL)) {
		if (!(API_hasUserSession())) {
			return false;
		}
		param1 = API_user_id;
		param2 = API_user_name;
	}
	if ((int64_t)API_publisher_id == (int64_t)1) {
		_loc3_ = AS3_CAT("http://", as3_str_toLowerCase(AS3_NN(const char *, param2)), ".newgrounds.com");
		_t1 = URLRequest_new(_loc3_), pkgfn_navigateToURL_call(_t1, "_blank");
		return true;
	}
	if (as3_str_truthy(API_userpage_format)) {
		_loc3_ = API_userpage_format;
		_loc3_ = List_join(AS3_NN(As3List *, as3_str_split(AS3_NN(const char *, _loc3_), ":user_id:", 0x7fffffff)), as3_num_toString(param1, 10));
		_loc3_ = List_join(AS3_NN(As3List *, as3_str_split(AS3_NN(const char *, _loc3_), ":user_name:", 0x7fffffff)), pkgfn_escape_call(param2));
		_t2 = URLRequest_new(_loc3_), pkgfn_navigateToURL_call(_t2, "_blank");
		return true;
	}
	return false;
	return false;
}

void API_loadNewgrounds(void)
{
	Any _t1;
	_t1 = any_obj(Dict_of(1, "host", any_str(API_getHost()))), API_sendCommand("loadNewgrounds", _t1, true, any_obj(NULL), any_obj(NULL));
}

void API_loadOfficialURL(void)
{
	pkgfn_navigateToURL_call(URLRequest_new(API_getOfficialURL()), NULL);
}

void API_loadMySite(void)
{
	Any _t1;
	_t1 = any_obj(Dict_of(1, "host", any_str(API_getHost()))), API_sendCommand("loadMySite", _t1, true, any_obj(NULL), any_obj(NULL));
}

void API_loadCustomLink(const char *param1)
{
	Any _t1;
	Any _t2;
	_t2 = (_t1 = any_str(API_getHost()), any_obj(Dict_of(2, "host", _t1, "link", any_str(param1)))), API_sendCommand("loadCustomLink", _t2, true, any_obj(NULL), any_obj(NULL));
}

void API_logCustomEvent(const char *param1)
{
	Any _t1;
	API_sendCommand("logCustomEvent", (_t1 = any_str(API_getHost()), any_obj(Dict_of(2, "host", _t1, "event", any_str(param1)))), false, any_obj(NULL), any_obj(NULL));
}

ScoreBoard *API_getScoreBoard(const char *param1)
{
	ScoreBoard *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	_loc2_ = NULL;
	for (_l1 = API__scoreboards, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc2_ = ((ScoreBoard *)List_getObj(_l1, _i1));
		if (as3_streq(ScoreBoard_get_name(_loc2_), param1)) {
			return _loc2_;
		}
	}
	return NULL;
	return NULL;
}

ScoreBoard *API_getScoreBoardById(uint32_t param1)
{
	ScoreBoard *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	_loc2_ = NULL;
	for (_l1 = API__scoreboards, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc2_ = ((ScoreBoard *)List_getObj(_l1, _i1));
		if (ScoreBoard_get_id(_loc2_) == param1) {
			return _loc2_;
		}
	}
	return NULL;
	return NULL;
}

void API_postScore(const char *param1, uint32_t param2, const char *param3)
{
	Any _t1;
	if (!(as3_str_truthy(param1)) || as3_streq(param1, "")) {
		_t1 = any_obj(Dict_of(1, "command_id", any_str(API_getCommandID("postScore")))), API_sendError(_t1, APIError_new(any_str("MISSING_PARAM"), "missing required parameter(s)"));
		return;
	}
	if (param3 == NULL) {
		param3 = "";
	}
	API_sendSecureCommand("postScore", any_obj(Dict_of(5, "user_name", any_str(API_user_name), "board", any_str(param1), "value", any_num(param2), "publisher_id", any_num(API_publisher_id), "tag", any_str(param3))), any_obj(NULL), any_obj(NULL), any_obj(NULL));
}

void API_loadScores(const char *param1, const char *param2, const char *param3)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	static As3DynSite _ds7;
	static As3DynSite _ds8;
	const char *_loc4_ = NULL;
	ScoreBoard *_loc5_ = NULL;
	Any _loc6_ = ANY_NULL;
	Any _t1;
	_loc4_ = "loadScores";
	_loc5_ = API_getScoreBoard(param1);
	if (!(_loc5_ != NULL) || !(as3_truthy(ScoreBoard_get_id(_loc5_)))) {
		_t1 = any_obj(Dict_of(1, "command_id", any_str(API_getCommandID(_loc4_)))), API_sendError(_t1, APIError_new(any_str("MISSING_PARAM"), "missing required ScoreBoard instance"));
		return;
	}
	_loc6_ = any_obj(Dict_new());
	dyn_set_site(&_ds1, &API_class, _loc6_, "publisher_id", any_num(API_publisher_id));
	if (as3_str_truthy(param2)) {
		dyn_set_site(&_ds2, &API_class, _loc6_, "period", any_str(param2));
	} else {
		dyn_set_site(&_ds3, &API_class, _loc6_, "period", any_str(ScoreBoard_get_period(_loc5_)));
	}
	dyn_set_site(&_ds4, &API_class, _loc6_, "board", any_num(ScoreBoard_get_id(_loc5_)));
	dyn_set_site(&_ds5, &API_class, _loc6_, "num_results", any_num(ScoreBoard_get_num_results(_loc5_)));
	dyn_set_site(&_ds6, &API_class, _loc6_, "page", any_num(ScoreBoard_get_page(_loc5_)));
	if (!(as3_str_truthy(param3)) || as3_streq(param3, "")) {
		dyn_set_site(&_ds7, &API_class, _loc6_, "tag", any_str(ScoreBoard_get_tag(_loc5_)));
	} else {
		dyn_set_site(&_ds8, &API_class, _loc6_, "tag", any_str(param3));
	}
	API_sendCommand(_loc4_, _loc6_, false, any_obj(NULL), any_obj(NULL));
}

void API_loadScoresInRange(const char *param1, const char *param2, uint32_t param3, uint32_t param4)
{
	ScoreBoard *_loc5_ = NULL;
	Any _t1;
	if (!(as3_str_truthy(param1)) || as3_streq(param1, "")) {
		_t1 = any_obj(Dict_of(1, "command_id", any_str(API_getCommandID("postScore")))), API_sendError(_t1, APIError_new(any_str("MISSING_PARAM"), "missing required parameter(s)"));
		return;
	}
	_loc5_ = API_getScoreBoard(param1);
	if (_loc5_ != NULL) {
		ScoreBoard_loadScoresInRange((ScoreBoard *)_loc5_, param2, param3, param4);
	} else {
		API_sendWarning(AS3_CAT("loadScoresInRange: Scoreboard ", param1, " could not be found."), NULL);
	}
}

void API_populateMedals(As3List *param1)
{
	uint32_t _loc2_ = 0;
	Any _loc3_ = ANY_NULL;
	_loc2_ = 0;
	_loc3_ = any_obj(NULL);
	if (API__medals == NULL) {
		API__medals = List_new();
		_loc2_ = 0;
		while (_loc2_ < AS3_NN(As3List *, param1)->length) {
			_loc3_ = List_get(param1, (int32_t)(_loc2_));
			List_push(AS3_NN(As3List *, API__medals), any_obj(((Medal_inited ? (void)0 : Medal_static_init()), Medal_createFromObject(_loc3_))));
			_loc2_++;
		}
	}
	API_sendMessage("Medals loaded!", false);
}

void API_populateSaveGroups(As3List *param1)
{
	SaveGroup *_loc3_ = NULL;
	uint32_t _loc2_ = 0;
	_loc3_ = NULL;
	API__saveGroups = List_new();
	_loc2_ = 0;
	while (_loc2_ < AS3_NN(As3List *, param1)->length) {
		_loc3_ = ((SaveGroup_inited ? (void)0 : SaveGroup_static_init()), SaveGroup_createFromObject(List_get(param1, (int32_t)(_loc2_))));
		List_push(AS3_NN(As3List *, API__saveGroups), any_obj(_loc3_));
		_loc2_++;
	}
}

void API_populateScoreBoards(As3List *param1)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	uint32_t _loc2_ = 0;
	API__scoreboards = List_new();
	_loc2_ = 0;
	while (_loc2_ < AS3_NN(As3List *, param1)->length) {
		List_push(AS3_NN(As3List *, API__scoreboards), any_obj(ScoreBoard_new(AS3_UINT(any_to_num(dyn_get_site(&_ds1, &API_class, List_get(param1, (int32_t)(_loc2_)), "id"))), any_coerce_str(dyn_get_site(&_ds2, &API_class, List_get(param1, (int32_t)(_loc2_)), "name")), "")));
		_loc2_++;
	}
}

As3List *API_getMedals(void)
{
	return API__medals;
	return NULL;
}

Medal *API_getMedalById(uint32_t param1)
{
	Medal *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	_loc2_ = NULL;
	for (_l1 = API__medals, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc2_ = ((Medal *)List_getObj(_l1, _i1));
		if (Medal_get_id(_loc2_) == param1) {
			return _loc2_;
		}
	}
	return NULL;
	return NULL;
}

Medal *API_getMedal(const char *param1)
{
	Medal *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	_loc2_ = NULL;
	for (_l1 = API__medals, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc2_ = ((Medal *)List_getObj(_l1, _i1));
		if (as3_streq(Medal_get_name(_loc2_), param1)) {
			return _loc2_;
		}
	}
	return NULL;
	return NULL;
}

void API_unlockMedal(const char *param1)
{
	static As3DynSite _ds1;
	Any _loc3_ = ANY_NULL;
	Any _loc4_ = ANY_NULL;
	Medal *_loc2_ = NULL;
	Any _t1;
	Any _t2;
	const char *_t3;
	_loc3_ = any_obj(NULL);
	_loc4_ = any_obj(NULL);
	if (!(as3_str_truthy(param1)) || as3_streq(param1, "")) {
		_t1 = any_obj(Dict_of(1, "command_id", any_str(API_getCommandID("unlockMedal")))), API_sendError(_t1, APIError_new(any_str("MISSING_PARAM"), "missing required medal name"));
		return;
	}
	_loc2_ = API_getMedal(param1);
	if (!(_loc2_ != NULL)) {
		API_sendMessage(AS3_CAT("No medal with name: ", param1), false);
		return;
	}
	if (API_hasUserSession() || API_get_debugMode()) {
		API_sendMessage(AS3_CAT("Attempting to unlock '", Medal_get_name(_loc2_), "'"), false);
		if (Medal_get_unlocked(_loc2_)) {
			API_sendWarning(AS3_CAT("Medal '", Medal_get_name(_loc2_), "' is already unlocked!"), NULL);
			return;
		}
		_loc3_ = any_obj(Dict_new());
		dyn_set_site(&_ds1, &API_class, _loc3_, "medal_id", any_num(Medal_get_id(_loc2_)));
		API_sendSecureCommand("unlockMedal", _loc3_, any_obj(NULL), any_obj(NULL), any_obj(NULL));
	} else {
		API_sendMessage(AS3_CAT("Locally unlocking ", Medal_get_name(_loc2_)), false);
		if (Medal_get_unlocked(_loc2_)) {
			API_sendWarning(AS3_CAT("Medal '", Medal_get_name(_loc2_), "' is already unlocked!"), NULL);
			return;
		}
		Medal_set_unlocked(_loc2_, true);
		_loc4_ = API_loadLocal("medals_unlocked");
		if (!(any_to_bool(_loc4_))) {
			_loc4_ = any_obj(Dict_new());
		}
		_t2 = _loc4_, _t3 = as3_num_toString(Medal_get_id(_loc2_), 10), dyn_index_set_in(&API_class, _t2, any_str(_t3), any_bool(true));
		API_saveLocal("medals_unlocked", _loc4_, 0);
		API_callListener(APIEvent_UNLOCK_MEDAL, true, any_obj(Dict_of(1, "medal", any_obj(_loc2_))));
	}
}

void API_loadMedals(void)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	Any _loc1_ = ANY_NULL;
	const char *_t1;
	if (API__medals != NULL) {
		API_dispatchEvent((Event *)(_t1 = APIEvent_MEDALS_LOADED, APIEvent_new(_t1, true, any_obj(Dict_of(1, "medals", any_obj(API_getMedals()))))));
		return;
	}
	_loc1_ = any_obj(Dict_new());
	if (API_hasUserSession()) {
		dyn_set_site(&_ds1, &API_class, _loc1_, "publisher_id", any_num(API_publisher_id));
		dyn_set_site(&_ds2, &API_class, _loc1_, "user_id", any_num(API_user_id));
	}
	API_sendCommand("getMedals", _loc1_, false, any_obj(NULL), any_obj(NULL));
}

void API_saveLocal(const char *volatile param1, Any volatile param2, uint32_t volatile param3)
{
	SharedObject *volatile sharedObj = NULL;
	const char *volatile save_id = NULL;
	Any volatile save_data = ANY_NULL;
	uint32_t volatile size_allocation = 0;
	As3Dict *_t2;
	const char *_t3;
	SharedObject *_t4;
	Any _t5;
	const char *_t6;
	const char *_t7;
	sharedObj = NULL;
	save_id = param1;
	save_data = param2;
	size_allocation = param3;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			if (!(any_to_bool(Dict_get(API_sharedObjects, any_str(save_id))))) {
				_t2 = API_sharedObjects, _t3 = save_id, _t4 = ((SharedObject_inited ? (void)0 : SharedObject_static_init()), SharedObject_getLocal(AS3_CAT("ng_ap_secure_", as3_num_str(API__trackerId), "_", save_id), NULL, false)), Dict_set(_t2, any_str(_t3), any_obj(_t4));
			}
			sharedObj = ((SharedObject *)any_to_obj(Dict_get(API_sharedObjects, any_str(save_id))));
			_t5 = AS3_NN(SharedObject *, sharedObj)->data, _t6 = save_id, _t7 = API_encodeData(save_data), dyn_index_set_in(&API_class, _t5, any_str(_t6), any_str(_t7));
			SharedObject_flush((SharedObject *)sharedObj, 0);
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *e = ((Error *)any_to_obj(_try1.error));
			(void)e;
			API_sendWarning(AS3_CAT("saveLocal ERROR: ", as3_obj_str(e)), NULL);
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
}

Any API_loadLocal(const char *volatile param1)
{
	SharedObject *volatile sharedObj = NULL;
	const char *volatile save_id = NULL;
	As3Dict *_t2;
	const char *_t3;
	SharedObject *_t4;
	sharedObj = NULL;
	save_id = param1;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			if (!(any_to_bool(Dict_get(API_sharedObjects, any_str(save_id))))) {
				_t2 = API_sharedObjects, _t3 = save_id, _t4 = ((SharedObject_inited ? (void)0 : SharedObject_static_init()), SharedObject_getLocal(AS3_CAT("ng_ap_secure_", as3_num_str(API__trackerId), "_", save_id), NULL, false)), Dict_set(_t2, any_str(_t3), any_obj(_t4));
			}
			sharedObj = ((SharedObject *)any_to_obj(Dict_get(API_sharedObjects, any_str(save_id))));
			if (((sharedObj != NULL) && any_to_bool(AS3_NN(SharedObject *, sharedObj)->data)) && any_to_bool(dyn_index_in(&API_class, AS3_NN(SharedObject *, sharedObj)->data, any_str(save_id)))) {
				{ Any _ret = API_decodeData(any_coerce_str(dyn_index_in(&API_class, AS3_NN(SharedObject *, sharedObj)->data, any_str(save_id))));
				as3_try_leave();
				return _ret; }
			}
			{ Any _ret = any_obj(NULL);
			as3_try_leave();
			return _ret; }
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *e = ((Error *)any_to_obj(_try1.error));
			(void)e;
			API_sendWarning(AS3_CAT("loadLocal ERROR: ", as3_obj_str(e)), NULL);
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return any_obj(NULL);
	return ANY_NULL;
}

const char *API_encodeData(Any param1)
{
	const char *_t1;
	return API_compressHex((_t1 = com_adobe_serialization_json_JSON_encode(param1), ((RC4_inited ? (void)0 : RC4_static_init()), RC4_encrypt(_t1, API__encryptionKey))));
	return NULL;
}

Any API_decodeData(const char *param1)
{
	const char *_t1;
	return com_adobe_serialization_json_JSON_decode((_t1 = API_uncompressHex(param1), ((RC4_inited ? (void)0 : RC4_static_init()), RC4_decrypt(_t1, API__encryptionKey))));
	return ANY_UNDEF;
}

const char *API_compressHex(const char *param1)
{
	uint32_t _loc2_ = 0;
	const char *_loc3_ = NULL;
	uint32_t _loc4_ = 0;
	Number _t1;
	Number _t2;
	_loc2_ = AS3_UINT(as3_mod(as3_strlen(AS3_NN(const char *, param1)), 6));
	_loc3_ = "";
	_loc4_ = 0;
	while ((int64_t)_loc4_ < (int64_t)(as3_strlen(AS3_NN(const char *, param1)))) {
		_loc3_ = AS3_CAT(_loc3_, (_t1 = (Number)(AS3_UINT(as3_str_num(AS3_CAT("0x", as3_str_substr(AS3_NN(const char *, param1), (Number)(_loc4_), 6))))), BaseN_encode((BaseN *)API_compressor, _t1, 4)));
		_t2 = ((int64_t)_loc4_ + 6), _loc4_ = AS3_UINT(_t2), _t2;
	}
	return AS3_CAT(as3_num_toString(_loc2_, 10), _loc3_);
	return NULL;
}

const char *API_uncompressHex(const char *param1)
{
	uint32_t _loc4_ = 0;
	const char *_loc6_ = NULL;
	uint32_t _loc7_ = 0;
	const char *_loc8_ = NULL;
	uint32_t _loc2_ = 0;
	const char *_loc3_ = NULL;
	uint32_t _loc5_ = 0;
	As3StrOwn _loc3__own = {0};
	Number _t1;
	_loc4_ = 0;
	_loc6_ = NULL;
	_loc7_ = 0;
	_loc8_ = NULL;
	_loc2_ = AS3_UINT(as3_str_num(as3_str_charAt(AS3_NN(const char *, param1), 0)));
	_loc3_ = "";
	_loc5_ = 1;
	while ((int64_t)_loc5_ < (int64_t)(as3_strlen(AS3_NN(const char *, param1)))) {
		_loc6_ = as3_str_substr(AS3_NN(const char *, param1), (Number)(_loc5_), 4);
		_loc7_ = AS3_UINT(BaseN_decode((BaseN *)API_compressor, _loc6_));
		_loc8_ = as3_num_toString(_loc7_, 16);
		if (((int64_t)_loc5_ + 4) < as3_strlen(AS3_NN(const char *, param1))) {
			_loc4_ = 6;
		} else {
			_loc4_ = _loc2_;
		}
		while ((int64_t)(as3_strlen(AS3_NN(const char *, _loc8_))) < (int64_t)_loc4_) {
			_loc8_ = AS3_CAT("0", _loc8_);
		}
		_loc3_ = AS3_CAT_OWN(&_loc3__own, _loc3_, _loc8_);
		_t1 = ((int64_t)_loc5_ + 4), _loc5_ = AS3_UINT(_t1), _t1;
	}
	return _loc3_;
	return NULL;
}

SaveGroup *API_getSaveGroupById(uint32_t param1)
{
	static As3DynSite _ds1;
	uint32_t _loc2_ = 0;
	if (!(API__saveGroups != NULL) || ((int64_t)(AS3_NN(As3List *, API__saveGroups)->length) < (int64_t)1)) {
		API_sendWarning("No save groups found", NULL);
		return NULL;
	}
	_loc2_ = 0;
	while (_loc2_ < AS3_NN(As3List *, API__saveGroups)->length) {
		if (any_eq(dyn_get_site(&_ds1, &API_class, List_get(API__saveGroups, (int32_t)(_loc2_)), "id"), any_num(param1))) {
			return ((SaveGroup *)List_getObj(API__saveGroups, (int32_t)(_loc2_)));
		}
		_loc2_++;
	}
	return NULL;
	return NULL;
}

SaveGroup *API_getSaveGroup(const char *param1)
{
	static As3DynSite _ds1;
	uint32_t _loc2_ = 0;
	if (!(API__saveGroups != NULL) || ((int64_t)(AS3_NN(As3List *, API__saveGroups)->length) < (int64_t)1)) {
		API_sendWarning("No save groups found", NULL);
		return NULL;
	}
	_loc2_ = 0;
	while (_loc2_ < AS3_NN(As3List *, API__saveGroups)->length) {
		if (as3_streq(any_to_str(dyn_get_site(&_ds1, &API_class, List_get(API__saveGroups, (int32_t)(_loc2_)), "name")), param1)) {
			return ((SaveGroup *)List_getObj(API__saveGroups, (int32_t)(_loc2_)));
		}
		_loc2_++;
	}
	return NULL;
	return NULL;
}

Any API_getCurrentSaveFile(void)
{
	return any_obj(API_save_file);
	return ANY_UNDEF;
}

Any API_setCurrentSaveFile(SaveFile *param1)
{
	API_save_file = param1;
	return ANY_UNDEF;
}

SaveGroupQuery *API_newSaveQuery(const char *param1)
{
	SaveGroup *_loc2_ = NULL;
	_loc2_ = API_getSaveGroup(param1);
	if (_loc2_ != NULL) {
		return SaveGroup_newQuery((SaveGroup *)_loc2_);
	}
	return NULL;
	return NULL;
}

void API_executeSaveQuery(SaveGroupQuery *param1)
{
	Any _t1;
	Any _t2;
	Any _t3;
	_t3 = (_t1 = any_num(API_publisher_id), _t2 = any_num(SaveGroupQuery_get_groupId(param1)), any_obj(Dict_of(3, "publisher_id", _t1, "group_id", _t2, "query", any_str(com_adobe_serialization_json_JSON_encode(SaveGroupQuery_toObject((SaveGroupQuery *)param1)))))), API_sendCommand("lookupSaveFiles", _t3, false, any_obj(NULL), any_obj(param1));
}

void API_lookupSaveFiles(SaveGroup *param1)
{
	SaveGroupQuery *_loc2_ = NULL;
	Any _t1;
	Any _t2;
	Any _t3;
	_loc2_ = ((SaveGroupQuery *)any_to_obj(SaveGroup_getQuery((SaveGroup *)param1, false)));
	_t3 = (_t1 = any_num(API_publisher_id), _t2 = any_num(SaveGroup_get_id(param1)), any_obj(Dict_of(3, "publisher_id", _t1, "group_id", _t2, "query", SaveGroupQuery_toObject((SaveGroupQuery *)_loc2_)))), API_sendCommand("lookupSaveFiles", _t3, false, any_obj(NULL), any_obj(_loc2_));
}

void API_checkFilePrivledges(SaveFile *param1)
{
	API_sendCommand("checkFilePrivs", any_obj(Dict_of(4, "group", any_num(SaveFile_get_groupId(param1)), "filename", any_str(SaveFile_get_name(param1)), "user_id", any_num((((API_user_id != 0) ? (Number)(API_user_id) : 0))), "publisher_id", any_num(API_publisher_id))), false, any_obj(NULL), any_obj(NULL));
}

SaveFile *API_newSaveFile(const char *param1)
{
	SaveGroup *_loc2_ = NULL;
	Any _t1;
	_loc2_ = API_getSaveGroup(param1);
	if (_loc2_ != NULL) {
		return SaveFile_new(_loc2_);
	}
	_t1 = any_obj(Dict_of(1, "command_id", any_str("newSaveFile"))), API_sendError(_t1, APIError_new(any_str("INVALID_SAVE_GROUP"), AS3_CAT("'", as3_obj_str(_loc2_), "' is not a valid save group.")));
	return NULL;
	return NULL;
}

void API_saveFile(SaveFile *param1, bool param2, bool param3)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	Any _loc4_ = ANY_NULL;
	As3Bytes *_loc5_ = NULL;
	Any _loc6_ = ANY_NULL;
	_loc4_ = SaveFile_toObject((SaveFile *)param1);
	dyn_set_site(&_ds1, &API_class, _loc4_, "user_name", any_str(API_user_name));
	if (SaveFile_get_id(param1) != 0) {
		dyn_set_site(&_ds2, &API_class, _loc4_, "save_id", any_num(SaveFile_get_id(param1)));
	}
	dyn_set_site(&_ds3, &API_class, _loc4_, "overwrite", any_num((param2 ? 1 : 0)));
	if (param3) {
		dyn_set_site(&_ds4, &API_class, _loc4_, "draft", any_num(1));
	}
	_loc5_ = As3Bytes_new();
	if (as3_is(any_to_inst(SaveFile_get_contents(param1)), &ByteArray_class)) {
		As3Bytes_writeByte(_loc5_, 0);
		As3Bytes_writeBytes(_loc5_, ((As3Bytes *)any_to_obj(SaveFile_get_contents(param1))), 0, 0);
	} else {
		As3Bytes_writeByte(_loc5_, 1);
		As3Bytes_writeObject(_loc5_, SaveFile_get_contents(param1));
	}
	As3Bytes_compress(_loc5_, NULL);
	_loc6_ = any_obj(Dict_new());
	dyn_set_site(&_ds5, &API_class, _loc6_, "file", any_obj(_loc5_));
	if (SaveFile_get_thumbnail(param1) != NULL) {
		dyn_set_site(&_ds6, &API_class, _loc6_, "thumbnail", any_obj(PNGEncoder_encode(SaveFile_get_thumbnail(param1))));
	}
	API_save_file = param1;
	API_sendSecureCommand("saveFile", _loc4_, any_obj(NULL), _loc6_, any_obj(param1));
}

void API_rateSaveFile(SaveFile *param1, SaveRating *param2, Number param3)
{
	API_sendSecureCommand("rateSaveFile", any_obj(Dict_of(5, "group", any_num(SaveFile_get_groupId(param1)), "save_id", any_num(SaveFile_get_id(param1)), "rating_id", any_num(SaveRating_get_id(param2)), "vote", any_num(param3), "user_id", any_num(API_user_id))), any_obj(NULL), any_obj(NULL), any_obj(param1));
}

Any API_loadSaveFile(Number param1, bool param2)
{
	Any _loc3_ = ANY_NULL;
	_loc3_ = any_obj(Dict_of(3, "publisher_id", any_num(API_publisher_id), "save_id", any_num(param1), "get_contents", any_bool(param2)));
	API_save_file = NULL;
	API_sendCommand("loadSaveFile", _loc3_, false, any_obj(NULL), any_obj(NULL));
	return ANY_UNDEF;
}

void API_loadFilesByDate(const char *param1, bool param2, const char *param3, Any param4)
{
	Any _loc7_ = ANY_UNDEF;
	SaveGroup *_loc5_ = NULL;
	SaveGroupQuery *_loc6_ = NULL;
	_loc7_ = ANY_UNDEF;
	_loc5_ = API_getSaveGroup(param1);
	if (!(_loc5_ != NULL)) {
		_loc7_ = any_obj(APIError_new(any_str("QUERY_INCOMPLETE"), "The query could not be preformed, check the spelling of your save group name."));
		API_sendError(any_obj(Dict_of(1, "command_id", any_str("loadFilesByDate"))), ((APIError *)any_to_obj(_loc7_)));
		return;
	}
	_loc6_ = SaveGroup_newQuery((SaveGroup *)_loc5_);
	if (as3_str_truthy(param3)) {
		SaveGroupQuery_addKeyCondition((SaveGroupQuery *)_loc6_, param3, "=", param4);
	}
	SaveGroupQuery_sortOn((SaveGroupQuery *)_loc6_, SaveGroupQuery_CREATED_ON, param2);
	SaveGroupQuery_execute((SaveGroupQuery *)_loc6_);
}

void API_loadFilesByViews(const char *param1, bool param2, const char *param3, Any param4)
{
	Any _loc7_ = ANY_UNDEF;
	SaveGroup *_loc5_ = NULL;
	SaveGroupQuery *_loc6_ = NULL;
	_loc7_ = ANY_UNDEF;
	_loc5_ = API_getSaveGroup(param1);
	if (!(_loc5_ != NULL)) {
		_loc7_ = any_obj(APIError_new(any_str("QUERY_INCOMPLETE"), "The query could not be preformed, check the spelling of your save group name."));
		API_sendError(any_obj(Dict_of(1, "command_id", any_str("loadFilesByViews"))), ((APIError *)any_to_obj(_loc7_)));
		return;
	}
	_loc6_ = SaveGroup_newQuery((SaveGroup *)_loc5_);
	if (as3_str_truthy(param3)) {
		SaveGroupQuery_addKeyCondition((SaveGroupQuery *)_loc6_, param3, "=", param4);
	}
	SaveGroupQuery_sortOn((SaveGroupQuery *)_loc6_, SaveGroupQuery_TOTAL_VIEWS, param2);
	SaveGroupQuery_execute((SaveGroupQuery *)_loc6_);
}

void API_loadFilesByRating(const char *param1, const char *param2, bool param3, const char *param4, Any param5)
{
	Any _loc8_ = ANY_UNDEF;
	SaveGroup *_loc6_ = NULL;
	SaveGroupQuery *_loc7_ = NULL;
	_loc8_ = ANY_UNDEF;
	_loc6_ = API_getSaveGroup(param1);
	if (!(_loc6_ != NULL)) {
		_loc8_ = any_obj(APIError_new(any_str("QUERY_INCOMPLETE"), "The query could not be preformed, check the spelling of your save group name."));
		API_sendError(any_obj(Dict_of(1, "command_id", any_str("loadFilesByDate"))), ((APIError *)any_to_obj(_loc8_)));
		return;
	}
	_loc7_ = SaveGroup_newQuery((SaveGroup *)_loc6_);
	if (as3_str_truthy(param4)) {
		SaveGroupQuery_addKeyCondition((SaveGroupQuery *)_loc7_, param4, "=", param5);
	}
	SaveGroupQuery_sortOnRating((SaveGroupQuery *)_loc7_, param2, param3, "score");
	SaveGroupQuery_execute((SaveGroupQuery *)_loc7_);
}

Any API_onRemoteAuthentication(const char *param1)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	Any _loc2_ = ANY_NULL;
	_loc2_ = com_adobe_serialization_json_JSON_decode(((RC4_inited ? (void)0 : RC4_static_init()), RC4_decrypt(param1, API__encryptionKey)));
	API_user_id = AS3_UINT(any_to_num(dyn_get_site(&_ds1, &API_class, _loc2_, "NewgroundsAPI_UserID")));
	API_user_name = any_coerce_str(dyn_get_site(&_ds2, &API_class, _loc2_, "NewgroundsAPI_UserName"));
	API_session_id = any_coerce_str(dyn_get_site(&_ds3, &API_class, _loc2_, "NewgroundsAPI_SessionID"));
	API_publisher_id = AS3_UINT(any_to_num(dyn_get_site(&_ds4, &API_class, _loc2_, "NewgroundsAPI_PublisherID")));
	return ANY_UNDEF;
}

void API_doEvent(Any param1)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	static As3DynSite _ds7;
	static As3DynSite _ds8;
	static As3DynSite _ds9;
	static As3DynSite _ds10;
	static As3DynSite _ds11;
	static As3DynSite _ds12;
	static As3DynSite _ds13;
	static As3DynSite _ds14;
	static As3DynSite _ds15;
	static As3DynSite _ds16;
	static As3DynSite _ds17;
	static As3DynSite _ds18;
	static As3DynSite _ds19;
	static As3DynSite _ds20;
	static As3DynSite _ds21;
	static As3DynSite _ds22;
	static As3DynSite _ds23;
	static As3DynSite _ds24;
	static As3DynSite _ds25;
	static As3DynSite _ds26;
	static As3DynSite _ds27;
	static As3DynSite _ds28;
	static As3DynSite _ds29;
	static As3DynSite _ds30;
	static As3DynSite _ds31;
	static As3DynSite _ds32;
	static As3DynSite _ds33;
	static As3DynSite _ds34;
	static As3DynSite _ds35;
	static As3DynSite _ds36;
	static As3DynSite _ds37;
	static As3DynSite _ds38;
	static As3DynSite _ds39;
	static As3DynSite _ds40;
	static As3DynSite _ds41;
	static As3DynSite _ds42;
	static As3DynSite _ds43;
	static As3DynSite _ds44;
	static As3DynSite _ds45;
	static As3DynSite _ds46;
	static As3DynSite _ds47;
	static As3DynSite _ds48;
	static As3DynSite _ds49;
	static As3DynSite _ds50;
	static As3DynSite _ds51;
	static As3DynSite _ds52;
	static As3DynSite _ds53;
	static As3DynSite _ds54;
	static As3DynSite _ds55;
	static As3DynSite _ds56;
	static As3DynSite _ds57;
	static As3DynSite _ds58;
	static As3DynSite _ds59;
	static As3DynSite _ds60;
	static As3DynSite _ds61;
	static As3DynSite _ds62;
	static As3DynSite _ds63;
	static As3DynSite _ds64;
	static As3DynSite _ds65;
	static As3DynSite _ds66;
	static As3DynSite _ds67;
	static As3DynSite _ds68;
	static As3DynSite _ds69;
	static As3DynSite _ds70;
	static As3DynSite _ds71;
	static As3DynSite _ds72;
	static As3DynSite _ds73;
	static As3DynSite _ds74;
	static As3DynSite _ds75;
	static As3DynSite _ds76;
	static As3DynSite _ds77;
	static As3DynSite _ds78;
	static As3DynSite _ds79;
	static As3DynSite _ds80;
	static As3DynSite _ds81;
	static As3DynSite _ds82;
	static As3DynSite _ds83;
	static As3DynSite _ds84;
	static As3DynSite _ds85;
	static As3DynSite _ds86;
	static As3DynSite _ds87;
	static As3DynSite _ds88;
	static As3DynSite _ds89;
	static As3DynSite _ds90;
	static As3DynSite _ds91;
	static As3DynSite _ds92;
	static As3DynSite _ds93;
	static As3DynSite _ds94;
	static As3DynSite _ds95;
	static As3DynSite _ds96;
	static As3DynSite _ds97;
	static As3DynSite _ds98;
	static As3DynSite _ds99;
	static As3DynSite _ds100;
	static As3DynSite _ds101;
	static As3DynSite _ds102;
	static As3DynSite _ds103;
	static As3DynSite _ds104;
	static As3DynSite _ds105;
	static As3DynSite _ds106;
	static As3DynSite _ds107;
	static As3DynSite _ds108;
	static As3DynSite _ds109;
	static As3DynSite _ds110;
	static As3DynSite _ds111;
	static As3DynSite _ds112;
	static As3DynSite _ds113;
	static As3DynSite _ds114;
	static As3DynSite _ds115;
	static As3DynSite _ds116;
	static As3DynSite _ds117;
	static As3DynSite _ds118;
	static As3DynSite _ds119;
	static As3DynSite _ds120;
	static As3DynSite _ds121;
	static As3DynSite _ds122;
	static As3DynSite _ds123;
	static As3DynSite _ds124;
	static As3DynSite _ds125;
	static As3DynSite _ds126;
	static As3DynSite _ds127;
	static As3DynSite _ds128;
	static As3DynSite _ds129;
	static As3DynSite _ds130;
	static As3DynSite _ds131;
	static As3DynSite _ds132;
	static As3DynSite _ds133;
	static As3DynSite _ds134;
	static As3DynSite _ds135;
	static As3DynSite _ds136;
	static As3DynSite _ds137;
	static As3DynSite _ds138;
	static As3DynSite _ds139;
	static As3DynSite _ds140;
	static As3DynSite _ds141;
	static As3DynSite _ds142;
	static As3DynSite _ds143;
	static As3DynSite _ds144;
	static As3DynSite _ds145;
	static As3DynSite _ds146;
	static As3DynSite _ds147;
	static As3DynSite _ds148;
	static As3DynSite _ds149;
	static As3DynSite _ds150;
	static As3DynSite _ds151;
	static As3DynSite _ds152;
	static As3DynSite _ds153;
	static As3DynSite _ds154;
	static As3DynSite _ds155;
	static As3DynSite _ds156;
	static As3DynSite _ds157;
	static As3DynSite _ds158;
	static As3DynSite _ds159;
	static As3DynSite _ds160;
	static As3DynSite _ds161;
	static As3DynSite _ds162;
	static As3DynSite _ds163;
	static As3DynSite _ds164;
	static As3DynSite _ds165;
	static As3DynSite _ds166;
	static As3DynSite _ds167;
	static As3DynSite _ds168;
	static As3DynSite _ds169;
	static As3DynSite _ds170;
	static As3DynSite _ds171;
	static As3DynSite _ds172;
	static As3DynSite _ds173;
	static As3DynSite _ds174;
	static As3DynSite _ds175;
	static As3DynSite _ds176;
	static As3DynSite _ds177;
	static As3DynSite _ds178;
	static As3DynSite _ds179;
	static As3DynSite _ds180;
	static As3DynSite _ds181;
	static As3DynSite _ds182;
	static As3DynSite _ds183;
	static As3DynSite _ds184;
	static As3DynSite _ds185;
	static As3DynSite _ds186;
	static As3DynSite _ds187;
	static As3DynSite _ds188;
	static As3DynSite _ds189;
	static As3DynSite _ds190;
	static As3DynSite _ds191;
	static As3DynSite _ds192;
	static As3DynSite _ds193;
	static As3DynSite _ds194;
	static As3DynSite _ds195;
	static As3DynSite _ds196;
	static As3DynSite _ds197;
	static As3DynSite _ds198;
	static As3DynSite _ds199;
	static As3DynSite _ds200;
	static As3DynSite _ds201;
	static As3DynSite _ds202;
	static As3DynSite _ds203;
	static As3DynSite _ds204;
	static As3DynSite _ds205;
	static As3DynSite _ds206;
	static As3DynSite _ds207;
	static As3DynSite _ds208;
	static As3DynSite _ds209;
	static As3DynSite _ds210;
	static As3DynSite _ds211;
	static As3DynSite _ds212;
	const char *_loc2_ = NULL;
	Any _loc3_ = ANY_NULL;
	const char *_loc4_ = NULL;
	bool _loc5_ = false;
	ScoreBoard *_loc6_ = NULL;
	As3List *_loc7_ = NULL;
	Any _loc8_ = ANY_UNDEF;
	const char *_loc9_ = NULL;
	Medal *_loc10_ = NULL;
	SaveGroup *_loc11_ = NULL;
	Any _loc12_ = ANY_NULL;
	Any _loc13_ = ANY_NULL;
	Any _loc14_ = ANY_NULL;
	SaveFile *_loc15_ = NULL;
	uint32_t _loc16_ = 0;
	Any _loc17_ = ANY_NULL;
	uint32_t _loc18_ = 0;
	APIError *_loc19_ = NULL;
	Any _loc20_ = ANY_NULL;
	int _s1;
	const char *_t2;
	const char *_t3;
	const char *_t4;
	const char *_t5;
	Any _t6;
	const char *_t7;
	Any _t8;
	Any _t9;
	uint32_t _i10;
	As3List *_l10;
	Any _t11;
	_loc2_ = NULL;
	_loc3_ = any_obj(NULL);
	_loc4_ = NULL;
	_loc5_ = false;
	_loc6_ = NULL;
	_loc7_ = NULL;
	_loc8_ = ANY_UNDEF;
	_loc9_ = NULL;
	_loc10_ = NULL;
	_loc11_ = NULL;
	_loc12_ = any_obj(NULL);
	_loc13_ = any_obj(NULL);
	_loc14_ = any_obj(NULL);
	_loc15_ = NULL;
	_loc16_ = 0;
	_loc17_ = any_obj(NULL);
	_loc18_ = 0;
	_loc19_ = NULL;
	_loc20_ = any_obj(NULL);
	_t2 = API_getCommandName(any_coerce_str(dyn_get_site(&_ds1, &API_class, param1, "command_id")));
	_s1 = as3_streq(_t2, "connectMovie") ? 0 : as3_streq(_t2, "preloadSettings") ? 1 : as3_streq(_t2, "logCustomEvent") ? 2 : as3_streq(_t2, "postScore") ? 3 : as3_streq(_t2, "loadScores") ? 4 : as3_streq(_t2, "unlockMedal") ? 5 : as3_streq(_t2, "getMedals") ? 6 : as3_streq(_t2, "loadSaveFile") ? 7 : as3_streq(_t2, "lookupSaveFiles") ? 8 : as3_streq(_t2, "rateSaveFile") ? 9 : as3_streq(_t2, "saveFile") ? 10 : as3_streq(_t2, "checkFilePrivs") ? 11 : -1;
	switch (_s1) {
	case 0:
		Timer_stop((Timer *)API_timeoutTimer);
		if (dyn_bool_site(&_ds2, &API_class, param1, "success")) {
			API_sendMessage("You have successfully connected to the Newgrounds API Gateway", false);
			API_sendMessage(AS3_CAT("Movie identified as \"", any_to_str(dyn_get_site(&_ds3, &API_class, param1, "movie_name")), "\""), false);
			API_callListener(APIEvent_API_CONNECTED, dyn_bool_site(&_ds4, &API_class, param1, "success"), any_obj(Dict_of(1, "title", dyn_get_site(&_ds5, &API_class, param1, "movie_name"))));
			_loc5_ = false;
			if (any_strict_eq(dyn_get_site(&_ds6, &API_class, param1, "ad_status"), any_num((-1)))) {
				_loc2_ = "This movie was not approved to run Flash Ads.";
				API_sendWarning(_loc2_, NULL);
				API_sendWarning(AS3_CAT("visit ", API_AD_TERMS_URL, " to view our approval guidelines"), NULL);
				if (!(dyn_bool_site(&_ds7, &API_class, param1, "ad_url"))) {
					_t3 = APIEvent_ADS_APPROVED, API_callListener(_t3, false, any_obj(APIError_new(any_str("FLASH_ADS_NOT_APPROVED"), _loc2_)));
				} else {
					_loc5_ = true;
				}
			} else if (any_strict_eq(dyn_get_site(&_ds8, &API_class, param1, "ad_status"), any_num(0))) {
				_loc2_ = "Flash Ads are currently awaiting approval.";
				API_sendNotice(_loc2_, NULL);
				if (!(dyn_bool_site(&_ds9, &API_class, param1, "ad_url"))) {
					_t4 = APIEvent_ADS_APPROVED, API_callListener(_t4, false, any_obj(APIError_new(any_str("FLASH_ADS_NOT_APPROVED"), _loc2_)));
				} else {
					_loc5_ = true;
				}
			}
			if (dyn_bool_site(&_ds10, &API_class, param1, "ad_url")) {
				API_ad_url = pkgfn_unescape_call(any_coerce_str(dyn_get_site(&_ds11, &API_class, param1, "ad_url")));
				if (!_loc5_) {
					API_sendMessage("This movie has been approved to run Flash Ads!", false);
				}
				API__adsApproved = true;
				API_callListener(APIEvent_ADS_APPROVED, true, ANY_UNDEF);
			}
			if (dyn_bool_site(&_ds12, &API_class, param1, "deny_host")) {
				_loc2_ = AS3_CAT(API_getHost(), " does not have permission to run this movie!");
				API_sendWarning(_loc2_, NULL);
				API_sendWarning(AS3_CAT("\tUpdate your API configuration to unblock ", API_getHost()), NULL);
				_t5 = APIEvent_HOST_BLOCKED, API_callListener(_t5, true, (_t6 = any_str(pkgfn_unescape_call(any_coerce_str(dyn_get_site(&_ds13, &API_class, param1, "movie_url")))), any_obj(Dict_of(2, "real_url", _t6, "url", any_str(API_getOfficialURL())))));
			}
			if (dyn_bool_site(&_ds14, &API_class, param1, "movie_version")) {
				API_sendWarning("According to your API Configuration, this version is out of date.", NULL);
				if (as3_str_truthy(API_version)) {
					API_sendWarning(AS3_CAT("\tThe this movie is version ", API_version), NULL);
				}
				API_sendWarning(AS3_CAT("\tThe most current version is ", any_to_str(dyn_get_site(&_ds15, &API_class, param1, "movie_version"))), NULL);
				_t7 = APIEvent_NEW_VERSION_AVAILABLE, API_callListener(_t7, true, (_t8 = dyn_get_site(&_ds16, &API_class, param1, "movie_version"), _t9 = any_str(pkgfn_unescape_call(any_coerce_str(dyn_get_site(&_ds17, &API_class, param1, "movie_url")))), any_obj(Dict_of(3, "version", _t8, "real_url", _t9, "url", any_str(API_getOfficialURL())))));
			}
			if (dyn_bool_site(&_ds18, &API_class, param1, "request_portal_url")) {
				API_sendCommand("setPortalID", any_obj(Dict_of(1, "portal_url", any_str(API__url))), false, any_obj(NULL), any_obj(NULL));
			}
			API_sendCommand("preloadSettings", any_obj(Dict_of(2, "publisher_id", any_num(API_publisher_id), "user_id", any_num(API_user_id))), false, any_obj(NULL), any_obj(NULL));
			break;
		}
		API_callListener(APIEvent_API_CONNECTED, dyn_bool_site(&_ds19, &API_class, param1, "success"), any_obj(Dict_new()));
		return;
		break;
	case 1:
		if (dyn_bool_site(&_ds20, &API_class, param1, "medals")) {
			API_populateMedals(((As3List *)any_to_obj(dyn_get_site(&_ds21, &API_class, param1, "medals"))));
			if (!(API_hasUserSession()) && !(API_get_debugMode())) {
				API_echo("Checking for SharedObject Medals...");
				_loc8_ = API_loadLocal("medals_unlocked");
				if (any_to_bool(_loc8_)) {
					for (_l10 = any_keys(_loc8_), _i10 = 0; _l10 != NULL && _i10 < _l10->length; _i10++) {
						_loc9_ = any_coerce_str(List_get(_l10, _i10));
						if (any_to_bool(dyn_index_in(&API_class, _loc8_, any_str(_loc9_)))) {
							_loc10_ = API_getMedalById(AS3_UINT(as3_str_num(_loc9_)));
							API_echo(AS3_CAT("Now unlocking ", Medal_get_name(_loc10_)));
							Medal_set_unlocked(_loc10_, true);
						}
					}
				}
			}
		}
		if (dyn_bool_site(&_ds22, &API_class, param1, "save_groups")) {
			API_populateSaveGroups(((As3List *)any_to_obj(dyn_get_site(&_ds23, &API_class, param1, "save_groups"))));
		}
		if (dyn_bool_site(&_ds24, &API_class, param1, "save_file_path")) {
			API__saveFilePath = AS3_CAT(any_to_str(dyn_get_site(&_ds25, &API_class, param1, "save_file_path")), "/");
		}
		if (dyn_bool_site(&_ds26, &API_class, param1, "image_file_path")) {
			API__imageFilePath = AS3_CAT(any_to_str(dyn_get_site(&_ds27, &API_class, param1, "image_file_path")), "/");
		}
		if (dyn_bool_site(&_ds28, &API_class, param1, "score_boards")) {
			API_populateScoreBoards(((As3List *)any_to_obj(dyn_get_site(&_ds29, &API_class, param1, "score_boards"))));
		}
		API_sendMessage("Metadata loaded!", false);
		API_callListener(APIEvent_METADATA_LOADED, dyn_bool_site(&_ds30, &API_class, param1, "success"), ANY_UNDEF);
		if ((API__saveFileId != 0) && (API__saveGroupId != 0)) {
			_loc11_ = API_getSaveGroupById(API__saveGroupId);
			if (_loc11_ != NULL) {
				API_callListener(APIEvent_FILE_REQUESTED, true, any_obj(Dict_of(2, "save_id", any_num(API__saveFileId), "group", any_obj(_loc11_))));
			}
		}
		API__preloadComplete = true;
		break;
	case 2:
		if (dyn_bool_site(&_ds31, &API_class, param1, "success")) {
			API_sendMessage(AS3_CAT("Event '", any_to_str(dyn_get_site(&_ds32, &API_class, param1, "event")), "' was logged."), false);
		}
		API_callListener(APIEvent_EVENT_LOGGED, dyn_bool_site(&_ds33, &API_class, param1, "success"), any_obj(Dict_of(1, "event", dyn_get_site(&_ds34, &API_class, param1, "event"))));
		break;
	case 3:
		if (dyn_bool_site(&_ds35, &API_class, param1, "success")) {
			_loc4_ = "User";
			if (as3_str_truthy(API_user_email)) {
				_loc4_ = API_user_email;
			} else if (as3_str_truthy(API_user_name)) {
				_loc4_ = API_user_name;
			}
			_loc6_ = API_getScoreBoardById(AS3_UINT(any_to_num(dyn_get_site(&_ds36, &API_class, param1, "board"))));
			if (_loc6_ != NULL) {
				API_sendMessage(AS3_CAT(_loc4_, " posted ", any_to_str(dyn_get_site(&_ds37, &API_class, param1, "value")), " to '", ScoreBoard_get_name(_loc6_), "'"), false);
			}
			if (dyn_bool_site(&_ds38, &API_class, param1, "best_scores")) {
				_loc12_ = any_obj(Dict_of(5, "today", dyn_get_site(&_ds39, &API_class, dyn_get_site(&_ds40, &API_class, param1, "best_scores"), "D"), "yesterday", dyn_get_site(&_ds41, &API_class, dyn_get_site(&_ds42, &API_class, param1, "best_scores"), "P"), "week", dyn_get_site(&_ds43, &API_class, dyn_get_site(&_ds44, &API_class, param1, "best_scores"), "W"), "year", dyn_get_site(&_ds45, &API_class, dyn_get_site(&_ds46, &API_class, param1, "best_scores"), "Y"), "all_time", dyn_get_site(&_ds47, &API_class, dyn_get_site(&_ds48, &API_class, param1, "best_scores"), "A")));
			} else {
				_loc12_ = any_obj(Dict_new());
			}
			if (dyn_bool_site(&_ds49, &API_class, param1, "best_ranks")) {
				_loc13_ = any_obj(Dict_of(5, "today", dyn_get_site(&_ds50, &API_class, dyn_get_site(&_ds51, &API_class, param1, "best_ranks"), "D"), "yesterday", dyn_get_site(&_ds52, &API_class, dyn_get_site(&_ds53, &API_class, param1, "best_ranks"), "P"), "week", dyn_get_site(&_ds54, &API_class, dyn_get_site(&_ds55, &API_class, param1, "best_ranks"), "W"), "year", dyn_get_site(&_ds56, &API_class, dyn_get_site(&_ds57, &API_class, param1, "best_ranks"), "Y"), "all_time", dyn_get_site(&_ds58, &API_class, dyn_get_site(&_ds59, &API_class, param1, "best_ranks"), "A")));
			} else {
				_loc13_ = any_obj(Dict_new());
			}
			if (dyn_bool_site(&_ds60, &API_class, param1, "num_scores")) {
				_loc14_ = any_obj(Dict_of(5, "today", dyn_get_site(&_ds61, &API_class, dyn_get_site(&_ds62, &API_class, param1, "num_scores"), "D"), "yesterday", dyn_get_site(&_ds63, &API_class, dyn_get_site(&_ds64, &API_class, param1, "num_scores"), "P"), "week", dyn_get_site(&_ds65, &API_class, dyn_get_site(&_ds66, &API_class, param1, "num_scores"), "W"), "year", dyn_get_site(&_ds67, &API_class, dyn_get_site(&_ds68, &API_class, param1, "num_scores"), "Y"), "all_time", dyn_get_site(&_ds69, &API_class, dyn_get_site(&_ds70, &API_class, param1, "num_scores"), "A")));
			} else {
				_loc14_ = any_obj(Dict_new());
			}
			_loc3_ = any_obj(Dict_of(6, "score", dyn_get_site(&_ds71, &API_class, param1, "score"), "value", dyn_get_site(&_ds72, &API_class, param1, "value"), "username", any_str(_loc4_), "best_scores", _loc12_, "best_ranks", _loc13_, "num_scores", _loc14_));
		}
		API_callListener(APIEvent_SCORE_POSTED, dyn_bool_site(&_ds73, &API_class, param1, "success"), _loc3_);
		break;
	case 4:
		_loc3_ = any_obj(Dict_new());
		_loc6_ = API_getScoreBoardById(AS3_UINT(any_to_num(dyn_get_site(&_ds74, &API_class, param1, "board"))));
		if (_loc6_ != NULL) {
			ScoreBoard_setScores((ScoreBoard *)_loc6_, ((As3List *)any_to_obj(dyn_get_site(&_ds75, &API_class, param1, "scores"))), any_coerce_str(dyn_get_site(&_ds76, &API_class, param1, "period")), any_to_num(dyn_get_site(&_ds77, &API_class, param1, "page")), any_to_num(dyn_get_site(&_ds78, &API_class, param1, "num_results")), AS3_UINT(any_to_num(dyn_get_site(&_ds79, &API_class, param1, "num_scores"))));
		}
		API_callListener(APIEvent_SCORES_LOADED, dyn_bool_site(&_ds80, &API_class, param1, "success"), any_obj(Dict_of(1, "board", any_obj(_loc6_))));
		break;
	case 5:
		if (API__medals != NULL) {
			_loc10_ = API_getMedal(any_coerce_str(dyn_get_site(&_ds81, &API_class, param1, "medal_name")));
			if (Medal_get_unlocked(_loc10_)) {
				return;
			}
			Medal_set_unlocked(_loc10_, true);
			API_callListener(APIEvent_MEDAL_UNLOCKED, dyn_bool_site(&_ds82, &API_class, param1, "success"), any_obj(Dict_of(2, "medal_id", any_num(Medal_get_id(_loc10_)), "medal", any_obj(_loc10_))));
		}
		break;
	case 6:
		if (dyn_bool_site(&_ds83, &API_class, param1, "success")) {
			API_populateMedals(((As3List *)any_to_obj(dyn_get_site(&_ds84, &API_class, param1, "medals"))));
		}
		API_callListener(APIEvent_MEDALS_LOADED, dyn_bool_site(&_ds85, &API_class, param1, "success"), _loc3_);
		break;
	case 7:
		if (dyn_bool_site(&_ds86, &API_class, param1, "success")) {
			_loc11_ = API_getSaveGroupById(AS3_UINT(any_to_num(dyn_get_site(&_ds87, &API_class, param1, "group_id"))));
			_loc15_ = SaveFile_new(_loc11_);
			SaveFile_set_id(_loc15_, AS3_UINT(any_to_num(dyn_get_site(&_ds88, &API_class, dyn_get_site(&_ds89, &API_class, param1, "file"), "save_id"))));
			SaveFile_set_name(_loc15_, any_coerce_str(dyn_get_site(&_ds90, &API_class, dyn_get_site(&_ds91, &API_class, param1, "file"), "filename")));
			SaveFile_set_fileUrl(_loc15_, AS3_CAT(as3_str_add_any(API__saveFilePath, dyn_get_site(&_ds92, &API_class, dyn_get_site(&_ds93, &API_class, param1, "file"), "file"))));
			SaveFile_set_thumbnailUrl(_loc15_, AS3_CAT(as3_str_add_any(API__imageFilePath, dyn_get_site(&_ds94, &API_class, dyn_get_site(&_ds95, &API_class, param1, "file"), "thumb"))));
			SaveFile_set_authorName(_loc15_, any_coerce_str(dyn_get_site(&_ds96, &API_class, dyn_get_site(&_ds97, &API_class, param1, "file"), "user_name")));
			SaveFile_set_authorId(_loc15_, AS3_UINT(any_to_num(dyn_get_site(&_ds98, &API_class, dyn_get_site(&_ds99, &API_class, param1, "file"), "user_id"))));
			SaveFile_setStatus((SaveFile *)_loc15_, AS3_UINT(any_to_num(dyn_get_site(&_ds100, &API_class, dyn_get_site(&_ds101, &API_class, param1, "file"), "status"))));
			SaveFile_set_description(_loc15_, any_coerce_str(dyn_get_site(&_ds102, &API_class, dyn_get_site(&_ds103, &API_class, param1, "file"), "description")));
			SaveFile_setFileSize((SaveFile *)_loc15_, AS3_UINT(any_to_num(dyn_get_site(&_ds104, &API_class, dyn_get_site(&_ds105, &API_class, param1, "file"), "file_size"))));
			if (dyn_bool_site(&_ds106, &API_class, dyn_get_site(&_ds107, &API_class, param1, "file"), "keys") && dyn_bool_site(&_ds108, &API_class, dyn_get_site(&_ds109, &API_class, dyn_get_site(&_ds110, &API_class, param1, "file"), "keys"), "length")) {
				_loc16_ = 0;
				while (_loc16_ < any_to_num(dyn_get_site(&_ds111, &API_class, dyn_get_site(&_ds112, &API_class, dyn_get_site(&_ds113, &API_class, param1, "file"), "keys"), "length"))) {
					SaveFile_setKey((SaveFile *)_loc15_, dyn_get_site(&_ds114, &API_class, dyn_index_in(&API_class, dyn_get_site(&_ds115, &API_class, dyn_get_site(&_ds116, &API_class, param1, "file"), "keys"), any_num(_loc16_)), "id"), dyn_get_site(&_ds117, &API_class, dyn_index_in(&API_class, dyn_get_site(&_ds118, &API_class, dyn_get_site(&_ds119, &API_class, param1, "file"), "keys"), any_num(_loc16_)), "value"));
					_loc16_++;
				}
			}
			if (dyn_bool_site(&_ds120, &API_class, dyn_get_site(&_ds121, &API_class, param1, "file"), "ratings") && dyn_bool_site(&_ds122, &API_class, dyn_get_site(&_ds123, &API_class, dyn_get_site(&_ds124, &API_class, param1, "file"), "ratings"), "length")) {
				_loc16_ = 0;
				while (_loc16_ < any_to_num(dyn_get_site(&_ds125, &API_class, dyn_get_site(&_ds126, &API_class, dyn_get_site(&_ds127, &API_class, param1, "file"), "ratings"), "length"))) {
					SaveFile_setRating((SaveFile *)_loc15_, dyn_get_site(&_ds128, &API_class, dyn_index_in(&API_class, dyn_get_site(&_ds129, &API_class, dyn_get_site(&_ds130, &API_class, param1, "file"), "ratings"), any_num(_loc16_)), "id"), any_to_num(dyn_get_site(&_ds131, &API_class, dyn_index_in(&API_class, dyn_get_site(&_ds132, &API_class, dyn_get_site(&_ds133, &API_class, param1, "file"), "ratings"), any_num(_loc16_)), "votes")), any_to_num(dyn_get_site(&_ds134, &API_class, dyn_index_in(&API_class, dyn_get_site(&_ds135, &API_class, dyn_get_site(&_ds136, &API_class, param1, "file"), "ratings"), any_num(_loc16_)), "score")));
					_loc16_++;
				}
			}
			if (dyn_bool_site(&_ds137, &API_class, param1, "get_contents")) {
				SaveFile_loadContents((SaveFile *)_loc15_);
			}
		}
		API_save_file = _loc15_;
		API_callListener(APIEvent_FILE_INITIALIZED, dyn_bool_site(&_ds138, &API_class, param1, "success"), any_obj(Dict_of(2, "save_id", any_num(SaveFile_get_id(_loc15_)), "file", any_obj(_loc15_))));
		break;
	case 8:
		_loc7_ = List_new();
		if (dyn_bool_site(&_ds139, &API_class, param1, "success") && dyn_bool_site(&_ds140, &API_class, param1, "files")) {
			_loc16_ = 0;
			while (_loc16_ < any_to_num(dyn_get_site(&_ds141, &API_class, dyn_get_site(&_ds142, &API_class, param1, "files"), "length"))) {
				_loc17_ = dyn_index_in(&API_class, dyn_get_site(&_ds143, &API_class, param1, "files"), any_num(_loc16_));
				_loc15_ = SaveFile_new(API_getSaveGroupById(AS3_UINT(any_to_num(dyn_get_site(&_ds144, &API_class, param1, "group_id")))));
				SaveFile_set_name(_loc15_, any_coerce_str(dyn_get_site(&_ds145, &API_class, _loc17_, "filename")));
				SaveFile_set_id(_loc15_, AS3_UINT(any_to_num(dyn_get_site(&_ds146, &API_class, _loc17_, "save_id"))));
				SaveFile_set_description(_loc15_, any_coerce_str(dyn_get_site(&_ds147, &API_class, _loc17_, "description")));
				SaveFile_set_thumbnailUrl(_loc15_, AS3_CAT(as3_str_add_any(API__imageFilePath, dyn_get_site(&_ds148, &API_class, _loc17_, "thumb"))));
				SaveFile_set_fileUrl(_loc15_, AS3_CAT(as3_str_add_any(API__saveFilePath, dyn_get_site(&_ds149, &API_class, _loc17_, "file"))));
				SaveFile_set_authorName(_loc15_, any_coerce_str(dyn_get_site(&_ds150, &API_class, _loc17_, "user_name")));
				SaveFile_set_authorId(_loc15_, AS3_UINT(any_to_num(dyn_get_site(&_ds151, &API_class, _loc17_, "user_id"))));
				SaveFile_setStatus((SaveFile *)_loc15_, AS3_UINT(any_to_num(dyn_get_site(&_ds152, &API_class, _loc17_, "status"))));
				SaveFile_setFileSize((SaveFile *)_loc15_, AS3_UINT(any_to_num(dyn_get_site(&_ds153, &API_class, _loc17_, "file_size"))));
				if (dyn_bool_site(&_ds154, &API_class, _loc17_, "keys") && dyn_bool_site(&_ds155, &API_class, dyn_get_site(&_ds156, &API_class, _loc17_, "keys"), "length")) {
					_loc18_ = 0;
					while (_loc18_ < any_to_num(dyn_get_site(&_ds157, &API_class, dyn_get_site(&_ds158, &API_class, _loc17_, "keys"), "length"))) {
						SaveFile_setKey((SaveFile *)_loc15_, dyn_get_site(&_ds159, &API_class, dyn_index_in(&API_class, dyn_get_site(&_ds160, &API_class, _loc17_, "keys"), any_num(_loc18_)), "id"), dyn_get_site(&_ds161, &API_class, dyn_index_in(&API_class, dyn_get_site(&_ds162, &API_class, _loc17_, "keys"), any_num(_loc18_)), "value"));
						_loc18_++;
					}
				}
				if (dyn_bool_site(&_ds163, &API_class, _loc17_, "ratings") && dyn_bool_site(&_ds164, &API_class, dyn_get_site(&_ds165, &API_class, _loc17_, "ratings"), "length")) {
					_loc18_ = 0;
					while (_loc18_ < any_to_num(dyn_get_site(&_ds166, &API_class, dyn_get_site(&_ds167, &API_class, _loc17_, "ratings"), "length"))) {
						SaveFile_setRating((SaveFile *)_loc15_, dyn_get_site(&_ds168, &API_class, dyn_index_in(&API_class, dyn_get_site(&_ds169, &API_class, _loc17_, "ratings"), any_num(_loc18_)), "id"), any_to_num(dyn_get_site(&_ds170, &API_class, dyn_index_in(&API_class, dyn_get_site(&_ds171, &API_class, _loc17_, "ratings"), any_num(_loc18_)), "votes")), any_to_num(dyn_get_site(&_ds172, &API_class, dyn_index_in(&API_class, dyn_get_site(&_ds173, &API_class, _loc17_, "ratings"), any_num(_loc18_)), "score")));
						_loc18_++;
					}
				}
				List_push(AS3_NN(As3List *, _loc7_), any_obj(_loc15_));
				_loc16_++;
			}
		}
		dyn_callv_site(&_ds174, &API_class, dyn_get_site(&_ds175, &API_class, param1, "owner"), "setResults", 1, (Any[]){any_obj(_loc7_)});
		dyn_callv_site(&_ds176, &API_class, dyn_get_site(&_ds177, &API_class, param1, "owner"), "dispatchEvent", 1, (Any[]){any_obj(APIEvent_new(APIEvent_QUERY_COMPLETE, dyn_bool_site(&_ds178, &API_class, param1, "success"), any_obj(Dict_of(1, "query", dyn_get_site(&_ds179, &API_class, param1, "owner")))))});
		API_callListener(APIEvent_QUERY_COMPLETE, dyn_bool_site(&_ds180, &API_class, param1, "success"), any_obj(Dict_of(1, "query", dyn_get_site(&_ds181, &API_class, param1, "owner"))));
		break;
	case 9:
		_loc15_ = ((SaveFile *)any_to_obj(dyn_get_site(&_ds182, &API_class, param1, "owner")));
		dyn_set_site(&_ds183, &API_class, param1, "success", ((_t11 = dyn_get_site(&_ds184, &API_class, param1, "success")), any_to_bool(_t11) ? any_bool(!(dyn_bool_site(&_ds185, &API_class, param1, "already_voted"))) : _t11));
		if (dyn_bool_site(&_ds186, &API_class, param1, "success")) {
			SaveFile_setRating((SaveFile *)_loc15_, dyn_get_site(&_ds187, &API_class, param1, "rating_id"), any_to_num(dyn_get_site(&_ds188, &API_class, param1, "votes")), any_to_num(dyn_get_site(&_ds189, &API_class, param1, "score")));
		}
		dyn_set_site(&_ds190, &API_class, param1, "file", any_obj(_loc15_));
		if (dyn_bool_site(&_ds191, &API_class, param1, "already_voted")) {
			_loc19_ = APIError_new(any_str("PERMISSION_DENIED"), "You have already voted on this item today");
			EventDispatcher_dispatchEvent((EventDispatcher *)_loc15_, (Event *)APIEvent_new(APIEvent_VOTE_COMPLETE, dyn_bool_site(&_ds192, &API_class, param1, "success"), any_obj(Dict_of(3, "error", any_obj(_loc19_), "file", any_obj(_loc15_), "save_id", any_num(SaveFile_get_id(_loc15_))))));
			API_callListener(APIEvent_VOTE_COMPLETE, dyn_bool_site(&_ds193, &API_class, param1, "success"), param1);
		} else {
			_loc20_ = SaveFile_getRating((SaveFile *)_loc15_, dyn_get_site(&_ds194, &API_class, param1, "rating_id"));
			EventDispatcher_dispatchEvent((EventDispatcher *)_loc15_, (Event *)APIEvent_new(APIEvent_VOTE_COMPLETE, dyn_bool_site(&_ds195, &API_class, param1, "success"), any_obj(Dict_of(3, "rating", _loc20_, "file", any_obj(_loc15_), "save_id", any_num(SaveFile_get_id(_loc15_))))));
			API_callListener(APIEvent_VOTE_COMPLETE, dyn_bool_site(&_ds196, &API_class, param1, "success"), any_obj(Dict_of(3, "rating", _loc20_, "file", any_obj(_loc15_), "save_id", any_num(SaveFile_get_id(_loc15_)))));
		}
		break;
	case 10:
		_loc3_ = any_obj(Dict_new());
		if (dyn_bool_site(&_ds197, &API_class, param1, "success")) {
			_loc3_ = any_obj(Dict_of(5, "save_id", dyn_get_site(&_ds198, &API_class, param1, "save_id"), "filename", dyn_get_site(&_ds199, &API_class, param1, "filename"), "file_url", dyn_get_site(&_ds200, &API_class, param1, "file_url"), "thumbnail", dyn_get_site(&_ds201, &API_class, param1, "thumbnail"), "icon", dyn_get_site(&_ds202, &API_class, param1, "icon")));
			SaveFile_fileSaved((SaveFile *)((SaveFile *)any_cast(dyn_get_site(&_ds203, &API_class, param1, "owner"), &SaveFile_class)), _loc3_);
		}
		dyn_callv_site(&_ds204, &API_class, dyn_get_site(&_ds205, &API_class, param1, "owner"), "dispatchEvent", 1, (Any[]){any_obj(APIEvent_new(APIEvent_FILE_SAVED, dyn_bool_site(&_ds206, &API_class, param1, "success"), any_obj(Dict_of(2, "save_id", any_num(SaveFile_get_id(API_save_file)), "file", any_obj(API_save_file)))))});
		API_callListener(APIEvent_FILE_SAVED, dyn_bool_site(&_ds207, &API_class, param1, "success"), any_obj(Dict_of(2, "save_id", any_num(SaveFile_get_id(API_save_file)), "file", any_obj(API_save_file))));
		API_save_file = NULL;
		break;
	case 11:
		_loc3_ = any_obj(Dict_of(4, "filename", dyn_get_site(&_ds208, &API_class, param1, "filename"), "folder", dyn_get_site(&_ds209, &API_class, param1, "folder"), "can_read", dyn_get_site(&_ds210, &API_class, param1, "can_read"), "can_write", dyn_get_site(&_ds211, &API_class, param1, "can_write")));
		API_callListener(APIEvent_FILE_PRIVS_LOADED, dyn_bool_site(&_ds212, &API_class, param1, "success"), _loc3_);
		;
	}
}

void API_addEventListener(const char *param1, Any param2, bool param3, uint32_t param4, bool param5)
{
	V_EventDispatcher_addEventListener(API__eventDispatcher, param1, param2, param3, (int32_t)(param4), param5);
}

bool API_hasEventListener(const char *param1)
{
	return EventDispatcher_hasEventListener((EventDispatcher *)API__eventDispatcher, param1);
	return false;
}

void API_removeEventListener(const char *param1, Any param2, bool param3)
{
	V_EventDispatcher_removeEventListener(API__eventDispatcher, param1, param2, param3);
}

void API_dispatchEvent(Event *param1)
{
	EventDispatcher_dispatchEvent((EventDispatcher *)API__eventDispatcher, param1);
	API_echo(AS3_CAT("Fired Event: ", AS3_NN(Event *, param1)->type));
}

void API_callListener(const char *param1, bool param2, Any param3)
{
	API_dispatchEvent((Event *)APIEvent_new(param1, param2, param3));
	if (API__bridge != NULL) {
		Bridge_sendEvent((Bridge *)API__bridge, param1, any_obj(Dict_of(2, "success", any_bool(param2), "data", param3)));
	}
}

const char *API_getCommandName(const char *param1)
{
	return param1;
	return NULL;
}

const char *API_getCommandID(const char *param1)
{
	return param1;
	return NULL;
}

Any API_getPeriodAliases(void)
{
	static As3DynSite _ds1;
	const char *_loc2_ = NULL;
	Any _loc1_ = ANY_NULL;
	uint32_t _i1;
	As3List *_l1;
	_loc2_ = NULL;
	_loc1_ = any_obj(Dict_new());
	for (_l1 = any_keys(API_period_aliases), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		_loc2_ = any_coerce_str(List_get(_l1, _i1));
		dyn_index_set_in(&API_class, _loc1_, dyn_get_site(&_ds1, &API_class, dyn_index_in(&API_class, API_period_aliases, any_str(_loc2_)), "alias"), any_str(_loc2_));
	}
	return _loc1_;
	return ANY_NULL;
}

const char *API_getPeriodName(const char *param1)
{
	static As3DynSite _ds1;
	const char *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	_loc2_ = NULL;
	for (_l1 = any_keys(API_period_aliases), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		_loc2_ = any_coerce_str(List_get(_l1, _i1));
		if (as3_streq(_loc2_, param1)) {
			return any_coerce_str(dyn_get_site(&_ds1, &API_class, dyn_index_in(&API_class, API_period_aliases, any_str(_loc2_)), "name"));
		}
	}
	return NULL;
	return NULL;
}

const char *API_getPeriodAlias(const char *param1)
{
	static As3DynSite _ds1;
	const char *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	_loc2_ = NULL;
	for (_l1 = any_keys(API_period_aliases), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		_loc2_ = any_coerce_str(List_get(_l1, _i1));
		if (as3_streq(_loc2_, param1)) {
			return any_coerce_str(dyn_get_site(&_ds1, &API_class, dyn_index_in(&API_class, API_period_aliases, any_str(_loc2_)), "alias"));
		}
	}
	return NULL;
	return NULL;
}

void API_sendError(Any param1, APIError *param2)
{
	static As3DynSite _ds1;
	const char *_loc3_ = NULL;
	_loc3_ = AS3_CAT("[NewgroundsAPI ERROR] :: ", API_getCommandName(any_coerce_str(dyn_get_site(&_ds1, &API_class, param1, "command_id"))), "() - ", AS3_NN(APIError *, param2)->name, ":\n\t\t\t\t", AS3_NN(APIError *, param2)->message);
	As3_traceOn ? as3_trace(_loc3_) : (void)0;
	if (API__bridge != NULL) {
		Bridge_sendEvent((Bridge *)API__bridge, "trace", any_obj(Dict_of(1, "data", any_str(_loc3_))));
	}
}

void API_sendWarning(const char *param1, const char *param2)
{
	if (as3_str_truthy(param2)) {
		param1 = AS3_CAT(param1, AS3_CAT("\n[NewgroundsAPI WARNING] :: \tSee ", API_COMMANDS_WIKI_URL, as3_str_toLowerCase(AS3_NN(const char *, param2)), " for additional information."));
	}
	As3_traceOn ? as3_trace(param1) : (void)0;
	if (API__bridge != NULL) {
		Bridge_sendEvent((Bridge *)API__bridge, "trace", any_obj(Dict_of(1, "data", any_str(param1))));
	}
}

void API_sendNotice(const char *param1, const char *param2)
{
	const char *_loc3_ = NULL;
	_loc3_ = NULL;
	if (as3_str_truthy(param2)) {
		param1 = AS3_CAT(param1, AS3_CAT("\n[NewgroundsAPI NOTICE] :: \tSee ", API_COMMANDS_WIKI_URL, as3_str_toLowerCase(AS3_NN(const char *, param2)), " for additional information."));
	}
	As3_traceOn ? as3_trace(param1) : (void)0;
	if (API__bridge != NULL) {
		Bridge_sendEvent((Bridge *)API__bridge, "trace", any_obj(Dict_of(1, "data", any_str(param1))));
	}
}

void API_fatalError(const char *param1, const char *param2)
{
	if (as3_str_truthy(param2)) {
		param1 = AS3_CAT(param1, AS3_CAT("\n\tSee ", API_COMMANDS_WIKI_URL, as3_str_toLowerCase(AS3_NN(const char *, param2)), " for additional information."));
	}
	As3_traceOn ? as3_trace(AS3_CAT("***ERROR*** class=API\n\n", param1)) : (void)0;
}

Any API_openLoginPage(void)
{
	if (API_hasUserSession()) {
		return ANY_UNDEF;
	}
	return ANY_UNDEF;
}

void API_sendSecureCommand(const char *param1, Any param2, Any param3, Any param4, Any param5)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	static As3DynSite _ds7;
	static As3DynSite _ds8;
	const char *_loc6_ = NULL;
	uint32_t _loc7_ = 0;
	const char *_loc8_ = NULL;
	const char *_loc9_ = NULL;
	const char *_loc10_ = NULL;
	Any _t1;
	const char *_t2;
	if ((!(API_get_debugMode()) && !(API_hasUserSession())) && !(API_hasUserEmail())) {
		_t1 = any_obj(Dict_of(1, "command_id", any_str(API_getCommandID(param1)))), API_sendError(_t1, APIError_new(any_str("IDENTIFICATION_REQUIRED"), AS3_CAT("You must be logged in or provide an e-mail address ( using NewgroundsAPI.setUserEmail(\"name@domain.com\"); ) to use ", param1, "().")));
		return;
	}
	if (!(as3_str_truthy(param1))) {
		API_fatalError("Missing command", "sendSecureCommand");
	}
	if (!(any_to_bool(param2))) {
		API_fatalError("Missing secure_params", "sendSecureCommand");
	}
	if (!(any_to_bool(param3))) {
		param3 = any_obj(Dict_new());
	}
	_loc6_ = "";
	_loc7_ = 0;
	while ((int64_t)_loc7_ < (int64_t)16) {
		_loc6_ = AS3_CAT(_loc6_, as3_str_charAt(AS3_NN(const char *, API_compression_radix), floor((Math_random() * as3_strlen(AS3_NN(const char *, API_compression_radix))))));
		_loc7_++;
	}
	if (API_get_debugMode() && !(as3_str_truthy(API_session_id))) {
		dyn_set_site(&_ds1, &API_class, param2, "session_id", any_str(""));
	} else {
		dyn_set_site(&_ds2, &API_class, param2, "session_id", any_str(API_session_id));
	}
	dyn_set_site(&_ds3, &API_class, param2, "as_version", any_num(3));
	dyn_set_site(&_ds4, &API_class, param2, "user_email", any_str(API_user_email));
	dyn_set_site(&_ds5, &API_class, param2, "publisher_id", any_num(API_publisher_id));
	dyn_set_site(&_ds6, &API_class, param2, "seed", any_str(_loc6_));
	dyn_set_site(&_ds7, &API_class, param2, "command_id", any_str(API_getCommandID(param1)));
	_loc8_ = MD5_hash(_loc6_);
	_loc9_ = (_t2 = com_adobe_serialization_json_JSON_encode(param2), ((RC4_inited ? (void)0 : RC4_static_init()), RC4_encrypt(_t2, API__encryptionKey)));
	_loc10_ = AS3_CAT(_loc8_, _loc9_);
	dyn_set_site(&_ds8, &API_class, param3, "secure", any_str(API_compressHex(_loc10_)));
	API_secureCommand = param1;
	API_sendCommand("securePacket", param3, false, param4, param5);
}

void API_stopPendingCommands(void)
{
	(SmartURLLoader_inited ? (void)0 : SmartURLLoader_static_init()), SmartURLLoader_closeAll();
}

void API_onCommandComplete(Event *volatile param1)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	static As3DynSite _ds4;
	static As3DynSite _ds5;
	static As3DynSite _ds6;
	uint32_t volatile i = 0;
	Any volatile response = ANY_NULL;
	APIError *volatile error = NULL;
	Event *volatile e = NULL;
	SmartURLLoader *volatile loader = NULL;
	response = any_obj(NULL);
	error = NULL;
	e = param1;
	loader = ((SmartURLLoader *)any_cast(AS3_NN(Event *, e)->target, &SmartURLLoader_class));
	API_echo(AS3_CAT("INPUT: \n", any_to_str(SmartURLLoader_get_response(loader)), "\n"));
	i = 0;
	while (i < AS3_NN(As3List *, API__preloadAssets)->length) {
		if (any_eq(List_get(API__preloadAssets, (int32_t)(i)), any_obj(loader))) {
			List_spliceDrop(AS3_NN(As3List *, API__preloadAssets), (int32_t)(i), 1, NULL);
			break;
		}
		i++;
	}
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			response = com_adobe_serialization_json_JSON_decode(any_coerce_str(SmartURLLoader_get_response(loader)));
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *error = ((Error *)any_to_obj(_try1.error));
			(void)error;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	if (!(any_to_bool(response))) {
		response = any_obj(Dict_of(2, "command_id", any_str(AS3_NN(SmartURLLoader *, loader)->_command), "success", any_bool(false)));
	}
	dyn_set_site(&_ds1, &API_class, response, "owner", AS3_NN(SmartURLLoader *, loader)->owner);
	if (!(any_to_bool(response)) || !(dyn_bool_site(&_ds2, &API_class, response, "success"))) {
		if (as3_streq(any_to_str(dyn_get_site(&_ds3, &API_class, response, "command_id")), "connectMovie")) {
			API_connected = false;
		}
		error = APIError_new(dyn_get_site(&_ds4, &API_class, response, "error_code"), any_coerce_str(dyn_get_site(&_ds5, &API_class, response, "error_msg")));
		API_sendError(response, error);
		if (dyn_bool_site(&_ds6, &API_class, response, "command_id")) {
			API_doEvent(response);
		}
	} else {
		API_doEvent(response);
	}
}

void API_onCommandError(Event *param1)
{
	static As3DynSite _ds1;
	static As3DynSite _ds2;
	static As3DynSite _ds3;
	Any _loc2_ = ANY_NULL;
	SmartURLLoader *_loc3_ = NULL;
	uint32_t _loc4_ = 0;
	_loc2_ = any_obj(Dict_of(1, "success", any_bool(false)));
	_loc3_ = ((SmartURLLoader *)any_cast(AS3_NN(Event *, param1)->target, &SmartURLLoader_class));
	dyn_set_site(&_ds1, &API_class, _loc2_, "owner", AS3_NN(SmartURLLoader *, _loc3_)->owner);
	_loc4_ = 0;
	while (_loc4_ < AS3_NN(As3List *, API__preloadAssets)->length) {
		if (any_eq(List_get(API__preloadAssets, (int32_t)(_loc4_)), any_obj(_loc3_))) {
			List_spliceDrop(AS3_NN(As3List *, API__preloadAssets), (int32_t)(_loc4_), 1, NULL);
			break;
		}
		_loc4_++;
	}
	if (as3_str_truthy(AS3_NN(SmartURLLoader *, _loc3_)->_command)) {
		dyn_set_site(&_ds2, &API_class, _loc2_, "command_id", any_str(AS3_NN(SmartURLLoader *, _loc3_)->_command));
		if (as3_streq(any_to_str(dyn_get_site(&_ds3, &API_class, _loc2_, "command_id")), "connectMovie")) {
			API_connected = false;
		}
		API_doEvent(_loc2_);
	}
}

void API_sendCommand(const char *param1, Any param2, bool param3, Any param4, Any param5)
{
	static As3DynSite _ds1;
	const char *_loc7_ = NULL;
	const char *_loc8_ = NULL;
	const char *_loc9_ = NULL;
	SmartURLLoader *_loc6_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	_loc7_ = NULL;
	_loc8_ = NULL;
	_loc9_ = NULL;
	if (!API_connected && !as3_streq(param1, "connectMovie")) {
		_loc7_ = AS3_CAT("NewgroundsAPI.", param1, "() - NewgroundsAPI.connectMovie() must be called before this command can be called\n");
		API_fatalError(_loc7_, "connectMovie");
	}
	_loc6_ = SmartURLLoader_new();
	SmartURLLoader_addVariable((SmartURLLoader *)_loc6_, "command_id", any_str(API_getCommandID(param1)));
	SmartURLLoader_addVariable((SmartURLLoader *)_loc6_, "tracker_id", any_str(API__movieId));
	if (API_get_debugMode()) {
		SmartURLLoader_addVariable((SmartURLLoader *)_loc6_, "debug", any_num(1));
	}
	if (any_to_bool(param2)) {
		for (_l1 = any_keys(param2), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			_loc8_ = any_coerce_str(List_get(_l1, _i1));
			SmartURLLoader_addVariable((SmartURLLoader *)_loc6_, _loc8_, dyn_index_in(&API_class, param2, any_str(_loc8_)));
		}
	}
	if (any_to_bool(param4)) {
		for (_l2 = any_keys(param4), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
			_loc9_ = any_coerce_str(List_get(_l2, _i2));
			SmartURLLoader_addFile((SmartURLLoader *)_loc6_, _loc9_, ((As3Bytes *)any_to_obj(dyn_index_in(&API_class, param4, any_str(_loc9_)))), _loc9_, "application/octet-stream");
		}
	}
	if (param3) {
		SmartURLLoader_set_method(_loc6_, URLRequestMethod_GET);
	} else {
		SmartURLLoader_set_method(_loc6_, URLRequestMethod_POST);
	}
	SmartURLLoader_set_preventCache(_loc6_, true);
	if (param3) {
		SmartURLLoader_set_openBrowser(_loc6_, true);
		SmartURLLoader_set_method(_loc6_, URLRequestMethod_GET);
	} else {
		V_EventDispatcher_addEventListener(_loc6_, Event_COMPLETE, any_fn(NULL, (void *)API_onCommandComplete), false, 0, false);
		V_EventDispatcher_addEventListener(_loc6_, IOErrorEvent_IO_ERROR, any_fn(NULL, (void *)API_onCommandError), false, 0, false);
		V_EventDispatcher_addEventListener(_loc6_, SecurityErrorEvent_SECURITY_ERROR, any_fn(NULL, (void *)API_onCommandError), false, 0, false);
		SmartURLLoader_set_method(_loc6_, URLRequestMethod_POST);
	}
	if (dyn_bool_site(&_ds1, &API_class, param2, "secure")) {
		AS3_STORE_WB(const char *, AS3_NN(SmartURLLoader *, _loc6_)->_command, API_secureCommand);
	} else {
		AS3_STORE_WB(const char *, AS3_NN(SmartURLLoader *, _loc6_)->_command, API_getCommandID(param1));
	}
	AS3_STORE_WB_ANY(AS3_NN(SmartURLLoader *, _loc6_)->owner, param5);
	SmartURLLoader_load((SmartURLLoader *)_loc6_, API_GATEWAY_URL);
}

bool API_isFlashVersion(uint32_t param1, uint32_t param2, uint32_t param3, uint32_t param4)
{
	static As3DynSite _ds1;
	As3List *_loc6_ = NULL;
	As3List *_loc7_ = NULL;
	uint32_t _loc8_ = 0;
	As3List *_t1;
	uint32_t _t2;
	uint32_t _t3;
	int32_t _argc = as3_argc;
	const Any *_argv = as3_argv;
	as3_argc = -1, as3_argv = NULL;
	As3List *arguments = LIST(any_num(param1), any_num(param2), any_num(param3), any_num(param4));
	if (_argc >= 0 && _argc < 4) List_setLength(arguments, (uint32_t)_argc, ANY_UNDEF);
	for (int32_t _a = 4; _argv != NULL && _a < _argc; _a++) {
		List_push(arguments, _argv[_a]);
	}
	_loc6_ = ((As3List *)any_to_obj(dyn_callv_site(&_ds1, &API_class, List_get(as3_str_split(AS3_NN(const char *, Capabilities_version), " ", 0x7fffffff), 1), "split", 1, (Any[]){any_str(",")})));
	_loc7_ = arguments;
	_loc8_ = 0;
	while (_loc8_ < AS3_NN(As3List *, _loc7_)->length) {
		_t1 = _loc6_, _t2 = _loc8_, _t3 = AS3_UINT(any_to_num(List_get(_loc6_, (int32_t)(_loc8_)))), List_set(_t1, (int32_t)(_t2), any_num(_t3));
		_loc8_++;
	}
	_loc8_ = 0;
	while (_loc8_ < AS3_NN(As3List *, _loc7_)->length) {
		if (any_to_num(List_get(_loc6_, (int32_t)(_loc8_))) > any_to_num(List_get(_loc7_, (int32_t)(_loc8_)))) {
			return true;
		}
		if (any_to_num(List_get(_loc6_, (int32_t)(_loc8_))) < any_to_num(List_get(_loc7_, (int32_t)(_loc8_)))) {
			return false;
		}
		_loc8_++;
	}
	return true;
	return false;
}

FlashAd *API_createAd(void)
{
	API_sendMessage("You may see a security sandbox violation. This is normal!", false);
	return FlashAd_new(true);
	return NULL;
}

void API_sendMessage(const char *param1, bool param2)
{
	const char *_loc3_ = NULL;
	_loc3_ = AS3_CAT("[NewgroundsAPI] :: ", param1);
	As3_traceOn ? as3_trace(_loc3_) : (void)0;
	if (API__bridge != NULL) {
		Bridge_sendEvent((Bridge *)API__bridge, "trace", any_obj(Dict_of(1, "data", any_str(_loc3_))));
	}
}

void API_echo(const char *param1)
{
	if (API_do_echo) {
		As3_traceOn ? as3_trace(param1) : (void)0;
	}
}

bool API_inited;
void API_static_init(void)
{
	if (API_inited)
		return;
	API_inited = true;
	API_timeoutTimer = Timer_new(8000, 1);
	API__scoreboards = List_new();
	API__saveGroups = List_new();
	API__eventDispatcher = EventDispatcher_new(NULL);
	API_score_page_counts = any_obj(Dict_new());
	API_compressor = BaseN_new(API_compression_radix);
	API_errors = ((APIError_inited ? (void)0 : APIError_static_init()), APIError_init_codes());
	API_sharedObjects = Dict_new();
	API__preloadAssets = List_new();
	API_periods = API_getPeriodAliases();
	API_period_aliases = any_obj(Dict_of(6, "t", any_obj(Dict_of(2, "name", any_str("Today"), "alias", any_str("TODAY"))), "p", any_obj(Dict_of(2, "name", any_str("Yesterday"), "alias", any_str("YESTERDAY"))), "w", any_obj(Dict_of(2, "name", any_str("This Week"), "alias", any_str("THIS_WEEK"))), "m", any_obj(Dict_of(2, "name", any_str("This Month"), "alias", any_str("THIS_MONTH"))), "y", any_obj(Dict_of(2, "name", any_str("This Year"), "alias", any_str("THIS_YEAR"))), "a", any_obj(Dict_of(2, "name", any_str("All-Time"), "alias", any_str("ALL_TIME")))));
}
