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
const As3Class game_object_class = {
	"game_object", &FlxSprite_class, NULL,
	.gvt = &game_object_gvt,
};

game_object *game_object_new(Number param1, Number param2, const void *param3)
{
	if (!game_object_inited)
		game_object_static_init();
	game_object *self = as3_alloc_obj(sizeof *self);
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
