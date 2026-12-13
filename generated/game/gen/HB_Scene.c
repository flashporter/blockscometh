/* halfbot/game/iso_engine/HB_Scene.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT HB_Scene_gvt = {
	.FlxObject_update = (void *)HB_Scene_update,
	.FlxObject_render = (void *)HB_Scene_render,
	.FlxObject_destroy = (void *)FlxObject_destroy,
	.FlxObject_kill = (void *)FlxObject_kill,
	.FlxObject_reset = (void *)FlxObject_reset,
	.FlxObject_getScreenXY = (void *)FlxObject_getScreenXY,
	.FlxObject_hitBottom = (void *)FlxObject_hitBottom,
	.FlxObject_hitLeft = (void *)FlxObject_hitLeft,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_set_solid = (void *)FlxObject_set_solid,
	.FlxObject_set_fixed = (void *)FlxObject_set_fixed,
	.FlxObject_overlapsPoint = (void *)FlxObject_overlapsPoint,
	.FlxObject_hitRight = (void *)FlxObject_hitRight,
};
static const As3GcRef HB_Scene_gcRefs[] = {
	{(uint16_t)offsetof(HB_Scene, acceleration), 0},
	{(uint16_t)offsetof(HB_Scene, _point), 0},
	{(uint16_t)offsetof(HB_Scene, colHullX), 0},
	{(uint16_t)offsetof(HB_Scene, colHullY), 0},
	{(uint16_t)offsetof(HB_Scene, _flashPoint), 0},
	{(uint16_t)offsetof(HB_Scene, colOffsets), 0},
	{(uint16_t)offsetof(HB_Scene, origin), 0},
	{(uint16_t)offsetof(HB_Scene, drag), 0},
	{(uint16_t)offsetof(HB_Scene, _rect), 0},
	{(uint16_t)offsetof(HB_Scene, velocity), 0},
	{(uint16_t)offsetof(HB_Scene, maxVelocity), 0},
	{(uint16_t)offsetof(HB_Scene, colVector), 0},
	{(uint16_t)offsetof(HB_Scene, scrollFactor), 0},
	{(uint16_t)offsetof(HB_Scene, grid), 0},
};
const As3Class HB_Scene_class = {
	"HB_Scene", &FlxObject_class, NULL,
	.gvt = &HB_Scene_gvt,
	.gcRefs = HB_Scene_gcRefs,
	.gcRefCount = 14,
};

HB_Scene *HB_Scene_new(Number param1, Number param2, Number param3, Number param4)
{
	if (!HB_Scene_inited)
		HB_Scene_static_init();
	HB_Scene *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &HB_Scene_class;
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
	self->initialized = false;
	self->gridActive = true;
	self->gridSize = 32;
	HB_Scene_ctor(self, param1, param2, param3, param4);
	return self;
}

void HB_Scene_ctor(HB_Scene *self, Number param1, Number param2, Number param3, Number param4)
{
	As3List *_loc7_ = NULL;
	int32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	AS3_STORE_FIELD(As3List *, self, self->grid, List_new());
	_loc7_ = NULL;
	SUPER(FlxObject_ctor((FlxObject *)self, param1, param2, param3, param4));
	_loc5_ = 0;
	_loc6_ = 0;
	_loc5_ = 0;
	while (_loc5_ < param4) {
		_loc7_ = List_new();
		_loc6_ = 0;
		while (_loc6_ < param3) {
			List_push(AS3_NN(As3List *, _loc7_), any_obj(HB_Node_new()));
			_loc6_++;
		}
		List_push(AS3_NN(As3List *, self->grid), any_obj(_loc7_));
		_loc5_++;
	}
	HB_Scene_connectNodes((HB_Scene *)self, param3, param4);
	HB_Scene_setNodesLocation((HB_Scene *)self, param3, param4);
	self->initialized = true;
}

void HB_Scene_setNodesLocation(HB_Scene *self, Number param1, Number param2)
{
	HB_Node *_loc5_ = NULL;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc5_ = NULL;
	_loc3_ = 0;
	_loc4_ = 0;
	_loc3_ = 0;
	while (_loc3_ < param2) {
		_loc4_ = 0;
		while (_loc4_ < param1) {
			_loc5_ = AS3_ANY_TO(HB_Node *, dyn_index_in(NULL, List_get(self->grid, _loc3_), any_num(_loc4_)), &HB_Node_class);
			(AS3_NN(HB_Node *, _loc5_)->location)->x = (self->x + ((Number)_loc4_ * self->gridSize));
			(AS3_NN(HB_Node *, _loc5_)->location)->y = (self->y + ((Number)_loc3_ * self->gridSize));
			AS3_NN(HB_Node *, _loc5_)->size = self->gridSize;
			_loc4_++;
		}
		_loc3_++;
	}
}

void HB_Scene_connectNodes(HB_Scene *self, Number param1, Number param2)
{
	HB_Node *_loc5_ = NULL;
	HB_Node *_loc6_ = NULL;
	HB_Node *_loc7_ = NULL;
	HB_Node *_loc8_ = NULL;
	HB_Node *_loc9_ = NULL;
	int32_t _loc3_ = 0;
	int32_t _loc4_ = 0;
	AS3_SELF(self);
	_loc5_ = NULL;
	_loc6_ = NULL;
	_loc7_ = NULL;
	_loc8_ = NULL;
	_loc9_ = NULL;
	_loc3_ = 0;
	_loc4_ = 0;
	_loc3_ = 0;
	while (_loc3_ < param2) {
		_loc4_ = 0;
		while (_loc4_ < param1) {
			_loc5_ = AS3_ANY_TO(HB_Node *, dyn_index_in(NULL, List_get(self->grid, _loc3_), any_num(_loc4_)), &HB_Node_class);
			_loc8_ = AS3_ANY_TO(HB_Node *, ((_loc3_ > 0) ? dyn_index_in(NULL, List_get(self->grid, (int32_t)(uint32_t)(((int64_t)_loc3_ - 1))), any_num(_loc4_)) : any_obj(NULL)), &HB_Node_class);
			_loc9_ = AS3_ANY_TO(HB_Node *, ((_loc3_ < (param2 - 1)) ? dyn_index_in(NULL, List_get(self->grid, (int32_t)(uint32_t)(((int64_t)_loc3_ + 1))), any_num(_loc4_)) : any_obj(NULL)), &HB_Node_class);
			_loc6_ = AS3_ANY_TO(HB_Node *, ((_loc4_ > 0) ? dyn_index_in(NULL, List_get(self->grid, _loc3_), any_num(((int64_t)_loc4_ - 1))) : any_obj(NULL)), &HB_Node_class);
			_loc7_ = AS3_ANY_TO(HB_Node *, ((_loc4_ < (param1 - 1)) ? dyn_index_in(NULL, List_get(self->grid, _loc3_), any_num(((int64_t)_loc4_ + 1))) : any_obj(NULL)), &HB_Node_class);
			HB_Node_set_north(_loc5_, _loc8_);
			HB_Node_set_south(_loc5_, _loc9_);
			HB_Node_set_west(_loc5_, _loc6_);
			HB_Node_set_east(_loc5_, _loc7_);
			_loc4_++;
		}
		_loc3_++;
	}
}

void HB_Scene_update(HB_Scene *self)
{
	AS3_SELF(self);
	SUPER(FlxObject_update((FlxObject *)self));
}

void HB_Scene_render(HB_Scene *self)
{
	HB_Node *_loc1_ = NULL;
	Shape *_loc3_ = NULL;
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	int32_t _loc6_ = 0;
	int32_t _loc2_ = 0;
	BitmapData *_t1;
	Matrix *_t2;
	Number _t3;
	BitmapData *_t4;
	Matrix *_t5;
	Number _t6;
	AS3_SELF(self);
	_loc1_ = NULL;
	_loc3_ = NULL;
	_loc4_ = 0;
	_loc5_ = 0;
	_loc6_ = 0;
	if (!self->initialized) {
		return;
	}
	if (self->gridActive) {
		_loc3_ = Shape_new();
		Graphics_lineStyle((Graphics *)(Shape_get_graphics(_loc3_)), 1, 1118719, 1, false, "normal", NULL, NULL, 3);
		_loc4_ = 0;
		while (_loc4_ < HB_SCREEN_HEIGHT) {
			Graphics_moveTo((Graphics *)(Shape_get_graphics(_loc3_)), 0, (Number)(_loc4_));
			Graphics_lineTo((Graphics *)(Shape_get_graphics(_loc3_)), HB_SCREEN_WIDTH, (Number)(_loc4_));
			_t1 = FlxG_buffer, _t2 = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix)), DisplayObject_drawOnto((DisplayObject *)_loc3_, _t1, false, _t2, false, as3_copy((ColorTransform[]){{1, 1, 1, 1, 0, 0, 0, 0}}, sizeof(ColorTransform)), NULL, NULL, false);
			_t3 = ((int64_t)_loc4_ + self->gridSize), _loc4_ = AS3_UINT(_t3), _t3;
		}
		_loc5_ = 0;
		while (_loc5_ < HB_SCREEN_WIDTH) {
			Graphics_moveTo((Graphics *)(Shape_get_graphics(_loc3_)), (Number)(_loc5_), 0);
			Graphics_lineTo((Graphics *)(Shape_get_graphics(_loc3_)), (Number)(_loc5_), HB_SCREEN_HEIGHT);
			_t4 = FlxG_buffer, _t5 = as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix)), DisplayObject_drawOnto((DisplayObject *)_loc3_, _t4, false, _t5, false, as3_copy((ColorTransform[]){{1, 1, 1, 1, 0, 0, 0, 0}}, sizeof(ColorTransform)), NULL, NULL, false);
			_t6 = ((int64_t)_loc5_ + self->gridSize), _loc5_ = AS3_UINT(_t6), _t6;
		}
	}
	_loc2_ = 0;
	while (_loc2_ < self->height) {
		_loc6_ = 0;
		while (_loc6_ < self->width) {
			_loc1_ = AS3_ANY_TO(HB_Node *, dyn_index_in(NULL, List_get(self->grid, _loc2_), any_num(_loc6_)), &HB_Node_class);
			if (_loc1_ != NULL) {
				HB_Node_draw((HB_Node *)_loc1_, FlxG_buffer);
			}
			_loc6_++;
		}
		_loc2_++;
	}
}

Any HB_Scene_setNodeAtActive(HB_Scene *self, int32_t param1, int32_t param2, bool param3)
{
	int32_t _loc4_ = 0;
	int32_t _loc5_ = 0;
	AS3_SELF(self);
	_loc4_ = AS3_INT(as3_mod(param2, self->gridSize));
	_loc5_ = AS3_INT(as3_mod(param1, self->gridSize));
	if (((_loc4_ >= 0) && ((int64_t)_loc4_ < (int64_t)(AS3_NN(As3List *, self->grid)->length))) && (((_loc5_ >= 0) && (_loc5_ < any_to_num(dyn_get_site(&_dx1, NULL, List_get(self->grid, 0), "length")))))) {
		AS3_NN(HB_Node *, (AS3_AS(any_to_inst(dyn_index_in(NULL, List_get(self->grid, _loc4_), any_num(_loc5_))), HB_Node)))->active = param3;
	}
	return ANY_UNDEF;
}

bool HB_Scene_inited;
void HB_Scene_static_init(void)
{
	if (HB_Scene_inited)
		return;
	HB_Scene_inited = true;
	FlxObject_static_init();
}
