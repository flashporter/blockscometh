/* halfbot/game/gameObjects/gib.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT gib_gvt = {
	.FlxObject_update = (void *)FlxSprite_update,
	.FlxObject_render = (void *)FlxSprite_render,
	.FlxObject_destroy = (void *)FlxObject_destroy,
	.FlxObject_kill = (void *)FlxObject_kill,
	.FlxObject_reset = (void *)FlxObject_reset,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxObject_hitBottom = (void *)gib_hitBottom,
	.FlxObject_hitLeft = (void *)gib_hitLeft,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_set_solid = (void *)FlxSprite_set_solid,
	.FlxObject_set_fixed = (void *)FlxSprite_set_fixed,
	.FlxObject_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxObject_hitRight = (void *)FlxObject_hitRight,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
};
static const As3GcRef gib_gcRefs[] = {
	{(uint16_t)offsetof(gib, acceleration), 0},
	{(uint16_t)offsetof(gib, _point), 0},
	{(uint16_t)offsetof(gib, colHullX), 0},
	{(uint16_t)offsetof(gib, colHullY), 0},
	{(uint16_t)offsetof(gib, _flashPoint), 0},
	{(uint16_t)offsetof(gib, colOffsets), 0},
	{(uint16_t)offsetof(gib, origin), 0},
	{(uint16_t)offsetof(gib, drag), 0},
	{(uint16_t)offsetof(gib, _rect), 0},
	{(uint16_t)offsetof(gib, velocity), 0},
	{(uint16_t)offsetof(gib, maxVelocity), 0},
	{(uint16_t)offsetof(gib, colVector), 0},
	{(uint16_t)offsetof(gib, scrollFactor), 0},
	{(uint16_t)offsetof(gib, _mtx), 0},
	{(uint16_t)offsetof(gib, _animations), 0},
	{(uint16_t)offsetof(gib, _ct), 0},
	{(uint16_t)offsetof(gib, offset), 0},
	{(uint16_t)offsetof(gib, _callback), 1},
	{(uint16_t)offsetof(gib, _curAnim), 0},
	{(uint16_t)offsetof(gib, _framePixels), 0},
	{(uint16_t)offsetof(gib, scale), 0},
	{(uint16_t)offsetof(gib, _pixels), 0},
	{(uint16_t)offsetof(gib, blend), 0},
	{(uint16_t)offsetof(gib, _flashRect2), 0},
	{(uint16_t)offsetof(gib, _bbb), 0},
	{(uint16_t)offsetof(gib, _flashPointZero), 0},
	{(uint16_t)offsetof(gib, _flashRect), 0},
};
const As3Class gib_class = {
	"gib", &FlxSprite_class, NULL,
	.gvt = &gib_gvt,
	.gcRefs = gib_gcRefs,
	.gcRefCount = 27,
};

gib *gib_new(const void *param1, int32_t param2)
{
	if (!gib_inited)
		gib_static_init();
	gib *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &gib_class;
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
	gib_ctor(self, param1, param2);
	return self;
}

void gib_ctor(gib *self, const void *param1, int32_t param2)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	if (param2 == 2) {
		FlxSprite_loadGraphic((FlxSprite *)self, param1, true, false, 0, 0, false);
	} else {
		FlxSprite_loadGraphic((FlxSprite *)self, param1, true, false, AS3_UINT(param2), AS3_UINT(param2), false);
	}
	self->width /= 2;
	self->height /= 2;
	AS3_NN(FlxPoint *, self->offset)->x = ((Number)self->width / 2);
	AS3_NN(FlxPoint *, self->offset)->y = ((Number)self->height / 2);
	FlxSprite_randomFrame((FlxSprite *)self);
	self->exists = false;
}

void gib_hitLeft(gib *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	if (param2 != 0) {
		SUPER(FlxObject_hitLeft((FlxObject *)self, param1, param2));
	} else {
		AS3_NN(FlxPoint *, self->velocity)->x *= (-0.8);
	}
}

void gib_hitBottom(gib *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	if (param2 != 0) {
		SUPER(FlxObject_hitBottom((FlxObject *)self, param1, param2));
	} else {
		AS3_NN(FlxPoint *, self->velocity)->x *= 0.5;
		AS3_NN(FlxPoint *, self->velocity)->y *= (-0.5);
	}
}

bool gib_inited;
void gib_static_init(void)
{
	if (gib_inited)
		return;
	gib_inited = true;
	FlxSprite_static_init();
}
