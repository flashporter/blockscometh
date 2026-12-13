/* halfbot/game/gameObjects/StartFloor.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT StartFloor_gvt = {
	.FlxObject_update = (void *)StartFloor_update,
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
static const As3GcRef StartFloor_gcRefs[] = {
	{(uint16_t)offsetof(StartFloor, acceleration), 0},
	{(uint16_t)offsetof(StartFloor, _point), 0},
	{(uint16_t)offsetof(StartFloor, colHullX), 0},
	{(uint16_t)offsetof(StartFloor, colHullY), 0},
	{(uint16_t)offsetof(StartFloor, _flashPoint), 0},
	{(uint16_t)offsetof(StartFloor, colOffsets), 0},
	{(uint16_t)offsetof(StartFloor, origin), 0},
	{(uint16_t)offsetof(StartFloor, drag), 0},
	{(uint16_t)offsetof(StartFloor, _rect), 0},
	{(uint16_t)offsetof(StartFloor, velocity), 0},
	{(uint16_t)offsetof(StartFloor, maxVelocity), 0},
	{(uint16_t)offsetof(StartFloor, colVector), 0},
	{(uint16_t)offsetof(StartFloor, scrollFactor), 0},
	{(uint16_t)offsetof(StartFloor, _mtx), 0},
	{(uint16_t)offsetof(StartFloor, _animations), 0},
	{(uint16_t)offsetof(StartFloor, _ct), 0},
	{(uint16_t)offsetof(StartFloor, offset), 0},
	{(uint16_t)offsetof(StartFloor, _callback), 1},
	{(uint16_t)offsetof(StartFloor, _curAnim), 0},
	{(uint16_t)offsetof(StartFloor, _framePixels), 0},
	{(uint16_t)offsetof(StartFloor, scale), 0},
	{(uint16_t)offsetof(StartFloor, _pixels), 0},
	{(uint16_t)offsetof(StartFloor, blend), 0},
	{(uint16_t)offsetof(StartFloor, _flashRect2), 0},
	{(uint16_t)offsetof(StartFloor, _bbb), 0},
	{(uint16_t)offsetof(StartFloor, _flashPointZero), 0},
	{(uint16_t)offsetof(StartFloor, _flashRect), 0},
	{(uint16_t)offsetof(StartFloor, wall), 0},
};
const As3Class StartFloor_class = {
	"StartFloor", &FlxSprite_class, NULL,
	.gvt = &StartFloor_gvt,
	.gcRefs = StartFloor_gcRefs,
	.gcRefCount = 28,
};

StartFloor *StartFloor_new(Number param1, Number param2)
{
	if (!StartFloor_inited)
		StartFloor_static_init();
	StartFloor *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &StartFloor_class;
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
	StartFloor_ctor(self, param1, param2);
	return self;
}

void StartFloor_ctor(StartFloor *self, Number param1, Number param2)
{
	AS3_STORE_FIELD(const void *, self, self->wall, &StartFloor_wall_class);
	SUPER(FlxSprite_ctor((FlxSprite *)self, param1, param2, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, self->wall, true, false, 320, 95, false);
	AS3_NN(FlxPoint *, self->maxVelocity)->x = 0;
	AS3_NN(FlxPoint *, self->acceleration)->y = 0;
	AS3_NN(FlxPoint *, self->drag)->x = 0;
	V_FlxObject_set_fixed((FlxSprite *)self, true);
	self->width = 320;
	self->height = 95;
	AS3_NN(FlxPoint *, self->offset)->x = 0;
	AS3_NN(FlxPoint *, self->offset)->y = 0;
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST(any_num(0)), 0, false);
}

void StartFloor_update(StartFloor *self)
{
	AS3_SELF(self);
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool StartFloor_inited;
void StartFloor_static_init(void)
{
	if (StartFloor_inited)
		return;
	StartFloor_inited = true;
	FlxSprite_static_init();
}
