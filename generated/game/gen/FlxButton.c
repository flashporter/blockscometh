/* org/flixel/FlxButton.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxButton_gvt = {
	.FlxObject_update = (void *)FlxButton_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)FlxButton_destroy,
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
static const As3GcRef FlxButton_gcRefs[] = {
	{(uint16_t)offsetof(FlxButton, acceleration), 0},
	{(uint16_t)offsetof(FlxButton, _point), 0},
	{(uint16_t)offsetof(FlxButton, colHullX), 0},
	{(uint16_t)offsetof(FlxButton, colHullY), 0},
	{(uint16_t)offsetof(FlxButton, _flashPoint), 0},
	{(uint16_t)offsetof(FlxButton, colOffsets), 0},
	{(uint16_t)offsetof(FlxButton, origin), 0},
	{(uint16_t)offsetof(FlxButton, drag), 0},
	{(uint16_t)offsetof(FlxButton, _rect), 0},
	{(uint16_t)offsetof(FlxButton, velocity), 0},
	{(uint16_t)offsetof(FlxButton, maxVelocity), 0},
	{(uint16_t)offsetof(FlxButton, colVector), 0},
	{(uint16_t)offsetof(FlxButton, scrollFactor), 0},
	{(uint16_t)offsetof(FlxButton, members), 0},
	{(uint16_t)offsetof(FlxButton, _last), 0},
	{(uint16_t)offsetof(FlxButton, _on), 0},
	{(uint16_t)offsetof(FlxButton, _offT), 0},
	{(uint16_t)offsetof(FlxButton, _onT), 0},
	{(uint16_t)offsetof(FlxButton, _callback), 1},
	{(uint16_t)offsetof(FlxButton, _off), 0},
	{(uint16_t)offsetof(FlxButton, _sf), 0},
};
const As3Class FlxButton_class = {
	"FlxButton", &FlxGroup_class, NULL,
	.gvt = &FlxButton_gvt,
	.gcRefs = FlxButton_gcRefs,
	.gcRefCount = 21,
};

FlxButton *FlxButton_new(int32_t param1, int32_t param2, Any param3)
{
	if (!FlxButton_inited)
		FlxButton_static_init();
	FlxButton *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxButton_class;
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
	AS3_STORE_WB_ANY(self->_callback, ANY_NULL);
	FlxButton_ctor(self, param1, param2, param3);
	return self;
}

void FlxButton_ctor(FlxButton *self, int32_t param1, int32_t param2, Any param3)
{
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	self->x = param1;
	self->y = param2;
	self->width = 100;
	self->height = 20;
	AS3_STORE_FIELD(FlxSprite *, self, self->_off, FlxSprite_createGraphic((FlxSprite *)(FlxSprite_new(0, 0, NULL)), AS3_UINT(self->width), AS3_UINT(self->height), 4286545791u, false, NULL));
	V_FlxObject_set_solid(self->_off, false);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_off, true);
	AS3_STORE_FIELD(FlxSprite *, self, self->_on, FlxSprite_createGraphic((FlxSprite *)(FlxSprite_new(0, 0, NULL)), AS3_UINT(self->width), AS3_UINT(self->height), 4294967295u, false, NULL));
	V_FlxObject_set_solid(self->_on, false);
	FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_on, true);
	AS3_STORE_FIELD(FlxText *, self, self->_offT, NULL);
	AS3_STORE_FIELD(FlxText *, self, self->_onT, NULL);
	AS3_STORE_WB_ANY(self->_callback, param3);
	self->_onToggle = false;
	self->_pressed = false;
	self->_initialized = false;
	AS3_STORE_FIELD(FlxPoint *, self, self->_sf, NULL);
}

void FlxButton_onMouseUp(FlxButton *self, MouseEvent *param1)
{
	AS3_SELF(self);
	if ((((!self->exists || !self->visible) || !self->active) || !(FlxMouse_justReleased((FlxMouse *)FlxG_mouse))) || any_is_null(self->_callback)) {
		return;
	}
	if (V_FlxObject_overlapsPoint(self, AS3_NN(FlxMouse *, FlxG_mouse)->x, AS3_NN(FlxMouse *, FlxG_mouse)->y, false)) {
		any_callv(self->_callback, 0, NULL);
	}
}

void FlxButton_update(FlxButton *self)
{
	AS3_SELF(self);
	if (!self->_initialized) {
		if (FlxG_get_stage() != NULL) {
			V_EventDispatcher_addEventListener(FlxG_get_stage(), MouseEvent_MOUSE_UP, any_fn(self, (void *)FlxButton_onMouseUp), false, 0, false);
			self->_initialized = true;
		}
	}
	SUPER(FlxGroup_update((FlxGroup *)self));
	FlxButton_visibility((FlxButton *)self, false);
	if (V_FlxObject_overlapsPoint(self, AS3_NN(FlxMouse *, FlxG_mouse)->x, AS3_NN(FlxMouse *, FlxG_mouse)->y, false)) {
		if (!(FlxMouse_pressed((FlxMouse *)FlxG_mouse))) {
			self->_pressed = false;
		} else if (!self->_pressed) {
			self->_pressed = true;
		}
		FlxButton_visibility((FlxButton *)self, !self->_pressed);
	}
	if (self->_onToggle) {
		FlxButton_visibility((FlxButton *)self, AS3_NN(FlxSprite *, self->_off)->visible);
	}
}

void FlxButton_visibility(FlxButton *self, bool param1)
{
	AS3_SELF(self);
	if (param1) {
		AS3_NN(FlxSprite *, self->_off)->visible = false;
		if (self->_offT != NULL) {
			AS3_NN(FlxText *, self->_offT)->visible = false;
		}
		AS3_NN(FlxSprite *, self->_on)->visible = true;
		if (self->_onT != NULL) {
			AS3_NN(FlxText *, self->_onT)->visible = true;
		}
	} else {
		AS3_NN(FlxSprite *, self->_on)->visible = false;
		if (self->_onT != NULL) {
			AS3_NN(FlxText *, self->_onT)->visible = false;
		}
		AS3_NN(FlxSprite *, self->_off)->visible = true;
		if (self->_offT != NULL) {
			AS3_NN(FlxText *, self->_offT)->visible = true;
		}
	}
}

bool FlxButton_get_on(FlxButton *self)
{
	AS3_SELF(self);
	return self->_onToggle;
	return false;
}

FlxButton *FlxButton_loadGraphic(FlxButton *self, FlxSprite *param1, FlxSprite *param2)
{
	FlxSprite *_t1;
	bool _t2;
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxSprite *, self, self->_off, AS3_AS((void *)FlxGroup_replace((FlxGroup *)self, (FlxObject *)self->_off, (FlxObject *)param1), FlxSprite));
	if (param2 == NULL) {
		if (self->_on != self->_off) {
			FlxGroup_remove((FlxGroup *)self, (FlxObject *)self->_on, false);
		}
		AS3_STORE_FIELD(FlxSprite *, self, self->_on, self->_off);
	} else {
		AS3_STORE_FIELD(FlxSprite *, self, self->_on, AS3_AS((void *)FlxGroup_replace((FlxGroup *)self, (FlxObject *)self->_on, (FlxObject *)param2), FlxSprite));
	}
	_t1 = self->_on, V_FlxObject_set_solid(_t1, (_t2 = (V_FlxObject_set_solid(self->_off, false), false)));
	AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, self->_off)->scrollFactor, self->scrollFactor);
	AS3_STORE_WB(FlxPoint *, AS3_NN(FlxSprite *, self->_on)->scrollFactor, self->scrollFactor);
	self->width = AS3_NN(FlxSprite *, self->_off)->width;
	self->height = AS3_NN(FlxSprite *, self->_off)->height;
	FlxObject_refreshHulls((FlxObject *)self);
	return self;
	return NULL;
}

FlxButton *FlxButton_loadText(FlxButton *self, FlxText *param1, FlxText *param2)
{
	AS3_SELF(self);
	if (param1 != NULL) {
		if (self->_offT == NULL) {
			AS3_STORE_FIELD(FlxText *, self, self->_offT, param1);
			FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_offT, false);
		} else {
			AS3_STORE_FIELD(FlxText *, self, self->_offT, AS3_AS((void *)FlxGroup_replace((FlxGroup *)self, (FlxObject *)self->_offT, (FlxObject *)param1), FlxText));
		}
	}
	if (param2 == NULL) {
		AS3_STORE_FIELD(FlxText *, self, self->_onT, self->_offT);
	} else if (self->_onT == NULL) {
		AS3_STORE_FIELD(FlxText *, self, self->_onT, param2);
		FlxGroup_add((FlxGroup *)self, (FlxObject *)self->_onT, false);
	} else {
		AS3_STORE_FIELD(FlxText *, self, self->_onT, AS3_AS((void *)FlxGroup_replace((FlxGroup *)self, (FlxObject *)self->_onT, (FlxObject *)param2), FlxText));
	}
	AS3_STORE_WB(FlxPoint *, AS3_NN(FlxText *, self->_offT)->scrollFactor, self->scrollFactor);
	AS3_STORE_WB(FlxPoint *, AS3_NN(FlxText *, self->_onT)->scrollFactor, self->scrollFactor);
	return self;
	return NULL;
}

void FlxButton_destroy(FlxButton *self)
{
	AS3_SELF(self);
	if (FlxG_get_stage() != NULL) {
		V_EventDispatcher_removeEventListener(FlxG_get_stage(), MouseEvent_MOUSE_UP, any_fn(self, (void *)FlxButton_onMouseUp), false);
	}
}

void FlxButton_set_on(FlxButton *self, bool param1)
{
	AS3_SELF(self);
	self->_onToggle = param1;
}

bool FlxButton_inited;
void FlxButton_static_init(void)
{
	if (FlxButton_inited)
		return;
	FlxButton_inited = true;
	FlxGroup_static_init();
}
