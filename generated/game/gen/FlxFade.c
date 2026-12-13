/* org/flixel/data/FlxFade.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxFade_gvt = {
	.FlxObject_update = (void *)FlxFade_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxObject_destroy,
	.FlxObject_kill = (void *)FlxObject_kill,
	.FlxObject_reset = (void *)FlxObject_reset,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxObject_hitBottom = (void *)FlxObject_hitBottom,
	.FlxObject_hitLeft = (void *)FlxObject_hitLeft,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_set_solid = (void *)FlxSprite_set_solid,
	.FlxObject_set_fixed = (void *)FlxSprite_set_fixed,
	.FlxObject_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxObject_hitRight = (void *)FlxObject_hitRight,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
};
static const As3GcRef FlxFade_gcRefs[] = {
	{(uint16_t)offsetof(FlxFade, acceleration), 0},
	{(uint16_t)offsetof(FlxFade, _point), 0},
	{(uint16_t)offsetof(FlxFade, colHullX), 0},
	{(uint16_t)offsetof(FlxFade, colHullY), 0},
	{(uint16_t)offsetof(FlxFade, _flashPoint), 0},
	{(uint16_t)offsetof(FlxFade, colOffsets), 0},
	{(uint16_t)offsetof(FlxFade, origin), 0},
	{(uint16_t)offsetof(FlxFade, drag), 0},
	{(uint16_t)offsetof(FlxFade, _rect), 0},
	{(uint16_t)offsetof(FlxFade, velocity), 0},
	{(uint16_t)offsetof(FlxFade, maxVelocity), 0},
	{(uint16_t)offsetof(FlxFade, colVector), 0},
	{(uint16_t)offsetof(FlxFade, scrollFactor), 0},
	{(uint16_t)offsetof(FlxFade, _mtx), 0},
	{(uint16_t)offsetof(FlxFade, _animations), 0},
	{(uint16_t)offsetof(FlxFade, _ct), 0},
	{(uint16_t)offsetof(FlxFade, offset), 0},
	{(uint16_t)offsetof(FlxFade, _callback), 1},
	{(uint16_t)offsetof(FlxFade, _curAnim), 0},
	{(uint16_t)offsetof(FlxFade, _framePixels), 0},
	{(uint16_t)offsetof(FlxFade, scale), 0},
	{(uint16_t)offsetof(FlxFade, _pixels), 0},
	{(uint16_t)offsetof(FlxFade, blend), 0},
	{(uint16_t)offsetof(FlxFade, _flashRect2), 0},
	{(uint16_t)offsetof(FlxFade, _bbb), 0},
	{(uint16_t)offsetof(FlxFade, _flashPointZero), 0},
	{(uint16_t)offsetof(FlxFade, _flashRect), 0},
	{(uint16_t)offsetof(FlxFade, _complete), 1},
};
const As3Class FlxFade_class = {
	"FlxFade", &FlxSprite_class, (void *(*)(void))FlxFade_new,
	.gvt = &FlxFade_gvt,
	.gcRefs = FlxFade_gcRefs,
	.gcRefCount = 28,
};

FlxFade *FlxFade_new(void)
{
	if (!FlxFade_inited)
		FlxFade_static_init();
	FlxFade *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxFade_class;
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
	self->_bakedRotation = NAN;
	self->_alpha = NAN;
	self->_frameTimer = NAN;
	self->_delay = NAN;
	AS3_STORE_WB_ANY(self->_complete, ANY_NULL);
	FlxFade_ctor(self);
	return self;
}

void FlxFade_ctor(FlxFade *self)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	FlxSprite_createGraphic((FlxSprite *)self, FlxG_width, FlxG_height, 0, true, NULL);
	AS3_NN(FlxPoint *, self->scrollFactor)->x = 0;
	AS3_NN(FlxPoint *, self->scrollFactor)->y = 0;
	self->exists = false;
	V_FlxObject_set_solid((FlxSprite *)self, false);
	V_FlxObject_set_fixed((FlxSprite *)self, true);
}

void FlxFade_update(FlxFade *self)
{
	AS3_SELF(self);
	FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) + ((Number)FlxG_elapsed / self->_delay)));
	if (FlxSprite_get_alpha((FlxSprite *)self) >= 1) {
		FlxSprite_set_alpha((FlxSprite *)self, 1);
		if (!any_is_null(self->_complete)) {
			any_callv(self->_complete, 0, NULL);
		}
	}
}

void FlxFade_start(FlxFade *self, uint32_t param1, Number param2, Any param3, bool param4)
{
	AS3_SELF(self);
	if (!param4 && self->exists) {
		return;
	}
	FlxSprite_fill((FlxSprite *)self, param1);
	self->_delay = param2;
	AS3_STORE_WB_ANY(self->_complete, param3);
	FlxSprite_set_alpha((FlxSprite *)self, 0);
	self->exists = true;
}

void FlxFade_stop(FlxFade *self)
{
	AS3_SELF(self);
	self->exists = false;
}

bool FlxFade_inited;
void FlxFade_static_init(void)
{
	if (FlxFade_inited)
		return;
	FlxFade_inited = true;
	FlxSprite_static_init();
}
