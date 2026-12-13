/* halfbot/game/gameObjects/game_object.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT game_object_gvt = {
	.FlxObject_update = (void *)FlxSprite_update,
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
static const As3GcRef game_object_gcRefs[] = {
	{(uint16_t)offsetof(game_object, acceleration), 0},
	{(uint16_t)offsetof(game_object, _point), 0},
	{(uint16_t)offsetof(game_object, colHullX), 0},
	{(uint16_t)offsetof(game_object, colHullY), 0},
	{(uint16_t)offsetof(game_object, _flashPoint), 0},
	{(uint16_t)offsetof(game_object, colOffsets), 0},
	{(uint16_t)offsetof(game_object, origin), 0},
	{(uint16_t)offsetof(game_object, drag), 0},
	{(uint16_t)offsetof(game_object, _rect), 0},
	{(uint16_t)offsetof(game_object, velocity), 0},
	{(uint16_t)offsetof(game_object, maxVelocity), 0},
	{(uint16_t)offsetof(game_object, colVector), 0},
	{(uint16_t)offsetof(game_object, scrollFactor), 0},
	{(uint16_t)offsetof(game_object, _mtx), 0},
	{(uint16_t)offsetof(game_object, _animations), 0},
	{(uint16_t)offsetof(game_object, _ct), 0},
	{(uint16_t)offsetof(game_object, offset), 0},
	{(uint16_t)offsetof(game_object, _callback), 1},
	{(uint16_t)offsetof(game_object, _curAnim), 0},
	{(uint16_t)offsetof(game_object, _framePixels), 0},
	{(uint16_t)offsetof(game_object, scale), 0},
	{(uint16_t)offsetof(game_object, _pixels), 0},
	{(uint16_t)offsetof(game_object, blend), 0},
	{(uint16_t)offsetof(game_object, _flashRect2), 0},
	{(uint16_t)offsetof(game_object, _bbb), 0},
	{(uint16_t)offsetof(game_object, _flashPointZero), 0},
	{(uint16_t)offsetof(game_object, _flashRect), 0},
};
const As3Class game_object_class = {
	"game_object", &FlxSprite_class, NULL,
	.gvt = &game_object_gvt,
	.gcRefs = game_object_gcRefs,
	.gcRefCount = 27,
};

game_object *game_object_new(Number param1, Number param2, const void *param3)
{
	if (!game_object_inited)
		game_object_static_init();
	game_object *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &game_object_class;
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
	self->paused = false;
	game_object_ctor(self, param1, param2, param3);
	return self;
}

void game_object_ctor(game_object *self, Number param1, Number param2, const void *param3)
{
	self->state = AS3_INT(any_to_num((*((HB_GameData_inited ? (void)0 : HB_GameData_static_init()), &HB_GameData_STATE_IDLE))));
	SUPER(FlxSprite_ctor((FlxSprite *)self, param1, param2, param3));
}

bool game_object_inited;
void game_object_static_init(void)
{
	if (game_object_inited)
		return;
	game_object_inited = true;
	FlxSprite_static_init();
}
