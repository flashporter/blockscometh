/* CPMStar/AdLoader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const GameVT AdLoader_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)Sprite_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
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
};
static const As3GcRef AdLoader_gcRefs[] = {
	{(uint16_t)offsetof(AdLoader, _listeners), 1},
	{(uint16_t)offsetof(AdLoader, _dispatchTarget), 1},
	{(uint16_t)offsetof(AdLoader, name), 0},
	{(uint16_t)offsetof(AdLoader, _mask), 0},
	{(uint16_t)offsetof(AdLoader, _maskOwner), 0},
	{(uint16_t)offsetof(AdLoader, _parent), 0},
	{(uint16_t)offsetof(AdLoader, loadedBy), 0},
	{(uint16_t)offsetof(AdLoader, blendMode), 0},
	{(uint16_t)offsetof(AdLoader, filters), 0},
	{(uint16_t)offsetof(AdLoader, scrollRect), 0},
	{(uint16_t)offsetof(AdLoader, opaqueBackground), 1},
	{(uint16_t)offsetof(AdLoader, accessibilityProperties), 1},
	{(uint16_t)offsetof(AdLoader, scale9Grid), 0},
	{(uint16_t)offsetof(AdLoader, _clipBd), 0},
	{(uint16_t)offsetof(AdLoader, _filterBd), 0},
	{(uint16_t)offsetof(AdLoader, _cacheBd), 0},
	{(uint16_t)offsetof(AdLoader, _ct), 0},
	{(uint16_t)offsetof(AdLoader, focusRect), 1},
	{(uint16_t)offsetof(AdLoader, contextMenu), 1},
	{(uint16_t)offsetof(AdLoader, _children), 0},
	{(uint16_t)offsetof(AdLoader, hitArea), 0},
	{(uint16_t)offsetof(AdLoader, soundTransform), 1},
	{(uint16_t)offsetof(AdLoader, _graphics), 0},
	{(uint16_t)offsetof(AdLoader, cpmstarLoader), 0},
	{(uint16_t)offsetof(AdLoader, contentspotid), 0},
};
const As3Class AdLoader_class = {
	"AdLoader", &Sprite_class, NULL,
	.gvt = &AdLoader_gvt,
	.gcRefs = AdLoader_gcRefs,
	.gcRefCount = 25,
};

AdLoader *AdLoader_new(const char *param1)
{
	if (!AdLoader_inited)
		AdLoader_static_init();
	AdLoader *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &AdLoader_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	AdLoader_ctor(self, param1);
	return self;
}

void AdLoader_ctor(AdLoader *self, const char *param1)
{
	SUPER(Sprite_ctor((Sprite *)self));
	AS3_STORE_FIELD(const char *, self, self->contentspotid, param1);
	V_EventDispatcher_addEventListener(self, Event_ADDED, any_fn(self, (void *)AdLoader_addedHandler), false, 0, false);
}

void AdLoader_dispatchHandler(AdLoader *self, Event *param1)
{
	AS3_SELF(self);
	EventDispatcher_dispatchEvent((EventDispatcher *)self, param1);
}

void AdLoader_addedHandler(AdLoader *self, Event *param1)
{
	const char *_loc2_ = NULL;
	DisplayObjectContainer *_loc3_ = NULL;
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(self, Event_ADDED, any_fn(self, (void *)AdLoader_addedHandler), false);
	Security_allowDomain(LIST(any_str("server.cpmstar.com")));
	_loc2_ = "http://server.cpmstar.com/adviewas3.swf";
	_loc3_ = DisplayObject_get_parent((DisplayObject *)self);
	AS3_STORE_FIELD(Loader *, self, self->cpmstarLoader, Loader_new());
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->cpmstarLoader), Event_INIT, any_fn(self, (void *)AdLoader_dispatchHandler), false, 0, false);
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->cpmstarLoader), Event_COMPLETE, any_fn(self, (void *)AdLoader_dispatchHandler), false, 0, false);
	Loader_load((Loader *)self->cpmstarLoader, URLRequest_new(AS3_CAT(_loc2_, "?contentspotid=", self->contentspotid)), any_obj(NULL));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->cpmstarLoader);
}

bool AdLoader_inited;
void AdLoader_static_init(void)
{
	if (AdLoader_inited)
		return;
	AdLoader_inited = true;
	Sprite_static_init();
}
