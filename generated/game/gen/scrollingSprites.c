/* halfbot/game/gameObjects/scrollingSprites.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT scrollingSprites_gvt = {
	.FlxObject_update = (void *)scrollingSprites_update,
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
static const As3GcRef scrollingSprites_gcRefs[] = {
	{(uint16_t)offsetof(scrollingSprites, acceleration), 0},
	{(uint16_t)offsetof(scrollingSprites, _point), 0},
	{(uint16_t)offsetof(scrollingSprites, colHullX), 0},
	{(uint16_t)offsetof(scrollingSprites, colHullY), 0},
	{(uint16_t)offsetof(scrollingSprites, _flashPoint), 0},
	{(uint16_t)offsetof(scrollingSprites, colOffsets), 0},
	{(uint16_t)offsetof(scrollingSprites, origin), 0},
	{(uint16_t)offsetof(scrollingSprites, drag), 0},
	{(uint16_t)offsetof(scrollingSprites, _rect), 0},
	{(uint16_t)offsetof(scrollingSprites, velocity), 0},
	{(uint16_t)offsetof(scrollingSprites, maxVelocity), 0},
	{(uint16_t)offsetof(scrollingSprites, colVector), 0},
	{(uint16_t)offsetof(scrollingSprites, scrollFactor), 0},
	{(uint16_t)offsetof(scrollingSprites, _mtx), 0},
	{(uint16_t)offsetof(scrollingSprites, _animations), 0},
	{(uint16_t)offsetof(scrollingSprites, _ct), 0},
	{(uint16_t)offsetof(scrollingSprites, offset), 0},
	{(uint16_t)offsetof(scrollingSprites, _callback), 1},
	{(uint16_t)offsetof(scrollingSprites, _curAnim), 0},
	{(uint16_t)offsetof(scrollingSprites, _framePixels), 0},
	{(uint16_t)offsetof(scrollingSprites, scale), 0},
	{(uint16_t)offsetof(scrollingSprites, _pixels), 0},
	{(uint16_t)offsetof(scrollingSprites, blend), 0},
	{(uint16_t)offsetof(scrollingSprites, _flashRect2), 0},
	{(uint16_t)offsetof(scrollingSprites, _bbb), 0},
	{(uint16_t)offsetof(scrollingSprites, _flashPointZero), 0},
	{(uint16_t)offsetof(scrollingSprites, _flashRect), 0},
};
const As3Class scrollingSprites_class = {
	"scrollingSprites", &FlxSprite_class, NULL,
	.gvt = &scrollingSprites_gvt,
	.gcRefs = scrollingSprites_gcRefs,
	.gcRefCount = 27,
};

scrollingSprites *scrollingSprites_new(int32_t param1, int32_t param2, const void *param3, int32_t param4)
{
	if (!scrollingSprites_inited)
		scrollingSprites_static_init();
	scrollingSprites *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &scrollingSprites_class;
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
	self->_y = NAN;
	self->_offset = (-1);
	scrollingSprites_ctor(self, param1, param2, param3, param4);
	return self;
}

void scrollingSprites_ctor(scrollingSprites *self, int32_t param1, int32_t param2, const void *param3, int32_t param4)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, param1, param2, param3));
	self->_y = param2;
	self->_offset = param4;
}

void scrollingSprites_update(scrollingSprites *self)
{
	uint32_t _t1;
	Number _t2;
	AS3_SELF(self);
	if (AS3_NN(FlxPoint *, self->acceleration)->y != 0) {
		SUPER(FlxSprite_update((FlxSprite *)self));
	}
	V_FlxObject_getScreenXY(self, self->_point);
	if (AS3_NN(FlxPoint *, self->_point)->y > FlxG_height) {
		if (self->_offset == (-1)) {
			self->y -= (_t2 = (_t1 = FlxG_height, (_t1 + (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(true)) * 5))), (_t2 + (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(true)) * 30)));
		} else {
			self->y -= self->_offset;
		}
	}
}

bool scrollingSprites_inited;
void scrollingSprites_static_init(void)
{
	if (scrollingSprites_inited)
		return;
	scrollingSprites_inited = true;
	FlxSprite_static_init();
}
