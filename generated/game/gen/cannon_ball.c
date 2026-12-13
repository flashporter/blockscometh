/* halfbot/game/gameObjects/cannon_ball.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT cannon_ball_gvt = {
	.FlxObject_update = (void *)cannon_ball_update,
	.FlxObject_render = (void *)cannon_ball_render,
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
static const As3GcRef cannon_ball_gcRefs[] = {
	{(uint16_t)offsetof(cannon_ball, acceleration), 0},
	{(uint16_t)offsetof(cannon_ball, _point), 0},
	{(uint16_t)offsetof(cannon_ball, colHullX), 0},
	{(uint16_t)offsetof(cannon_ball, colHullY), 0},
	{(uint16_t)offsetof(cannon_ball, _flashPoint), 0},
	{(uint16_t)offsetof(cannon_ball, colOffsets), 0},
	{(uint16_t)offsetof(cannon_ball, origin), 0},
	{(uint16_t)offsetof(cannon_ball, drag), 0},
	{(uint16_t)offsetof(cannon_ball, _rect), 0},
	{(uint16_t)offsetof(cannon_ball, velocity), 0},
	{(uint16_t)offsetof(cannon_ball, maxVelocity), 0},
	{(uint16_t)offsetof(cannon_ball, colVector), 0},
	{(uint16_t)offsetof(cannon_ball, scrollFactor), 0},
	{(uint16_t)offsetof(cannon_ball, _mtx), 0},
	{(uint16_t)offsetof(cannon_ball, _animations), 0},
	{(uint16_t)offsetof(cannon_ball, _ct), 0},
	{(uint16_t)offsetof(cannon_ball, offset), 0},
	{(uint16_t)offsetof(cannon_ball, _callback), 1},
	{(uint16_t)offsetof(cannon_ball, _curAnim), 0},
	{(uint16_t)offsetof(cannon_ball, _framePixels), 0},
	{(uint16_t)offsetof(cannon_ball, scale), 0},
	{(uint16_t)offsetof(cannon_ball, _pixels), 0},
	{(uint16_t)offsetof(cannon_ball, blend), 0},
	{(uint16_t)offsetof(cannon_ball, _flashRect2), 0},
	{(uint16_t)offsetof(cannon_ball, _bbb), 0},
	{(uint16_t)offsetof(cannon_ball, _flashPointZero), 0},
	{(uint16_t)offsetof(cannon_ball, _flashRect), 0},
	{(uint16_t)offsetof(cannon_ball, curHeight), 1},
	{(uint16_t)offsetof(cannon_ball, startPoint), 0},
	{(uint16_t)offsetof(cannon_ball, startingHeight), 1},
	{(uint16_t)offsetof(cannon_ball, currentHPos), 0},
	{(uint16_t)offsetof(cannon_ball, smoke), 0},
	{(uint16_t)offsetof(cannon_ball, endPoint), 0},
	{(uint16_t)offsetof(cannon_ball, cannonShadow), 0},
	{(uint16_t)offsetof(cannon_ball, direction), 0},
};
const As3Class cannon_ball_class = {
	"cannon_ball", &game_object_class, NULL,
	.gvt = &cannon_ball_gvt,
	.gcRefs = cannon_ball_gcRefs,
	.gcRefCount = 35,
};

cannon_ball *cannon_ball_new(int32_t param1, int32_t param2, FlxSprite *param3, As3List *param4)
{
	if (!cannon_ball_inited)
		cannon_ball_static_init();
	cannon_ball *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &cannon_ball_class;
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
	self->dd = 100000;
	AS3_STORE_WB_ANY(self->curHeight, any_num(0));
	self->cannonBallSpeed = 350;
	self->isDone = false;
	self->lastTick = 0;
	AS3_STORE_WB_ANY(self->startingHeight, any_num(0));
	self->ticksTotal = 0;
	AS3_STORE_FIELD(As3List *, self, self->smoke, NULL);
	self->gravity = 0;
	self->curVSpd = 0;
	self->depthOffset = 0;
	AS3_STORE_FIELD(FlxSprite *, self, self->cannonShadow, NULL);
	cannon_ball_ctor(self, param1, param2, param3, param4);
	return self;
}

void cannon_ball_ctor(cannon_ball *self, int32_t param1, int32_t param2, FlxSprite *param3, As3List *param4)
{
	AS3_STORE_FIELD(Point *, self, self->startPoint, Point_alloc(0, 0));
	AS3_STORE_FIELD(Point *, self, self->currentHPos, Point_alloc(0, 0));
	AS3_STORE_FIELD(Point *, self, self->endPoint, Point_alloc(0, 0));
	AS3_STORE_FIELD(Point *, self, self->direction, Point_alloc(0, 0));
	SUPER(game_object_ctor((game_object *)self, param1, param2, NULL));
	FlxSprite_loadGraphic((FlxSprite *)self, AS3_NN(HB_GameResources *, HB_GameData_GAME_RES)->image_cannon_ball, true, false, 0, 0, false);
	FlxSprite_addAnimation((FlxSprite *)self, "idle", LIST(any_num(0)), 0, false);
	FlxSprite_play((FlxSprite *)self, "idle", false);
	AS3_STORE_FIELD(FlxSprite *, self, self->cannonShadow, param3);
	AS3_NN(FlxSprite *, self->cannonShadow)->x = param1;
	AS3_NN(FlxSprite *, self->cannonShadow)->y = param2;
	AS3_STORE_FIELD(As3List *, self, self->smoke, param4);
	(void)self->smoke;
}

void cannon_ball_update(cannon_ball *self)
{
	FlxSprite *_loc4_ = NULL;
	Any _loc1_ = ANY_UNDEF;
	Number _loc2_ = NAN;
	Number _loc3_ = NAN;
	AS3_SELF(self);
	_loc4_ = NULL;
	SUPER(FlxSprite_update((FlxSprite *)self));
	_loc1_ = any_num(as3_getTimer());
	_loc2_ = ((Number)((any_to_num(_loc1_) - self->lastTick)) / 1000);
	self->lastTick = any_to_num(_loc1_);
	self->ticksTotal += _loc2_;
	self->currentHPos->x += ((self->direction->x * self->cannonBallSpeed) * _loc2_);
	self->currentHPos->y += ((self->direction->y * self->cannonBallSpeed) * _loc2_);
	self->curVSpd = (self->gravity * self->ticksTotal);
	_loc3_ = (((0.5 * self->gravity) * self->ticksTotal) * self->ticksTotal);
	if (any_to_num(self->curHeight) > _loc3_) {
		self->x = self->currentHPos->x;
		self->y = (self->currentHPos->y - ((any_to_num(self->curHeight) - _loc3_)));
		self->depthOffset = AS3_INT((self->dd + ((any_to_num(self->curHeight) - _loc3_))));
		AS3_NN(FlxSprite *, self->cannonShadow)->x = (self->currentHPos->x - ((Number)(AS3_NN(FlxSprite *, self->cannonShadow)->width) / 4));
		AS3_NN(FlxSprite *, self->cannonShadow)->y = self->currentHPos->y;
	} else {
		self->dd = 0;
		self->x = self->endPoint->x;
		self->y = self->endPoint->y;
		if (!self->isDone) {
			_loc4_ = AS3_ITEM_TO(FlxSprite *, List_get(self->smoke, 0), List_getObj(self->smoke, 0), &FlxSprite_class);
			AS3_NN(FlxSprite *, _loc4_)->x = (self->endPoint->x - ((Number)(AS3_NN(FlxSprite *, _loc4_)->width) / 4));
			AS3_NN(FlxSprite *, _loc4_)->y = self->endPoint->y;
			FlxSprite_play((FlxSprite *)_loc4_, "explode", false);
			AS3_NN(FlxSprite *, _loc4_)->visible = true;
		}
		self->visible = false;
		AS3_NN(FlxSprite *, self->cannonShadow)->visible = false;
		self->isDone = true;
	}
}

Any cannon_ball_fireCannon(cannon_ball *self, Point *param1, Point *param2, int32_t param3)
{
	Number _loc4_ = NAN;
	AS3_SELF(self);
	self->isDone = false;
	AS3_STORE_FIELD(Point *, self, self->startPoint, param1);
	AS3_STORE_FIELD(Point *, self, self->endPoint, param2);
	self->startPoint->y += param3;
	AS3_STORE_WB_ANY(self->curHeight, any_num(param3));
	AS3_STORE_WB_ANY(self->startingHeight, any_num(param3));
	AS3_STORE_FIELD(Point *, self, self->currentHPos, param1);
	self->ticksTotal = 0;
	self->lastTick = as3_getTimer();
	self->x = param1->x;
	self->y = param1->y;
	AS3_NN(FlxSprite *, self->cannonShadow)->x = self->currentHPos->x;
	AS3_NN(FlxSprite *, self->cannonShadow)->y = self->currentHPos->y;
	AS3_NN(FlxSprite *, self->cannonShadow)->visible = true;
	self->startPoint->y += param3;
	AS3_STORE_FIELD(Point *, self, self->direction, Point_subtract((Point *)self->endPoint, (const Point *)self->startPoint));
	_loc4_ = ((Number)(Point_get_length(self->direction)) / self->cannonBallSpeed);
	self->gravity = ((Number)((Number)2 * param3) / ((_loc4_ * _loc4_)));
	Point_normalize((Point *)self->direction, 1);
	return ANY_UNDEF;
}

void cannon_ball_render(cannon_ball *self)
{
	AS3_SELF(self);
	SUPER(FlxSprite_render((FlxSprite *)self));
}

bool cannon_ball_inited;
void cannon_ball_static_init(void)
{
	if (cannon_ball_inited)
		return;
	cannon_ball_inited = true;
	game_object_static_init();
}
