/* org/flixel/FlxText.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT FlxText_gvt = {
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
	.FlxSprite_get_color = (void *)FlxText_get_color,
	.FlxSprite_calcFrame = (void *)FlxText_calcFrame,
	.FlxSprite_set_color = (void *)FlxText_set_color,
};
static const As3GcRef FlxText_gcRefs[] = {
	{(uint16_t)offsetof(FlxText, acceleration), 0},
	{(uint16_t)offsetof(FlxText, _point), 0},
	{(uint16_t)offsetof(FlxText, colHullX), 0},
	{(uint16_t)offsetof(FlxText, colHullY), 0},
	{(uint16_t)offsetof(FlxText, _flashPoint), 0},
	{(uint16_t)offsetof(FlxText, colOffsets), 0},
	{(uint16_t)offsetof(FlxText, origin), 0},
	{(uint16_t)offsetof(FlxText, drag), 0},
	{(uint16_t)offsetof(FlxText, _rect), 0},
	{(uint16_t)offsetof(FlxText, velocity), 0},
	{(uint16_t)offsetof(FlxText, maxVelocity), 0},
	{(uint16_t)offsetof(FlxText, colVector), 0},
	{(uint16_t)offsetof(FlxText, scrollFactor), 0},
	{(uint16_t)offsetof(FlxText, _mtx), 0},
	{(uint16_t)offsetof(FlxText, _animations), 0},
	{(uint16_t)offsetof(FlxText, _ct), 0},
	{(uint16_t)offsetof(FlxText, offset), 0},
	{(uint16_t)offsetof(FlxText, _callback), 1},
	{(uint16_t)offsetof(FlxText, _curAnim), 0},
	{(uint16_t)offsetof(FlxText, _framePixels), 0},
	{(uint16_t)offsetof(FlxText, scale), 0},
	{(uint16_t)offsetof(FlxText, _pixels), 0},
	{(uint16_t)offsetof(FlxText, blend), 0},
	{(uint16_t)offsetof(FlxText, _flashRect2), 0},
	{(uint16_t)offsetof(FlxText, _bbb), 0},
	{(uint16_t)offsetof(FlxText, _flashPointZero), 0},
	{(uint16_t)offsetof(FlxText, _flashRect), 0},
	{(uint16_t)offsetof(FlxText, _tf), 0},
};
const As3Class FlxText_class = {
	"FlxText", &FlxSprite_class, NULL,
	.gvt = &FlxText_gvt,
	.gcRefs = FlxText_gcRefs,
	.gcRefCount = 28,
};

FlxText *FlxText_new(Number param1, Number param2, uint32_t param3, const char *param4, bool param5)
{
	if (!FlxText_inited)
		FlxText_static_init();
	FlxText *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxText_class;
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
	FlxText_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void FlxText_ctor(FlxText *self, Number param1, Number param2, uint32_t param3, const char *param4, bool param5)
{
	TextFormat *_loc6_ = NULL;
	SUPER(FlxSprite_ctor((FlxSprite *)self, param1, param2, NULL));
	FlxSprite_createGraphic((FlxSprite *)self, param3, 1, 0, false, NULL);
	if (param4 == NULL) {
		param4 = "";
	}
	AS3_STORE_FIELD(TextField *, self, self->_tf, TextField_new());
	V_DisplayObject_set_width(self->_tf, (Number)(param3));
	AS3_NN(TextField *, self->_tf)->embedFonts = param5;
	AS3_NN(TextField *, self->_tf)->selectable = false;
	AS3_NN(TextField *, self->_tf)->sharpness = 100;
	TextField_set_multiline(self->_tf, true);
	TextField_set_wordWrap(self->_tf, true);
	TextField_set_text(self->_tf, param4);
	_loc6_ = TextFormat_new("system", any_num(8), any_num(16777215), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL));
	TextField_set_defaultTextFormat(self->_tf, _loc6_);
	TextField_setTextFormat((TextField *)self->_tf, _loc6_, (-1), (-1));
	if (as3_strlen(AS3_NN(const char *, param4)) <= 0) {
		V_DisplayObject_set_height(self->_tf, 1);
	} else {
		V_DisplayObject_set_height(self->_tf, 10);
	}
	self->_regen = true;
	self->_shadow = 0;
	V_FlxObject_set_solid((FlxSprite *)self, false);
	V_FlxSprite_calcFrame(self);
}

uint32_t FlxText_get_shadow(FlxText *self)
{
	AS3_SELF(self);
	return self->_shadow;
	return 0;
}

Number FlxText_get_size(FlxText *self)
{
	AS3_SELF(self);
	return any_to_num(any_as_prim(AS3_NN(TextFormat *, TextField_get_defaultTextFormat(self->_tf))->size, 'n'));
	return NAN;
}

uint32_t FlxText_get_color(FlxText *self)
{
	AS3_SELF(self);
	return AS3_UINT(any_to_num(any_as_prim(AS3_NN(TextFormat *, TextField_get_defaultTextFormat(self->_tf))->color, 'u')));
	return 0;
}

void FlxText_set_color(FlxText *self, uint32_t param1)
{
	TextFormat *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = FlxText_dtfCopy((FlxText *)self);
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _loc2_)->color, any_num(param1));
	TextField_set_defaultTextFormat(self->_tf, _loc2_);
	TextField_setTextFormat((TextField *)self->_tf, _loc2_, (-1), (-1));
	self->_regen = true;
	V_FlxSprite_calcFrame(self);
}

void FlxText_set_shadow(FlxText *self, uint32_t param1)
{
	AS3_SELF(self);
	self->_shadow = param1;
	V_FlxSprite_calcFrame(self);
}

void FlxText_set_size(FlxText *self, Number param1)
{
	TextFormat *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = FlxText_dtfCopy((FlxText *)self);
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _loc2_)->size, any_num(param1));
	TextField_set_defaultTextFormat(self->_tf, _loc2_);
	TextField_setTextFormat((TextField *)self->_tf, _loc2_, (-1), (-1));
	self->_regen = true;
	V_FlxSprite_calcFrame(self);
}

const char *FlxText_get_alignment(FlxText *self)
{
	AS3_SELF(self);
	return AS3_NN(TextFormat *, TextField_get_defaultTextFormat(self->_tf))->align;
	return NULL;
}

TextFormat *FlxText_dtfCopy(FlxText *self)
{
	TextFormat *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = TextField_get_defaultTextFormat(self->_tf);
	return TextFormat_new(AS3_NN(TextFormat *, _loc1_)->font, AS3_NN(TextFormat *, _loc1_)->size, AS3_NN(TextFormat *, _loc1_)->color, AS3_NN(TextFormat *, _loc1_)->bold, AS3_NN(TextFormat *, _loc1_)->italic, AS3_NN(TextFormat *, _loc1_)->underline, AS3_NN(TextFormat *, _loc1_)->url, AS3_NN(TextFormat *, _loc1_)->target, AS3_NN(TextFormat *, _loc1_)->align, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL));
	return NULL;
}

const char *FlxText_get_text(FlxText *self)
{
	AS3_SELF(self);
	return TextField_get_text(self->_tf);
	return NULL;
}

const char *FlxText_get_font(FlxText *self)
{
	AS3_SELF(self);
	return AS3_NN(TextFormat *, TextField_get_defaultTextFormat(self->_tf))->font;
	return NULL;
}

void FlxText_set_alignment(FlxText *self, const char *param1)
{
	TextFormat *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = FlxText_dtfCopy((FlxText *)self);
	AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, _loc2_), AS3_NN(TextFormat *, _loc2_)->align, param1);
	TextField_set_defaultTextFormat(self->_tf, _loc2_);
	TextField_setTextFormat((TextField *)self->_tf, _loc2_, (-1), (-1));
	V_FlxSprite_calcFrame(self);
}

void FlxText_set_font(FlxText *self, const char *param1)
{
	TextFormat *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = FlxText_dtfCopy((FlxText *)self);
	AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, _loc2_), AS3_NN(TextFormat *, _loc2_)->font, param1);
	TextField_set_defaultTextFormat(self->_tf, _loc2_);
	TextField_setTextFormat((TextField *)self->_tf, _loc2_, (-1), (-1));
	self->_regen = true;
	V_FlxSprite_calcFrame(self);
}

void FlxText_calcFrame(FlxText *self)
{
	uint32_t _loc1_ = 0;
	uint32_t _loc2_ = 0;
	TextFormat *_loc3_ = NULL;
	TextFormat *_loc4_ = NULL;
	Number _t1;
	Number _t2;
	AS3_SELF(self);
	_loc1_ = 0;
	_loc2_ = 0;
	_loc3_ = NULL;
	_loc4_ = NULL;
	if (self->_regen) {
		_loc1_ = AS3_UINT(TextField_get_numLines(self->_tf));
		self->height = 0;
		_loc2_ = 0;
		while (_loc2_ < _loc1_) {
			self->height += AS3_NN(TextLineMetrics *, TextField_getLineMetrics((TextField *)self->_tf, (int32_t)(_loc2_)))->height;
			_loc2_++;
		}
		self->height += 4;
		AS3_STORE_FIELD(BitmapData *, self, self->_pixels, BitmapData_new(AS3_INT(self->width), AS3_INT(self->height), true, 0));
		AS3_STORE_FIELD(BitmapData *, self, self->_bbb, BitmapData_new(AS3_INT(self->width), AS3_INT(self->height), true, 0));
		self->frameHeight = AS3_UINT(self->height);
		V_DisplayObject_set_height(self->_tf, (self->height * 1.2));
		self->_flashRect->x = 0;
		self->_flashRect->y = 0;
		self->_flashRect->width = self->width;
		self->_flashRect->height = self->height;
		self->_regen = false;
	} else {
		BitmapData_fillRect((BitmapData *)self->_pixels, (*self->_flashRect), 0);
	}
	if (((self->_tf != NULL) && (TextField_get_text(self->_tf) != NULL)) && (as3_strlen(AS3_NN(const char *, TextField_get_text(self->_tf))) > 0)) {
		_loc3_ = TextField_get_defaultTextFormat(self->_tf);
		_loc4_ = _loc3_;
		Matrix_identity((Matrix *)self->_mtx);
		if (as3_streq(AS3_NN(TextFormat *, _loc3_)->align, "center") && (TextField_get_numLines(self->_tf) == 1)) {
			_loc4_ = TextFormat_new(AS3_NN(TextFormat *, _loc3_)->font, AS3_NN(TextFormat *, _loc3_)->size, AS3_NN(TextFormat *, _loc3_)->color, any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, "left", any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL));
			TextField_setTextFormat((TextField *)self->_tf, _loc4_, (-1), (-1));
			_t2 = as3_floor(((Number)((_t1 = self->width, (_t1 - AS3_NN(TextLineMetrics *, TextField_getLineMetrics((TextField *)self->_tf, 0))->width))) / 2)), Matrix_translate((Matrix *)self->_mtx, _t2, 0);
		}
		if ((int64_t)self->_shadow > (int64_t)0) {
			TextField_setTextFormat((TextField *)self->_tf, TextFormat_new(AS3_NN(TextFormat *, _loc4_)->font, AS3_NN(TextFormat *, _loc4_)->size, any_num(self->_shadow), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, AS3_NN(TextFormat *, _loc4_)->align, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL)), (-1), (-1));
			Matrix_translate((Matrix *)self->_mtx, 1, 1);
			DisplayObject_drawOnto((DisplayObject *)self->_tf, self->_pixels, true, self->_mtx, true, self->_ct, NULL, NULL, false);
			Matrix_translate((Matrix *)self->_mtx, (-1), (-1));
			TextField_setTextFormat((TextField *)self->_tf, TextFormat_new(AS3_NN(TextFormat *, _loc4_)->font, AS3_NN(TextFormat *, _loc4_)->size, AS3_NN(TextFormat *, _loc4_)->color, any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, AS3_NN(TextFormat *, _loc4_)->align, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL)), (-1), (-1));
		}
		DisplayObject_drawOnto((DisplayObject *)self->_tf, self->_pixels, true, self->_mtx, true, self->_ct, NULL, NULL, false);
		TextField_setTextFormat((TextField *)self->_tf, TextFormat_new(AS3_NN(TextFormat *, _loc3_)->font, AS3_NN(TextFormat *, _loc3_)->size, AS3_NN(TextFormat *, _loc3_)->color, any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, AS3_NN(TextFormat *, _loc3_)->align, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL)), (-1), (-1));
	}
	if (((self->_framePixels == NULL) || (self->_framePixels->width != self->_pixels->width)) || (self->_framePixels->height != self->_pixels->height)) {
		AS3_STORE_FIELD(BitmapData *, self, self->_framePixels, BitmapData_new(self->_pixels->width, self->_pixels->height, true, 0));
	}
	BitmapData_copyPixels((BitmapData *)self->_framePixels, (const BitmapData *)self->_pixels, (*self->_flashRect), (*self->_flashPointZero), false);
	if (FlxG_get_showBounds()) {
		FlxSprite_drawBounds((FlxSprite *)self);
	}
	if (FlxObject_get_solid((FlxObject *)self)) {
		FlxObject_refreshHulls((FlxObject *)self);
	}
}

FlxText *FlxText_setFormat(FlxText *self, const char *param1, Number param2, uint32_t param3, const char *param4, uint32_t param5)
{
	TextFormat *_loc6_ = NULL;
	AS3_SELF(self);
	if (param1 == NULL) {
		param1 = "";
	}
	_loc6_ = FlxText_dtfCopy((FlxText *)self);
	AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, _loc6_), AS3_NN(TextFormat *, _loc6_)->font, param1);
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _loc6_)->size, any_num(param2));
	AS3_STORE_WB_ANY(AS3_NN(TextFormat *, _loc6_)->color, any_num(param3));
	AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, _loc6_), AS3_NN(TextFormat *, _loc6_)->align, param4);
	TextField_set_defaultTextFormat(self->_tf, _loc6_);
	TextField_setTextFormat((TextField *)self->_tf, _loc6_, (-1), (-1));
	self->_shadow = param5;
	self->_regen = true;
	V_FlxSprite_calcFrame(self);
	return self;
	return NULL;
}

void FlxText_set_text(FlxText *self, const char *param1)
{
	const char *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = TextField_get_text(self->_tf);
	TextField_set_text(self->_tf, param1);
	if (!as3_streq(TextField_get_text(self->_tf), _loc2_)) {
		self->_regen = true;
		V_FlxSprite_calcFrame(self);
	}
}

bool FlxText_inited;
void FlxText_static_init(void)
{
	if (FlxText_inited)
		return;
	FlxText_inited = true;
	FlxSprite_static_init();
}
