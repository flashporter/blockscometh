/* org/flixel/data/FlxMouse.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef FlxMouse_gcRefs[] = {
	{(uint16_t)offsetof(FlxMouse, ImgDefaultCursor), 0},
	{(uint16_t)offsetof(FlxMouse, cursor), 0},
};
const As3Class FlxMouse_class = {
	"FlxMouse", NULL, (void *(*)(void))FlxMouse_new,
	.gcRefs = FlxMouse_gcRefs,
	.gcRefCount = 2,
};

FlxMouse *FlxMouse_new(void)
{
	FlxMouse *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxMouse_class;
	FlxMouse_ctor(self);
	return self;
}

void FlxMouse_ctor(FlxMouse *self)
{
	AS3_STORE_FIELD(const void *, self, self->ImgDefaultCursor, &FlxMouse_ImgDefaultCursor_class);
	/* super() */ (void)0;
	self->x = 0;
	self->y = 0;
	self->screenX = 0;
	self->screenY = 0;
	self->_current = 0;
	self->_last = 0;
	AS3_STORE_FIELD(FlxSprite *, self, self->cursor, NULL);
	self->_out = false;
}

void FlxMouse_hide(FlxMouse *self)
{
	AS3_SELF(self);
	if (self->cursor != NULL) {
		AS3_NN(FlxSprite *, self->cursor)->visible = false;
		self->_out = false;
	}
}

void FlxMouse_update(FlxMouse *self, int32_t param1, int32_t param2, Number param3, Number param4)
{
	int32_t _t1;
	int32_t _t2;
	AS3_SELF(self);
	self->screenX = param1;
	self->screenY = param2;
	self->x = AS3_INT((_t1 = self->screenX, (_t1 - ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_floor(param3)))));
	self->y = AS3_INT((_t2 = self->screenY, (_t2 - ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_floor(param4)))));
	if (self->cursor != NULL) {
		AS3_NN(FlxSprite *, self->cursor)->x = self->x;
		AS3_NN(FlxSprite *, self->cursor)->y = self->y;
	}
	if ((self->_last == (-1)) && (self->_current == (-1))) {
		self->_current = 0;
	} else if ((self->_last == 2) && (self->_current == 2)) {
		self->_current = 1;
	}
	self->_last = self->_current;
}

void FlxMouse_reset(FlxMouse *self)
{
	AS3_SELF(self);
	self->_current = 0;
	self->_last = 0;
}

bool FlxMouse_justReleased(FlxMouse *self)
{
	AS3_SELF(self);
	return (self->_current == (-1));
	return false;
}

void FlxMouse_handleMouseOver(FlxMouse *self, MouseEvent *param1)
{
	AS3_SELF(self);
	if (self->cursor != NULL) {
		AS3_NN(FlxSprite *, self->cursor)->visible = self->_out;
	}
}

void FlxMouse_handleMouseDown(FlxMouse *self, MouseEvent *param1)
{
	AS3_SELF(self);
	if (self->_current > 0) {
		self->_current = 1;
	} else {
		self->_current = 2;
	}
}

bool FlxMouse_pressed(FlxMouse *self)
{
	AS3_SELF(self);
	return (self->_current > 0);
	return false;
}

bool FlxMouse_justPressed(FlxMouse *self)
{
	AS3_SELF(self);
	return (self->_current == 2);
	return false;
}

void FlxMouse_load(FlxMouse *self, const void *param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	if (param1 == NULL) {
		param1 = self->ImgDefaultCursor;
	}
	AS3_STORE_FIELD(FlxSprite *, self, self->cursor, FlxSprite_new(self->screenX, self->screenY, param1));
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->cursor)->offset)->x = param2;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->cursor)->offset)->y = param3;
}

void FlxMouse_handleMouseUp(FlxMouse *self, MouseEvent *param1)
{
	AS3_SELF(self);
	if (self->_current > 0) {
		self->_current = (-1);
	} else {
		self->_current = 0;
	}
}

void FlxMouse_handleMouseOut(FlxMouse *self, MouseEvent *param1)
{
	AS3_SELF(self);
	if (self->cursor != NULL) {
		self->_out = AS3_NN(FlxSprite *, self->cursor)->visible;
		AS3_NN(FlxSprite *, self->cursor)->visible = false;
	}
}

void FlxMouse_show(FlxMouse *self, const void *param1, int32_t param2, int32_t param3)
{
	AS3_SELF(self);
	self->_out = true;
	if (param1 != NULL) {
		FlxMouse_load((FlxMouse *)self, param1, param2, param3);
	} else if (self->cursor != NULL) {
		AS3_NN(FlxSprite *, self->cursor)->visible = true;
	} else {
		FlxMouse_load((FlxMouse *)self, NULL, 0, 0);
	}
}

void FlxMouse_unload(FlxMouse *self)
{
	AS3_SELF(self);
	if (self->cursor != NULL) {
		if (AS3_NN(FlxSprite *, self->cursor)->visible) {
			FlxMouse_load((FlxMouse *)self, NULL, 0, 0);
		} else {
			AS3_STORE_FIELD(FlxSprite *, self, self->cursor, NULL);
		}
	}
}

void FlxMouse_static_init(void)
{
}
