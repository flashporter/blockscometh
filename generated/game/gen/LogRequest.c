/* SWFStats/LogRequest.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

int32_t LogRequest_Failed = 0;

static const As3GcRef LogRequest_gcRefs[] = {
	{(uint16_t)offsetof(LogRequest, Data), 0},
};
const As3Class LogRequest_class = {
	"LogRequest", NULL, (void *(*)(void))LogRequest_new,
	.gcRefs = LogRequest_gcRefs,
	.gcRefCount = 1,
};

LogRequest *LogRequest_new(void)
{
	LogRequest *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &LogRequest_class;
	AS3_STORE_FIELD(const char *, self, self->Data, "");
	self->Ready = false;
	LogRequest_ctor(self);
	return self;
}

void LogRequest_ctor(LogRequest *self)
{
	/* super() */ (void)0;
}

void LogRequest_IOErrorHandler(LogRequest *self, IOErrorEvent *param1)
{
	AS3_SELF(self);
	++LogRequest_Failed;
}

void LogRequest_Queue(LogRequest *self, const char *param1)
{
	AS3_SELF(self);
	if (LogRequest_Failed > 3) {
		return;
	}
	++self->Pieces;
	AS3_STORE_FIELD(const char *, self, self->Data, AS3_CAT(self->Data, AS3_CAT(((as3_streq(self->Data, "") ? "" : "~")), param1)));
	if ((self->Pieces == 8) || (as3_strlen(AS3_NN(const char *, self->Data)) > 300)) {
		self->Ready = true;
	}
}

void LogRequest_SecurityErrorHandler(LogRequest *self, SecurityErrorEvent *param1)
{
	AS3_SELF(self);
}

void LogRequest_StatusChange(LogRequest *self, HTTPStatusEvent *param1)
{
	AS3_SELF(self);
}

void LogRequest_Send(LogRequest *self)
{
	URLLoader *_loc1_ = NULL;
	const char *_t1;
	AS3_SELF(self);
	_loc1_ = URLLoader_new(NULL);
	V_EventDispatcher_addEventListener(_loc1_, IOErrorEvent_IO_ERROR, any_fn(self, (void *)LogRequest_IOErrorHandler), false, 0, false);
	V_EventDispatcher_addEventListener(_loc1_, HTTPStatusEvent_HTTP_STATUS, any_fn(self, (void *)LogRequest_StatusChange), false, 0, false);
	V_EventDispatcher_addEventListener(_loc1_, SecurityErrorEvent_SECURITY_ERROR, any_fn(self, (void *)LogRequest_SecurityErrorHandler), false, 0, false);
	URLLoader_load((URLLoader *)_loc1_, URLRequest_new(AS3_CAT("http://tracker.swfstats.com/Games/q.aspx?guid=", Log_GUID, "&swfid=", as3_num_str(Log_SWFID), "&q=", self->Data, "&url=", Log_SourceUrl, "&", as3_num_str(Math_random()), "z")));
	_t1 = AS3_CAT("http://tracker.swfstats.com/Games/q.aspx?guid=", Log_GUID, "&swfid=", as3_num_str(Log_SWFID), "&q=", self->Data, "&url=", Log_SourceUrl, "&", as3_num_str(Math_random()), "z"), (As3_traceOn ? as3_trace(_t1) : (void)0);
}

void LogRequest_static_init(void)
{
}
