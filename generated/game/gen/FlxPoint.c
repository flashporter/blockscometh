/* org/flixel/FlxPoint.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class FlxPoint_class = {
	"FlxPoint", NULL, NULL,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

FlxPoint *FlxPoint_new(Number param1, Number param2)
{
	FlxPoint *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxPoint_class;
	self->x = NAN;
	self->y = NAN;
	FlxPoint_ctor(self, param1, param2);
	return self;
}

void FlxPoint_ctor(FlxPoint *self, Number param1, Number param2)
{
	/* super() */ (void)0;
	self->x = param1;
	self->y = param2;
}

const char *FlxPoint_toString(FlxPoint *self)
{
	AS3_SELF(self);
	return ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_getClassName(any_obj(self), true));
	return NULL;
}

void FlxPoint_static_init(void)
{
}
