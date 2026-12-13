/* halfbot/game/gameObjects/crate.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT crate_gvt = {
	.FlxObject_update = (void *)crate_update,
	.FlxObject_render = (void *)crate_render,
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
static const As3GcRef crate_gcRefs[] = {
	{(uint16_t)offsetof(crate, acceleration), 0},
	{(uint16_t)offsetof(crate, _point), 0},
	{(uint16_t)offsetof(crate, colHullX), 0},
	{(uint16_t)offsetof(crate, colHullY), 0},
	{(uint16_t)offsetof(crate, _flashPoint), 0},
	{(uint16_t)offsetof(crate, colOffsets), 0},
	{(uint16_t)offsetof(crate, origin), 0},
	{(uint16_t)offsetof(crate, drag), 0},
	{(uint16_t)offsetof(crate, _rect), 0},
	{(uint16_t)offsetof(crate, velocity), 0},
	{(uint16_t)offsetof(crate, maxVelocity), 0},
	{(uint16_t)offsetof(crate, colVector), 0},
	{(uint16_t)offsetof(crate, scrollFactor), 0},
	{(uint16_t)offsetof(crate, _mtx), 0},
	{(uint16_t)offsetof(crate, _animations), 0},
	{(uint16_t)offsetof(crate, _ct), 0},
	{(uint16_t)offsetof(crate, offset), 0},
	{(uint16_t)offsetof(crate, _callback), 1},
	{(uint16_t)offsetof(crate, _curAnim), 0},
	{(uint16_t)offsetof(crate, _framePixels), 0},
	{(uint16_t)offsetof(crate, scale), 0},
	{(uint16_t)offsetof(crate, _pixels), 0},
	{(uint16_t)offsetof(crate, blend), 0},
	{(uint16_t)offsetof(crate, _flashRect2), 0},
	{(uint16_t)offsetof(crate, _bbb), 0},
	{(uint16_t)offsetof(crate, _flashPointZero), 0},
	{(uint16_t)offsetof(crate, _flashRect), 0},
	{(uint16_t)offsetof(crate, _others), 0},
	{(uint16_t)offsetof(crate, ImgCrate16), 0},
	{(uint16_t)offsetof(crate, ImgCrate32x16), 0},
	{(uint16_t)offsetof(crate, belowObject), 0},
	{(uint16_t)offsetof(crate, SoundEffect1), 0},
	{(uint16_t)offsetof(crate, SoundEffect2), 0},
	{(uint16_t)offsetof(crate, ImgBigDust), 0},
	{(uint16_t)offsetof(crate, ImgCrate16x32), 0},
	{(uint16_t)offsetof(crate, gibs), 0},
	{(uint16_t)offsetof(crate, ImgSmallDust), 0},
	{(uint16_t)offsetof(crate, dust), 0},
	{(uint16_t)offsetof(crate, ImgCrate32), 0},
};
const As3Class crate_class = {
	"crate", &FlxSprite_class, NULL,
	.gvt = &crate_gvt,
	.gcRefs = crate_gcRefs,
	.gcRefCount = 39,
};

crate *crate_new(Number param1, Number param2, As3List *param3)
{
	if (!crate_inited)
		crate_static_init();
	crate *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &crate_class;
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
	self->lastY = (-10000);
	self->offsetDustX = 0;
	self->offsetDustY = 0;
	self->lastTime = 0;
	self->delayDeath = 10;
	crate_ctor(self, param1, param2, param3);
	return self;
}

void crate_ctor(crate *self, Number param1, Number param2, As3List *param3)
{
	int32_t _loc5_ = 0;
	int32_t _loc4_ = 0;
	As3List *_t1;
	As3List *_t2;
	As3List *_t3;
	As3List *_t4;
	AS3_STORE_FIELD(const void *, self, self->ImgCrate16, &crate_ImgCrate16_class);
	AS3_STORE_FIELD(const void *, self, self->ImgCrate32x16, &crate_ImgCrate32x16_class);
	AS3_STORE_FIELD(const void *, self, self->SoundEffect1, &crate_SoundEffect1_class);
	AS3_STORE_FIELD(const void *, self, self->SoundEffect2, &crate_SoundEffect2_class);
	AS3_STORE_FIELD(const void *, self, self->ImgBigDust, &crate_ImgBigDust_class);
	AS3_STORE_FIELD(const void *, self, self->ImgCrate16x32, &crate_ImgCrate16x32_class);
	AS3_STORE_FIELD(const void *, self, self->ImgSmallDust, &crate_ImgSmallDust_class);
	AS3_STORE_FIELD(const void *, self, self->ImgCrate32, &crate_ImgCrate32_class);
	_loc5_ = 0;
	SUPER(FlxSprite_ctor((FlxSprite *)self, param1, param2, NULL));
	AS3_STORE_FIELD(As3List *, self, self->_others, param3);
	_loc4_ = AS3_INT(crate_randRange((crate *)self, 0, 5));
	AS3_STORE_FIELD(FlxEmitter *, self, self->gibs, FlxEmitter_new(0, 0));
	AS3_NN(FlxEmitter *, self->gibs)->delay = (-2);
	AS3_NN(FlxEmitter *, self->gibs)->gravity = 500;
	FlxEmitter_setYSpeed((FlxEmitter *)self->gibs, (-300), 100);
	FlxEmitter_setXSpeed((FlxEmitter *)self->gibs, (-300), 300);
	if (((_loc4_ == 0) || (_loc4_ == 4)) || (_loc4_ == 5)) {
		FlxSprite_loadGraphic((FlxSprite *)self, self->ImgCrate32, true, false, 32, 32, false);
		_t1 = LIST(any_num(crate_randRange((crate *)self, 0, 2))), FlxSprite_addAnimation((FlxSprite *)self, "idle", _t1, 0, true);
		_loc5_ = 0;
		while (_loc5_ < 8) {
			FlxGroup_add((FlxGroup *)self->gibs, (FlxObject *)gib_new(self->ImgCrate32, 8), false);
			_loc5_++;
		}
		self->width = 32;
		self->height = 32;
		AS3_STORE_FIELD(FlxSprite *, self, self->dust, FlxSprite_new(0, self->height, NULL));
		FlxSprite_loadGraphic((FlxSprite *)self->dust, self->ImgBigDust, true, false, 64, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self->dust, "dust", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4)), 8, false);
	} else if (_loc4_ == 1) {
		FlxSprite_loadGraphic((FlxSprite *)self, self->ImgCrate16, true, false, 16, 16, false);
		_t2 = LIST(any_num(crate_randRange((crate *)self, 0, 1))), FlxSprite_addAnimation((FlxSprite *)self, "idle", _t2, 0, true);
		_loc5_ = 0;
		while (_loc5_ < 8) {
			FlxGroup_add((FlxGroup *)self->gibs, (FlxObject *)gib_new(self->ImgCrate16, 6), false);
			_loc5_++;
		}
		self->width = 16;
		self->height = 16;
		AS3_STORE_FIELD(FlxSprite *, self, self->dust, FlxSprite_new(0, self->height, NULL));
		FlxSprite_loadGraphic((FlxSprite *)self->dust, self->ImgSmallDust, true, false, 32, 8, false);
		FlxSprite_addAnimation((FlxSprite *)self->dust, "dust", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4)), 8, false);
	} else if (_loc4_ == 2) {
		FlxSprite_loadGraphic((FlxSprite *)self, self->ImgCrate16x32, true, false, 16, 32, false);
		_t3 = LIST(any_num(crate_randRange((crate *)self, 0, 1))), FlxSprite_addAnimation((FlxSprite *)self, "idle", _t3, 0, true);
		_loc5_ = 0;
		while (_loc5_ < 8) {
			FlxGroup_add((FlxGroup *)self->gibs, (FlxObject *)gib_new(self->ImgCrate16x32, 8), false);
			_loc5_++;
		}
		self->width = 16;
		self->height = 32;
		self->offsetDustX = 0;
		self->offsetDustY = 8;
		AS3_STORE_FIELD(FlxSprite *, self, self->dust, FlxSprite_new(0, self->height, NULL));
		FlxSprite_loadGraphic((FlxSprite *)self->dust, self->ImgSmallDust, true, false, 32, 8, false);
		FlxSprite_addAnimation((FlxSprite *)self->dust, "dust", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4)), 8, false);
	} else if (_loc4_ == 3) {
		FlxSprite_loadGraphic((FlxSprite *)self, self->ImgCrate32x16, true, false, 32, 16, false);
		_t4 = LIST(any_num(crate_randRange((crate *)self, 0, 1))), FlxSprite_addAnimation((FlxSprite *)self, "idle", _t4, 0, true);
		_loc5_ = 0;
		while (_loc5_ < 8) {
			FlxGroup_add((FlxGroup *)self->gibs, (FlxObject *)gib_new(self->ImgCrate32x16, 8), false);
			_loc5_++;
		}
		self->width = 32;
		self->height = 16;
		self->offsetDustX = 0;
		self->offsetDustY = (-8);
		AS3_STORE_FIELD(FlxSprite *, self, self->dust, FlxSprite_new(0, self->height, NULL));
		FlxSprite_loadGraphic((FlxSprite *)self->dust, self->ImgBigDust, true, false, 64, 16, false);
		FlxSprite_addAnimation((FlxSprite *)self->dust, "dust", LIST(any_num(0), any_num(1), any_num(2), any_num(3), any_num(4)), 8, false);
	}
	FlxSprite_play((FlxSprite *)self->dust, "dust", false);
	AS3_NN(FlxSprite *, self->dust)->visible = false;
	AS3_NN(FlxPoint *, self->velocity)->y = 200;
	V_FlxObject_set_fixed((FlxSprite *)self, true);
	FlxSprite_play((FlxSprite *)self, "idle", false);
}

void crate_update(crate *self)
{
	bool _loc1_ = false;
	AS3_SELF(self);
	SUPER(FlxSprite_update((FlxSprite *)self));
	if (self->dead) {
		if (((int64_t)(as3_getTimer()) - self->lastTime) > 2000) {
			V_FlxObject_kill(self);
		}
		V_FlxObject_update(self->gibs);
		return;
	}
	if (AS3_NN(FlxSprite *, self->dust)->finished && AS3_NN(FlxSprite *, self->dust)->visible) {
		AS3_NN(FlxSprite *, self->dust)->visible = false;
	}
	if (AS3_NN(FlxSprite *, self->dust)->visible) {
		AS3_NN(FlxSprite *, self->dust)->x = (((self->x + AS3_NN(FlxPoint *, self->origin)->x) - self->width) + self->offsetDustX);
		AS3_NN(FlxSprite *, self->dust)->y = ((self->y + AS3_NN(FlxPoint *, self->origin)->y) + self->offsetDustY);
		V_FlxObject_update(self->dust);
	}
	if ((AS3_NN(FlxPoint *, self->_point)->y > ((int64_t)FlxG_height + 64)) && (AS3_NN(FlxPoint *, self->velocity)->y == 0)) {
		V_FlxObject_kill(self);
	}
	_loc1_ = false;
	if ((AS3_NN(FlxPoint *, self->_point)->y > ((int64_t)FlxG_height - 16)) && (AS3_NN(FlxPoint *, self->velocity)->y != 0)) {
		_loc1_ = true;
		self->y -= (((int64_t)FlxG_height - 16) - AS3_NN(FlxPoint *, self->_point)->y);
		AS3_NN(FlxPoint *, self->velocity)->y = 0;
	}
	if ((((self->belowObject == NULL) || AS3_NN(FlxSprite *, self->belowObject)->dead) || (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, self->belowObject)->velocity)->y != 0)) || (Math_abs((AS3_NN(FlxSprite *, self->belowObject)->y - self->y)) > (self->height + 3))) {
		if (((Math_abs((AS3_NN(FlxPoint *, self->_point)->y - FlxG_height)) > 32) && (((self->belowObject != NULL) && FlxObject_onScreen((FlxObject *)self->belowObject)))) && !_loc1_) {
			AS3_NN(FlxPoint *, self->velocity)->y = 250;
		}
	}
}

void crate_render(crate *self)
{
	AS3_SELF(self);
	if (self->dead) {
		V_FlxObject_render(self->gibs);
	} else {
		SUPER(FlxSprite_render((FlxSprite *)self));
		if (AS3_NN(FlxSprite *, self->dust)->visible) {
			V_FlxObject_render(self->dust);
		}
	}
}

Number crate_randRange(crate *self, Number param1, Number param2)
{
	AS3_SELF(self);
	return (as3_floor((Math_random() * (((param2 - param1) + 1)))) + param1);
	return NAN;
}

Any crate_killbygunfire(crate *self)
{
	AS3_SELF(self);
	self->lastTime = as3_getTimer();
	self->dead = true;
	V_FlxObject_set_solid((FlxSprite *)self, false);
	AS3_NN(FlxEmitter *, self->gibs)->x = (self->x + AS3_NN(FlxPoint *, self->origin)->x);
	AS3_NN(FlxEmitter *, self->gibs)->y = (self->y + AS3_NN(FlxPoint *, self->origin)->y);
	FlxEmitter_start((FlxEmitter *)self->gibs, true, 0, 0);
	return ANY_UNDEF;
}

void crate_delayDeathFunction(crate *self, Any param1)
{
	AS3_SELF(self);
	V_FlxObject_kill(self);
}

bool crate_inited;
void crate_static_init(void)
{
	if (crate_inited)
		return;
	crate_inited = true;
	FlxSprite_static_init();
}
