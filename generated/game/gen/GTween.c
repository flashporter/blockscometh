/* com/gskinner/motion/GTween.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */

Shape *GTween_shape;
Number GTween_time_ = NAN;
bool GTween_pauseAll = false;
Any GTween_defaultEase = {.tag = ANY_T_NULL};
Number GTween_timeScaleAll = 1;
bool GTween_hasStarPlugins = false;
Any GTween_plugins = {.tag = ANY_T_NULL};
As3Dict *GTween_tickList;
As3Dict *GTween_gcLockList;

static const As3GcRef GTween_gcRefs[] = {
	{(uint16_t)offsetof(GTween, _rangeValues), 1},
	{(uint16_t)offsetof(GTween, pluginData), 1},
	{(uint16_t)offsetof(GTween, target), 1},
	{(uint16_t)offsetof(GTween, onInit), 1},
	{(uint16_t)offsetof(GTween, data), 1},
	{(uint16_t)offsetof(GTween, nextTween), 0},
	{(uint16_t)offsetof(GTween, _values), 1},
	{(uint16_t)offsetof(GTween, onComplete), 1},
	{(uint16_t)offsetof(GTween, ease), 1},
	{(uint16_t)offsetof(GTween, _proxy), 0},
	{(uint16_t)offsetof(GTween, _initValues), 1},
	{(uint16_t)offsetof(GTween, onChange), 1},
};
const As3Class GTween_class = {
	"GTween", NULL, NULL,
	.gcRefs = GTween_gcRefs,
	.gcRefCount = 12,
};

