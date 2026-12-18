/* org/flixel/FlxTileblock.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxTileblock_gvt = {
	.FlxObject_update = (void *)FlxObject_update,
	.FlxObject_render = (void *)FlxTileblock_render,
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
static const As3GcRef FlxTileblock_gcRefs[] = {
	{(uint16_t)offsetof(FlxTileblock, acceleration), 0},
	{(uint16_t)offsetof(FlxTileblock, _point), 0},
	{(uint16_t)offsetof(FlxTileblock, colHullX), 0},
	{(uint16_t)offsetof(FlxTileblock, colHullY), 0},
	{(uint16_t)offsetof(FlxTileblock, _flashPoint), 0},
	{(uint16_t)offsetof(FlxTileblock, colOffsets), 0},
	{(uint16_t)offsetof(FlxTileblock, origin), 0},
	{(uint16_t)offsetof(FlxTileblock, drag), 0},
	{(uint16_t)offsetof(FlxTileblock, _rect), 0},
	{(uint16_t)offsetof(FlxTileblock, velocity), 0},
	{(uint16_t)offsetof(FlxTileblock, maxVelocity), 0},
	{(uint16_t)offsetof(FlxTileblock, colVector), 0},
	{(uint16_t)offsetof(FlxTileblock, scrollFactor), 0},
	{(uint16_t)offsetof(FlxTileblock, _bbRect), 0},
	{(uint16_t)offsetof(FlxTileblock, _pixels), 0},
	{(uint16_t)offsetof(FlxTileblock, _rects), 0},
	{(uint16_t)offsetof(FlxTileblock, _flashRect), 0},
};
const As3Class FlxTileblock_class = {
	"FlxTileblock", &FlxObject_class, NULL,
	.gvt = &FlxTileblock_gvt,
	.gcRefs = FlxTileblock_gcRefs,
	.gcRefCount = 17,
};

FlxTileblock *FlxTileblock_new(int32_t param1, int32_t param2, uint32_t param3, uint32_t param4)
{
	if (!FlxTileblock_inited)
		FlxTileblock_static_init();
	FlxTileblock *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxTileblock_class;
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
	FlxTileblock_ctor(self, param1, param2, param3, param4);
	return self;
}

void FlxTileblock_ctor(FlxTileblock *self, int32_t param1, int32_t param2, uint32_t param3, uint32_t param4)
{
	SUPER(FlxObject_ctor((FlxObject *)self, 0, 0, 0, 0));
	self->x = param1;
	self->y = param2;
	self->width = (Number)(param3);
	self->height = (Number)(param4);
	V_FlxObject_set_fixed((FlxObject *)self, true);
	AS3_STORE_FIELD(Rectangle *, self, self->_bbRect, Rectangle_alloc(self->width, self->height, 0, 0));
	FlxObject_refreshHulls((FlxObject *)self);
}

void FlxTileblock_loadGraphic(FlxTileblock *self, const void *param1, uint32_t param2)
{
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	uint32_t _loc6_ = 0;
	uint32_t _loc7_ = 0;
	uint32_t _t1;
	Number _t2;
	AS3_SELF(self);
	if (param1 == NULL) {
		return;
	}
	AS3_STORE_FIELD(BitmapData *, self, self->_pixels, FlxG_addBitmap(param1, false, false, NULL));
	AS3_STORE_FIELD(As3List *, self, self->_rects, List_new());
	self->_tileSize = AS3_UINT(self->_pixels->height);
	_loc3_ = AS3_UINT(ceil(((Number)self->width / self->_tileSize)));
	_loc4_ = AS3_UINT(ceil(((Number)self->height / self->_tileSize)));
	self->width = ((Number)_loc3_ * self->_tileSize);
	self->height = ((Number)_loc4_ * self->_tileSize);
	_loc5_ = AS3_UINT(((Number)_loc3_ * _loc4_));
	_loc6_ = AS3_UINT(((Number)self->_pixels->width / self->_tileSize));
	_loc7_ = 0;
	while (_loc7_ < _loc5_) {
		if ((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(true)) * (((int64_t)_loc6_ + param2))) > param2) {
			List_push(AS3_NN(As3List *, self->_rects), any_rect((_t2 = (_t1 = self->_tileSize, (_t1 * as3_floor((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(true)) * _loc6_)))), Rectangle_alloc(_t2, 0, (Number)(self->_tileSize), (Number)(self->_tileSize)))));
		} else {
			List_push(AS3_NN(As3List *, self->_rects), any_obj(NULL));
		}
		_loc7_++;
	}
}

void FlxTileblock_render(FlxTileblock *self)
{
	AS3_SELF(self);
	FlxTileblock_renderBlock((FlxTileblock *)self);
}

void FlxTileblock_renderBlock(FlxTileblock *self)
{
	uint32_t _loc4_ = 0;
	int32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc4_ = 0;
	V_FlxObject_getScreenXY(self, self->_point);
	_loc1_ = AS3_INT(AS3_NN(FlxPoint *, self->_point)->x);
	_loc2_ = List_length(AS3_NN(As3List *, self->_rects));
	self->_flashPoint->x = AS3_NN(FlxPoint *, self->_point)->x;
	self->_flashPoint->y = AS3_NN(FlxPoint *, self->_point)->y;
	_loc3_ = 0;
	while (_loc3_ < _loc2_) {
		AS3_STORE_FIELD(Rectangle *, self, self->_flashRect, ((Rectangle *)((void *)any_to_obj(List_getU(self->_rects, _loc3_)))));
		if (self->_flashRect != NULL) {
			BitmapData_copyPixels((BitmapData *)FlxG_buffer, (const BitmapData *)self->_pixels, (*self->_flashRect), (*self->_flashPoint), true);
		}
		self->_flashPoint->x += self->_tileSize;
		if (self->_flashPoint->x >= (_loc1_ + self->width)) {
			self->_flashPoint->x = _loc1_;
			self->_flashPoint->y += self->_tileSize;
		}
		_loc3_++;
	}
	if (FlxG_get_showBounds()) {
		_loc4_ = FlxObject_getBoundingColor((FlxObject *)self);
		self->_bbRect->x = AS3_NN(FlxPoint *, self->_point)->x;
		self->_bbRect->y = AS3_NN(FlxPoint *, self->_point)->y;
		self->_bbRect->width = self->width;
		self->_bbRect->height = 1;
		BitmapData_fillRect((BitmapData *)FlxG_buffer, (*self->_bbRect), _loc4_);
		self->_bbRect->y += (self->height - 1);
		BitmapData_fillRect((BitmapData *)FlxG_buffer, (*self->_bbRect), _loc4_);
		self->_bbRect->y = (AS3_NN(FlxPoint *, self->_point)->y + 1);
		self->_bbRect->width = 1;
		self->_bbRect->height = (self->height - 2);
		BitmapData_fillRect((BitmapData *)FlxG_buffer, (*self->_bbRect), _loc4_);
		self->_bbRect->x += (self->width - 1);
		BitmapData_fillRect((BitmapData *)FlxG_buffer, (*self->_bbRect), _loc4_);
	}
}

bool FlxTileblock_inited;
void FlxTileblock_static_init(void)
{
	if (FlxTileblock_inited)
		return;
	FlxTileblock_inited = true;
	FlxObject_static_init();
}
