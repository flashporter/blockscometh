/* com/bit101/components/Label.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT Label_gvt = {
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
	.Component_addChildren = (void *)Label_addChildren,
	.Component_draw = (void *)Label_draw,
	.Component_init = (void *)Label_init,
};
static const As3GcRef Label_gcRefs[] = {
	{(uint16_t)offsetof(Label, _listeners), 1},
	{(uint16_t)offsetof(Label, _dispatchTarget), 1},
	{(uint16_t)offsetof(Label, name), 0},
	{(uint16_t)offsetof(Label, _mask), 0},
	{(uint16_t)offsetof(Label, _maskOwner), 0},
	{(uint16_t)offsetof(Label, _parent), 0},
	{(uint16_t)offsetof(Label, loadedBy), 0},
	{(uint16_t)offsetof(Label, blendMode), 0},
	{(uint16_t)offsetof(Label, filters), 0},
	{(uint16_t)offsetof(Label, scrollRect), 0},
	{(uint16_t)offsetof(Label, opaqueBackground), 1},
	{(uint16_t)offsetof(Label, accessibilityProperties), 1},
	{(uint16_t)offsetof(Label, scale9Grid), 0},
	{(uint16_t)offsetof(Label, _clipBd), 0},
	{(uint16_t)offsetof(Label, _filterBd), 0},
	{(uint16_t)offsetof(Label, _cacheBd), 0},
	{(uint16_t)offsetof(Label, _ct), 0},
	{(uint16_t)offsetof(Label, focusRect), 1},
	{(uint16_t)offsetof(Label, contextMenu), 1},
	{(uint16_t)offsetof(Label, _children), 0},
	{(uint16_t)offsetof(Label, hitArea), 0},
	{(uint16_t)offsetof(Label, soundTransform), 1},
	{(uint16_t)offsetof(Label, _graphics), 0},
	{(uint16_t)offsetof(Label, Ronda), 0},
	{(uint16_t)offsetof(Label, _text), 0},
	{(uint16_t)offsetof(Label, _tf), 0},
};
const As3Class Label_class = {
	"Label", &Component_class, NULL,
	.gvt = &Label_gvt,
	.gcRefs = Label_gcRefs,
	.gcRefCount = 26,
};

Label *Label_new(DisplayObjectContainer *param1, Number param2, Number param3, const char *param4)
{
	if (!Label_inited)
		Label_static_init();
	Label *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Label_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	self->_enabled = true;
	self->_height = 0;
	self->_width = 0;
	self->_tag = (-1);
	AS3_STORE_FIELD(const char *, self, self->_text, "");
	self->_autoSize = true;
	Label_ctor(self, param1, param2, param3, param4);
	return self;
}

void Label_ctor(Label *self, DisplayObjectContainer *param1, Number param2, Number param3, const char *param4)
{
	Label_set_text(self, param4);
	SUPER(Component_ctor((Component *)self, param1, param2, param3));
}

void Label_addChildren(Label *self)
{
	TextField *_t1;
	TextFormat *_t2;
	AS3_SELF(self);
	self->_height = 18;
	AS3_STORE_FIELD(TextField *, self, self->_tf, TextField_new());
	V_DisplayObject_set_height(self->_tf, self->_height);
	AS3_NN(TextField *, self->_tf)->embedFonts = Style_embedFonts;
	AS3_NN(TextField *, self->_tf)->selectable = false;
	AS3_NN(TextField *, self->_tf)->mouseEnabled = false;
	_t1 = self->_tf, TextField_set_defaultTextFormat(_t1, (_t2 = TextFormat_new(Style_fontName, any_num(Style_fontSize), any_num(Style_LABEL_TEXT), any_obj(NULL), any_obj(NULL), any_obj(NULL), NULL, NULL, NULL, any_obj(NULL), any_obj(NULL), any_obj(NULL), any_obj(NULL))));
	TextField_set_text(self->_tf, self->_text);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_tf);
	V_Component_draw(self);
}

void Label_draw(Label *self)
{
	AS3_SELF(self);
	SUPER(Component_draw((Component *)self));
	TextField_set_text(self->_tf, self->_text);
	if (self->_autoSize) {
		TextField_set_autoSize(self->_tf, TextFieldAutoSize_LEFT);
		self->_width = V_DisplayObject_get_width(self->_tf);
		EventDispatcher_dispatchEvent((EventDispatcher *)self, Event_new(Event_RESIZE, false, false));
	} else {
		TextField_set_autoSize(self->_tf, TextFieldAutoSize_NONE);
		V_DisplayObject_set_width(self->_tf, self->_width);
	}
	self->_height = (V_DisplayObject_set_height(self->_tf, 18), 18);
}

void Label_set_autoSize(Label *self, bool param1)
{
	AS3_SELF(self);
	self->_autoSize = param1;
}

const char *Label_get_text(Label *self)
{
	AS3_SELF(self);
	return self->_text;
	return NULL;
}

void Label_init(Label *self)
{
	AS3_SELF(self);
	SUPER(Component_init((Component *)self));
	self->mouseEnabled = false;
	self->mouseChildren = false;
}

TextField *Label_get_textField(Label *self)
{
	AS3_SELF(self);
	return self->_tf;
	return NULL;
}

bool Label_get_autoSize(Label *self)
{
	AS3_SELF(self);
	return self->_autoSize;
	return false;
}

void Label_set_text(Label *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_text, param1);
	if (self->_text == NULL) {
		AS3_STORE_FIELD(const char *, self, self->_text, "");
	}
	Component_invalidate((Component *)self);
}

bool Label_inited;
void Label_static_init(void)
{
	if (Label_inited)
		return;
	Label_inited = true;
	Component_static_init();
}
