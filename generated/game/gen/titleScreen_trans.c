/* halfbot/game/gameScreen/titleScreen_trans.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static bool titleScreen_trans__IFlexDisplayObject_get_visible(void *self);
static const char *titleScreen_trans__IFlexDisplayObject_get_name(void *self);
static const char *titleScreen_trans__IFlexDisplayObject_get_blendMode(void *self);
static Rectangle *titleScreen_trans__IFlexDisplayObject_get_scale9Grid(void *self);
static void titleScreen_trans__IFlexDisplayObject_set_name(void *self, const char *v);
static void titleScreen_trans__IFlexDisplayObject_set_scaleX(void *self, Number v);
static void titleScreen_trans__IFlexDisplayObject_set_scaleY(void *self, Number v);
static AccessibilityProperties *titleScreen_trans__IFlexDisplayObject_get_accessibilityProperties(void *self);
static void titleScreen_trans__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v);
static bool titleScreen_trans__IFlexDisplayObject_get_cacheAsBitmap(void *self);
static void titleScreen_trans__IFlexDisplayObject_set_blendMode(void *self, const char *v);
static Any titleScreen_trans__IFlexDisplayObject_get_opaqueBackground(void *self);
static void titleScreen_trans__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v);
static void titleScreen_trans__IFlexDisplayObject_set_alpha(void *self, Number v);
static void titleScreen_trans__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v);
static void titleScreen_trans__IFlexDisplayObject_set_cacheAsBitmap(void *self, bool v);
static Number titleScreen_trans__IFlexDisplayObject_get_scaleX(void *self);
static Number titleScreen_trans__IFlexDisplayObject_get_scaleY(void *self);
static Rectangle *titleScreen_trans__IFlexDisplayObject_get_scrollRect(void *self);
static Number titleScreen_trans__IFlexDisplayObject_get_alpha(void *self);
static void titleScreen_trans__IFlexDisplayObject_set_opaqueBackground(void *self, Any v);
static void titleScreen_trans__IFlexDisplayObject_set_visible(void *self, bool v);
static void titleScreen_trans__IFlexDisplayObject_set_x(void *self, Number v);
static void titleScreen_trans__IFlexDisplayObject_set_y(void *self, Number v);
static void titleScreen_trans__IFlexDisplayObject_set_filters(void *self, As3List *v);
static Number titleScreen_trans__IFlexDisplayObject_get_x(void *self);
static Number titleScreen_trans__IFlexDisplayObject_get_y(void *self);
static As3List *titleScreen_trans__IFlexDisplayObject_get_filters(void *self);

As3Bytes *titleScreen_trans_bytes = NULL;

static const GameVT titleScreen_trans_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)MovieClip_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObjectContainer_addBounds,
	.DisplayObject_get_width = (void *)MovieClipLoaderAsset_get_width,
	.DisplayObject_set_width = (void *)MovieClipLoaderAsset_set_width,
	.DisplayObject_get_height = (void *)MovieClipLoaderAsset_get_height,
	.DisplayObject_set_height = (void *)MovieClipLoaderAsset_set_height,
	.DisplayObject_contentHitTest = (void *)Sprite_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObjectContainer_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.DisplayObject_renderTree = (void *)MovieClip_renderTree,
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
	.MovieClipLoaderAsset_get_movieClipData = (void *)titleScreen_trans_get_movieClipData,
	.IBorder_get_borderMetrics = (void *)MovieClipAsset_get_borderMetrics,
	.IFlexDisplayObject_get_visible = (void *)titleScreen_trans__IFlexDisplayObject_get_visible,
	.IFlexDisplayObject_get_rotation = (void *)DisplayObject_get_rotation,
	.IFlexDisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.IFlexDisplayObject_get_name = (void *)titleScreen_trans__IFlexDisplayObject_get_name,
	.IFlexDisplayObject_set_width = (void *)MovieClipLoaderAsset_set_width,
	.IFlexDisplayObject_get_measuredHeight = (void *)MovieClipLoaderAsset_get_measuredHeight,
	.IFlexDisplayObject_get_blendMode = (void *)titleScreen_trans__IFlexDisplayObject_get_blendMode,
	.IFlexDisplayObject_get_scale9Grid = (void *)titleScreen_trans__IFlexDisplayObject_get_scale9Grid,
	.IFlexDisplayObject_set_name = (void *)titleScreen_trans__IFlexDisplayObject_set_name,
	.IFlexDisplayObject_set_scaleX = (void *)titleScreen_trans__IFlexDisplayObject_set_scaleX,
	.IFlexDisplayObject_set_scaleY = (void *)titleScreen_trans__IFlexDisplayObject_set_scaleY,
	.IFlexDisplayObject_get_measuredWidth = (void *)MovieClipLoaderAsset_get_measuredWidth,
	.IFlexDisplayObject_get_accessibilityProperties = (void *)titleScreen_trans__IFlexDisplayObject_get_accessibilityProperties,
	.IFlexDisplayObject_set_scrollRect = (void *)titleScreen_trans__IFlexDisplayObject_set_scrollRect,
	.IFlexDisplayObject_get_cacheAsBitmap = (void *)titleScreen_trans__IFlexDisplayObject_get_cacheAsBitmap,
	.IFlexDisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.IFlexDisplayObject_get_height = (void *)MovieClipLoaderAsset_get_height,
	.IFlexDisplayObject_set_blendMode = (void *)titleScreen_trans__IFlexDisplayObject_set_blendMode,
	.IFlexDisplayObject_get_parent = (void *)DisplayObject_get_parent,
	.IFlexDisplayObject_getBounds = (void *)DisplayObject_getBounds,
	.IFlexDisplayObject_get_opaqueBackground = (void *)titleScreen_trans__IFlexDisplayObject_get_opaqueBackground,
	.IFlexDisplayObject_set_scale9Grid = (void *)titleScreen_trans__IFlexDisplayObject_set_scale9Grid,
	.IFlexDisplayObject_setActualSize = (void *)MovieClipAsset_setActualSize,
	.IFlexDisplayObject_set_alpha = (void *)titleScreen_trans__IFlexDisplayObject_set_alpha,
	.IFlexDisplayObject_set_accessibilityProperties = (void *)titleScreen_trans__IFlexDisplayObject_set_accessibilityProperties,
	.IFlexDisplayObject_get_width = (void *)MovieClipLoaderAsset_get_width,
	.IFlexDisplayObject_hitTestPoint = (void *)DisplayObjectContainer_hitTestPoint,
	.IFlexDisplayObject_set_cacheAsBitmap = (void *)titleScreen_trans__IFlexDisplayObject_set_cacheAsBitmap,
	.IFlexDisplayObject_get_scaleX = (void *)titleScreen_trans__IFlexDisplayObject_get_scaleX,
	.IFlexDisplayObject_get_scaleY = (void *)titleScreen_trans__IFlexDisplayObject_get_scaleY,
	.IFlexDisplayObject_get_scrollRect = (void *)titleScreen_trans__IFlexDisplayObject_get_scrollRect,
	.IFlexDisplayObject_get_mouseX = (void *)DisplayObject_get_mouseX,
	.IFlexDisplayObject_get_mouseY = (void *)DisplayObject_get_mouseY,
	.IFlexDisplayObject_set_height = (void *)MovieClipLoaderAsset_set_height,
	.IFlexDisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.IFlexDisplayObject_getRect = (void *)DisplayObject_getRect,
	.IFlexDisplayObject_get_alpha = (void *)titleScreen_trans__IFlexDisplayObject_get_alpha,
	.IFlexDisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.IFlexDisplayObject_move = (void *)MovieClipAsset_move,
	.IFlexDisplayObject_get_loaderInfo = (void *)DisplayObject_get_loaderInfo,
	.IFlexDisplayObject_get_root = (void *)DisplayObject_get_root,
	.IFlexDisplayObject_hitTestObject = (void *)DisplayObject_hitTestObject,
	.IFlexDisplayObject_set_opaqueBackground = (void *)titleScreen_trans__IFlexDisplayObject_set_opaqueBackground,
	.IFlexDisplayObject_set_visible = (void *)titleScreen_trans__IFlexDisplayObject_set_visible,
	.IFlexDisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.IFlexDisplayObject_set_x = (void *)titleScreen_trans__IFlexDisplayObject_set_x,
	.IFlexDisplayObject_set_y = (void *)titleScreen_trans__IFlexDisplayObject_set_y,
	.IFlexDisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.IFlexDisplayObject_set_filters = (void *)titleScreen_trans__IFlexDisplayObject_set_filters,
	.IFlexDisplayObject_get_x = (void *)titleScreen_trans__IFlexDisplayObject_get_x,
	.IFlexDisplayObject_get_y = (void *)titleScreen_trans__IFlexDisplayObject_get_y,
	.IFlexDisplayObject_get_filters = (void *)titleScreen_trans__IFlexDisplayObject_get_filters,
	.IFlexDisplayObject_set_rotation = (void *)DisplayObject_set_rotation,
	.IFlexDisplayObject_get_stage = (void *)DisplayObject_get_stage,
	.MovieClipAsset_get_measuredWidth = (void *)MovieClipLoaderAsset_get_measuredWidth,
	.MovieClipAsset_get_measuredHeight = (void *)MovieClipLoaderAsset_get_measuredHeight,
};
static const As3GcRef titleScreen_trans_gcRefs[] = {
	{(uint16_t)offsetof(titleScreen_trans, _dyn), 0},
	{(uint16_t)offsetof(titleScreen_trans, _listeners), 1},
	{(uint16_t)offsetof(titleScreen_trans, _dispatchTarget), 1},
	{(uint16_t)offsetof(titleScreen_trans, name), 0},
	{(uint16_t)offsetof(titleScreen_trans, _mask), 0},
	{(uint16_t)offsetof(titleScreen_trans, _maskOwner), 0},
	{(uint16_t)offsetof(titleScreen_trans, _parent), 0},
	{(uint16_t)offsetof(titleScreen_trans, loadedBy), 0},
	{(uint16_t)offsetof(titleScreen_trans, blendMode), 0},
	{(uint16_t)offsetof(titleScreen_trans, filters), 0},
	{(uint16_t)offsetof(titleScreen_trans, scrollRect), 0},
	{(uint16_t)offsetof(titleScreen_trans, opaqueBackground), 1},
	{(uint16_t)offsetof(titleScreen_trans, accessibilityProperties), 1},
	{(uint16_t)offsetof(titleScreen_trans, scale9Grid), 0},
	{(uint16_t)offsetof(titleScreen_trans, _clipBd), 0},
	{(uint16_t)offsetof(titleScreen_trans, _filterBd), 0},
	{(uint16_t)offsetof(titleScreen_trans, _cacheBd), 0},
	{(uint16_t)offsetof(titleScreen_trans, _ct), 0},
	{(uint16_t)offsetof(titleScreen_trans, focusRect), 1},
	{(uint16_t)offsetof(titleScreen_trans, contextMenu), 1},
	{(uint16_t)offsetof(titleScreen_trans, _children), 0},
	{(uint16_t)offsetof(titleScreen_trans, hitArea), 0},
	{(uint16_t)offsetof(titleScreen_trans, soundTransform), 1},
	{(uint16_t)offsetof(titleScreen_trans, _graphics), 0},
	{(uint16_t)offsetof(titleScreen_trans, _swfShow), 1},
	{(uint16_t)offsetof(titleScreen_trans, _swfDraw), 1},
	{(uint16_t)offsetof(titleScreen_trans, _labelNames), 0},
	{(uint16_t)offsetof(titleScreen_trans, _labelFrames), 0},
	{(uint16_t)offsetof(titleScreen_trans, _scripts), 1},
	{(uint16_t)offsetof(titleScreen_trans, currentScene), 1},
	{(uint16_t)offsetof(titleScreen_trans, scenes), 0},
	{(uint16_t)offsetof(titleScreen_trans, loader), 0},
	{(uint16_t)offsetof(titleScreen_trans, dataClass), 0},
};
const As3Class titleScreen_trans_class = {
	"titleScreen_trans", &MovieClipLoaderAsset_class, (void *(*)(void))titleScreen_trans_new,
	.gvt = &titleScreen_trans_gvt,
	.gcRefs = titleScreen_trans_gcRefs,
	.gcRefCount = 33,
};

titleScreen_trans *titleScreen_trans_new(void)
{
	if (!titleScreen_trans_inited)
		titleScreen_trans_static_init();
	titleScreen_trans *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &titleScreen_trans_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	self->_measuredHeight = NAN;
	self->_measuredWidth = NAN;
	self->initialHeight = 0;
	AS3_STORE_FIELD(Loader *, self, self->loader, NULL);
	self->initialized = false;
	self->initialWidth = 0;
	self->requestedHeight = NAN;
	self->requestedWidth = NAN;
	titleScreen_trans_ctor(self);
	return self;
}

void titleScreen_trans_ctor(titleScreen_trans *self)
{
	AS3_STORE_FIELD(const void *, self, self->dataClass, &titleScreen_trans_dataClass_class);
	SUPER(MovieClipLoaderAsset_ctor((MovieClipLoaderAsset *)self));
	self->initialWidth = ((Number)6400 / 20);
	self->initialHeight = ((Number)9600 / 20);
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

As3Bytes *titleScreen_trans_get_movieClipData(titleScreen_trans *self)
{
	AS3_SELF(self);
	if (titleScreen_trans_bytes == NULL) {
		titleScreen_trans_bytes = ((As3Bytes *)any_to_obj(as3_newv(self->dataClass, 0, NULL)));
	}
	return titleScreen_trans_bytes;
	return NULL;
}

bool titleScreen_trans_inited;
void titleScreen_trans_static_init(void)
{
	if (titleScreen_trans_inited)
		return;
	titleScreen_trans_inited = true;
	MovieClipLoaderAsset_static_init();
}

static bool titleScreen_trans__IFlexDisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *titleScreen_trans__IFlexDisplayObject_get_name(void *self)
{
	return ((DisplayObject *)self)->name;
}
static const char *titleScreen_trans__IFlexDisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static Rectangle *titleScreen_trans__IFlexDisplayObject_get_scale9Grid(void *self)
{
	return ((DisplayObject *)self)->scale9Grid;
}
static void titleScreen_trans__IFlexDisplayObject_set_name(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->name, v);
}
static void titleScreen_trans__IFlexDisplayObject_set_scaleX(void *self, Number v)
{
	((DisplayObject *)self)->scaleX = v;
}
static void titleScreen_trans__IFlexDisplayObject_set_scaleY(void *self, Number v)
{
	((DisplayObject *)self)->scaleY = v;
}
static AccessibilityProperties *titleScreen_trans__IFlexDisplayObject_get_accessibilityProperties(void *self)
{
	return AS3_ANY_TO(AccessibilityProperties *, ((DisplayObject *)self)->accessibilityProperties, &AccessibilityProperties_class);
}
static void titleScreen_trans__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scrollRect, v);
}
static bool titleScreen_trans__IFlexDisplayObject_get_cacheAsBitmap(void *self)
{
	return ((DisplayObject *)self)->cacheAsBitmap;
}
static void titleScreen_trans__IFlexDisplayObject_set_blendMode(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->blendMode, v);
}
static Any titleScreen_trans__IFlexDisplayObject_get_opaqueBackground(void *self)
{
	return ((DisplayObject *)self)->opaqueBackground;
}
static void titleScreen_trans__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scale9Grid, v);
}
static void titleScreen_trans__IFlexDisplayObject_set_alpha(void *self, Number v)
{
	((DisplayObject *)self)->alpha = v;
}
static void titleScreen_trans__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->accessibilityProperties, any_obj(v));
}
static void titleScreen_trans__IFlexDisplayObject_set_cacheAsBitmap(void *self, bool v)
{
	((DisplayObject *)self)->cacheAsBitmap = v;
}
static Number titleScreen_trans__IFlexDisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number titleScreen_trans__IFlexDisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Rectangle *titleScreen_trans__IFlexDisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
static Number titleScreen_trans__IFlexDisplayObject_get_alpha(void *self)
{
	return ((DisplayObject *)self)->alpha;
}
static void titleScreen_trans__IFlexDisplayObject_set_opaqueBackground(void *self, Any v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->opaqueBackground, v);
}
static void titleScreen_trans__IFlexDisplayObject_set_visible(void *self, bool v)
{
	((DisplayObject *)self)->visible = v;
}
static void titleScreen_trans__IFlexDisplayObject_set_x(void *self, Number v)
{
	((DisplayObject *)self)->x = v;
}
static void titleScreen_trans__IFlexDisplayObject_set_y(void *self, Number v)
{
	((DisplayObject *)self)->y = v;
}
static void titleScreen_trans__IFlexDisplayObject_set_filters(void *self, As3List *v)
{
	AS3_STORE_WB(As3List *, ((DisplayObject *)self)->filters, v);
}
static Number titleScreen_trans__IFlexDisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number titleScreen_trans__IFlexDisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static As3List *titleScreen_trans__IFlexDisplayObject_get_filters(void *self)
{
	return ((DisplayObject *)self)->filters;
}
