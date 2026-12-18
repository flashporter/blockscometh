/* SWFStats/HighScores.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

Any HighScores_ScoresCallback = {.tag = ANY_T_NULL};
Any HighScores_FacebookScoresCallback = {.tag = ANY_T_NULL};
Any HighScores_SubmitCallback = {.tag = ANY_T_NULL};

const As3Class HighScores_class = {
	"HighScores", NULL, (void *(*)(void))HighScores_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

HighScores *HighScores_new(void)
{
	HighScores *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &HighScores_class;
	HighScores_ctor(self);
	return self;
}

void HighScores_ctor(HighScores *self)
{
	/* super() */ (void)0;
}

void HighScores_Scores(bool param1, const char *param2, Any param3, const char *param4)
{
	URLLoader *_loc5_ = NULL;
	HighScores_ScoresCallback = param3;
	_loc5_ = URLLoader_new(NULL);
	V_EventDispatcher_addEventListener(_loc5_, Event_COMPLETE, any_fn(NULL, (void *)HighScores_ScoresFinished), false, 0, false);
	V_EventDispatcher_addEventListener(_loc5_, IOErrorEvent_IO_ERROR, any_fn(NULL, (void *)HighScores_ScoresError), false, 0, false);
	V_EventDispatcher_addEventListener(_loc5_, HTTPStatusEvent_HTTP_STATUS, any_fn(NULL, (void *)HighScores_StatusChange), false, 0, false);
	V_EventDispatcher_addEventListener(_loc5_, SecurityErrorEvent_SECURITY_ERROR, any_fn(NULL, (void *)HighScores_ScoresError), false, 0, false);
	URLLoader_load((URLLoader *)_loc5_, URLRequest_new(AS3_CAT("http://utils.swfstats.com/leaderboards/get.aspx?guid=", Log_GUID, "&swfid=", as3_num_str(Log_SWFID), "&table=", param2, "&mode=", param4, "&url=", (((param1 || (Log_SourceUrl == NULL)) ? "global" : Log_SourceUrl)), "&", as3_num_str(Math_random()))));
}

void HighScores_FacebookScores(const char *param1, Any param2, As3List *param3, const char *param4)
{
	URLLoader *_loc5_ = NULL;
	HighScores_FacebookScoresCallback = param2;
	_loc5_ = URLLoader_new(NULL);
	V_EventDispatcher_addEventListener(_loc5_, Event_COMPLETE, any_fn(NULL, (void *)HighScores_FacebookScoresFinished), false, 0, false);
	V_EventDispatcher_addEventListener(_loc5_, IOErrorEvent_IO_ERROR, any_fn(NULL, (void *)HighScores_FacebookScoresError), false, 0, false);
	V_EventDispatcher_addEventListener(_loc5_, HTTPStatusEvent_HTTP_STATUS, any_fn(NULL, (void *)HighScores_StatusChange), false, 0, false);
	V_EventDispatcher_addEventListener(_loc5_, SecurityErrorEvent_SECURITY_ERROR, any_fn(NULL, (void *)HighScores_ScoresError), false, 0, false);
	URLLoader_load((URLLoader *)_loc5_, URLRequest_new(AS3_CAT("http://utils.swfstats.com/leaderboards/getfb.aspx?guid=", Log_GUID, "&swfid=", as3_num_str(Log_SWFID), "&table=", param1, "&friendlist=", (((param3 != NULL) ? List_join(AS3_NN(As3List *, param3), ",") : "")), "&mode=", param4, "&", as3_num_str(Math_random()))));
}

void HighScores_FacebookScoresError(Event *param1)
{
	any_callv(HighScores_FacebookScoresCallback, 1, (Any[]){any_obj(NULL)});
	HighScores_FacebookScoresCallback = any_obj(NULL);
}

void HighScores_StatusChange(As3List *rest)
{
}

void HighScores_SubmitFinished(Event *param1)
{
	if (any_is_null(HighScores_SubmitCallback)) {
		return;
	}
	any_callv(HighScores_SubmitCallback, 1, (Any[]){any_bool(as3_streq(any_to_str(AS3_NN(URLLoader *, (AS3_AS(any_to_inst(AS3_NN(Event *, param1)->target), URLLoader)))->data), "true"))});
	HighScores_SubmitCallback = any_obj(NULL);
}

void HighScores_ScoresError(Event *param1)
{
	any_callv(HighScores_ScoresCallback, 1, (Any[]){any_obj(NULL)});
	HighScores_ScoresCallback = any_obj(NULL);
}

void HighScores_SubmitError(Event *param1)
{
	any_callv(HighScores_SubmitCallback, 1, (Any[]){any_bool(false)});
	HighScores_FacebookScoresCallback = any_obj(NULL);
}

void HighScores_ScoresFinished(Event *param1)
{
	any_callv(HighScores_ScoresCallback, 1, (Any[]){any_obj(HighScores_ProcessScores(AS3_AS(any_to_inst(AS3_NN(Event *, param1)->target), URLLoader)))});
	HighScores_ScoresCallback = any_obj(NULL);
}

