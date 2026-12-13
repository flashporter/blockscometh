/* halfbot/game/gameObjects/bullet.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT bullet_gvt = {
	.FlxObject_update = (void *)bullet_update,
	.FlxObject_render = (void *)bullet_render,
	.FlxObject_destroy = (void *)FlxObject_destroy,
	.FlxObject_kill = (void *)bullet_kill,
	.FlxObject_reset = (void *)FlxObject_reset,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxObject_hitBottom = (void *)bullet_hitBottom,
	.FlxObject_hitLeft = (void *)bullet_hitLeft,
	.FlxObject_hitTop = (void *)bullet_hitTop,
	.FlxObject_set_solid = (void *)FlxSprite_set_solid,
	.FlxObject_set_fixed = (void *)FlxSprite_set_fixed,
	.FlxObject_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxObject_hitRight = (void *)FlxObject_hitRight,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
};
static const As3GcRef bullet_gcRefs[] = {
	{(uint16_t)offsetof(bullet, acceleration), 0},
	{(uint16_t)offsetof(bullet, _point), 0},
	{(uint16_t)offsetof(bullet, colHullX), 0},
	{(uint16_t)offsetof(bullet, colHullY), 0},
	{(uint16_t)offsetof(bullet, _flashPoint), 0},
	{(uint16_t)offsetof(bullet, colOffsets), 0},
	{(uint16_t)offsetof(bullet, origin), 0},
	{(uint16_t)offsetof(bullet, drag), 0},
	{(uint16_t)offsetof(bullet, _rect), 0},
	{(uint16_t)offsetof(bullet, velocity), 0},
	{(uint16_t)offsetof(bullet, maxVelocity), 0},
	{(uint16_t)offsetof(bullet, colVector), 0},
	{(uint16_t)offsetof(bullet, scrollFactor), 0},
	{(uint16_t)offsetof(bullet, _mtx), 0},
	{(uint16_t)offsetof(bullet, _animations), 0},
	{(uint16_t)offsetof(bullet, _ct), 0},
	{(uint16_t)offsetof(bullet, offset), 0},
	{(uint16_t)offsetof(bullet, _callback), 1},
	{(uint16_t)offsetof(bullet, _curAnim), 0},
	{(uint16_t)offsetof(bullet, _framePixels), 0},
	{(uint16_t)offsetof(bullet, scale), 0},
	{(uint16_t)offsetof(bullet, _pixels), 0},
	{(uint16_t)offsetof(bullet, blend), 0},
	{(uint16_t)offsetof(bullet, _flashRect2), 0},
	{(uint16_t)offsetof(bullet, _bbb), 0},
	{(uint16_t)offsetof(bullet, _flashPointZero), 0},
	{(uint16_t)offsetof(bullet, _flashRect), 0},
	{(uint16_t)offsetof(bullet, SoundEffect1), 0},
	{(uint16_t)offsetof(bullet, ImgBullet), 0},
};
const As3Class bullet_class = {
	"bullet", &FlxSprite_class, (void *(*)(void))bullet_new,
	.gvt = &bullet_gvt,
	.gcRefs = bullet_gcRefs,
	.gcRefCount = 29,
};

bullet *bullet_new(void)
{
	if (!bullet_inited)
		bullet_static_init();
	bullet *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &bullet_class;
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
	bullet_ctor(self);
	return self;
}

void bullet_ctor(bullet *self)
{
	AS3_STORE_FIELD(const void *, self, self->SoundEffect1, &bullet_SoundEffect1_class);
	AS3_STORE_FIELD(const void *, self, self->ImgBullet, &bullet_ImgBullet_class);
	SUPER(FlxSprite_ctor((FlxSprite *)self, 0, 0, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, self->ImgBullet, true, false, 0, 0, false);
	self->width = 6;
	self->height = 6;
	AS3_NN(FlxPoint *, self->offset)->x = 1;
	AS3_NN(FlxPoint *, self->offset)->y = 1;
	self->exists = false;
	FlxSprite_addAnimation((FlxSprite *)self, "left", LIST(any_num(0)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "right", LIST(any_num(0)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "poof", LIST(any_num(1), any_num(2)), 20, false);
}

void bullet_hitTop(bullet *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	V_FlxObject_kill(self);
}

void bullet_render(bullet *self)
{
	AS3_SELF(self);
	SUPER(FlxSprite_render((FlxSprite *)self));
}

void bullet_update(bullet *self)
{
	AS3_SELF(self);
	if (self->dead && self->finished) {
		self->exists = false;
	} else {
		SUPER(FlxSprite_update((FlxSprite *)self));
	}
}

void bullet_hitLeft(bullet *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	V_FlxObject_kill(self);
}

void bullet_kill(bullet *self)
{
	AS3_SELF(self);
	if (self->dead) {
		return;
	}
	AS3_NN(FlxPoint *, self->velocity)->x = 0;
	AS3_NN(FlxPoint *, self->velocity)->y = 0;
	if (FlxObject_onScreen((FlxObject *)self)) {
		FlxG_play(self->SoundEffect1, 0.2, false);
	}
	self->dead = true;
	V_FlxObject_set_solid((FlxSprite *)self, false);
	FlxSprite_play((FlxSprite *)self, "poof", false);
}

void bullet_hitBottom(bullet *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	V_FlxObject_kill(self);
}

void bullet_shoot(bullet *self, int32_t param1, int32_t param2, int32_t param3, int32_t param4)
{
	AS3_SELF(self);
	SUPER(FlxObject_reset((FlxObject *)self, param1, param2));
	V_FlxObject_set_solid((FlxSprite *)self, true);
	AS3_NN(FlxPoint *, self->velocity)->x = param3;
	AS3_NN(FlxPoint *, self->velocity)->y = param4;
	if (AS3_NN(FlxPoint *, self->velocity)->x < 0) {
		FlxSprite_play((FlxSprite *)self, "left", false);
	} else if (AS3_NN(FlxPoint *, self->velocity)->x > 0) {
		FlxSprite_play((FlxSprite *)self, "right", false);
	}
}

bool bullet_inited;
void bullet_static_init(void)
{
	if (bullet_inited)
		return;
	bullet_inited = true;
	FlxSprite_static_init();
}
