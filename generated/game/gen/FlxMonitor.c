/* org/flixel/FlxMonitor.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef FlxMonitor_gcRefs[] = {
	{(uint16_t)offsetof(FlxMonitor, _data), 0},
};
const As3Class FlxMonitor_class = {
	"FlxMonitor", NULL, NULL,
	.gcRefs = FlxMonitor_gcRefs,
	.gcRefCount = 1,
};

FlxMonitor *FlxMonitor_new(uint32_t param1, Number param2)
{
	FlxMonitor *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxMonitor_class;
	FlxMonitor_ctor(self, param1, param2);
	return self;
}

void FlxMonitor_ctor(FlxMonitor *self, uint32_t param1, Number param2)
{
	uint32_t _loc3_ = 0;
	/* super() */ (void)0;
	self->_size = param1;
	if ((int64_t)self->_size <= (int64_t)0) {
		self->_size = 1;
	}
	self->_itr = 0;
	AS3_STORE_FIELD(As3List *, self, self->_data, List_newLength((Number)(self->_size)));
	_loc3_ = 0;
	while (_loc3_ < self->_size) {
		List_set(self->_data, (int32_t)(_loc3_), any_num(param2));
		_loc3_++;
	}
}

void FlxMonitor_add(FlxMonitor *self, Number param1)
{
	As3List *_t1;
	uint32_t _t2;
	Number _t3;
	AS3_SELF(self);
	_t1 = self->_data, _t2 = self->_itr++, _t3 = param1, List_set(_t1, (int32_t)(_t2), any_num(_t3));
	if (self->_itr >= self->_size) {
		self->_itr = 0;
	}
}

Number FlxMonitor_average(FlxMonitor *self)
{
	Number _loc1_ = NAN;
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	while (_loc2_ < self->_size) {
		_loc1_ = any_to_num(any_add(any_num(_loc1_), List_get(self->_data, (int32_t)(_loc2_))));
		_loc2_++;
	}
	return ((Number)_loc1_ / self->_size);
	return NAN;
}

void FlxMonitor_static_init(void)
{
}