As3List *HighScores_ProcessScores(URLLoader *param1)
{
	const char *_loc5_ = NULL;
	int32_t _loc6_ = 0;
	int32_t _loc7_ = 0;
	int32_t _loc8_ = 0;
	As3Xml *_loc10_ = NULL;
	As3Xml *_loc2_ = NULL;
	As3List *_loc3_ = NULL;
	As3List *_loc4_ = NULL;
	Date *_loc9_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	_loc5_ = NULL;
	_loc6_ = 0;
	_loc7_ = 0;
	_loc8_ = 0;
	_loc10_ = NULL;
	_loc2_ = any_to_xml(dyn_index_in(&HighScores_class, any_obj(param1), any_str("data")));
	_loc3_ = ((As3List *)any_to_obj(dyn_index_in(&HighScores_class, any_obj(_loc2_), any_str("entry"))));
	_loc4_ = List_new();
	_loc9_ = Date_new(any_obj(NULL), NAN, 1, 0, 0, 0, 0);
	for (_l1 = _loc3_, _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc10_ = any_to_xml(List_get(_l1, _i1));
		_loc5_ = any_coerce_str(dyn_index_in(&HighScores_class, any_obj(_loc10_), any_str("sdate")));
		_loc6_ = AS3_INT(as3_str_num(as3_str_substring(AS3_NN(const char *, _loc5_), (Number)(((int64_t)(as3_str_lastIndexOf(AS3_NN(const char *, _loc5_), "/", 0x7fffffff)) + 1)), 0x7fffffff)));
		_loc7_ = AS3_INT(as3_str_num(as3_str_substring(AS3_NN(const char *, _loc5_), 0, as3_str_indexOf(AS3_NN(const char *, _loc5_), "/", 0))));
		_loc8_ = AS3_INT(as3_str_num(as3_str_substring(AS3_NN(const char *, as3_str_substring(AS3_NN(const char *, _loc5_), (Number)(((int64_t)(as3_str_indexOf(AS3_NN(const char *, _loc5_), "/", 0)) + 1)), 0x7fffffff)), 0, 2)));
		Date_setFullYear((Date *)_loc9_, _loc6_, _loc7_, _loc8_);
		List_push(AS3_NN(As3List *, _loc4_), any_obj(Dict_of(5, "Name", dyn_index_in(&HighScores_class, any_obj(_loc10_), any_str("name")), "Points", dyn_index_in(&HighScores_class, any_obj(_loc10_), any_str("points")), "Website", dyn_index_in(&HighScores_class, any_obj(_loc10_), any_str("website")), "Rank", any_num(((int64_t)(List_length(AS3_NN(As3List *, _loc4_))) + 1)), "SDate", any_obj(_loc9_))));
	}
	return _loc4_;
	return NULL;
}

void HighScores_FacebookScoresFinished(Event *param1)
{
	any_callv(HighScores_FacebookScoresCallback, 1, (Any[]){any_obj(HighScores_ProcessScores(AS3_AS(any_to_inst(AS3_NN(Event *, param1)->target), URLLoader)))});
	HighScores_FacebookScoresCallback = any_obj(NULL);
}

void HighScores_Submit(const char *param1, int32_t param2, const char *param3, Any param4, bool param5)
{
	URLLoader *_loc6_ = NULL;
	HighScores_SubmitCallback = param4;
	_loc6_ = URLLoader_new(NULL);
	V_EventDispatcher_addEventListener(_loc6_, Event_COMPLETE, any_fn(NULL, (void *)HighScores_SubmitFinished), false, 0, false);
	V_EventDispatcher_addEventListener(_loc6_, IOErrorEvent_IO_ERROR, any_fn(NULL, (void *)HighScores_SubmitError), false, 0, false);
	V_EventDispatcher_addEventListener(_loc6_, HTTPStatusEvent_HTTP_STATUS, any_fn(NULL, (void *)HighScores_StatusChange), false, 0, false);
	V_EventDispatcher_addEventListener(_loc6_, SecurityErrorEvent_SECURITY_ERROR, any_fn(NULL, (void *)HighScores_ScoresError), false, 0, false);
	URLLoader_load((URLLoader *)_loc6_, URLRequest_new(AS3_CAT("http://utils.swfstats.com/leaderboards/save.aspx?guid=", Log_GUID, "&swfid=", as3_num_str(Log_SWFID), "&table=", param3, "&name=", param1, "&score=", as3_num_str(param2), "&auth=", Encode_MD5(AS3_CAT(Log_SourceUrl, as3_num_toString(param2, 10))), "&fb=", ((param5 ? "1" : "0")), "&url=", Log_SourceUrl, "&r=", as3_num_str(Math_random()))));
}

void HighScores_static_init(void)
{
}
