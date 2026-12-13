/* halfbot/game/gameObjects/player.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static const GameVT player_gvt = {
	.FlxObject_update = (void *)player_update,
	.FlxObject_render = (void *)player_render,
	.FlxObject_destroy = (void *)FlxObject_destroy,
	.FlxObject_kill = (void *)player_kill,
	.FlxObject_reset = (void *)FlxObject_reset,
	.FlxObject_getScreenXY = (void *)FlxSprite_getScreenXY,
	.FlxObject_hitBottom = (void *)FlxObject_hitBottom,
	.FlxObject_hitLeft = (void *)player_hitLeft,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_set_solid = (void *)FlxSprite_set_solid,
	.FlxObject_set_fixed = (void *)FlxSprite_set_fixed,
	.FlxObject_overlapsPoint = (void *)FlxSprite_overlapsPoint,
	.FlxObject_hitRight = (void *)player_hitRight,
	.FlxSprite_get_color = (void *)FlxSprite_get_color,
	.FlxSprite_calcFrame = (void *)FlxSprite_calcFrame,
	.FlxSprite_set_color = (void *)FlxSprite_set_color,
};
static const As3GcRef player_gcRefs[] = {
	{(uint16_t)offsetof(player, acceleration), 0},
	{(uint16_t)offsetof(player, _point), 0},
	{(uint16_t)offsetof(player, colHullX), 0},
	{(uint16_t)offsetof(player, colHullY), 0},
	{(uint16_t)offsetof(player, _flashPoint), 0},
	{(uint16_t)offsetof(player, colOffsets), 0},
	{(uint16_t)offsetof(player, origin), 0},
	{(uint16_t)offsetof(player, drag), 0},
	{(uint16_t)offsetof(player, _rect), 0},
	{(uint16_t)offsetof(player, velocity), 0},
	{(uint16_t)offsetof(player, maxVelocity), 0},
	{(uint16_t)offsetof(player, colVector), 0},
	{(uint16_t)offsetof(player, scrollFactor), 0},
	{(uint16_t)offsetof(player, _mtx), 0},
	{(uint16_t)offsetof(player, _animations), 0},
	{(uint16_t)offsetof(player, _ct), 0},
	{(uint16_t)offsetof(player, offset), 0},
	{(uint16_t)offsetof(player, _callback), 1},
	{(uint16_t)offsetof(player, _curAnim), 0},
	{(uint16_t)offsetof(player, _framePixels), 0},
	{(uint16_t)offsetof(player, scale), 0},
	{(uint16_t)offsetof(player, _pixels), 0},
	{(uint16_t)offsetof(player, blend), 0},
	{(uint16_t)offsetof(player, _flashRect2), 0},
	{(uint16_t)offsetof(player, _bbb), 0},
	{(uint16_t)offsetof(player, _flashPointZero), 0},
	{(uint16_t)offsetof(player, _flashRect), 0},
	{(uint16_t)offsetof(player, ImgPlayer), 0},
	{(uint16_t)offsetof(player, SoundEffect), 0},
	{(uint16_t)offsetof(player, SoundShoot), 0},
	{(uint16_t)offsetof(player, _bullets), 0},
	{(uint16_t)offsetof(player, gibs), 0},
	{(uint16_t)offsetof(player, ImgGibs), 0},
	{(uint16_t)offsetof(player, SoundJump), 0},
};
const As3Class player_class = {
	"player", &FlxSprite_class, NULL,
	.gvt = &player_gvt,
	.gcRefs = player_gcRefs,
	.gcRefCount = 34,
};

player *player_new(Number param1, Number param2, As3List *param3)
{
	if (!player_inited)
		player_static_init();
	player *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &player_class;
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
	self->playerHasMoved = false;
	self->PARTICLES = 10;
	self->numAirJumps = 1;
	self->_wallJump = false;
	player_ctor(self, param1, param2, param3);
	return self;
}

void player_ctor(player *self, Number param1, Number param2, As3List *param3)
{
	Number _loc4_ = NAN;
	AS3_STORE_FIELD(const void *, self, self->ImgPlayer, &player_ImgPlayer_class);
	AS3_STORE_FIELD(const void *, self, self->SoundEffect, &player_SoundEffect_class);
	AS3_STORE_FIELD(const void *, self, self->SoundShoot, &player_SoundShoot_class);
	AS3_STORE_FIELD(const void *, self, self->ImgGibs, &player_ImgGibs_class);
	AS3_STORE_FIELD(const void *, self, self->SoundJump, &player_SoundJump_class);
	SUPER(FlxSprite_ctor((FlxSprite *)self, param1, param2, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, self->ImgPlayer, true, true, 0, 0, false);
	self->playerHasMoved = false;
	AS3_NN(FlxPoint *, self->maxVelocity)->x = 130;
	AS3_NN(FlxPoint *, self->acceleration)->y = 400;
	AS3_NN(FlxPoint *, self->drag)->x = (AS3_NN(FlxPoint *, self->maxVelocity)->x * 4);
	self->width = 12;
	self->height = 16;
	AS3_NN(FlxPoint *, self->offset)->x = 10;
	AS3_NN(FlxPoint *, self->offset)->y = 16;
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST(any_num(0)), 10, true);
	FlxSprite_addAnimation((FlxSprite *)self, "walk", LIST(any_num(1), any_num(2), any_num(3), any_num(4), any_num(0)), 30, true);
	FlxSprite_addAnimation((FlxSprite *)self, "flail", LIST(any_num(6)), 18, true);
	FlxSprite_addAnimation((FlxSprite *)self, "jump", LIST(any_num(5)), 0, true);
	FlxSprite_addAnimation((FlxSprite *)self, "shoot", LIST(any_num(7), any_num(8), any_num(9), any_num(10), any_num(11)), 30, true);
	FlxSprite_addAnimation((FlxSprite *)self, "scrape", LIST(any_num(13), any_num(14)), 15, true);
	FlxSprite_addAnimation((FlxSprite *)self, "grab", LIST(any_num(12)), 30, true);
	AS3_STORE_FIELD(As3List *, self, self->_bullets, param3);
	self->_curBullet = 0;
	self->_bulletVel = 360;
	AS3_STORE_FIELD(FlxEmitter *, self, self->gibs, FlxEmitter_new(0, 0));
	AS3_NN(FlxEmitter *, self->gibs)->delay = (-2);
	AS3_NN(FlxEmitter *, self->gibs)->gravity = 500;
	FlxEmitter_setYSpeed((FlxEmitter *)self->gibs, (-300), 100);
	FlxEmitter_setXSpeed((FlxEmitter *)self->gibs, (-300), 300);
	_loc4_ = 0;
	while (_loc4_ < self->PARTICLES) {
		FlxGroup_add((FlxGroup *)self->gibs, (FlxObject *)gib_new(self->ImgGibs, 2), false);
		_loc4_++;
	}
}

void player_hitLeft(player *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	SUPER(FlxObject_hitLeft((FlxObject *)self, param1, param2));
	self->_wallJump = true;
}

void player_render(player *self)
{
	AS3_SELF(self);
	if (self->dead) {
		V_FlxObject_render(self->gibs);
	} else {
		SUPER(FlxSprite_render((FlxSprite *)self));
	}
}

void player_hitRight(player *self, FlxObject *param1, Number param2)
{
	AS3_SELF(self);
	SUPER(FlxObject_hitRight((FlxObject *)self, param1, param2));
	self->_wallJump = true;
}

void player_kill(player *self)
{
	AS3_SELF(self);
	FlxG_play(self->SoundEffect, 1, false);
	self->dead = true;
	V_FlxObject_set_solid((FlxSprite *)self, false);
	AS3_NN(FlxEmitter *, self->gibs)->x = (self->x + AS3_NN(FlxPoint *, self->origin)->x);
	AS3_NN(FlxEmitter *, self->gibs)->y = (self->y + AS3_NN(FlxPoint *, self->origin)->y);
	FlxEmitter_start((FlxEmitter *)self->gibs, true, 0, 0);
}

void player_update(player *self)
{
	int32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	_loc3_ = 0;
	_loc4_ = 0;
	if (self->dead) {
		V_FlxObject_update(self->gibs);
		return;
	}
	if (self->_wallJump && (AS3_NN(FlxPoint *, self->velocity)->y < 0)) {
		AS3_NN(FlxPoint *, self->acceleration)->y = 400;
	} else if (self->_wallJump && (AS3_NN(FlxPoint *, self->velocity)->y > 0)) {
		AS3_NN(FlxPoint *, self->acceleration)->y = 200;
	} else {
		AS3_NN(FlxPoint *, self->acceleration)->y = 400;
	}
	AS3_NN(FlxPoint *, self->acceleration)->x = 0;
	if (self->x < 0) {
		self->x = 0;
	}
	if (self->x > (FlxG_width - self->width)) {
		self->x = (FlxG_width - self->width);
	}
	if (AS3_NN(FlxKeyboard *, FlxG_keys)->LEFT || AS3_NN(FlxKeyboard *, FlxG_keys)->A) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_LEFT);
		AS3_NN(FlxPoint *, self->acceleration)->x -= AS3_NN(FlxPoint *, self->drag)->x;
	} else if (AS3_NN(FlxKeyboard *, FlxG_keys)->RIGHT || AS3_NN(FlxKeyboard *, FlxG_keys)->D) {
		FlxSprite_set_facing((FlxSprite *)self, FlxSprite_RIGHT);
		AS3_NN(FlxPoint *, self->acceleration)->x += AS3_NN(FlxPoint *, self->drag)->x;
	}
	if ((FlxKeyboard_justPressed((FlxKeyboard *)FlxG_keys, "X") || FlxKeyboard_justPressed((FlxKeyboard *)FlxG_keys, "UP")) || FlxKeyboard_justPressed((FlxKeyboard *)FlxG_keys, "W")) {
		self->playerHasMoved = true;
		if (self->onFloor) {
			FlxG_play(self->SoundJump, 1, false);
			AS3_NN(FlxPoint *, self->velocity)->y = ((-(AS3_NN(FlxPoint *, self->acceleration)->y)) * 0.51);
			FlxSprite_play((FlxSprite *)self, "jump", false);
		} else if ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_LEFT) && self->_wallJump) {
			FlxG_play(self->SoundJump, 1, false);
			AS3_NN(FlxPoint *, self->velocity)->y = ((-(AS3_NN(FlxPoint *, self->acceleration)->y)) * 0.85);
			FlxSprite_play((FlxSprite *)self, "jump", false);
		} else if ((FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) && self->_wallJump) {
			FlxG_play(self->SoundJump, 1, false);
			AS3_NN(FlxPoint *, self->velocity)->y = ((-(AS3_NN(FlxPoint *, self->acceleration)->y)) * 0.85);
			FlxSprite_play((FlxSprite *)self, "jump", false);
		} else if (self->numAirJumps > 0) {
			FlxG_play(self->SoundJump, 1, false);
			--self->numAirJumps;
			AS3_NN(FlxPoint *, self->velocity)->y = ((-(AS3_NN(FlxPoint *, self->acceleration)->y)) * 0.51);
			FlxSprite_play((FlxSprite *)self, "jump", false);
		}
	} else if (self->onFloor) {
		self->numAirJumps = 1;
		if (AS3_NN(FlxPoint *, self->velocity)->x != 0) {
			self->playerHasMoved = true;
			FlxSprite_play((FlxSprite *)self, "walk", false);
		} else if (FlxKeyboard_justPressed((FlxKeyboard *)FlxG_keys, "C") || FlxKeyboard_justPressed((FlxKeyboard *)FlxG_keys, "SPACE")) {
			self->playerHasMoved = true;
			_loc1_ = 0;
			_loc2_ = 0;
			_loc3_ = AS3_INT(self->x);
			_loc4_ = AS3_INT((self->y + 4));
			if (FlxSprite_get_facing((FlxSprite *)self) == FlxSprite_RIGHT) {
				_t1 = (_loc3_ + (self->width - 4)), _loc3_ = AS3_INT(_t1), _t1;
				_loc1_ = self->_bulletVel;
			} else {
				_t2 = (_loc3_ - (any_to_num(dyn_get_site(&_dx1, &player_class, List_get(self->_bullets, (int32_t)(self->_curBullet)), "width")) - 4)), _loc3_ = AS3_INT(_t2), _t2;
				_loc1_ = AS3_INT((-(Number)self->_bulletVel));
			}
			dyn_callv_site(&_dx2, &player_class, List_get(self->_bullets, (int32_t)(self->_curBullet)), "shoot", 4, (Any[]){any_num(_loc3_), any_num(_loc4_), any_num(_loc1_), any_num(_loc2_)});
			if (++self->_curBullet >= AS3_NN(As3List *, self->_bullets)->length) {
				self->_curBullet = 0;
			}
			FlxG_play(self->SoundShoot, 1, false);
			FlxSprite_play((FlxSprite *)self, "shoot", false);
		} else if (self->finished) {
			FlxSprite_play((FlxSprite *)self, "idle", false);
		}
	} else if (AS3_NN(FlxPoint *, self->velocity)->y < 0) {
		if (self->_wallJump && (Math_abs(AS3_NN(FlxPoint *, self->velocity)->y) < 20)) {
			FlxSprite_play((FlxSprite *)self, "grab", false);
		} else {
			FlxSprite_play((FlxSprite *)self, "jump", false);
		}
	} else if (self->_wallJump) {
		FlxSprite_play((FlxSprite *)self, "scrape", false);
	} else {
		FlxSprite_play((FlxSprite *)self, "flail", false);
	}
	self->_wallJump = false;
	SUPER(FlxSprite_update((FlxSprite *)self));
}

bool player_inited;
void player_static_init(void)
{
	if (player_inited)
		return;
	player_inited = true;
	FlxSprite_static_init();
}
