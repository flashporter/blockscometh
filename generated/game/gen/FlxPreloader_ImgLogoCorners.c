/* org/flixel/FlxPreloader_ImgLogoCorners.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static bool FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_visible(void *self);
static const char *FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_name(void *self);
static const char *FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_blendMode(void *self);
static Rectangle *FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_scale9Grid(void *self);
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_name(void *self, const char *v);
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_scaleX(void *self, Number v);
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_scaleY(void *self, Number v);
static AccessibilityProperties *FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_accessibilityProperties(void *self);
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v);
static bool FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_cacheAsBitmap(void *self);
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_blendMode(void *self, const char *v);
static Any FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_opaqueBackground(void *self);
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v);
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_alpha(void *self, Number v);
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v);
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_cacheAsBitmap(void *self, bool v);
static Number FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_scaleX(void *self);
static Number FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_scaleY(void *self);
static Rectangle *FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_scrollRect(void *self);
static Number FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_alpha(void *self);
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_opaqueBackground(void *self, Any v);
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_visible(void *self, bool v);
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_x(void *self, Number v);
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_y(void *self, Number v);
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_filters(void *self, As3List *v);
static Number FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_x(void *self);
static Number FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_y(void *self);
static As3List *FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_filters(void *self);

static const GameVT FlxPreloader_ImgLogoCorners_gvt = {
	.DisplayObject_contentRect = (void *)Bitmap_contentRect,
	.DisplayObject_contentBox = (void *)Bitmap_contentBox,
	.DisplayObject_renderContent = (void *)Bitmap_renderContent,
	.DisplayObject_sigOf = (void *)DisplayObject_sigOf,
	.EventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.EventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.EventDispatcher_eventParent = (void *)DisplayObject_eventParent,
	.DisplayObject_addBounds = (void *)DisplayObject_addBounds,
	.DisplayObject_get_width = (void *)DisplayObject_get_width,
	.DisplayObject_set_width = (void *)DisplayObject_set_width,
	.DisplayObject_get_height = (void *)DisplayObject_get_height,
	.DisplayObject_set_height = (void *)DisplayObject_set_height,
	.DisplayObject_contentHitTest = (void *)DisplayObject_contentHitTest,
	.DisplayObject_hitTestLocal = (void *)DisplayObject_hitTestLocal,
	.DisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.DisplayObject_renderTree = (void *)DisplayObject_renderTree,
	.DisplayObject_contentCacheKey = (void *)DisplayObject_contentCacheKey,
	.DisplayObject_pixelContent = (void *)DisplayObject_pixelContent,
	.DisplayObject_contentRecordable = (void *)DisplayObject_contentRecordable,
	.DisplayObject_drawContent = (void *)DisplayObject_drawContent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)DisplayObject_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)DisplayObject_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
	.IFlexDisplayObject_get_visible = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_visible,
	.IFlexDisplayObject_get_rotation = (void *)DisplayObject_get_rotation,
	.IFlexDisplayObject_localToGlobal = (void *)DisplayObject_localToGlobal,
	.IFlexDisplayObject_get_name = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_name,
	.IFlexDisplayObject_set_width = (void *)DisplayObject_set_width,
	.IFlexDisplayObject_get_measuredHeight = (void *)BitmapAsset_get_measuredHeight,
	.IFlexDisplayObject_get_blendMode = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_blendMode,
	.IFlexDisplayObject_get_scale9Grid = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_scale9Grid,
	.IFlexDisplayObject_set_name = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_name,
	.IFlexDisplayObject_set_scaleX = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_scaleX,
	.IFlexDisplayObject_set_scaleY = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_scaleY,
	.IFlexDisplayObject_get_measuredWidth = (void *)BitmapAsset_get_measuredWidth,
	.IFlexDisplayObject_get_accessibilityProperties = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_accessibilityProperties,
	.IFlexDisplayObject_set_scrollRect = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_scrollRect,
	.IFlexDisplayObject_get_cacheAsBitmap = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_cacheAsBitmap,
	.IFlexDisplayObject_globalToLocal = (void *)DisplayObject_globalToLocal,
	.IFlexDisplayObject_get_height = (void *)DisplayObject_get_height,
	.IFlexDisplayObject_set_blendMode = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_blendMode,
	.IFlexDisplayObject_get_parent = (void *)DisplayObject_get_parent,
	.IFlexDisplayObject_getBounds = (void *)DisplayObject_getBounds,
	.IFlexDisplayObject_get_opaqueBackground = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_opaqueBackground,
	.IFlexDisplayObject_set_scale9Grid = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_scale9Grid,
	.IFlexDisplayObject_setActualSize = (void *)BitmapAsset_setActualSize,
	.IFlexDisplayObject_set_alpha = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_alpha,
	.IFlexDisplayObject_set_accessibilityProperties = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_accessibilityProperties,
	.IFlexDisplayObject_get_width = (void *)DisplayObject_get_width,
	.IFlexDisplayObject_hitTestPoint = (void *)DisplayObject_hitTestPoint,
	.IFlexDisplayObject_set_cacheAsBitmap = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_cacheAsBitmap,
	.IFlexDisplayObject_get_scaleX = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_scaleX,
	.IFlexDisplayObject_get_scaleY = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_scaleY,
	.IFlexDisplayObject_get_scrollRect = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_scrollRect,
	.IFlexDisplayObject_get_mouseX = (void *)DisplayObject_get_mouseX,
	.IFlexDisplayObject_get_mouseY = (void *)DisplayObject_get_mouseY,
	.IFlexDisplayObject_set_height = (void *)DisplayObject_set_height,
	.IFlexDisplayObject_set_mask = (void *)DisplayObject_set_mask,
	.IFlexDisplayObject_getRect = (void *)DisplayObject_getRect,
	.IFlexDisplayObject_get_alpha = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_alpha,
	.IFlexDisplayObject_set_transform = (void *)DisplayObject_set_transform,
	.IFlexDisplayObject_move = (void *)BitmapAsset_move,
	.IFlexDisplayObject_get_loaderInfo = (void *)DisplayObject_get_loaderInfo,
	.IFlexDisplayObject_get_root = (void *)DisplayObject_get_root,
	.IFlexDisplayObject_hitTestObject = (void *)DisplayObject_hitTestObject,
	.IFlexDisplayObject_set_opaqueBackground = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_opaqueBackground,
	.IFlexDisplayObject_set_visible = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_visible,
	.IFlexDisplayObject_get_mask = (void *)DisplayObject_get_mask,
	.IFlexDisplayObject_set_x = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_x,
	.IFlexDisplayObject_set_y = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_y,
	.IFlexDisplayObject_get_transform = (void *)DisplayObject_get_transform,
	.IFlexDisplayObject_set_filters = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_filters,
	.IFlexDisplayObject_get_x = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_x,
	.IFlexDisplayObject_get_y = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_y,
	.IFlexDisplayObject_get_filters = (void *)FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_filters,
	.IFlexDisplayObject_set_rotation = (void *)DisplayObject_set_rotation,
	.IFlexDisplayObject_get_stage = (void *)DisplayObject_get_stage,
};
static const As3GcRef FlxPreloader_ImgLogoCorners_gcRefs[] = {
	{(uint16_t)offsetof(FlxPreloader_ImgLogoCorners, _listeners), 1},
	{(uint16_t)offsetof(FlxPreloader_ImgLogoCorners, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlxPreloader_ImgLogoCorners, name), 0},
	{(uint16_t)offsetof(FlxPreloader_ImgLogoCorners, _mask), 0},
	{(uint16_t)offsetof(FlxPreloader_ImgLogoCorners, _maskOwner), 0},
	{(uint16_t)offsetof(FlxPreloader_ImgLogoCorners, _parent), 0},
	{(uint16_t)offsetof(FlxPreloader_ImgLogoCorners, loadedBy), 0},
	{(uint16_t)offsetof(FlxPreloader_ImgLogoCorners, blendMode), 0},
	{(uint16_t)offsetof(FlxPreloader_ImgLogoCorners, filters), 0},
	{(uint16_t)offsetof(FlxPreloader_ImgLogoCorners, scrollRect), 0},
	{(uint16_t)offsetof(FlxPreloader_ImgLogoCorners, opaqueBackground), 1},
	{(uint16_t)offsetof(FlxPreloader_ImgLogoCorners, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlxPreloader_ImgLogoCorners, scale9Grid), 0},
	{(uint16_t)offsetof(FlxPreloader_ImgLogoCorners, _clipBd), 0},
	{(uint16_t)offsetof(FlxPreloader_ImgLogoCorners, _filterBd), 0},
	{(uint16_t)offsetof(FlxPreloader_ImgLogoCorners, _cacheBd), 0},
	{(uint16_t)offsetof(FlxPreloader_ImgLogoCorners, _ct), 0},
	{(uint16_t)offsetof(FlxPreloader_ImgLogoCorners, bitmapData), 0},
	{(uint16_t)offsetof(FlxPreloader_ImgLogoCorners, pixelSnapping), 0},
};
const As3Class FlxPreloader_ImgLogoCorners_class = {
	"FlxPreloader_ImgLogoCorners", &BitmapAsset_class, (void *(*)(void))FlxPreloader_ImgLogoCorners_new,
	.gvt = &FlxPreloader_ImgLogoCorners_gvt,
	.gcRefs = FlxPreloader_ImgLogoCorners_gcRefs,
	.gcRefCount = 19,
};

FlxPreloader_ImgLogoCorners *FlxPreloader_ImgLogoCorners_new(void)
{
	if (!FlxPreloader_ImgLogoCorners_inited)
		FlxPreloader_ImgLogoCorners_static_init();
	FlxPreloader_ImgLogoCorners *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxPreloader_ImgLogoCorners_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	Bitmap_fields((Bitmap *)self);
	FlxPreloader_ImgLogoCorners_ctor(self);
	return self;
}

void FlxPreloader_ImgLogoCorners_ctor(FlxPreloader_ImgLogoCorners *self)
{
	SUPER(BitmapAsset_ctor((BitmapAsset *)self, NULL, "auto", false));
	((Bitmap *)self)->bitmapData = Embed_bitmapData("_assets/22_org.flixel.FlxPreloader_ImgLogoCorners.png");
}

bool FlxPreloader_ImgLogoCorners_inited;
void FlxPreloader_ImgLogoCorners_static_init(void)
{
	if (FlxPreloader_ImgLogoCorners_inited)
		return;
	FlxPreloader_ImgLogoCorners_inited = true;
	BitmapAsset_static_init();
}

static bool FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_visible(void *self)
{
	return ((DisplayObject *)self)->visible;
}
static const char *FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_name(void *self)
{
	return ((DisplayObject *)self)->name;
}
static const char *FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_blendMode(void *self)
{
	return ((DisplayObject *)self)->blendMode;
}
static Rectangle *FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_scale9Grid(void *self)
{
	return ((DisplayObject *)self)->scale9Grid;
}
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_name(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->name, v);
}
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_scaleX(void *self, Number v)
{
	((DisplayObject *)self)->scaleX = v;
}
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_scaleY(void *self, Number v)
{
	((DisplayObject *)self)->scaleY = v;
}
static AccessibilityProperties *FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_accessibilityProperties(void *self)
{
	return AS3_ANY_TO(AccessibilityProperties *, ((DisplayObject *)self)->accessibilityProperties, &AccessibilityProperties_class);
}
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_scrollRect(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scrollRect, v);
}
static bool FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_cacheAsBitmap(void *self)
{
	return ((DisplayObject *)self)->cacheAsBitmap;
}
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_blendMode(void *self, const char *v)
{
	AS3_STORE_WB(const char *, ((DisplayObject *)self)->blendMode, v);
}
static Any FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_opaqueBackground(void *self)
{
	return ((DisplayObject *)self)->opaqueBackground;
}
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_scale9Grid(void *self, Rectangle *v)
{
	AS3_STORE_WB(Rectangle *, ((DisplayObject *)self)->scale9Grid, v);
}
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_alpha(void *self, Number v)
{
	((DisplayObject *)self)->alpha = v;
}
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_accessibilityProperties(void *self, AccessibilityProperties *v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->accessibilityProperties, any_obj(v));
}
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_cacheAsBitmap(void *self, bool v)
{
	((DisplayObject *)self)->cacheAsBitmap = v;
}
static Number FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_scaleX(void *self)
{
	return ((DisplayObject *)self)->scaleX;
}
static Number FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_scaleY(void *self)
{
	return ((DisplayObject *)self)->scaleY;
}
static Rectangle *FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_scrollRect(void *self)
{
	return ((DisplayObject *)self)->scrollRect;
}
static Number FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_alpha(void *self)
{
	return ((DisplayObject *)self)->alpha;
}
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_opaqueBackground(void *self, Any v)
{
	AS3_STORE_WB_ANY(((DisplayObject *)self)->opaqueBackground, v);
}
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_visible(void *self, bool v)
{
	((DisplayObject *)self)->visible = v;
}
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_x(void *self, Number v)
{
	((DisplayObject *)self)->x = v;
}
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_y(void *self, Number v)
{
	((DisplayObject *)self)->y = v;
}
static void FlxPreloader_ImgLogoCorners__IFlexDisplayObject_set_filters(void *self, As3List *v)
{
	AS3_STORE_WB(As3List *, ((DisplayObject *)self)->filters, v);
}
static Number FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_x(void *self)
{
	return ((DisplayObject *)self)->x;
}
static Number FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_y(void *self)
{
	return ((DisplayObject *)self)->y;
}
static As3List *FlxPreloader_ImgLogoCorners__IFlexDisplayObject_get_filters(void *self)
{
	return ((DisplayObject *)self)->filters;
}
