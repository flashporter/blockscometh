/* com/bit101/components/PushButton.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT PushButton_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)Component_get_width,
	.DisplayObject_set_width = (void *)Component_set_width,
	.DisplayObject_get_height = (void *)Component_get_height,
	.DisplayObject_set_height = (void *)Component_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObjectContainer_renderTree,
	.DisplayObject_contentCacheKey = (void *)Sprite_contentCacheKey,
	.DisplayObject_pixelContent = (void *)Sprite_pixelContent,
	.DisplayObject_contentRecordable = (void *)Sprite_contentRecordable,
	.DisplayObject_drawContent = (void *)Sprite_drawContent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.Component_addChildren = (void *)PushButton_addChildren,
	.Component_draw = (void *)PushButton_draw,
	.Component_init = (void *)PushButton_init,
};
static const As3GcRef PushButton_gcRefs[] = {
	{(uint16_t)offsetof(PushButton, _listeners), 1},
	{(uint16_t)offsetof(PushButton, _dispatchTarget), 1},
	{(uint16_t)offsetof(PushButton, name), 0},
	{(uint16_t)offsetof(PushButton, _mask), 0},
	{(uint16_t)offsetof(PushButton, _maskOwner), 0},
	{(uint16_t)offsetof(PushButton, _parent), 0},
	{(uint16_t)offsetof(PushButton, loadedBy), 0},
	{(uint16_t)offsetof(PushButton, blendMode), 0},
	{(uint16_t)offsetof(PushButton, filters), 0},
	{(uint16_t)offsetof(PushButton, scrollRect), 0},
	{(uint16_t)offsetof(PushButton, opaqueBackground), 1},
	{(uint16_t)offsetof(PushButton, accessibilityProperties), 1},
	{(uint16_t)offsetof(PushButton, scale9Grid), 0},
	{(uint16_t)offsetof(PushButton, _clipBd), 0},
	{(uint16_t)offsetof(PushButton, _filterBd), 0},
	{(uint16_t)offsetof(PushButton, _cacheBd), 0},
	{(uint16_t)offsetof(PushButton, _ct), 0},
	{(uint16_t)offsetof(PushButton, focusRect), 1},
	{(uint16_t)offsetof(PushButton, contextMenu), 1},
	{(uint16_t)offsetof(PushButton, _children), 0},
	{(uint16_t)offsetof(PushButton, hitArea), 0},
	{(uint16_t)offsetof(PushButton, soundTransform), 1},
	{(uint16_t)offsetof(PushButton, _graphics), 0},
	{(uint16_t)offsetof(PushButton, Ronda), 0},
	{(uint16_t)offsetof(PushButton, _labelText), 0},
	{(uint16_t)offsetof(PushButton, _back), 0},
	{(uint16_t)offsetof(PushButton, _label), 0},
	{(uint16_t)offsetof(PushButton, _face), 0},
};
const As3Class PushButton_class = {
	"PushButton", &Component_class, NULL,
	.gvt = &PushButton_gvt,
	.gcRefs = PushButton_gcRefs,
	.gcRefCount = 28,
};

PushButton *PushButton_new(DisplayObjectContainer *param1, Number param2, Number param3, const char *param4, Any param5)
{
	if (!PushButton_inited)
		PushButton_static_init();
	PushButton *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &PushButton_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->_enabled = true;
	self->_height = 0;
	self->_width = 0;
	self->_tag = (-1);
	self->_down = false;
	AS3_STORE_FIELD(const char *, self, self->_labelText, "");
	self->_over = false;
	self->_selected = false;
	self->_toggle = false;
	PushButton_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void PushButton_ctor(PushButton *self, DisplayObjectContainer *param1, Number param2, Number param3, const char *param4, Any param5)
{
	SUPER(Component_ctor((Component *)self, param1, param2, param3));
	if (!any_is_null(param5)) {
		V_EventDispatcher_addEventListener(self, MouseEvent_CLICK, param5, false, 0, false);
	}
	PushButton_set_label(self, param4);
}

void PushButton_addChildren(PushButton *self)
{
	Sprite *_t1;
	Sprite *_t2;
	AS3_SELF(self);
	AS3_STORE_FIELD(Sprite *, self, self->_back, Sprite_new());
	_t1 = self->_back, AS3_STORE_FIELD(As3List *, AS3_NN(Sprite *, _t1), AS3_NN(Sprite *, _t1)->filters, LIST(any_obj(Component_getShadow((Component *)self, 2, true))));
	AS3_NN(Sprite *, self->_back)->mouseEnabled = false;
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_back);
	AS3_STORE_FIELD(Sprite *, self, self->_face, Sprite_new());
	AS3_NN(Sprite *, self->_face)->mouseEnabled = false;
	_t2 = self->_face, AS3_STORE_FIELD(As3List *, AS3_NN(Sprite *, _t2), AS3_NN(Sprite *, _t2)->filters, LIST(any_obj(Component_getShadow((Component *)self, 1, false))));
	AS3_NN(Sprite *, self->_face)->x = 1;
	AS3_NN(Sprite *, self->_face)->y = 1;
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_face);
	AS3_STORE_FIELD(Label *, self, self->_label, Label_new(NULL, 0, 0, ""));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_label);
	V_EventDispatcher_addEventListener(self, MouseEvent_MOUSE_DOWN, any_fn(self, (void *)PushButton_onMouseDown), false, 0, false);
	V_EventDispatcher_addEventListener(self, MouseEvent_ROLL_OVER, any_fn(self, (void *)PushButton_onMouseOver), false, 0, false);
}

void PushButton_onMouseDown(PushButton *self, MouseEvent *param1)
{
	Sprite *_t1;
	AS3_SELF(self);
	self->_down = true;
	_t1 = self->_face, AS3_STORE_FIELD(As3List *, AS3_NN(Sprite *, _t1), AS3_NN(Sprite *, _t1)->filters, LIST(any_obj(Component_getShadow((Component *)self, 1, true))));
	V_EventDispatcher_addEventListener(DisplayObject_get_stage((DisplayObject *)self), MouseEvent_MOUSE_UP, any_fn(self, (void *)PushButton_onMouseUp), false, 0, false);
}

void PushButton_draw(PushButton *self)
{
	AS3_SELF(self);
	SUPER(Component_draw((Component *)self));
	Graphics_clear((Graphics *)(Sprite_get_graphics(self->_back)));
	Graphics_beginFill((Graphics *)(Sprite_get_graphics(self->_back)), Style_BACKGROUND, 1);
	Graphics_drawRect((Graphics *)(Sprite_get_graphics(self->_back)), 0, 0, self->_width, self->_height);
	Graphics_endFill((Graphics *)(Sprite_get_graphics(self->_back)));
	Graphics_clear((Graphics *)(Sprite_get_graphics(self->_face)));
	Graphics_beginFill((Graphics *)(Sprite_get_graphics(self->_face)), Style_BUTTON_FACE, 1);
	Graphics_drawRect((Graphics *)(Sprite_get_graphics(self->_face)), 0, 0, (self->_width - 2), (self->_height - 2));
	Graphics_endFill((Graphics *)(Sprite_get_graphics(self->_face)));
	Label_set_autoSize(self->_label, true);
	Label_set_text(self->_label, self->_labelText);
	if (V_DisplayObject_get_width(self->_label) > (self->_width - 4)) {
		Label_set_autoSize(self->_label, false);
		V_DisplayObject_set_width((Component *)self->_label, (self->_width - 4));
	} else {
		Label_set_autoSize(self->_label, true);
	}
	V_Component_draw(self->_label);
	Component_move((Component *)self->_label, (((Number)self->_width / 2) - ((Number)(V_DisplayObject_get_width(self->_label)) / 2)), (((Number)self->_height / 2) - ((Number)(V_DisplayObject_get_height(self->_label)) / 2)));
}

void PushButton_init(PushButton *self)
{
	AS3_SELF(self);
	SUPER(Component_init((Component *)self));
	self->buttonMode = true;
	self->useHandCursor = true;
	Component_setSize((Component *)self, 100, 20);
}

void PushButton_onMouseOver(PushButton *self, MouseEvent *param1)
{
	AS3_SELF(self);
	self->_over = true;
	V_EventDispatcher_addEventListener(self, MouseEvent_ROLL_OUT, any_fn(self, (void *)PushButton_onMouseOut), false, 0, false);
}

bool PushButton_get_toggle(PushButton *self)
{
	AS3_SELF(self);
	return self->_toggle;
	return false;
}

void PushButton_onMouseUp(PushButton *self, MouseEvent *param1)
{
	Sprite *_t1;
	AS3_SELF(self);
	if (self->_toggle && self->_over) {
		self->_selected = !self->_selected;
	}
	self->_down = self->_selected;
	_t1 = self->_face, AS3_STORE_FIELD(As3List *, AS3_NN(Sprite *, _t1), AS3_NN(Sprite *, _t1)->filters, LIST(any_obj(Component_getShadow((Component *)self, 1, self->_selected))));
	V_EventDispatcher_removeEventListener(DisplayObject_get_stage((DisplayObject *)self), MouseEvent_MOUSE_UP, any_fn(self, (void *)PushButton_onMouseUp), false);
}

bool PushButton_get_selected(PushButton *self)
{
	AS3_SELF(self);
	return self->_selected;
	return false;
}

void PushButton_onMouseOut(PushButton *self, MouseEvent *param1)
{
	Sprite *_t1;
	AS3_SELF(self);
	self->_over = false;
	if (!self->_down) {
		_t1 = self->_face, AS3_STORE_FIELD(As3List *, AS3_NN(Sprite *, _t1), AS3_NN(Sprite *, _t1)->filters, LIST(any_obj(Component_getShadow((Component *)self, 1, false))));
	}
	V_EventDispatcher_removeEventListener(self, MouseEvent_ROLL_OUT, any_fn(self, (void *)PushButton_onMouseOut), false);
}

void PushButton_set_label(PushButton *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_labelText, param1);
	V_Component_draw(self);
}

void PushButton_set_selected(PushButton *self, bool param1)
{
	Sprite *_t1;
	AS3_SELF(self);
	if (!self->_toggle) {
		param1 = false;
	}
	self->_selected = param1;
	self->_down = self->_selected;
	_t1 = self->_face, AS3_STORE_FIELD(As3List *, AS3_NN(Sprite *, _t1), AS3_NN(Sprite *, _t1)->filters, LIST(any_obj(Component_getShadow((Component *)self, 1, self->_selected))));
}

void PushButton_set_toggle(PushButton *self, bool param1)
{
	AS3_SELF(self);
	self->_toggle = param1;
}

const char *PushButton_get_label(PushButton *self)
{
	AS3_SELF(self);
	return self->_labelText;
	return NULL;
}

bool PushButton_inited;
void PushButton_static_init(void)
{
	if (PushButton_inited)
		return;
	PushButton_inited = true;
	Component_static_init();
}
