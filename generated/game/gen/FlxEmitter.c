/* org/flixel/FlxEmitter.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxEmitter_gvt = {
	.FlxObject_update = (void *)FlxEmitter_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)FlxGroup_destroy,
	.FlxGroup_updateMembers = (void *)FlxEmitter_updateMembers,
	.FlxObject_kill = (void *)FlxEmitter_kill,
	.FlxObject_reset = (void *)FlxGroup_reset,
	.FlxObject_getScreenXY = (void *)FlxObject_getScreenXY,
	.FlxObject_hitBottom = (void *)FlxObject_hitBottom,
	.FlxObject_hitLeft = (void *)FlxObject_hitLeft,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_set_solid = (void *)FlxObject_set_solid,
	.FlxObject_set_fixed = (void *)FlxObject_set_fixed,
	.FlxObject_overlapsPoint = (void *)FlxObject_overlapsPoint,
	.FlxObject_hitRight = (void *)FlxObject_hitRight,
};
static const As3GcRef FlxEmitter_gcRefs[] = {
	{(uint16_t)offsetof(FlxEmitter, acceleration), 0},
	{(uint16_t)offsetof(FlxEmitter, _point), 0},
	{(uint16_t)offsetof(FlxEmitter, colHullX), 0},
	{(uint16_t)offsetof(FlxEmitter, colHullY), 0},
	{(uint16_t)offsetof(FlxEmitter, _flashPoint), 0},
	{(uint16_t)offsetof(FlxEmitter, colOffsets), 0},
	{(uint16_t)offsetof(FlxEmitter, origin), 0},
	{(uint16_t)offsetof(FlxEmitter, drag), 0},
	{(uint16_t)offsetof(FlxEmitter, _rect), 0},
	{(uint16_t)offsetof(FlxEmitter, velocity), 0},
	{(uint16_t)offsetof(FlxEmitter, maxVelocity), 0},
	{(uint16_t)offsetof(FlxEmitter, colVector), 0},
	{(uint16_t)offsetof(FlxEmitter, scrollFactor), 0},
	{(uint16_t)offsetof(FlxEmitter, members), 0},
	{(uint16_t)offsetof(FlxEmitter, _last), 0},
	{(uint16_t)offsetof(FlxEmitter, particleDrag), 0},
	{(uint16_t)offsetof(FlxEmitter, maxParticleSpeed), 0},
	{(uint16_t)offsetof(FlxEmitter, minParticleSpeed), 0},
};
const As3Class FlxEmitter_class = {
	"FlxEmitter", &FlxGroup_class, NULL,
	.gvt = &FlxEmitter_gvt,
	.gcRefs = FlxEmitter_gcRefs,
	.gcRefCount = 18,
};

FlxEmitter *FlxEmitter_new(Number param1, Number param2)
{
	if (!FlxEmitter_inited)
		FlxEmitter_static_init();
	FlxEmitter *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxEmitter_class;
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
	self->maxRotation = NAN;
	self->delay = NAN;
	self->_timer = NAN;
	self->gravity = NAN;
	self->minRotation = NAN;
	FlxEmitter_ctor(self, param1, param2);
	return self;
}

void FlxEmitter_ctor(FlxEmitter *self, Number param1, Number param2)
{
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	self->x = param1;
	self->y = param2;
	self->width = 0;
	self->height = 0;
	AS3_STORE_FIELD(FlxPoint *, self, self->minParticleSpeed, FlxPoint_new((-100), (-100)));
	AS3_STORE_FIELD(FlxPoint *, self, self->maxParticleSpeed, FlxPoint_new(100, 100));
	self->minRotation = (-360);
	self->maxRotation = 360;
	self->gravity = 400;
	AS3_STORE_FIELD(FlxPoint *, self, self->particleDrag, FlxPoint_new(0, 0));
	self->delay = 0;
	self->quantity = 0;
	self->_counter = 0;
	self->_explode = true;
	self->exists = false;
	self->on = false;
}

void FlxEmitter_setRotation(FlxEmitter *self, Number param1, Number param2)
{
	AS3_SELF(self);
	self->minRotation = param1;
	self->maxRotation = param2;
}

void FlxEmitter_update(FlxEmitter *self)
{
	AS3_SELF(self);
	SUPER(FlxGroup_update((FlxGroup *)self));
	FlxEmitter_updateEmitter((FlxEmitter *)self);
}

void FlxEmitter_setYSpeed(FlxEmitter *self, Number param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->minParticleSpeed)->y = param1;
	AS3_NN(FlxPoint *, self->maxParticleSpeed)->y = param2;
}

void FlxEmitter_stop(FlxEmitter *self, Number param1)
{
	AS3_SELF(self);
	self->_explode = true;
	self->delay = param1;
	if (self->delay < 0) {
		self->delay = (-param1);
	}
	self->on = false;
}

void FlxEmitter_setSize(FlxEmitter *self, uint32_t param1, uint32_t param2)
{
	AS3_SELF(self);
	self->width = (Number)(param1);
	self->height = (Number)(param2);
}

void FlxEmitter_at(FlxEmitter *self, FlxObject *param1)
{
	AS3_SELF(self);
	self->x = (AS3_NN(FlxObject *, param1)->x + AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param1)->origin)->x);
	self->y = (AS3_NN(FlxObject *, param1)->y + AS3_NN(FlxPoint *, AS3_NN(FlxObject *, param1)->origin)->y);
}

void FlxEmitter_updateMembers(FlxEmitter *self)
{
	FlxObject *_loc1_ = NULL;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc2_ = List_length(AS3_NN(As3List *, self->members));
	_loc3_ = 0;
	while (_loc3_ < _loc2_) {
		_loc1_ = AS3_AS(any_to_inst(List_getU(self->members, _loc3_)), FlxObject);
		if (((_loc1_ != NULL) && AS3_NN(FlxObject *, _loc1_)->exists) && AS3_NN(FlxObject *, _loc1_)->active) {
			V_FlxObject_update(_loc1_);
		}
		_loc3_++;
	}
}

void FlxEmitter_start(FlxEmitter *self, bool param1, Number param2, uint32_t param3)
{
	AS3_SELF(self);
	if ((int64_t)(List_length(AS3_NN(As3List *, self->members))) <= (int64_t)0) {
		FlxG_log(any_str("WARNING: there are no sprites loaded in your emitter.\nAdd some to FlxEmitter.members or use FlxEmitter.createSprites()."));
		return;
	}
	self->_explode = param1;
	if (!self->_explode) {
		self->_counter = 0;
	}
	if (!self->exists) {
		self->_particle = 0;
	}
	self->exists = true;
	self->visible = true;
	self->active = true;
	self->dead = false;
	self->on = true;
	self->_timer = 0;
	if ((int64_t)self->quantity == (int64_t)0) {
		self->quantity = param3;
	}
	if (param2 != 0) {
		self->delay = param2;
	}
	if (self->delay < 0) {
		self->delay = (-self->delay);
	}
	if (self->delay == 0) {
		if (param1) {
			self->delay = 3;
		} else {
			self->delay = 0.1;
		}
	}
}

void FlxEmitter_updateEmitter(FlxEmitter *self)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	if (self->_explode) {
		self->_timer += FlxG_elapsed;
		if ((self->delay > 0) && (self->_timer > self->delay)) {
			V_FlxObject_kill(self);
			return;
		}
		if (self->on) {
			self->on = false;
			_loc2_ = List_length(AS3_NN(As3List *, self->members));
			if ((int64_t)self->quantity > (int64_t)0) {
				_loc2_ = self->quantity;
			}
			_loc2_ = (uint32_t)(((int64_t)_loc2_ + self->_particle));
			_loc1_ = self->_particle;
			while (_loc1_ < _loc2_) {
				FlxEmitter_emitParticle((FlxEmitter *)self);
				_loc1_++;
			}
		}
		return;
	}
	if (!self->on) {
		return;
	}
	self->_timer += FlxG_elapsed;
	while ((self->_timer > self->delay) && ((((int64_t)self->quantity <= (int64_t)0) || (self->_counter < self->quantity)))) {
		self->_timer -= self->delay;
		FlxEmitter_emitParticle((FlxEmitter *)self);
	}
}

void FlxEmitter_kill(FlxEmitter *self)
{
	AS3_SELF(self);
	SUPER(FlxGroup_kill((FlxGroup *)self));
	self->on = false;
}

void FlxEmitter_setXSpeed(FlxEmitter *self, Number param1, Number param2)
{
	AS3_SELF(self);
	AS3_NN(FlxPoint *, self->minParticleSpeed)->x = param1;
	AS3_NN(FlxPoint *, self->maxParticleSpeed)->x = param2;
}

FlxEmitter *FlxEmitter_createSprites(FlxEmitter *self, const void *param1, uint32_t param2, uint32_t param3, bool param4, Number param5)
{
	uint32_t _loc6_ = 0;
	FlxSprite *_loc7_ = NULL;
	Number _loc9_ = NAN;
	Number _loc10_ = NAN;
	uint32_t _loc8_ = 0;
	uint32_t _loc11_ = 0;
	AS3_SELF(self);
	_loc6_ = 0;
	_loc7_ = NULL;
	_loc9_ = NAN;
	_loc10_ = NAN;
	AS3_STORE_FIELD(As3List *, self, self->members, List_new());
	_loc8_ = 1;
	if (param4) {
		_loc7_ = FlxSprite_new(0, 0, param1);
		_loc8_ = AS3_UINT(((Number)(AS3_NN(FlxSprite *, _loc7_)->width) / (AS3_NN(FlxSprite *, _loc7_)->height)));
	}
	_loc11_ = 0;
	while (_loc11_ < param2) {
		_loc7_ = FlxSprite_new(0, 0, NULL);
		if (param4) {
			_loc6_ = AS3_UINT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(true)) * _loc8_));
			if ((int64_t)param3 > (int64_t)0) {
				FlxSprite_loadRotatedGraphic((FlxSprite *)_loc7_, param1, param3, (int32_t)(_loc6_), false, false);
			} else {
				FlxSprite_loadGraphic((FlxSprite *)_loc7_, param1, true, false, 0, 0, false);
				FlxSprite_set_frame(_loc7_, _loc6_);
			}
		} else if ((int64_t)param3 > (int64_t)0) {
			FlxSprite_loadRotatedGraphic((FlxSprite *)_loc7_, param1, param3, (-1), false, false);
		} else {
			FlxSprite_loadGraphic((FlxSprite *)_loc7_, param1, false, false, 0, 0, false);
		}
		if (param5 > 0) {
			_loc9_ = AS3_NN(FlxSprite *, _loc7_)->width;
			_loc10_ = AS3_NN(FlxSprite *, _loc7_)->height;
			AS3_NN(FlxSprite *, _loc7_)->width *= param5;
			AS3_NN(FlxSprite *, _loc7_)->height *= param5;
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc7_)->offset)->x = ((Number)((_loc9_ - AS3_NN(FlxSprite *, _loc7_)->width)) / 2);
			AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc7_)->offset)->y = ((Number)((_loc10_ - AS3_NN(FlxSprite *, _loc7_)->height)) / 2);
			V_FlxObject_set_solid(_loc7_, true);
		} else {
			V_FlxObject_set_solid(_loc7_, false);
		}
		AS3_NN(FlxSprite *, _loc7_)->exists = false;
		AS3_STORE_FIELD(FlxPoint *, AS3_NN(FlxSprite *, _loc7_), AS3_NN(FlxSprite *, _loc7_)->scrollFactor, self->scrollFactor);
		FlxGroup_add((FlxGroup *)self, (FlxObject *)_loc7_, false);
		_loc11_++;
	}
	return self;
	return NULL;
}

void FlxEmitter_emitParticle(FlxEmitter *self)
{
	FlxSprite *_loc1_ = NULL;
	FlxSprite *_t1;
	Number _t2;
	FlxSprite *_t3;
	Number _t4;
	FlxSprite *_t5;
	AS3_SELF(self);
	_loc1_ = NULL;
	++self->_counter;
	_loc1_ = AS3_AS(any_to_inst(List_getU(self->members, self->_particle)), FlxSprite);
	AS3_NN(FlxSprite *, _loc1_)->visible = true;
	AS3_NN(FlxSprite *, _loc1_)->exists = true;
	AS3_NN(FlxSprite *, _loc1_)->active = true;
	_t1 = _loc1_, AS3_NN(FlxSprite *, _t1)->x = (_t2 = (self->x - (AS3_SAR(AS3_INT(AS3_NN(FlxSprite *, _loc1_)->width), 1))), (_t2 + (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(true)) * self->width)));
	_t3 = _loc1_, AS3_NN(FlxSprite *, _t3)->y = (_t4 = (self->y - (AS3_SAR(AS3_INT(AS3_NN(FlxSprite *, _loc1_)->height), 1))), (_t4 + (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(true)) * self->height)));
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc1_)->velocity)->x = AS3_NN(FlxPoint *, self->minParticleSpeed)->x;
	if (AS3_NN(FlxPoint *, self->minParticleSpeed)->x != AS3_NN(FlxPoint *, self->maxParticleSpeed)->x) {
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc1_)->velocity)->x += (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(true)) * ((AS3_NN(FlxPoint *, self->maxParticleSpeed)->x - AS3_NN(FlxPoint *, self->minParticleSpeed)->x)));
	}
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc1_)->velocity)->y = AS3_NN(FlxPoint *, self->minParticleSpeed)->y;
	if (AS3_NN(FlxPoint *, self->minParticleSpeed)->y != AS3_NN(FlxPoint *, self->maxParticleSpeed)->y) {
		AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc1_)->velocity)->y += (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(true)) * ((AS3_NN(FlxPoint *, self->maxParticleSpeed)->y - AS3_NN(FlxPoint *, self->minParticleSpeed)->y)));
	}
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc1_)->acceleration)->y = self->gravity;
	AS3_NN(FlxSprite *, _loc1_)->angularVelocity = self->minRotation;
	if (self->minRotation != self->maxRotation) {
		AS3_NN(FlxSprite *, _loc1_)->angularVelocity += (((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(true)) * ((self->maxRotation - self->minRotation)));
	}
	if (AS3_NN(FlxSprite *, _loc1_)->angularVelocity != 0) {
		_t5 = _loc1_, AS3_NN(FlxSprite *, _t5)->angle = ((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(true)) * 360) - 180);
	}
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc1_)->drag)->x = AS3_NN(FlxPoint *, self->particleDrag)->x;
	AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, _loc1_)->drag)->y = AS3_NN(FlxPoint *, self->particleDrag)->y;
	AS3_NN(FlxSprite *, _loc1_)->visible = true;
	++self->_particle;
	if (self->_particle >= List_length(AS3_NN(As3List *, self->members))) {
		self->_particle = 0;
	}
	FlxSprite_onEmit((FlxSprite *)_loc1_);
}

bool FlxEmitter_inited;
void FlxEmitter_static_init(void)
{
	if (FlxEmitter_inited)
		return;
	FlxEmitter_inited = true;
	FlxGroup_static_init();
}
