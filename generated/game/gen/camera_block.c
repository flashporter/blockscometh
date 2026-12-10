/* halfbot/game/gameObjects/camera_block.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT camera_block_gvt = {
	.FlxObject_update = (void *)camera_block_update,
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
const As3Class camera_block_class = {
	"camera_block", &FlxSprite_class, NULL,
	.gvt = &camera_block_gvt,
};

camera_block *camera_block_new(int32_t param1, int32_t param2, FlxSprite *param3)
{
	if (!camera_block_inited)
		camera_block_static_init();
	camera_block *self = as3_alloc_obj(sizeof *self);
	self->klass = &camera_block_class;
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
	AS3_STORE_FIELD(FlxSprite *, self, self->_followObject, NULL);
	camera_block_ctor(self, param1, param2, param3);
	return self;
}

void camera_block_ctor(camera_block *self, int32_t param1, int32_t param2, FlxSprite *param3)
{
	SUPER(FlxSprite_ctor((FlxSprite *)self, param1, param2, NULL));
	AS3_STORE_FIELD(FlxSprite *, self, self->_followObject, param3);
}

void camera_block_update(camera_block *self)
{
	AS3_SELF(self);
	if (AS3_NN(FlxPoint *, self->acceleration)->y != 0) {
		SUPER(FlxSprite_update((FlxSprite *)self));
	}
	if (self->_followObject != NULL) {
		if ((AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->_followObject)->acceleration)->y > 0) && (self->y > (AS3_NN(FlxSprite *, self->_followObject)->y + 32))) {
			self->y = (AS3_NN(FlxSprite *, self->_followObject)->y + 32);
		}
	}
}

bool camera_block_inited;
void camera_block_static_init(void)
{
	if (camera_block_inited)
		return;
	camera_block_inited = true;
	FlxSprite_static_init();
}
