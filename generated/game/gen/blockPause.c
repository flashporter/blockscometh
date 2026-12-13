/* halfbot/game/gameScreen/blockPause.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT blockPause_gvt = {
	.FlxObject_update = (void *)FlxGroup_update,
	.FlxObject_render = (void *)FlxGroup_render,
	.FlxObject_destroy = (void *)FlxGroup_destroy,
	.FlxGroup_updateMembers = (void *)FlxGroup_updateMembers,
	.FlxObject_kill = (void *)FlxGroup_kill,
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
static const As3GcRef blockPause_gcRefs[] = {
	{(uint16_t)offsetof(blockPause, acceleration), 0},
	{(uint16_t)offsetof(blockPause, _point), 0},
	{(uint16_t)offsetof(blockPause, colHullX), 0},
	{(uint16_t)offsetof(blockPause, colHullY), 0},
	{(uint16_t)offsetof(blockPause, _flashPoint), 0},
	{(uint16_t)offsetof(blockPause, colOffsets), 0},
	{(uint16_t)offsetof(blockPause, origin), 0},
	{(uint16_t)offsetof(blockPause, drag), 0},
	{(uint16_t)offsetof(blockPause, _rect), 0},
	{(uint16_t)offsetof(blockPause, velocity), 0},
	{(uint16_t)offsetof(blockPause, maxVelocity), 0},
	{(uint16_t)offsetof(blockPause, colVector), 0},
	{(uint16_t)offsetof(blockPause, scrollFactor), 0},
	{(uint16_t)offsetof(blockPause, members), 0},
	{(uint16_t)offsetof(blockPause, _last), 0},
	{(uint16_t)offsetof(blockPause, ImgKeyP), 0},
	{(uint16_t)offsetof(blockPause, ImgKey0), 0},
	{(uint16_t)offsetof(blockPause, ImgKeyPlus), 0},
	{(uint16_t)offsetof(blockPause, ImgKeyMinus), 0},
};
const As3Class blockPause_class = {
	"blockPause", &FlxGroup_class, (void *(*)(void))blockPause_new,
	.gvt = &blockPause_gvt,
	.gcRefs = blockPause_gcRefs,
	.gcRefCount = 19,
};

blockPause *blockPause_new(void)
{
	if (!blockPause_inited)
		blockPause_static_init();
	blockPause *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &blockPause_class;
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
	blockPause_ctor(self);
	return self;
}

void blockPause_ctor(blockPause *self)
{
	uint32_t _loc2_ = 0;
	uint32_t _loc1_ = 0;
	FlxObject *_t1;
	FlxObject *_t2;
	FlxObject *_t3;
	FlxObject *_t4;
	FlxObject *_t5;
	FlxObject *_t6;
	FlxObject *_t7;
	FlxObject *_t8;
	FlxObject *_t9;
	FlxObject *_t10;
	FlxObject *_t11;
	AS3_STORE_FIELD(const void *, self, self->ImgKeyP, &blockPause_ImgKeyP_class);
	AS3_STORE_FIELD(const void *, self, self->ImgKey0, &blockPause_ImgKey0_class);
	AS3_STORE_FIELD(const void *, self, self->ImgKeyPlus, &blockPause_ImgKeyPlus_class);
	AS3_STORE_FIELD(const void *, self, self->ImgKeyMinus, &blockPause_ImgKeyMinus_class);
	_loc2_ = 0;
	SUPER(FlxGroup_ctor((FlxGroup *)self));
	AS3_NN(FlxPoint *, self->scrollFactor)->x = 0;
	AS3_NN(FlxPoint *, self->scrollFactor)->y = 0;
	_loc1_ = 120;
	_loc2_ = 100;
	self->x = ((Number)(((int64_t)FlxG_width - _loc1_)) / 2);
	self->y = ((Number)(((int64_t)FlxG_height - _loc2_)) / 2);
	_t1 = (FlxObject *)FlxSprite_createGraphic((FlxSprite *)(FlxSprite_new(0, 0, NULL)), _loc1_, _loc2_, 2852126720u, true, NULL), FlxGroup_add((FlxGroup *)self, _t1, true);
	FlxText_set_alignment((AS3_AS((void *)(_t2 = (FlxObject *)FlxText_new(0, 0, _loc1_, AS3_CAT(HB_GAME_NAME, " is"), true), FlxGroup_add((FlxGroup *)self, _t2, true)), FlxText)), "center");
	_t3 = (FlxObject *)FlxText_setFormat((FlxText *)(FlxText_new(0, 10, _loc1_, "PAUSED", true)), NULL, 16, 16777215, "center", 0), FlxGroup_add((FlxGroup *)self, _t3, true);
	_t4 = (FlxObject *)FlxSprite_new(4, 36, self->ImgKeyP), FlxGroup_add((FlxGroup *)self, _t4, true);
	_t5 = (FlxObject *)FlxText_new(16, 36, (uint32_t)(((int64_t)_loc1_ - 16)), "Pause Game", true), FlxGroup_add((FlxGroup *)self, _t5, true);
	_t6 = (FlxObject *)FlxSprite_new(4, 50, self->ImgKey0), FlxGroup_add((FlxGroup *)self, _t6, true);
	_t7 = (FlxObject *)FlxText_new(16, 50, (uint32_t)(((int64_t)_loc1_ - 16)), "Mute Sound", true), FlxGroup_add((FlxGroup *)self, _t7, true);
	_t8 = (FlxObject *)FlxSprite_new(4, 64, self->ImgKeyMinus), FlxGroup_add((FlxGroup *)self, _t8, true);
	_t9 = (FlxObject *)FlxText_new(16, 64, (uint32_t)(((int64_t)_loc1_ - 16)), "Sound Down", true), FlxGroup_add((FlxGroup *)self, _t9, true);
	_t10 = (FlxObject *)FlxSprite_new(4, 78, self->ImgKeyPlus), FlxGroup_add((FlxGroup *)self, _t10, true);
	_t11 = (FlxObject *)FlxText_new(16, 78, (uint32_t)(((int64_t)_loc1_ - 16)), "Sound Up", true), FlxGroup_add((FlxGroup *)self, _t11, true);
}

bool blockPause_inited;
void blockPause_static_init(void)
{
	if (blockPause_inited)
		return;
	blockPause_inited = true;
	FlxGroup_static_init();
}
