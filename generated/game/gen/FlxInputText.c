/* halfbot/game/gameScreen/FlxInputText.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t FlxInputText_NO_FILTER = 0;
uint32_t FlxInputText_ONLY_ALPHA = 1;
uint32_t FlxInputText_ONLY_NUMERIC = 2;
uint32_t FlxInputText_ONLY_ALPHANUMERIC = 3;
uint32_t FlxInputText_CUSTOM_FILTER = 4;

static const GameVT FlxInputText_gvt = {
	.FlxObject_update = (void *)FlxSprite_update,
	.FlxObject_render = (void *)FlxInputText_render,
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
static const As3GcRef FlxInputText_gcRefs[] = {
	{(uint16_t)offsetof(FlxInputText, acceleration), 0},
	{(uint16_t)offsetof(FlxInputText, _point), 0},
	{(uint16_t)offsetof(FlxInputText, colHullX), 0},
	{(uint16_t)offsetof(FlxInputText, colHullY), 0},
	{(uint16_t)offsetof(FlxInputText, _flashPoint), 0},
	{(uint16_t)offsetof(FlxInputText, colOffsets), 0},
	{(uint16_t)offsetof(FlxInputText, origin), 0},
	{(uint16_t)offsetof(FlxInputText, drag), 0},
	{(uint16_t)offsetof(FlxInputText, _rect), 0},
	{(uint16_t)offsetof(FlxInputText, velocity), 0},
	{(uint16_t)offsetof(FlxInputText, maxVelocity), 0},
	{(uint16_t)offsetof(FlxInputText, colVector), 0},
	{(uint16_t)offsetof(FlxInputText, scrollFactor), 0},
	{(uint16_t)offsetof(FlxInputText, _mtx), 0},
	{(uint16_t)offsetof(FlxInputText, _animations), 0},
	{(uint16_t)offsetof(FlxInputText, _ct), 0},
	{(uint16_t)offsetof(FlxInputText, offset), 0},
	{(uint16_t)offsetof(FlxInputText, _callback), 1},
	{(uint16_t)offsetof(FlxInputText, _curAnim), 0},
	{(uint16_t)offsetof(FlxInputText, _framePixels), 0},
	{(uint16_t)offsetof(FlxInputText, scale), 0},
	{(uint16_t)offsetof(FlxInputText, _pixels), 0},
	{(uint16_t)offsetof(FlxInputText, blend), 0},
	{(uint16_t)offsetof(FlxInputText, _flashRect2), 0},
	{(uint16_t)offsetof(FlxInputText, _bbb), 0},
	{(uint16_t)offsetof(FlxInputText, _flashPointZero), 0},
	{(uint16_t)offsetof(FlxInputText, _flashRect), 0},
	{(uint16_t)offsetof(FlxInputText, _tf), 0},
	{(uint16_t)offsetof(FlxInputText, customFilterPattern), 0},
};
const As3Class FlxInputText_class = {
	"FlxInputText", &FlxText_class, NULL,
	.gvt = &FlxInputText_gvt,
	.gcRefs = FlxInputText_gcRefs,
	.gcRefCount = 29,
};

FlxInputText *FlxInputText_new(Number param1, Number param2, uint32_t param3, uint32_t param4, const char *param5, uint32_t param6, const char *param7, uint32_t param8, const char *param9, Number param10)
{
	if (!FlxInputText_inited)
		FlxInputText_static_init();
	FlxInputText *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxInputText_class;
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
	self->forceUpperCase = false;
	self->filterMode = 0;
	self->nextFrameHide = false;
	FlxInputText_ctor(self, param1, param2, param3, param4, param5, param6, param7, param8, param9, param10);
	return self;
}

void FlxInputText_ctor(FlxInputText *self, Number param1, Number param2, uint32_t param3, uint32_t param4, const char *param5, uint32_t param6, const char *param7, uint32_t param8, const char *param9, Number param10)
{
	TextFormat *_loc11_ = NULL;
	AS3_STORE_FIELD(RegExp *, self, self->customFilterPattern, RegExp_new(any_str("[]*"), any_str("g")));
	SUPER(FlxText_ctor((FlxText *)self, param1, param2, param3, param5, true));
	_loc11_ = TextFormat_new("system", any_num(param8), any_num(16777215), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL));
	AS3_STORE_FIELD(const char *, AS3_NN(TextFormat *, _loc11_), AS3_NN(TextFormat *, _loc11_)->align, "center");
	TextField_set_defaultTextFormat(self->_tf, _loc11_);
	AS3_NN(TextField *, self->_tf)->selectable = true;
	AS3_STORE_WB(const char *, AS3_NN(TextField *, self->_tf)->type, TextFieldType_INPUT);
	AS3_NN(TextField *, self->_tf)->background = true;
	AS3_NN(TextField *, self->_tf)->backgroundColor = 2236962;
	AS3_STORE_WB(const char *, AS3_NN(TextField *, self->_tf)->blendMode, "screen");
	TextField_set_textColor(self->_tf, param6);
	AS3_NN(TextField *, self->_tf)->border = true;
	AS3_NN(TextField *, self->_tf)->borderColor = param6;
	AS3_NN(TextField *, self->_tf)->visible = false;
	V_DisplayObject_set_height(self->_tf, (Number)(param4));
	self->height = (Number)(param4);
	self->angle = param10;
	V_EventDispatcher_addEventListener(self->_tf, Event_ENTER_FRAME, any_fn(self, (void *)FlxInputText_onEnterFrame), false, 0, false);
	V_EventDispatcher_addEventListener(self->_tf, Event_REMOVED_FROM_STAGE, any_fn(self, (void *)FlxInputText_onInputFieldRemoved), false, 0, false);
	V_EventDispatcher_addEventListener(self->_tf, Event_CHANGE, any_fn(self, (void *)FlxInputText_onTextChange), false, 0, false);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)(FlxG_get_state()), (DisplayObject *)self->_tf);
}

void FlxInputText_onTextChange(FlxInputText *self, Event *param1)
{
	RegExp *_loc2_ = NULL;
	TextField *_t1;
	const char *_t2;
	int _s3;
	uint32_t _t4;
	TextField *_t5;
	const char *_t6;
	AS3_SELF(self);
	_loc2_ = NULL;
	if (self->forceUpperCase) {
		_t1 = self->_tf, TextField_set_text(_t1, (_t2 = as3_str_toUpperCase(AS3_NN(const char *, TextField_get_text(self->_tf)))));
	}
	if (self->filterMode != FlxInputText_NO_FILTER) {
		_t4 = self->filterMode;
		_s3 = (_t4 == FlxInputText_ONLY_ALPHA) ? 0 : (_t4 == FlxInputText_ONLY_NUMERIC) ? 1 : (_t4 == FlxInputText_ONLY_ALPHANUMERIC) ? 2 : (_t4 == FlxInputText_CUSTOM_FILTER) ? 3 : 4;
		switch (_s3) {
		case 0:
			_loc2_ = RegExp_new(any_str("[^a-zA-Z]*"), any_str("g"));
			break;
		case 1:
			_loc2_ = RegExp_new(any_str("[^0-9]*"), any_str("g"));
			break;
		case 2:
			_loc2_ = RegExp_new(any_str("[^a-zA-Z0-9]*"), any_str("g"));
			break;
		case 3:
			_loc2_ = self->customFilterPattern;
			break;
		case 4:
			as3_throw(any_obj(Error_new(AS3_CAT("FlxInputText: Unknown filterMode (", as3_num_str(self->filterMode), ")"), 0)));
			;
		}
		_t5 = self->_tf, TextField_set_text(_t5, (_t6 = RegExp_stringReplace(TextField_get_text(self->_tf), _loc2_, any_str(""))));
	}
}

uint32_t FlxInputText_get_backgroundColor(FlxInputText *self)
{
	AS3_SELF(self);
	return AS3_NN(TextField *, self->_tf)->backgroundColor;
	return 0;
}

void FlxInputText_set_borderColor(FlxInputText *self, uint32_t param1)
{
	AS3_SELF(self);
	AS3_NN(TextField *, self->_tf)->borderColor = param1;
}

void FlxInputText_set_backgroundVisible(FlxInputText *self, bool param1)
{
	AS3_SELF(self);
	AS3_NN(TextField *, self->_tf)->background = param1;
}

void FlxInputText_set_backgroundColor(FlxInputText *self, uint32_t param1)
{
	AS3_SELF(self);
	AS3_NN(TextField *, self->_tf)->backgroundColor = param1;
}

bool FlxInputText_get_backgroundVisible(FlxInputText *self)
{
	AS3_SELF(self);
	return AS3_NN(TextField *, self->_tf)->background;
	return false;
}

void FlxInputText_set_borderVisible(FlxInputText *self, bool param1)
{
	AS3_SELF(self);
	AS3_NN(TextField *, self->_tf)->border = param1;
}

bool FlxInputText_get_borderVisible(FlxInputText *self)
{
	AS3_SELF(self);
	return AS3_NN(TextField *, self->_tf)->border;
	return false;
}

void FlxInputText_setMaxLength(FlxInputText *self, uint32_t param1)
{
	AS3_SELF(self);
	AS3_NN(TextField *, self->_tf)->maxChars = (int32_t)(param1);
}

void FlxInputText_onInputFieldRemoved(FlxInputText *self, Event *param1)
{
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(self->_tf, Event_ENTER_FRAME, any_fn(self, (void *)FlxInputText_onEnterFrame), false);
	V_EventDispatcher_removeEventListener(self->_tf, Event_REMOVED, any_fn(self, (void *)FlxInputText_onInputFieldRemoved), false);
	V_EventDispatcher_removeEventListener(self->_tf, Event_CHANGE, any_fn(self, (void *)FlxInputText_onTextChange), false);
}

const char *FlxInputText_getText(FlxInputText *self)
{
	AS3_SELF(self);
	return TextField_get_text(self->_tf);
	return NULL;
}

void FlxInputText_onEnterFrame(FlxInputText *self, Event *param1)
{
	AS3_SELF(self);
	if (self->nextFrameHide) {
		AS3_NN(TextField *, self->_tf)->visible = false;
	}
	self->nextFrameHide = true;
}

uint32_t FlxInputText_get_borderColor(FlxInputText *self)
{
	AS3_SELF(self);
	return AS3_NN(TextField *, self->_tf)->borderColor;
	return 0;
}

void FlxInputText_render(FlxInputText *self)
{
	AS3_SELF(self);
	AS3_NN(TextField *, self->_tf)->x = self->x;
	AS3_NN(TextField *, self->_tf)->y = self->y;
	AS3_NN(TextField *, self->_tf)->visible = true;
	self->nextFrameHide = false;
}

bool FlxInputText_inited;
void FlxInputText_static_init(void)
{
	if (FlxInputText_inited)
		return;
	FlxInputText_inited = true;
	FlxText_static_init();
}
