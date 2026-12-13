/* org/flixel/FlxRect.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class FlxRect_class = {
	"FlxRect", &FlxPoint_class, NULL,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

FlxRect *FlxRect_new(Number param1, Number param2, Number param3, Number param4)
{
	FlxRect *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxRect_class;
	self->x = NAN;
	self->y = NAN;
	self->width = NAN;
	self->height = NAN;
	FlxRect_ctor(self, param1, param2, param3, param4);
	return self;
}

void FlxRect_ctor(FlxRect *self, Number param1, Number param2, Number param3, Number param4)
{
	SUPER(FlxPoint_ctor((FlxPoint *)self, param1, param2));
	self->width = param3;
	self->height = param4;
}

Number FlxRect_get_bottom(FlxRect *self)
{
	AS3_SELF(self);
	return (self->y + self->height);
	return NAN;
}

Number FlxRect_get_top(FlxRect *self)
{
	AS3_SELF(self);
	return self->y;
	return NAN;
}

Number FlxRect_get_left(FlxRect *self)
{
	AS3_SELF(self);
	return self->x;
	return NAN;
}

Number FlxRect_get_right(FlxRect *self)
{
	AS3_SELF(self);
	return (self->x + self->width);
	return NAN;
}

void FlxRect_static_init(void)
{
}