GTween *GTween_new(Any param1, Number param2, Any param3, Any param4, Any param5)
{
	if (!GTween_inited)
		GTween_static_init();
	GTween *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GTween_class;
	AS3_STORE_WB_ANY(self->_rangeValues, ANY_NULL);
	self->autoPlay = true;
	self->_delay = 0;
	self->ratio = NAN;
	AS3_STORE_WB_ANY(self->pluginData, ANY_NULL);
	self->_position = 0;
	AS3_STORE_WB_ANY(self->target, ANY_NULL);
	self->duration = NAN;
	AS3_STORE_WB_ANY(self->onInit, ANY_NULL);
	self->calculatedPosition = NAN;
	self->calculatedPositionOld = NAN;
	self->ratioOld = NAN;
	self->repeatCount = 1;
	self->_referenceTime = NAN;
	self->positionOld = NAN;
	AS3_STORE_WB_ANY(self->_values, ANY_NULL);
	AS3_STORE_WB_ANY(self->onComplete, ANY_NULL);
	self->_paused = true;
	AS3_STORE_WB_ANY(self->ease, ANY_NULL);
	AS3_STORE_WB_ANY(self->_initValues, ANY_NULL);
	AS3_STORE_WB_ANY(self->onChange, ANY_NULL);
	self->timeScale = 1;
	GTween_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void GTween_ctor(GTween *self, Any param1, Number param2, Any param3, Any param4, Any param5)
{
	bool _loc6_ = false;
	GTween *_t1;
	_loc6_ = false;
	/* super() */ (void)0;
	AS3_STORE_WB_ANY(self->ease, GTween_defaultEase);
	AS3_STORE_WB_ANY(self->target, param1);
	self->duration = param2;
	_t1 = self, AS3_STORE_WB_ANY(AS3_NN(GTween *, _t1)->pluginData, GTween_copy((GTween *)self, param5, any_obj(Dict_new()), false));
	if (any_to_bool(param4)) {
		_loc6_ = dyn_bool_site(&_dx1, NULL, param4, "swapValues");
		dyn_delete(param4, any_str("swapValues"));
	}
	GTween_copy((GTween *)self, param4, any_obj(self), false);
	GTween_resetValues((GTween *)self, param3);
	if (_loc6_) {
		GTween_swapValues((GTween *)self);
	}
	if (((self->duration == 0) && (GTween_get_delay(self) == 0)) && self->autoPlay) {
		GTween_set_position((GTween *)self, 0);
	}
}

void GTween_installPlugin(Any param1, As3List *param2, bool param3)
{
	const char *_loc5_ = NULL;
	uint32_t _loc4_ = 0;
	_loc5_ = NULL;
	_loc4_ = 0;
	while (_loc4_ < AS3_NN(As3List *, param2)->length) {
		_loc5_ = any_coerce_str(List_get(param2, (int32_t)(_loc4_)));
		if (as3_streq(_loc5_, "*")) {
			GTween_hasStarPlugins = true;
		}
		if (any_is_null(dyn_index_in(NULL, GTween_plugins, any_str(_loc5_)))) {
			dyn_index_set_in(NULL, GTween_plugins, any_str(_loc5_), any_obj(LIST(param1)));
		} else if (param3) {
			dyn_callv_site(&_dx2, NULL, dyn_index_in(NULL, GTween_plugins, any_str(_loc5_)), "unshift", 1, (Any[]){param1});
		} else {
			dyn_callv_site(&_dx3, NULL, dyn_index_in(NULL, GTween_plugins, any_str(_loc5_)), "push", 1, (Any[]){param1});
		}
		_loc4_++;
	}
}

void GTween_staticTick(Event *param1)
{
	Any _loc4_ = ANY_NULL;
	GTween *_loc5_ = NULL;
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	uint32_t _i1;
	As3List *_l1;
	_loc4_ = any_obj(NULL);
	_loc5_ = NULL;
	_loc2_ = GTween_time_;
	GTween_time_ = ((Number)(as3_getTimer()) / 1000);
	if (GTween_pauseAll) {
		return;
	}
	_loc3_ = (((GTween_time_ - _loc2_)) * GTween_timeScaleAll);
	for (_l1 = any_keys(any_obj(GTween_tickList)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		_loc4_ = List_get(_l1, _i1);
		_loc5_ = AS3_AS(any_to_inst(_loc4_), GTween);
		GTween_set_position(_loc5_, (AS3_NN(GTween *, _loc5_)->_position + (((AS3_NN(GTween *, _loc5_)->useFrames ? GTween_timeScaleAll : _loc3_)) * AS3_NN(GTween *, _loc5_)->timeScale)));
	}
}

Number GTween_linearEase(Number param1, Number param2, Number param3, Number param4)
{
	return param1;
	return NAN;
}

void GTween_staticInit(void)
{
	V_EventDispatcher_addEventListener((GTween_shape = Shape_new()), Event_ENTER_FRAME, any_fn(NULL, (void *)GTween_staticTick), false, 0, false);
	GTween_time_ = ((Number)(as3_getTimer()) / 1000);
}

Number GTween_get_delay(GTween *self)
{
	AS3_SELF(self);
	return self->_delay;
	return NAN;
}

Number GTween_getInitValue(GTween *self, const char *param1)
{
	AS3_SELF(self);
	return any_to_num(dyn_index_in(NULL, self->_initValues, any_str(param1)));
	return NAN;
}

void GTween_set_delay(GTween *self, Number param1)
{
	AS3_SELF(self);
	if (self->_position <= 0) {
		self->_position = (-param1);
	}
	self->_delay = param1;
}

void GTween_init(GTween *self)
{
	const char *_loc1_ = NULL;
	As3List *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	Number _loc4_ = NAN;
	uint32_t _loc5_ = 0;
	uint32_t _i1;
	As3List *_l1;
	Any _t2;
	const char *_t3;
	Number _t4;
	Any _t5;
	const char *_t6;
	Number _t7;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = NULL;
	_loc3_ = 0;
	_loc4_ = NAN;
	_loc5_ = 0;
	self->_inited = true;
	AS3_STORE_WB_ANY(self->_initValues, any_obj(Dict_new()));
	AS3_STORE_WB_ANY(self->_rangeValues, any_obj(Dict_new()));
	for (_l1 = any_keys(self->_values), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		_loc1_ = any_coerce_str(List_get(_l1, _i1));
		if (any_to_bool(dyn_index_in(NULL, GTween_plugins, any_str(_loc1_)))) {
			_loc2_ = ((As3List *)any_to_obj(dyn_index_in(NULL, GTween_plugins, any_str(_loc1_))));
			_loc3_ = AS3_NN(As3List *, _loc2_)->length;
			_loc4_ = (dyn_has_in(AS3_SCOPE_PUBLIC, self->target, any_str(_loc1_)) ? any_to_num(dyn_index_in(NULL, self->target, any_str(_loc1_))) : NAN);
			_loc5_ = 0;
			while (_loc5_ < _loc3_) {
				_loc4_ = any_to_num(dyn_callv_site(&_dx4, NULL, List_get(_loc2_, (int32_t)(_loc5_)), "init", 3, (Any[]){any_obj(self), any_str(_loc1_), any_num(_loc4_)}));
				_loc5_++;
			}
			if (!(isnan((Number)_loc4_))) {
				_t2 = self->_rangeValues, _t3 = _loc1_, _t4 = (any_to_num(dyn_index_in(NULL, self->_values, any_str(_loc1_))) - any_to_num((dyn_index_set_in(NULL, self->_initValues, any_str(_loc1_), any_num(_loc4_))))), dyn_index_set_in(NULL, _t2, any_str(_t3), any_num(_t4));
			}
		} else {
			_t5 = self->_rangeValues, _t6 = _loc1_, _t7 = (any_to_num(dyn_index_in(NULL, self->_values, any_str(_loc1_))) - any_to_num((dyn_index_set_in(NULL, self->_initValues, any_str(_loc1_), dyn_index_in(NULL, self->target, any_str(_loc1_)))))), dyn_index_set_in(NULL, _t5, any_str(_t6), any_num(_t7));
		}
	}
	if (GTween_hasStarPlugins) {
		_loc2_ = ((As3List *)any_to_obj(dyn_index_in(NULL, GTween_plugins, any_str("*"))));
		_loc3_ = AS3_NN(As3List *, _loc2_)->length;
		_loc5_ = 0;
		while (_loc5_ < _loc3_) {
			dyn_callv_site(&_dx5, NULL, List_get(_loc2_, (int32_t)(_loc5_)), "init", 3, (Any[]){any_obj(self), any_str("*"), any_num(NAN)});
			_loc5_++;
		}
	}
	if (!any_is_null(self->onInit) && !self->suppressEvents) {
		any_callv(self->onInit, 1, (Any[]){any_obj(self)});
	}
}

Any GTween_getValues(GTween *self)
{
	AS3_SELF(self);
	return GTween_copy((GTween *)self, self->_values, any_obj(Dict_new()), false);
	return ANY_NULL;
}

void GTween_setValues(GTween *self, Any param1)
{
	AS3_SELF(self);
	GTween_copy((GTween *)self, param1, self->_values, true);
	GTween_invalidate((GTween *)self);
}

Number GTween_get_position(GTween *self)
{
	AS3_SELF(self);
	return self->_position;
	return NAN;
}

void GTween_setGCLock(GTween *self, bool param1)
{
	AS3_SELF(self);
	if (param1) {
		if (as3_is_IEventDispatcher(any_to_inst(self->target))) {
			dyn_callv_site(&_dx6, NULL, self->target, "addEventListener", 2, (Any[]){any_str("_"), any_fn(self, (void *)GTween_setGCLock)});
		} else {
			Dict_set(GTween_gcLockList, any_obj(self), any_bool(true));
		}
	} else {
		if (as3_is_IEventDispatcher(any_to_inst(self->target))) {
			dyn_callv_site(&_dx7, NULL, self->target, "removeEventListener", 2, (Any[]){any_str("_"), any_fn(self, (void *)GTween_setGCLock)});
		}
		dyn_delete(any_obj(GTween_gcLockList), any_obj(self));
	}
}

void GTween_swapValues(GTween *self)
{
	const char *_loc2_ = NULL;
	Number _loc3_ = NAN;
	Any _loc1_ = ANY_NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc2_ = NULL;
	_loc3_ = NAN;
	if (!self->_inited) {
		GTween_init((GTween *)self);
	}
	_loc1_ = self->_values;
	AS3_STORE_WB_ANY(self->_values, self->_initValues);
	AS3_STORE_WB_ANY(self->_initValues, _loc1_);
	for (_l1 = any_keys(self->_rangeValues), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		_loc2_ = any_coerce_str(List_get(_l1, _i1));
		dyn_index_set_in(NULL, self->_rangeValues, any_str(_loc2_), any_num((any_to_num(dyn_index_in(NULL, self->_rangeValues, any_str(_loc2_))) * (-1))));
	}
	if (self->_position < 0) {
		_loc3_ = self->positionOld;
		GTween_set_position((GTween *)self, 0);
		self->_position = self->positionOld;
		self->positionOld = _loc3_;
	} else {
		GTween_set_position((GTween *)self, self->_position);
	}
}

void GTween_setValue(GTween *self, const char *param1, Number param2)
{
	AS3_SELF(self);
	dyn_index_set_in(NULL, self->_values, any_str(param1), any_num(param2));
	GTween_invalidate((GTween *)self);
}

bool GTween_get_paused(GTween *self)
{
	AS3_SELF(self);
	return self->_paused;
	return false;
}

Number GTween_getValue(GTween *self, const char *param1)
{
	AS3_SELF(self);
	return any_to_num(dyn_index_in(NULL, self->_values, any_str(param1)));
	return NAN;
}

void GTween_invalidate(GTween *self)
{
	AS3_SELF(self);
	self->_inited = false;
	if (self->_position > 0) {
		self->_position = 0;
	}
	if (self->autoPlay) {
		GTween_set_paused((GTween *)self, false);
	}
}

Any GTween_copy(GTween *self, Any param1, Any param2, bool param3)
{
	const char *_loc4_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc4_ = NULL;
	for (_l1 = any_keys(param1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		_loc4_ = any_coerce_str(List_get(_l1, _i1));
		if (param3 && any_is_null(dyn_index_in(NULL, param1, any_str(_loc4_)))) {
			dyn_delete(param2, any_str(_loc4_));
		} else {
			dyn_index_set_in(NULL, param2, any_str(_loc4_), dyn_index_in(NULL, param1, any_str(_loc4_)));
		}
	}
	return param2;
	return ANY_NULL;
}

bool GTween_deleteValue(GTween *self, const char *param1)
{
	AS3_SELF(self);
	dyn_delete(self->_rangeValues, any_str(param1));
	dyn_delete(self->_initValues, any_str(param1));
	return dyn_delete(self->_values, any_str(param1));
	return false;
}

void GTween_resetValues(GTween *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_values, any_obj(Dict_new()));
	GTween_setValues((GTween *)self, param1);
}

void GTween_set_position(GTween *self, Number param1)
{
	const char *_loc4_ = NULL;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	As3List *_loc8_ = NULL;
	uint32_t _loc9_ = 0;
	uint32_t _loc10_ = 0;
	Number _loc2_ = NAN;
	bool _loc3_ = false;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc4_ = NULL;
	_loc5_ = NAN;
	_loc6_ = NAN;
	_loc7_ = NAN;
	_loc8_ = NULL;
	_loc9_ = 0;
	_loc10_ = 0;
	self->positionOld = self->_position;
	self->ratioOld = self->ratio;
	self->calculatedPositionOld = self->calculatedPosition;
	_loc2_ = (self->repeatCount * self->duration);
	_loc3_ = ((param1 >= _loc2_) && (self->repeatCount > 0));
	if (_loc3_) {
		if (self->calculatedPositionOld == _loc2_) {
			return;
		}
		self->_position = _loc2_;
		self->calculatedPosition = ((self->reflect && !(((self->repeatCount & 1)) != 0)) ? 0 : self->duration);
	} else {
		self->_position = ((param1 < (-self->_delay)) ? (-self->_delay) : param1);
		self->calculatedPosition = ((self->_position < 0) ? 0 : as3_mod(self->_position, self->duration));
		if (self->reflect && ((AS3_INT(((Number)self->_position / self->duration)) & 1) != 0)) {
			self->calculatedPosition = (self->duration - self->calculatedPosition);
		}
	}
	self->ratio = (((self->duration == 0) && (self->_position >= 0)) ? 1 : any_to_num(any_callv(self->ease, 4, (Any[]){any_num(((Number)self->calculatedPosition / self->duration)), any_num(0), any_num(1), any_num(1)})));
	if ((any_to_bool(self->target) && (((self->_position >= 0) || (self->positionOld >= 0)))) && (self->_position != self->positionOld)) {
		if (!self->_inited) {
			GTween_init((GTween *)self);
		}
		for (_l1 = any_keys(self->_values), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
			_loc4_ = any_coerce_str(List_get(_l1, _i1));
			_loc5_ = any_to_num(dyn_index_in(NULL, self->_initValues, any_str(_loc4_)));
			_loc6_ = any_to_num(dyn_index_in(NULL, self->_rangeValues, any_str(_loc4_)));
			_loc7_ = (_loc5_ + (_loc6_ * self->ratio));
			_loc8_ = ((As3List *)any_to_obj(dyn_index_in(NULL, GTween_plugins, any_str(_loc4_))));
			if (_loc8_ != NULL) {
				_loc9_ = AS3_NN(As3List *, _loc8_)->length;
				_loc10_ = 0;
				while (_loc10_ < _loc9_) {
					_loc7_ = any_to_num(dyn_callv_site(&_dx8, NULL, List_get(_loc8_, (int32_t)(_loc10_)), "tween", 7, (Any[]){any_obj(self), any_str(_loc4_), any_num(_loc7_), any_num(_loc5_), any_num(_loc6_), any_num(self->ratio), any_bool(_loc3_)}));
					_loc10_++;
				}
				if (!(isnan((Number)_loc7_))) {
					dyn_index_set_in(NULL, self->target, any_str(_loc4_), any_num(_loc7_));
				}
			} else {
				dyn_index_set_in(NULL, self->target, any_str(_loc4_), any_num(_loc7_));
			}
		}
	}
	if (GTween_hasStarPlugins) {
		_loc8_ = ((As3List *)any_to_obj(dyn_index_in(NULL, GTween_plugins, any_str("*"))));
		_loc9_ = AS3_NN(As3List *, _loc8_)->length;
		_loc10_ = 0;
		while (_loc10_ < _loc9_) {
			dyn_callv_site(&_dx9, NULL, List_get(_loc8_, (int32_t)(_loc10_)), "tween", 7, (Any[]){any_obj(self), any_str("*"), any_num(NAN), any_num(NAN), any_num(NAN), any_num(self->ratio), any_bool(_loc3_)});
			_loc10_++;
		}
	}
	if (!any_is_null(self->onChange) && !self->suppressEvents) {
		any_callv(self->onChange, 1, (Any[]){any_obj(self)});
	}
	if (_loc3_) {
		GTween_set_paused((GTween *)self, true);
		if (self->nextTween != NULL) {
			GTween_set_paused(self->nextTween, false);
		}
		if (!any_is_null(self->onComplete) && !self->suppressEvents) {
			any_callv(self->onComplete, 1, (Any[]){any_obj(self)});
		}
	}
}

void GTween_end(GTween *self)
{
	AS3_SELF(self);
	GTween_set_position((GTween *)self, ((self->repeatCount > 0) ? (self->repeatCount * self->duration) : self->duration));
}

void GTween_beginning(GTween *self)
{
	AS3_SELF(self);
	GTween_set_position((GTween *)self, 0);
	GTween_set_paused((GTween *)self, true);
}

void GTween_set_paused(GTween *self, bool param1)
{
	AS3_SELF(self);
	if (param1 == self->_paused) {
		return;
	}
	self->_paused = param1;
	if (self->_paused) {
		dyn_delete(any_obj(GTween_tickList), any_obj(self));
		GTween_setGCLock((GTween *)self, false);
	} else {
		if ((self->repeatCount != 0) && (self->_position >= (self->repeatCount * self->duration))) {
			self->_inited = false;
			self->_position = (-(GTween_get_delay(self)));
		}
		Dict_set(GTween_tickList, any_obj(self), any_bool(true));
		GTween_setGCLock((GTween *)self, true);
	}
}

TargetProxy *GTween_get_proxy(GTween *self)
{
	AS3_SELF(self);
	if (self->_proxy == NULL) {
		AS3_STORE_FIELD(TargetProxy *, self, self->_proxy, TargetProxy_new(self));
	}
	return self->_proxy;
	return NULL;
}

bool GTween_inited;
/* the statements written in the class body (outside any function) */
static void GTween_static_block(void)
{
	GTween_staticInit();
}

void GTween_static_init(void)
{
	if (GTween_inited)
		return;
	GTween_inited = true;
	GTween_defaultEase = any_fn(NULL, (void *)GTween_linearEase);
	GTween_plugins = any_obj(Dict_new());
	GTween_tickList = Dict_newWeak(true);
	GTween_gcLockList = Dict_newWeak(false);
	GTween_static_block();
}
