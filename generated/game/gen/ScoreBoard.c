/* com/newgrounds/ScoreBoard.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

static const GameVT ScoreBoard_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef ScoreBoard_gcRefs[] = {
	{(uint16_t)offsetof(ScoreBoard, _listeners), 1},
	{(uint16_t)offsetof(ScoreBoard, _dispatchTarget), 1},
	{(uint16_t)offsetof(ScoreBoard, _name), 0},
	{(uint16_t)offsetof(ScoreBoard, _scores), 0},
	{(uint16_t)offsetof(ScoreBoard, _period), 0},
	{(uint16_t)offsetof(ScoreBoard, _tag), 0},
};
const As3Class ScoreBoard_class = {
	"ScoreBoard", &EventDispatcher_class, NULL,
	.gvt = &ScoreBoard_gvt,
	.gcRefs = ScoreBoard_gcRefs,
	.gcRefCount = 6,
};

ScoreBoard *ScoreBoard_new(uint32_t param1, const char *param2, const char *param3)
{
	if (!ScoreBoard_inited)
		ScoreBoard_static_init();
	ScoreBoard *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ScoreBoard_class;
	EventDispatcher_fields((EventDispatcher *)self);
	AS3_STORE_FIELD(const char *, self, self->_period, "Today");
	self->_num_results = 10;
	self->_page = 1;
	ScoreBoard_ctor(self, param1, param2, param3);
	return self;
}

void ScoreBoard_ctor(ScoreBoard *self, uint32_t param1, const char *param2, const char *param3)
{
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	AS3_STORE_FIELD(const char *, self, self->_name, param2);
	self->_id = param1;
	AS3_STORE_FIELD(As3List *, self, self->_scores, List_new());
	AS3_STORE_FIELD(const char *, self, self->_tag, param3);
}

bool ScoreBoard_exists(ScoreBoard *self)
{
	AS3_SELF(self);
	return ((int64_t)self->_id > (int64_t)0);
	return false;
}

Number ScoreBoard_get_id(ScoreBoard *self)
{
	AS3_SELF(self);
	return (Number)(self->_id);
	return NAN;
}

const char *ScoreBoard_get_name(ScoreBoard *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

const char *ScoreBoard_get_period(ScoreBoard *self)
{
	AS3_SELF(self);
	return self->_period;
	return NULL;
}

uint32_t ScoreBoard_get_page(ScoreBoard *self)
{
	AS3_SELF(self);
	return self->_page;
	return 0;
}

uint32_t ScoreBoard_get_num_results(ScoreBoard *self)
{
	AS3_SELF(self);
	return self->_num_results;
	return 0;
}

As3List *ScoreBoard_get_scores(ScoreBoard *self)
{
	AS3_SELF(self);
	return self->_scores;
	return NULL;
}

const char *ScoreBoard_get_tag(ScoreBoard *self)
{
	AS3_SELF(self);
	return self->_tag;
	return NULL;
}

uint32_t ScoreBoard_get_num_scores(ScoreBoard *self)
{
	AS3_SELF(self);
	return self->_numScores;
	return 0;
}

void ScoreBoard_postScore(ScoreBoard *self, uint32_t param1, const char *param2)
{
	AS3_SELF(self);
	if (as3_str_truthy(param2)) {
		AS3_STORE_FIELD(const char *, self, self->_tag, param2);
	}
	(API_inited ? (void)0 : API_static_init()), API_postScore(self->_name, param1, "");
}

void ScoreBoard_loadScores(ScoreBoard *self, const char *param1, uint32_t param2, uint32_t param3)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_period, param1);
	if (!(as3_str_truthy(self->_period)) || as3_streq(self->_period, "")) {
		AS3_STORE_FIELD(const char *, self, self->_period, ScoreBoardPeriod_TODAY);
	}
	self->_page = param2;
	self->_num_results = param3;
	self->_desiredNumResults = 0;
	(API_inited ? (void)0 : API_static_init()), API_loadScores(ScoreBoard_get_name(self), NULL, NULL);
}

void ScoreBoard_loadScoresInRange(ScoreBoard *self, const char *param1, uint32_t param2, uint32_t param3)
{
	int32_t _t1;
	AS3_SELF(self);
	if ((int64_t)param2 == (int64_t)0) {
		param2 = 1;
	}
	if (param3 < param2) {
		param3 = param2;
	}
	AS3_STORE_FIELD(const char *, self, self->_period, param1);
	if (!(as3_str_truthy(self->_period)) || as3_streq(self->_period, "")) {
		AS3_STORE_FIELD(const char *, self, self->_period, ScoreBoardPeriod_TODAY);
	}
	self->_desiredNumResults = (uint32_t)(((int64_t)((int64_t)param3 - param2) + 1));
	self->_num_results = self->_desiredNumResults;
	while (_t1 = AS3_INT(((Number)(((int64_t)param2 - 1)) / self->_num_results)), (_t1 != AS3_INT(((Number)(((int64_t)param3 - 1)) / self->_num_results)))) {
		++self->_num_results;
	}
	self->_page = AS3_UINT(((Number)(((int64_t)param2 - 1)) / self->_num_results));
	self->_startRank = param2;
	self->_endRank = param3;
	++self->_page;
	(API_inited ? (void)0 : API_static_init()), API_loadScores(ScoreBoard_get_name(self), NULL, NULL);
}

void ScoreBoard_setScores(ScoreBoard *self, As3List *param1, const char *param2, Number param3, Number param4, uint32_t param5)
{
	uint32_t _loc7_ = 0;
	uint32_t _loc6_ = 0;
	AS3_SELF(self);
	_loc7_ = 0;
	AS3_STORE_FIELD(const char *, self, self->_period, param2);
	self->_page = AS3_UINT(param3);
	self->_num_results = AS3_UINT(param4);
	self->_numScores = param5;
	AS3_STORE_FIELD(As3List *, self, self->_scores, List_new());
	_loc6_ = 0;
	while (_loc6_ < AS3_NN(As3List *, param1)->length) {
		_loc7_ = AS3_UINT(((((Number)self->_num_results * (((int64_t)self->_page - 1))) + 1) + _loc6_));
		if (!(self->_desiredNumResults != 0) || ((_loc7_ >= self->_startRank) && (_loc7_ <= self->_endRank))) {
			List_push(AS3_NN(As3List *, self->_scores), any_obj(Score_new(self, (Number)(_loc7_), any_coerce_str(dyn_get_site(&_dx1, &ScoreBoard_class, List_get(param1, (int32_t)(_loc6_)), "username")), any_coerce_str(dyn_get_site(&_dx2, &ScoreBoard_class, List_get(param1, (int32_t)(_loc6_)), "value")), AS3_UINT(any_to_num(dyn_get_site(&_dx3, &ScoreBoard_class, List_get(param1, (int32_t)(_loc6_)), "numeric_value"))), any_coerce_str(dyn_get_site(&_dx4, &ScoreBoard_class, List_get(param1, (int32_t)(_loc6_)), "tag")))));
		}
		_loc6_++;
	}
	self->_num_results = AS3_NN(As3List *, self->_scores)->length;
}

bool ScoreBoard_inited;
void ScoreBoard_static_init(void)
{
	if (ScoreBoard_inited)
		return;
	ScoreBoard_inited = true;
	EventDispatcher_static_init();
}
