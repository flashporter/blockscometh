/* org/flixel/FlxGroup.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxGroup_gvt = {
	.FlxObject_update = (void *)FlxGroup_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)FlxGroup_destroy,
	.FlxGroup_updateMembers = (void *)FlxGroup_updateMembers,
	.FlxObject_kill = (void *)FlxGroup_kill,
	.FlxObject_reset = (void *)FlxGroup_reset,
	.FlxObject_getScreenXY = (void *)FlxObject_getScreenXY,
	.FlxObject_hitBottom = (void *)FlxObject_hitBottom,
	.FlxObject_hitLeft = (void *)FlxObject_hitLeft,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_set_solid = (void *)FlxObject_set_solid,
	.FlxObject_set_fixed = (void *)FlxObject_set_fixed,
	.FlxObject_overlapsPoint = (void *)FlxObject_overlapsPoint,
	.FlxObject_hitRight = (void *)FlxObject_hitRight,
};
static const As3GcRef FlxGroup_gcRefs[] = {
	{(uint16_t)offsetof(FlxGroup, acceleration), 0},
	{(uint16_t)offsetof(FlxGroup, _point), 0},
	{(uint16_t)offsetof(FlxGroup, colHullX), 0},
	{(uint16_t)offsetof(FlxGroup, colHullY), 0},
	{(uint16_t)offsetof(FlxGroup, _flashPoint), 0},
	{(uint16_t)offsetof(FlxGroup, colOffsets), 0},
	{(uint16_t)offsetof(FlxGroup, origin), 0},
	{(uint16_t)offsetof(FlxGroup, drag), 0},
	{(uint16_t)offsetof(FlxGroup, _rect), 0},
	{(uint16_t)offsetof(FlxGroup, velocity), 0},
	{(uint16_t)offsetof(FlxGroup, maxVelocity), 0},
	{(uint16_t)offsetof(FlxGroup, colVector), 0},
	{(uint16_t)offsetof(FlxGroup, scrollFactor), 0},
	{(uint16_t)offsetof(FlxGroup, members), 0},
	{(uint16_t)offsetof(FlxGroup, _last), 0},
};
const As3Class FlxGroup_class = {
	"FlxGroup", &FlxObject_class, (void *(*)(void))FlxGroup_new,
	.gvt = &FlxGroup_gvt,
	.gcRefs = FlxGroup_gcRefs,
	.gcRefCount = 15,
};

FlxGroup *FlxGroup_new(void)
{
	if (!FlxGroup_inited)
		FlxGroup_static_init();
	FlxGroup *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxGroup_class;
	self->x = NAN;
	self->y = NAN;
	self->width = NAN;
	self->height = NAN;
	self->angularAcceleration = NAN;
	self->_flickerTimer = NAN;
	self->angularDrag = NAN;
	self->angle = NAN;
	self->maxAngular = NAN;
	self->angularVelocity = NAN;
	self->maxThrust = NAN;
	self->thrust = NAN;
	self->health = NAN;
	FlxGroup_ctor(self);
	return self;
}

void FlxGroup_ctor(FlxGroup *self)
{
	SUPER(FlxObject_ctor((FlxObject *)self, 0, 0, 0, 0));
	self->_group = true;
	V_FlxObject_set_solid((FlxObject *)self, false);
	AS3_STORE_FIELD(As3List *, self, self->members, List_new());
	AS3_STORE_FIELD(FlxPoint *, self, self->_last, FlxPoint_new(0, 0));
	self->_first = true;
}

FlxObject *FlxGroup_getFirstExtant(FlxGroup *self)
{
	FlxObject *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = AS3_NN(As3List *, self->members)->length;
	_loc3_ = 0;
	while (_loc3_ < _loc2_) {
		_loc1_ = AS3_AS(any_to_inst(List_get(self->members, (int32_t)(_loc3_))), FlxObject);
		if ((_loc1_ != NULL) && AS3_NN(FlxObject *, _loc1_)->exists) {
			return _loc1_;
		}
		_loc3_++;
	}
	return NULL;
	return NULL;
}

void FlxGroup_destroy(FlxGroup *self)
{
	AS3_SELF(self);
	FlxGroup_destroyMembers((FlxGroup *)self);
	SUPER(FlxObject_destroy((FlxObject *)self));
}

FlxObject *FlxGroup_getFirstAlive(FlxGroup *self)
{
	FlxObject *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = AS3_NN(As3List *, self->members)->length;
	_loc3_ = 0;
	while (_loc3_ < _loc2_) {
		_loc1_ = AS3_AS(any_to_inst(List_get(self->members, (int32_t)(_loc3_))), FlxObject);
		if (((_loc1_ != NULL) && AS3_NN(FlxObject *, _loc1_)->exists) && !(AS3_NN(FlxObject *, _loc1_)->dead)) {
			return _loc1_;
		}
		_loc3_++;
	}
	return NULL;
	return NULL;
}

FlxObject *FlxGroup_remove(FlxGroup *self, FlxObject *param1, bool param2)
{
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc3_ = List_indexOf(AS3_NN(As3List *, self->members), any_obj(param1));
	if ((_loc3_ < 0) || ((int64_t)_loc3_ >= (int64_t)(AS3_NN(As3List *, self->members)->length))) {
		return NULL;
	}
	if (param2) {
		List_spliceDrop(AS3_NN(As3List *, self->members), _loc3_, 1, NULL);
	} else {
		List_set(self->members, _loc3_, any_obj(NULL));
	}
	return param1;
	return NULL;
}

void FlxGroup_update(FlxGroup *self)
{
	AS3_SELF(self);
	FlxGroup_saveOldPosition((FlxGroup *)self);
	FlxObject_updateMotion((FlxObject *)self);
	V_FlxGroup_updateMembers(self);
	FlxObject_updateFlickering((FlxObject *)self);
}

bool FlxGroup_resetFirstAvail(FlxGroup *self, Number param1, Number param2)
{
	FlxObject *_loc3_ = NULL;
	AS3_SELF(self);
	_loc3_ = FlxGroup_getFirstAvail((FlxGroup *)self);
	if (_loc3_ == NULL) {
		return false;
	}
	V_FlxObject_reset(_loc3_, param1, param2);
	return true;
	return false;
}

void FlxGroup_reset(FlxGroup *self, Number param1, Number param2)
{
	Number _loc3_ = NAN;
	Number _loc4_ = NAN;
	FlxObject *_loc6_ = NULL;
	bool _loc5_ = false;
	uint32_t _loc7_ = 0;
	uint32_t _loc8_ = 0;
	AS3_SELF(self);
	_loc3_ = NAN;
	_loc4_ = NAN;
	_loc6_ = NULL;
	FlxGroup_saveOldPosition((FlxGroup *)self);
	SUPER(FlxObject_reset((FlxObject *)self, param1, param2));
	_loc5_ = false;
	if ((self->x != AS3_NN(FlxPoint *, self->_last)->x) || (self->y != AS3_NN(FlxPoint *, self->_last)->y)) {
		_loc5_ = true;
		_loc3_ = (self->x - AS3_NN(FlxPoint *, self->_last)->x);
		_loc4_ = (self->y - AS3_NN(FlxPoint *, self->_last)->y);
	}
	_loc7_ = AS3_NN(As3List *, self->members)->length;
	_loc8_ = 0;
	while (_loc8_ < _loc7_) {
		_loc6_ = AS3_AS(any_to_inst(List_get(self->members, (int32_t)(_loc8_))), FlxObject);
		if ((_loc6_ != NULL) && AS3_NN(FlxObject *, _loc6_)->exists) {
			if (_loc5_) {
				if (AS3_NN(FlxObject *, _loc6_)->_group) {
					V_FlxObject_reset(_loc6_, (AS3_NN(FlxObject *, _loc6_)->x + _loc3_), (AS3_NN(FlxObject *, _loc6_)->y + _loc4_));
				} else {
					AS3_NN(FlxObject *, _loc6_)->x += _loc3_;
					AS3_NN(FlxObject *, _loc6_)->y += _loc4_;
					if (FlxObject_get_solid((FlxObject *)self)) {
						AS3_NN(FlxRect *, AS3_NN(FlxObject *, _loc6_)->colHullX)->width += ((_loc3_ > 0) ? _loc3_ : (-_loc3_));
						if (_loc3_ < 0) {
							AS3_NN(FlxRect *, AS3_NN(FlxObject *, _loc6_)->colHullX)->x += _loc3_;
						}
						AS3_NN(FlxRect *, AS3_NN(FlxObject *, _loc6_)->colHullY)->x = self->x;
						AS3_NN(FlxRect *, AS3_NN(FlxObject *, _loc6_)->colHullY)->height += ((_loc4_ > 0) ? _loc4_ : (-_loc4_));
						if (_loc4_ < 0) {
							AS3_NN(FlxRect *, AS3_NN(FlxObject *, _loc6_)->colHullY)->y += _loc4_;
						}
						AS3_NN(FlxPoint *, AS3_NN(FlxObject *, _loc6_)->colVector)->x += _loc3_;
						AS3_NN(FlxPoint *, AS3_NN(FlxObject *, _loc6_)->colVector)->y += _loc4_;
					}
				}
			}
		}
		_loc8_++;
	}
}

void FlxGroup_updateMembers(FlxGroup *self)
{
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	FlxObject *_loc4_ = NULL;
	bool _loc3_ = false;
	uint32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	AS3_SELF(self);
	_loc1_ = NAN;
	_loc2_ = NAN;
	_loc4_ = NULL;
	_loc3_ = false;
	if ((self->x != AS3_NN(FlxPoint *, self->_last)->x) || (self->y != AS3_NN(FlxPoint *, self->_last)->y)) {
		_loc3_ = true;
		_loc1_ = (self->x - AS3_NN(FlxPoint *, self->_last)->x);
		_loc2_ = (self->y - AS3_NN(FlxPoint *, self->_last)->y);
	}
	_loc5_ = AS3_NN(As3List *, self->members)->length;
	_loc6_ = 0;
	while (_loc6_ < _loc5_) {
		_loc4_ = AS3_AS(any_to_inst(List_get(self->members, (int32_t)(_loc6_))), FlxObject);
		if ((_loc4_ != NULL) && AS3_NN(FlxObject *, _loc4_)->exists) {
			if (_loc3_) {
				if (AS3_NN(FlxObject *, _loc4_)->_group) {
					V_FlxObject_reset(_loc4_, (AS3_NN(FlxObject *, _loc4_)->x + _loc1_), (AS3_NN(FlxObject *, _loc4_)->y + _loc2_));
				} else {
					AS3_NN(FlxObject *, _loc4_)->x += _loc1_;
					AS3_NN(FlxObject *, _loc4_)->y += _loc2_;
				}
			}
			if (AS3_NN(FlxObject *, _loc4_)->active) {
				V_FlxObject_update(_loc4_);
			}
			if (_loc3_ && FlxObject_get_solid(_loc4_)) {
				AS3_NN(FlxRect *, AS3_NN(FlxObject *, _loc4_)->colHullX)->width += ((_loc1_ > 0) ? _loc1_ : (-_loc1_));
				if (_loc1_ < 0) {
					AS3_NN(FlxRect *, AS3_NN(FlxObject *, _loc4_)->colHullX)->x += _loc1_;
				}
				AS3_NN(FlxRect *, AS3_NN(FlxObject *, _loc4_)->colHullY)->x = self->x;
				AS3_NN(FlxRect *, AS3_NN(FlxObject *, _loc4_)->colHullY)->height += ((_loc2_ > 0) ? _loc2_ : (-_loc2_));
				if (_loc2_ < 0) {
					AS3_NN(FlxRect *, AS3_NN(FlxObject *, _loc4_)->colHullY)->y += _loc2_;
				}
				AS3_NN(FlxPoint *, AS3_NN(FlxObject *, _loc4_)->colVector)->x += _loc1_;
				AS3_NN(FlxPoint *, AS3_NN(FlxObject *, _loc4_)->colVector)->y += _loc2_;
			}
		}
		_loc6_++;
	}
}

int32_t FlxGroup_countDead(FlxGroup *self)
{
	FlxObject *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = (-1);
	_loc3_ = AS3_NN(As3List *, self->members)->length;
	_loc4_ = 0;
	while (_loc4_ < _loc3_) {
		_loc1_ = AS3_AS(any_to_inst(List_get(self->members, (int32_t)(_loc4_))), FlxObject);
		if (_loc1_ != NULL) {
			if (_loc2_ < 0) {
				_loc2_ = 0;
			}
			if (AS3_NN(FlxObject *, _loc1_)->dead) {
				_loc2_++;
			}
		}
		_loc4_++;
	}
	return _loc2_;
	return 0;
}

FlxObject *FlxGroup_getFirstAvail(FlxGroup *self)
{
	FlxObject *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = AS3_NN(As3List *, self->members)->length;
	_loc3_ = 0;
	while (_loc3_ < _loc2_) {
		_loc1_ = AS3_AS(any_to_inst(List_get(self->members, (int32_t)(_loc3_))), FlxObject);
		if ((_loc1_ != NULL) && !(AS3_NN(FlxObject *, _loc1_)->exists)) {
			return _loc1_;
		}
		_loc3_++;
	}
	return NULL;
	return NULL;
}

void FlxGroup_render(FlxGroup *self)
{
	AS3_SELF(self);
	FlxGroup_renderMembers((FlxGroup *)self);
}

int32_t FlxGroup_countLiving(FlxGroup *self)
{
	FlxObject *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = (-1);
	_loc3_ = AS3_NN(As3List *, self->members)->length;
	_loc4_ = 0;
	while (_loc4_ < _loc3_) {
		_loc1_ = AS3_AS(any_to_inst(List_get(self->members, (int32_t)(_loc4_))), FlxObject);
		if (_loc1_ != NULL) {
			if (_loc2_ < 0) {
				_loc2_ = 0;
			}
			if (AS3_NN(FlxObject *, _loc1_)->exists && !(AS3_NN(FlxObject *, _loc1_)->dead)) {
				_loc2_++;
			}
		}
		_loc4_++;
	}
	return _loc2_;
	return 0;
}

int32_t FlxGroup_countOnScreen(FlxGroup *self)
{
	FlxObject *_loc1_ = NULL;
	int32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = (-1);
	_loc3_ = AS3_NN(As3List *, self->members)->length;
	_loc4_ = 0;
	while (_loc4_ < _loc3_) {
		_loc1_ = AS3_AS(any_to_inst(List_get(self->members, (int32_t)(_loc4_))), FlxObject);
		if (_loc1_ != NULL) {
			if (_loc2_ < 0) {
				_loc2_ = 0;
			}
			if (FlxObject_onScreen((FlxObject *)_loc1_)) {
				_loc2_++;
			}
		}
		_loc4_++;
	}
	return _loc2_;
	return 0;
}

void FlxGroup_killMembers(FlxGroup *self)
{
	FlxObject *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = AS3_NN(As3List *, self->members)->length;
	_loc3_ = 0;
	while (_loc3_ < _loc2_) {
		_loc1_ = AS3_AS(any_to_inst(List_get(self->members, (int32_t)(_loc3_))), FlxObject);
		if (_loc1_ != NULL) {
			V_FlxObject_kill(_loc1_);
		}
		_loc3_++;
	}
}

void FlxGroup_kill(FlxGroup *self)
{
	AS3_SELF(self);
	FlxGroup_killMembers((FlxGroup *)self);
	SUPER(FlxObject_kill((FlxObject *)self));
}

int32_t FlxGroup_getFirstNull(FlxGroup *self)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc1_ = AS3_NN(As3List *, self->members)->length;
	_loc2_ = 0;
	while (_loc2_ < _loc1_) {
		if (any_is_null(List_get(self->members, (int32_t)(_loc2_)))) {
			return (int32_t)(_loc2_);
		}
		_loc2_++;
	}
	return (-1);
	return 0;
}

void FlxGroup_renderMembers(FlxGroup *self)
{
	FlxObject *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = AS3_NN(As3List *, self->members)->length;
	_loc3_ = 0;
	while (_loc3_ < _loc2_) {
		_loc1_ = AS3_AS(any_to_inst(List_get(self->members, (int32_t)(_loc3_))), FlxObject);
		if (((_loc1_ != NULL) && AS3_NN(FlxObject *, _loc1_)->exists) && AS3_NN(FlxObject *, _loc1_)->visible) {
			V_FlxObject_render(_loc1_);
		}
		_loc3_++;
	}
}

FlxObject *FlxGroup_add(FlxGroup *self, FlxObject *param1, bool param2)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->members), any_obj(param1));
	if (param2) {
		AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxObject *, param1), AS3_NN(FlxObject *, param1)->scrollFactor, self->scrollFactor);
	}
	return param1;
	return NULL;
}

void FlxGroup_saveOldPosition(FlxGroup *self)
{
	AS3_SELF(self);
	if (self->_first) {
		self->_first = false;
		AS3_NN(FlxPoint *, self->_last)->x = 0;
		AS3_NN(FlxPoint *, self->_last)->y = 0;
		return;
	}
	AS3_NN(FlxPoint *, self->_last)->x = self->x;
	AS3_NN(FlxPoint *, self->_last)->y = self->y;
}

FlxObject *FlxGroup_replace(FlxGroup *self, FlxObject *param1, FlxObject *param2)
{
	int32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc3_ = List_indexOf(AS3_NN(As3List *, self->members), any_obj(param1));
	if ((_loc3_ < 0) || ((int64_t)_loc3_ >= (int64_t)(AS3_NN(As3List *, self->members)->length))) {
		return NULL;
	}
	List_set(self->members, _loc3_, any_obj(param2));
	return param2;
	return NULL;
}

FlxObject *FlxGroup_getRandom(FlxGroup *self)
{
	uint32_t _loc1_ = 0;
	FlxObject *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	As3List *_t1;
	Number _t2;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = NULL;
	_loc3_ = AS3_NN(As3List *, self->members)->length;
	_loc4_ = AS3_UINT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(true)) * _loc3_));
	while ((_loc2_ == NULL) && (_loc1_ < AS3_NN(As3List *, self->members)->length)) {
		_loc2_ = AS3_AS(any_to_inst((_t1 = self->members, _t2 = as3_mod(++_loc4_, _loc3_), List_get(_t1, AS3_INT(_t2)))), FlxObject);
		_loc1_++;
	}
	return _loc2_;
	return NULL;
}

FlxObject *FlxGroup_getFirstDead(FlxGroup *self)
{
	FlxObject *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = AS3_NN(As3List *, self->members)->length;
	_loc3_ = 0;
	while (_loc3_ < _loc2_) {
		_loc1_ = AS3_AS(any_to_inst(List_get(self->members, (int32_t)(_loc3_))), FlxObject);
		if ((_loc1_ != NULL) && AS3_NN(FlxObject *, _loc1_)->dead) {
			return _loc1_;
		}
		_loc3_++;
	}
	return NULL;
	return NULL;
}

void FlxGroup_destroyMembers(FlxGroup *self)
{
	FlxObject *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = AS3_NN(As3List *, self->members)->length;
	_loc3_ = 0;
	while (_loc3_ < _loc2_) {
		_loc1_ = AS3_AS(any_to_inst(List_get(self->members, (int32_t)(_loc3_))), FlxObject);
		if (_loc1_ != NULL) {
			V_FlxObject_destroy(_loc1_);
		}
		_loc3_++;
	}
	List_setLength(self->members, 0, ANY_UNDEF);
}

bool FlxGroup_inited;
void FlxGroup_static_init(void)
{
	if (FlxGroup_inited)
		return;
	FlxGroup_inited = true;
	FlxObject_static_init();
}
