/* org/flixel/data/FlxFlash.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxFlash_gvt = {
	.FlxObject_update = (void *)FlxFlash_update,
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
static const As3GcRef FlxFlash_gcRefs[] = {
	{(uint16_t)offsetof(FlxFlash, acceleration), 0},
	{(uint16_t)offsetof(FlxFlash, _point), 0},
	{(uint16_t)offsetof(FlxFlash, colHullX), 0},
	{(uint16_t)offsetof(FlxFlash, colHullY), 0},
	{(uint16_t)offsetof(FlxFlash, _flashPoint), 0},
	{(uint16_t)offsetof(FlxFlash, colOffsets), 0},
	{(uint16_t)offsetof(FlxFlash, origin), 0},
	{(uint16_t)offsetof(FlxFlash, drag), 0},
	{(uint16_t)offsetof(FlxFlash, _rect), 0},
	{(uint16_t)offsetof(FlxFlash, velocity), 0},
	{(uint16_t)offsetof(FlxFlash, maxVelocity), 0},
	{(uint16_t)offsetof(FlxFlash, colVector), 0},
	{(uint16_t)offsetof(FlxFlash, scrollFactor), 0},
	{(uint16_t)offsetof(FlxFlash, _mtx), 0},
	{(uint16_t)offsetof(FlxFlash, _animations), 0},
	{(uint16_t)offsetof(FlxFlash, _ct), 0},
	{(uint16_t)offsetof(FlxFlash, offset), 0},
	{(uint16_t)offsetof(FlxFlash, _callback), 1},
	{(uint16_t)offsetof(FlxFlash, _curAnim), 0},
	{(uint16_t)offsetof(FlxFlash, _framePixels), 0},
	{(uint16_t)offsetof(FlxFlash, scale), 0},
	{(uint16_t)offsetof(FlxFlash, _pixels), 0},
	{(uint16_t)offsetof(FlxFlash, blend), 0},
	{(uint16_t)offsetof(FlxFlash, _flashRect2), 0},
	{(uint16_t)offsetof(FlxFlash, _bbb), 0},
	{(uint16_t)offsetof(FlxFlash, _flashPointZero), 0},
	{(uint16_t)offsetof(FlxFlash, _flashRect), 0},
	{(uint16_t)offsetof(FlxFlash, _complete), 1},
};
const As3Class FlxFlash_class = {
	"FlxFlash", &FlxSprite_class, (void *(*)(void))FlxFlash_new,
	.gvt = &FlxFlash_gvt,
	.gcRefs = FlxFlash_gcRefs,
	.gcRefCount = 28,
};

FlxFlash *FlxFlash_new(void)
{
	if (!FlxFlash_inited)
		FlxFlash_static_init();
	FlxFlash *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxFlash_class;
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
	FlxFlash_ctor(self);
	return self;
}

void FlxFlash_ctor(FlxFlash *self)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	FlxSprite_createGraphic((FlxSprite *)self, FlxG_width, FlxG_height, 0, true, NULL);
	AS3_NN(FlxPoint *, self->scrollFactor)->x = 0;
	AS3_NN(FlxPoint *, self->scrollFactor)->y = 0;
	self->exists = false;
	V_FlxObject_set_solid((FlxSprite *)self, false);
	V_FlxObject_set_fixed((FlxSprite *)self, true);
}

void FlxFlash_update(FlxFlash *self)
{
	AS3_SELF(self);
	FlxSprite_set_alpha((FlxSprite *)self, (FlxSprite_get_alpha((FlxSprite *)self) - ((Number)FlxG_elapsed / self->_delay)));
	if (FlxSprite_get_alpha((FlxSprite *)self) <= 0) {
		self->exists = false;
		if (!any_is_null(self->_complete)) {
			any_callv(self->_complete, 0, NULL);
		}
	}
}

void FlxFlash_start(FlxFlash *self, uint32_t param1, Number param2, Any param3, bool param4)
{
	AS3_SELF(self);
	if (!param4 && self->exists) {
		return;
	}
	FlxSprite_fill((FlxSprite *)self, param1);
	self->_delay = param2;
	AS3_STORE_WB_ANY(self->_complete, param3);
	FlxSprite_set_alpha((FlxSprite *)self, 1);
	self->exists = true;
}

void FlxFlash_stop(FlxFlash *self)
{
	AS3_SELF(self);
	self->exists = false;
}

bool FlxFlash_inited;
void FlxFlash_static_init(void)
{
	if (FlxFlash_inited)
		return;
	FlxFlash_inited = true;
	FlxSprite_static_init();
}
