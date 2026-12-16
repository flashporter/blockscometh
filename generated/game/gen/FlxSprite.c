/* org/flixel/FlxSprite.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

uint32_t FlxSprite_LEFT = 0;
uint32_t FlxSprite_RIGHT = 1;
uint32_t FlxSprite_UP = 2;
uint32_t FlxSprite_DOWN = 3;

static const GameVT FlxSprite_gvt = {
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
static const As3GcRef FlxSprite_gcRefs[] = {
	{(uint16_t)offsetof(FlxSprite, acceleration), 0},
	{(uint16_t)offsetof(FlxSprite, _point), 0},
	{(uint16_t)offsetof(FlxSprite, colHullX), 0},
	{(uint16_t)offsetof(FlxSprite, colHullY), 0},
	{(uint16_t)offsetof(FlxSprite, _flashPoint), 0},
	{(uint16_t)offsetof(FlxSprite, colOffsets), 0},
	{(uint16_t)offsetof(FlxSprite, origin), 0},
	{(uint16_t)offsetof(FlxSprite, drag), 0},
	{(uint16_t)offsetof(FlxSprite, _rect), 0},
	{(uint16_t)offsetof(FlxSprite, velocity), 0},
	{(uint16_t)offsetof(FlxSprite, maxVelocity), 0},
	{(uint16_t)offsetof(FlxSprite, colVector), 0},
	{(uint16_t)offsetof(FlxSprite, scrollFactor), 0},
	{(uint16_t)offsetof(FlxSprite, _mtx), 0},
	{(uint16_t)offsetof(FlxSprite, _animations), 0},
	{(uint16_t)offsetof(FlxSprite, _ct), 0},
	{(uint16_t)offsetof(FlxSprite, offset), 0},
	{(uint16_t)offsetof(FlxSprite, _callback), 1},
	{(uint16_t)offsetof(FlxSprite, _curAnim), 0},
	{(uint16_t)offsetof(FlxSprite, _framePixels), 0},
	{(uint16_t)offsetof(FlxSprite, scale), 0},
	{(uint16_t)offsetof(FlxSprite, _pixels), 0},
	{(uint16_t)offsetof(FlxSprite, blend), 0},
	{(uint16_t)offsetof(FlxSprite, _flashRect2), 0},
	{(uint16_t)offsetof(FlxSprite, _bbb), 0},
	{(uint16_t)offsetof(FlxSprite, _flashPointZero), 0},
	{(uint16_t)offsetof(FlxSprite, _flashRect), 0},
};
const As3Class FlxSprite_class = {
	"FlxSprite", &FlxObject_class, NULL,
	.gvt = &FlxSprite_gvt,
	.gcRefs = FlxSprite_gcRefs,
	.gcRefCount = 27,
};

FlxSprite *FlxSprite_new(Number param1, Number param2, const void *param3)
{
	if (!FlxSprite_inited)
		FlxSprite_static_init();
	FlxSprite *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxSprite_class;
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
	FlxSprite_ctor(self, param1, param2, param3);
	return self;
}

void FlxSprite_ctor(FlxSprite *self, Number param1, Number param2, const void *param3)
{
	SUPER(FlxObject_ctor((FlxObject *)self, 0, 0, 0, 0));
	self->x = param1;
	self->y = param2;
	AS3_STORE_FIELD(Rectangle *, self, self->_flashRect, Rectangle_alloc(0, 0, 0, 0));
	AS3_STORE_FIELD(Rectangle *, self, self->_flashRect2, Rectangle_alloc(0, 0, 0, 0));
	AS3_STORE_FIELD(Point *, self, self->_flashPointZero, Point_alloc(0, 0));
	AS3_STORE_FIELD(FlxPoint *, self, self->offset, FlxPoint_new(0, 0));
	AS3_STORE_FIELD(FlxPoint *, self, self->scale, FlxPoint_new(1, 1));
	self->_alpha = 1;
	self->_color = 16777215;
	AS3_STORE_FIELD(const char *, self, self->blend, NULL);
	self->antialiasing = false;
	self->finished = false;
	self->_facing = FlxSprite_RIGHT;
	AS3_STORE_FIELD(As3List *, self, self->_animations, List_new());
	self->_flipped = 0;
	AS3_STORE_FIELD(FlxAnim *, self, self->_curAnim, NULL);
	self->_curFrame = 0;
	self->_caf = 0;
	self->_frameTimer = 0;
	AS3_STORE_FIELD(Matrix *, self, self->_mtx, as3_copy((Matrix[]){{1, 0, 0, 1, 0, 0}}, sizeof(Matrix)));
	AS3_STORE_WB_ANY(self->_callback, any_obj(NULL));
	if (param3 == NULL) {
		FlxSprite_createGraphic((FlxSprite *)self, 8, 8, 4294967295u, false, NULL);
	} else {
		FlxSprite_loadGraphic((FlxSprite *)self, param3, false, false, 0, 0, false);
	}
}

void FlxSprite_set_fixed(FlxSprite *self, bool param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	_loc2_ = self->_fixed;
	self->_fixed = param1;
	if ((_loc2_ != self->_fixed) && FlxG_get_showBounds()) {
		V_FlxSprite_calcFrame(self);
	}
}

void FlxSprite_renderSprite(FlxSprite *self)
{
	AS3_SELF(self);
	if (FlxObject__refreshBounds) {
		V_FlxSprite_calcFrame(self);
	}
	V_FlxObject_getScreenXY(self, self->_point);
	self->_flashPoint->x = AS3_NN(FlxPoint *, self->_point)->x;
	self->_flashPoint->y = AS3_NN(FlxPoint *, self->_point)->y;
	if ((((((self->angle == 0) || (self->_bakedRotation > 0))) && (AS3_NN(FlxPoint *, self->scale)->x == 1)) && (AS3_NN(FlxPoint *, self->scale)->y == 1)) && (self->blend == NULL)) {
		BitmapData_copyPixels((BitmapData *)FlxG_buffer, (const BitmapData *)self->_framePixels, (*self->_flashRect), (*self->_flashPoint), true);
		return;
	}
	Matrix_identity((Matrix *)self->_mtx);
	Matrix_translate((Matrix *)self->_mtx, (-(AS3_NN(FlxPoint *, self->origin)->x)), (-(AS3_NN(FlxPoint *, self->origin)->y)));
	Matrix_scale((Matrix *)self->_mtx, AS3_NN(FlxPoint *, self->scale)->x, AS3_NN(FlxPoint *, self->scale)->y);
	if (self->angle != 0) {
		Matrix_rotate((Matrix *)self->_mtx, ((Math_PI * 2) * (((Number)self->angle / 360))));
	}
	Matrix_translate((Matrix *)self->_mtx, (AS3_NN(FlxPoint *, self->_point)->x + AS3_NN(FlxPoint *, self->origin)->x), (AS3_NN(FlxPoint *, self->_point)->y + AS3_NN(FlxPoint *, self->origin)->y));
	BitmapData_draw((BitmapData *)FlxG_buffer, (const BitmapData *)self->_framePixels, (const Matrix *)self->_mtx, NULL, self->blend, NULL, self->antialiasing);
}

void FlxSprite_fill(FlxSprite *self, uint32_t param1)
{
	AS3_SELF(self);
	BitmapData_fillRect((BitmapData *)self->_pixels, (*self->_flashRect2), param1);
	if (self->_pixels != self->_framePixels) {
		V_FlxSprite_calcFrame(self);
	}
}

uint32_t FlxSprite_get_color(FlxSprite *self)
{
	AS3_SELF(self);
	return self->_color;
	return 0;
}

FlxPoint *FlxSprite_getScreenXY(FlxSprite *self, FlxPoint *param1)
{
	FlxPoint *_t1;
	Number _t2;
	FlxPoint *_t3;
	Number _t4;
	AS3_SELF(self);
	if (param1 == NULL) {
		param1 = FlxPoint_new(0, 0);
	}
	_t1 = param1, AS3_NN(FlxPoint *, _t1)->x = ((_t2 = ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_floor((self->x + (*((FlxU_inited ? (void)0 : FlxU_static_init()), &FlxU_roundingError))))), (_t2 + ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_floor((FlxG_scroll->x * AS3_NN(FlxPoint *, self->scrollFactor)->x))))) - AS3_NN(FlxPoint *, self->offset)->x);
	_t3 = param1, AS3_NN(FlxPoint *, _t3)->y = ((_t4 = ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_floor((self->y + (*((FlxU_inited ? (void)0 : FlxU_static_init()), &FlxU_roundingError))))), (_t4 + ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_floor((FlxG_scroll->y * AS3_NN(FlxPoint *, self->scrollFactor)->y))))) - AS3_NN(FlxPoint *, self->offset)->y);
	return param1;
	return NULL;
}

uint32_t FlxSprite_get_frame(FlxSprite *self)
{
	AS3_SELF(self);
	return self->_caf;
	return 0;
}

bool FlxSprite_overlapsPoint(FlxSprite *self, Number param1, Number param2, bool param3)
{
	Point _t1;
	AS3_SELF(self);
	param1 -= ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_floor(FlxG_scroll->x));
	param2 -= ((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_floor(FlxG_scroll->y));
	V_FlxObject_getScreenXY(self, self->_point);
	if (param3) {
		return (_t1 = (*Point_alloc(0, 0)), BitmapData_hitTest((BitmapData *)self->_framePixels, _t1, 255, (*Point_alloc((param1 - AS3_NN(FlxPoint *, self->_point)->x), (param2 - AS3_NN(FlxPoint *, self->_point)->y)))));
	}
	if ((((param1 <= AS3_NN(FlxPoint *, self->_point)->x) || (param1 >= (AS3_NN(FlxPoint *, self->_point)->x + self->frameWidth))) || (param2 <= AS3_NN(FlxPoint *, self->_point)->y)) || (param2 >= (AS3_NN(FlxPoint *, self->_point)->y + self->frameHeight))) {
		return false;
	}
	return true;
	return false;
}

void FlxSprite_render(FlxSprite *self)
{
	AS3_SELF(self);
	FlxSprite_renderSprite((FlxSprite *)self);
}

void FlxSprite_drawBounds(FlxSprite *self)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	Rectangle *_t1;
	Rectangle *_t2;
	Rectangle *_t3;
	AS3_SELF(self);
	_loc1_ = FlxObject_getBoundingColor((FlxObject *)self);
	BitmapData_fillRect((BitmapData *)self->_bbb, (*self->_flashRect), 0);
	_loc2_ = AS3_UINT(self->_flashRect->width);
	_loc3_ = AS3_UINT(self->_flashRect->height);
	self->_flashRect->width = self->width;
	self->_flashRect->height = self->height;
	_t1 = self->_flashRect, _t1->x = AS3_INT(AS3_NN(FlxPoint *, self->offset)->x);
	_t2 = self->_flashRect, _t2->y = AS3_INT(AS3_NN(FlxPoint *, self->offset)->y);
	BitmapData_fillRect((BitmapData *)self->_bbb, (*self->_flashRect), _loc1_);
	self->_flashRect->width -= 2;
	self->_flashRect->height -= 2;
	++self->_flashRect->x;
	++self->_flashRect->y;
	BitmapData_fillRect((BitmapData *)self->_bbb, (*self->_flashRect), 0);
	self->_flashRect->width = (Number)(_loc2_);
	self->_flashRect->height = (Number)(_loc3_);
	_t3 = self->_flashRect, _t3->x = (self->_flashRect->y = 0);
	BitmapData_copyPixels((BitmapData *)self->_framePixels, (const BitmapData *)self->_bbb, (*self->_flashRect), (*self->_flashPointZero), true);
}

void FlxSprite_calcFrame(FlxSprite *self)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	uint32_t _loc3_ = 0;
	Rectangle *_t1;
	AS3_SELF(self);
	_loc1_ = AS3_UINT(((Number)self->_caf * self->frameWidth));
	_loc2_ = 0;
	_loc3_ = ((self->_flipped != 0) ? self->_flipped : AS3_UINT(self->_pixels->width));
	if (_loc1_ >= _loc3_) {
		_loc2_ = AS3_UINT(((Number)(AS3_UINT(((Number)_loc1_ / _loc3_))) * self->frameHeight));
		_loc1_ = AS3_UINT(as3_mod(_loc1_, _loc3_));
	}
	if ((self->_flipped != 0) && (self->_facing == FlxSprite_LEFT)) {
		_loc1_ = (uint32_t)(((int64_t)((int64_t)(((int32_t)((uint32_t)(int32_t)(self->_flipped) << (1 & 31)))) - _loc1_) - self->frameWidth));
	}
	self->_flashRect->x = (Number)(_loc1_);
	self->_flashRect->y = (Number)(_loc2_);
	BitmapData_copyPixels((BitmapData *)self->_framePixels, (const BitmapData *)self->_pixels, (*self->_flashRect), (*self->_flashPointZero), false);
	_t1 = self->_flashRect, _t1->x = (self->_flashRect->y = 0);
	if (self->_ct != NULL) {
		BitmapData_colorTransform((BitmapData *)self->_framePixels, (*self->_flashRect), (const ColorTransform *)self->_ct);
	}
	if (FlxG_get_showBounds()) {
		FlxSprite_drawBounds((FlxSprite *)self);
	}
	if (!any_is_null(self->_callback)) {
		any_callv(self->_callback, 3, (Any[]){any_str(AS3_NN(FlxAnim *, self->_curAnim)->name), any_num(self->_curFrame), any_num(self->_caf)});
	}
}

void FlxSprite_unsafeBind(FlxSprite *self, BitmapData *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(BitmapData *, self, self->_pixels, (AS3_STORE_FIELD(BitmapData *, self, self->_framePixels, param1)));
}

FlxSprite *FlxSprite_loadGraphic(FlxSprite *self, const void *param1, bool param2, bool param3, uint32_t param4, uint32_t param5, bool param6)
{
	AS3_SELF(self);
	self->_bakedRotation = 0;
	AS3_STORE_FIELD(BitmapData *, self, self->_pixels, FlxG_addBitmap(param1, param3, param6, NULL));
	if (param3) {
		self->_flipped = AS3_UINT(AS3_SAR(self->_pixels->width, 1));
	} else {
		self->_flipped = 0;
	}
	if ((int64_t)param4 == (int64_t)0) {
		if (param2) {
			param4 = AS3_UINT(self->_pixels->height);
		} else if ((int64_t)self->_flipped > (int64_t)0) {
			param4 = AS3_UINT(((Number)self->_pixels->width / 2));
		} else {
			param4 = AS3_UINT(self->_pixels->width);
		}
	}
	self->width = (Number)((self->frameWidth = param4));
	if ((int64_t)param5 == (int64_t)0) {
		if (param2) {
			param5 = AS3_UINT(self->width);
		} else {
			param5 = AS3_UINT(self->_pixels->height);
		}
	}
	self->height = (Number)((self->frameHeight = param5));
	FlxSprite_resetHelpers((FlxSprite *)self);
	return self;
	return NULL;
}

BitmapData *FlxSprite_get_pixels(FlxSprite *self)
{
	AS3_SELF(self);
	return self->_pixels;
	return NULL;
}

void FlxSprite_set_facing(FlxSprite *self, uint32_t param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	_loc2_ = (self->_facing != param1);
	self->_facing = param1;
	if (_loc2_) {
		V_FlxSprite_calcFrame(self);
	}
}

void FlxSprite_resetHelpers(FlxSprite *self)
{
	AS3_SELF(self);
	self->_flashRect->x = 0;
	self->_flashRect->y = 0;
	self->_flashRect->width = (Number)(self->frameWidth);
	self->_flashRect->height = (Number)(self->frameHeight);
	self->_flashRect2->x = 0;
	self->_flashRect2->y = 0;
	self->_flashRect2->width = self->_pixels->width;
	self->_flashRect2->height = self->_pixels->height;
	if (((self->_framePixels == NULL) || (self->_framePixels->width != self->width)) || (self->_framePixels->height != self->height)) {
		AS3_STORE_FIELD(BitmapData *, self, self->_framePixels, BitmapData_new(AS3_INT(self->width), AS3_INT(self->height), true, 4294967295));
	}
	if (((self->_bbb == NULL) || (self->_bbb->width != self->width)) || (self->_bbb->height != self->height)) {
		AS3_STORE_FIELD(BitmapData *, self, self->_bbb, BitmapData_new(AS3_INT(self->width), AS3_INT(self->height), true, 4294967295));
	}
	AS3_NN(FlxPoint *, self->origin)->x = ((Number)self->frameWidth / 2);
	AS3_NN(FlxPoint *, self->origin)->y = ((Number)self->frameHeight / 2);
	BitmapData_copyPixels((BitmapData *)self->_framePixels, (const BitmapData *)self->_pixels, (*self->_flashRect), (*self->_flashPointZero), false);
	if (FlxG_get_showBounds()) {
		FlxSprite_drawBounds((FlxSprite *)self);
	}
	self->_caf = 0;
	FlxObject_refreshHulls((FlxObject *)self);
}

void FlxSprite_addAnimation(FlxSprite *self, const char *param1, As3List *param2, Number param3, bool param4)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->_animations), any_obj(FlxAnim_new(param1, param2, param3, param4)));
}

void FlxSprite_set_alpha(FlxSprite *self, Number param1)
{
	AS3_SELF(self);
	if (param1 > 1) {
		param1 = 1;
	}
	if (param1 < 0) {
		param1 = 0;
	}
	if (param1 == self->_alpha) {
		return;
	}
	self->_alpha = param1;
	if ((self->_alpha != 1) || ((int64_t)self->_color != (int64_t)16777215)) {
		AS3_STORE_FIELD(ColorTransform *, self, self->_ct, as3_copy((ColorTransform[]){{((Number)(AS3_SAR((int32_t)(self->_color), 16)) / 255), ((Number)(AS3_SAR((int32_t)(self->_color), 8) & 0xFF) / 255), ((Number)((int32_t)(self->_color) & 0xFF) / 255), self->_alpha, 0, 0, 0, 0}}, sizeof(ColorTransform)));
	} else {
		AS3_STORE_FIELD(ColorTransform *, self, self->_ct, NULL);
	}
	V_FlxSprite_calcFrame(self);
}

void FlxSprite_updateAnimation(FlxSprite *self)
{
	uint32_t _loc1_ = 0;
	int32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	if (as3_truthy(self->_bakedRotation)) {
		_loc1_ = self->_caf;
		_loc2_ = AS3_INT(as3_mod(self->angle, 360));
		if (_loc2_ < 0) {
			_loc2_ += 360;
		}
		self->_caf = AS3_UINT(((Number)_loc2_ / self->_bakedRotation));
		if (_loc1_ != self->_caf) {
			V_FlxSprite_calcFrame(self);
		}
		return;
	}
	if (((self->_curAnim != NULL) && (AS3_NN(FlxAnim *, self->_curAnim)->delay > 0)) && ((AS3_NN(FlxAnim *, self->_curAnim)->looped || !self->finished))) {
		self->_frameTimer += FlxG_elapsed;
		if (self->_frameTimer > AS3_NN(FlxAnim *, self->_curAnim)->delay) {
			self->_frameTimer -= AS3_NN(FlxAnim *, self->_curAnim)->delay;
			if ((int64_t)self->_curFrame == (int64_t)((int64_t)(AS3_NN(As3List *, AS3_NN(FlxAnim *, self->_curAnim)->frames)->length) - 1)) {
				if (AS3_NN(FlxAnim *, self->_curAnim)->looped) {
					self->_curFrame = 0;
				}
				self->finished = true;
			} else {
				++self->_curFrame;
			}
			self->_caf = AS3_UINT(any_to_num(List_get(AS3_NN(FlxAnim *, self->_curAnim)->frames, (int32_t)(self->_curFrame))));
			V_FlxSprite_calcFrame(self);
		}
	}
}

void FlxSprite_draw(FlxSprite *self, FlxSprite *param1, int32_t param2, int32_t param3)
{
	BitmapData *_loc4_ = NULL;
	AS3_SELF(self);
	_loc4_ = AS3_NN(FlxSprite *, param1)->_framePixels;
	if ((((((AS3_NN(FlxSprite *, param1)->angle == 0) || (AS3_NN(FlxSprite *, param1)->_bakedRotation > 0))) && (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->scale)->x == 1)) && (AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->scale)->y == 1)) && (AS3_NN(FlxSprite *, param1)->blend == NULL)) {
		self->_flashPoint->x = param2;
		self->_flashPoint->y = param3;
		self->_flashRect2->width = _loc4_->width;
		self->_flashRect2->height = _loc4_->height;
		BitmapData_copyPixels((BitmapData *)self->_pixels, (const BitmapData *)_loc4_, (*self->_flashRect2), (*self->_flashPoint), true);
		self->_flashRect2->width = self->_pixels->width;
		self->_flashRect2->height = self->_pixels->height;
		V_FlxSprite_calcFrame(self);
		return;
	}
	Matrix_identity((Matrix *)self->_mtx);
	Matrix_translate((Matrix *)self->_mtx, (-(AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->origin)->x)), (-(AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->origin)->y)));
	Matrix_scale((Matrix *)self->_mtx, AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->scale)->x, AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->scale)->y);
	if (AS3_NN(FlxSprite *, param1)->angle != 0) {
		Matrix_rotate((Matrix *)self->_mtx, ((Math_PI * 2) * (((Number)(AS3_NN(FlxSprite *, param1)->angle) / 360))));
	}
	Matrix_translate((Matrix *)self->_mtx, (param2 + AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->origin)->x), (param3 + AS3_NN(FlxPoint *, AS3_NN(FlxSprite *, param1)->origin)->y));
	BitmapData_draw((BitmapData *)self->_pixels, (const BitmapData *)_loc4_, (const Matrix *)self->_mtx, NULL, AS3_NN(FlxSprite *, param1)->blend, NULL, AS3_NN(FlxSprite *, param1)->antialiasing);
	V_FlxSprite_calcFrame(self);
}

FlxSprite *FlxSprite_loadRotatedGraphic(FlxSprite *self, const void *param1, uint32_t param2, int32_t param3, bool param4, bool param5)
{
	BitmapData *_loc12_ = NULL;
	uint32_t _loc13_ = 0;
	uint32_t _loc14_ = 0;
	uint32_t _loc15_ = 0;
	uint32_t _loc16_ = 0;
	uint32_t _loc17_ = 0;
	Number _loc18_ = NAN;
	uint32_t _loc19_ = 0;
	uint32_t _loc20_ = 0;
	uint32_t _loc21_ = 0;
	uint32_t _loc22_ = 0;
	uint32_t _loc6_ = 0;
	BitmapData *_loc7_ = NULL;
	uint32_t _loc8_ = 0;
	uint32_t _loc9_ = 0;
	const char *_loc10_ = NULL;
	bool _loc11_ = false;
	Number _t1;
	Number _t2;
	Number _t3;
	AS3_SELF(self);
	_loc12_ = NULL;
	_loc13_ = 0;
	_loc14_ = 0;
	_loc15_ = 0;
	_loc16_ = 0;
	_loc17_ = 0;
	_loc18_ = NAN;
	_loc19_ = 0;
	_loc20_ = 0;
	_loc21_ = 0;
	_loc22_ = 0;
	_loc6_ = AS3_UINT(Math_sqrt((Number)(param2)));
	_loc7_ = FlxG_addBitmap(param1, false, false, NULL);
	if (param3 >= 0) {
		_loc12_ = _loc7_;
		_loc7_ = BitmapData_new(_loc12_->height, _loc12_->height, true, 4294967295);
		_loc13_ = AS3_UINT(((Number)param3 * _loc7_->width));
		_loc14_ = 0;
		_loc15_ = AS3_UINT(_loc12_->width);
		if (_loc13_ >= _loc15_) {
			_loc14_ = AS3_UINT(((Number)(AS3_UINT(((Number)_loc13_ / _loc15_))) * _loc7_->height));
			_loc13_ = AS3_UINT(as3_mod(_loc13_, _loc15_));
		}
		self->_flashRect->x = (Number)(_loc13_);
		self->_flashRect->y = (Number)(_loc14_);
		self->_flashRect->width = _loc7_->width;
		self->_flashRect->height = _loc7_->height;
		BitmapData_copyPixels((BitmapData *)_loc7_, (const BitmapData *)_loc12_, (*self->_flashRect), (*self->_flashPointZero), false);
	}
	_loc8_ = AS3_UINT(_loc7_->width);
	if ((int64_t)_loc7_->height > (int64_t)_loc8_) {
		_loc8_ = AS3_UINT(_loc7_->height);
	}
	if (param5) {
		_loc8_ = AS3_UINT((_loc8_ * 1.5));
	}
	_loc9_ = AS3_UINT(((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_ceil(((Number)param2 / _loc6_))));
	self->width = ((Number)_loc8_ * _loc9_);
	self->height = ((Number)_loc8_ * _loc6_);
	_loc10_ = AS3_CAT(any_String(any_classref(param1)), ":", as3_num_str(param3), ":", as3_num_str(self->width), "x", as3_num_str(self->height));
	_loc11_ = FlxG_checkBitmapCache(_loc10_);
	AS3_STORE_FIELD(BitmapData *, self, self->_pixels, FlxG_createBitmap(AS3_UINT(self->width), AS3_UINT(self->height), 0, true, _loc10_));
	self->width = (_t1 = self->_pixels->width, self->frameWidth = AS3_UINT(_t1), _t1);
	self->height = (_t2 = self->_pixels->height, self->frameHeight = AS3_UINT(_t2), _t2);
	self->_bakedRotation = ((Number)360 / param2);
	if (!_loc11_) {
		_loc18_ = 0;
		_loc19_ = AS3_UINT(((Number)_loc7_->width / 2));
		_loc20_ = AS3_UINT(((Number)_loc7_->height / 2));
		_loc21_ = AS3_UINT(((Number)_loc8_ / 2));
		_loc22_ = AS3_UINT(((Number)_loc8_ / 2));
		_loc16_ = 0;
		while (_loc16_ < _loc6_) {
			_loc17_ = 0;
			while (_loc17_ < _loc9_) {
				Matrix_identity((Matrix *)self->_mtx);
				Matrix_translate((Matrix *)self->_mtx, (-(Number)_loc19_), (-(Number)_loc20_));
				Matrix_rotate((Matrix *)self->_mtx, ((Math_PI * 2) * (((Number)_loc18_ / 360))));
				Matrix_translate((Matrix *)self->_mtx, (((Number)_loc8_ * _loc17_) + _loc21_), (Number)(_loc22_));
				_loc18_ += self->_bakedRotation;
				BitmapData_draw((BitmapData *)self->_pixels, (const BitmapData *)_loc7_, (const Matrix *)self->_mtx, NULL, NULL, NULL, param4);
				_loc17_++;
			}
			_loc22_ = (uint32_t)(((int64_t)_loc22_ + _loc8_));
			_loc16_++;
		}
	}
	self->frameWidth = AS3_UINT((_t3 = self->width = (self->height = (Number)(_loc8_)), self->frameHeight = AS3_UINT(_t3), _t3));
	FlxSprite_resetHelpers((FlxSprite *)self);
	return self;
	return NULL;
}

void FlxSprite_update(FlxSprite *self)
{
	AS3_SELF(self);
	FlxObject_updateMotion((FlxObject *)self);
	FlxSprite_updateAnimation((FlxSprite *)self);
	FlxObject_updateFlickering((FlxObject *)self);
}

void FlxSprite_set_color(FlxSprite *self, uint32_t param1)
{
	AS3_SELF(self);
	param1 = AS3_UINT(((int32_t)(param1) & 16777215));
	if (self->_color == param1) {
		return;
	}
	self->_color = param1;
	if ((self->_alpha != 1) || ((int64_t)self->_color != (int64_t)16777215)) {
		AS3_STORE_FIELD(ColorTransform *, self, self->_ct, as3_copy((ColorTransform[]){{((Number)(AS3_SAR((int32_t)(self->_color), 16)) / 255), ((Number)(AS3_SAR((int32_t)(self->_color), 8) & 0xFF) / 255), ((Number)((int32_t)(self->_color) & 0xFF) / 255), self->_alpha, 0, 0, 0, 0}}, sizeof(ColorTransform)));
	} else {
		AS3_STORE_FIELD(ColorTransform *, self, self->_ct, NULL);
	}
	V_FlxSprite_calcFrame(self);
}

void FlxSprite_onEmit(FlxSprite *self)
{
	AS3_SELF(self);
}

FlxSprite *FlxSprite_createGraphic(FlxSprite *self, uint32_t param1, uint32_t param2, uint32_t param3, bool param4, const char *param5)
{
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	self->_bakedRotation = 0;
	AS3_STORE_FIELD(BitmapData *, self, self->_pixels, FlxG_createBitmap(param1, param2, param3, param4, param5));
	self->width = (_t1 = self->_pixels->width, self->frameWidth = AS3_UINT(_t1), _t1);
	self->height = (_t2 = self->_pixels->height, self->frameHeight = AS3_UINT(_t2), _t2);
	FlxSprite_resetHelpers((FlxSprite *)self);
	return self;
	return NULL;
}

void FlxSprite_set_solid(FlxSprite *self, bool param1)
{
	bool _loc2_ = false;
	AS3_SELF(self);
	_loc2_ = self->_solid;
	self->_solid = param1;
	if ((_loc2_ != self->_solid) && FlxG_get_showBounds()) {
		V_FlxSprite_calcFrame(self);
	}
}

void FlxSprite_addAnimationCallback(FlxSprite *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_callback, param1);
}

void FlxSprite_set_pixels(FlxSprite *self, BitmapData *param1)
{
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	AS3_STORE_FIELD(BitmapData *, self, self->_pixels, param1);
	self->width = (_t1 = self->_pixels->width, self->frameWidth = AS3_UINT(_t1), _t1);
	self->height = (_t2 = self->_pixels->height, self->frameHeight = AS3_UINT(_t2), _t2);
	FlxSprite_resetHelpers((FlxSprite *)self);
}

Number FlxSprite_get_alpha(FlxSprite *self)
{
	AS3_SELF(self);
	return self->_alpha;
	return NAN;
}

uint32_t FlxSprite_get_facing(FlxSprite *self)
{
	AS3_SELF(self);
	return self->_facing;
	return 0;
}

void FlxSprite_set_frame(FlxSprite *self, uint32_t param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxAnim *, self, self->_curAnim, NULL);
	self->_caf = param1;
	V_FlxSprite_calcFrame(self);
}

void FlxSprite_play(FlxSprite *self, const char *param1, bool param2)
{
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	AS3_SELF(self);
	if ((!param2 && (self->_curAnim != NULL)) && as3_streq(param1, AS3_NN(FlxAnim *, self->_curAnim)->name)) {
		return;
	}
	self->_curFrame = 0;
	self->_caf = 0;
	self->_frameTimer = 0;
	_loc3_ = AS3_NN(As3List *, self->_animations)->length;
	_loc4_ = 0;
	while (_loc4_ < _loc3_) {
		if (as3_streq(any_to_str(dyn_get_site(&_dx1, NULL, List_get(self->_animations, (int32_t)(_loc4_)), "name")), param1)) {
			AS3_STORE_FIELD(FlxAnim *, self, self->_curAnim, AS3_ITEM_TO(FlxAnim *, List_get(self->_animations, (int32_t)(_loc4_)), List_getObj(self->_animations, (int32_t)(_loc4_)), &FlxAnim_class));
			if (AS3_NN(FlxAnim *, self->_curAnim)->delay <= 0) {
				self->finished = true;
			} else {
				self->finished = false;
			}
			self->_caf = AS3_UINT(any_to_num(List_get(AS3_NN(FlxAnim *, self->_curAnim)->frames, (int32_t)(self->_curFrame))));
			V_FlxSprite_calcFrame(self);
			return;
		}
		_loc4_++;
	}
}

void FlxSprite_randomFrame(FlxSprite *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(FlxAnim *, self, self->_curAnim, NULL);
	self->_caf = AS3_UINT(AS3_INT((((FlxU_inited ? (void)0 : FlxU_static_init()), FlxU_random(true)) * (((Number)self->_pixels->width / self->frameWidth)))));
	V_FlxSprite_calcFrame(self);
}

bool FlxSprite_inited;
void FlxSprite_static_init(void)
{
	if (FlxSprite_inited)
		return;
	FlxSprite_inited = true;
	FlxObject_static_init();
}
