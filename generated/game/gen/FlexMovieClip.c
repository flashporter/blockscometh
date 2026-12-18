/* mx/core/FlexMovieClip.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *FlexMovieClip_VERSION = "3.2.0.3958";

static const GameVT FlexMovieClip_gvt = {
	.DisplayObject_contentRect = (void *)Sprite_contentRect,
	.DisplayObject_contentBox = (void *)DisplayObject_contentBox,
	.DisplayObject_renderContent = (void *)Sprite_renderContent,
	.DisplayObject_sigOf = (void *)MovieClip_sigOf,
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
};
static const As3GcRef FlexMovieClip_gcRefs[] = {
	{(uint16_t)offsetof(FlexMovieClip, _dyn), 0},
	{(uint16_t)offsetof(FlexMovieClip, _listeners), 1},
	{(uint16_t)offsetof(FlexMovieClip, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlexMovieClip, name), 0},
	{(uint16_t)offsetof(FlexMovieClip, _mask), 0},
	{(uint16_t)offsetof(FlexMovieClip, _maskOwner), 0},
	{(uint16_t)offsetof(FlexMovieClip, _parent), 0},
	{(uint16_t)offsetof(FlexMovieClip, loadedBy), 0},
	{(uint16_t)offsetof(FlexMovieClip, blendMode), 0},
	{(uint16_t)offsetof(FlexMovieClip, filters), 0},
	{(uint16_t)offsetof(FlexMovieClip, scrollRect), 0},
	{(uint16_t)offsetof(FlexMovieClip, opaqueBackground), 1},
	{(uint16_t)offsetof(FlexMovieClip, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlexMovieClip, scale9Grid), 0},
	{(uint16_t)offsetof(FlexMovieClip, _clipBd), 0},
	{(uint16_t)offsetof(FlexMovieClip, _filterBd), 0},
	{(uint16_t)offsetof(FlexMovieClip, _cacheBd), 0},
	{(uint16_t)offsetof(FlexMovieClip, _ct), 0},
	{(uint16_t)offsetof(FlexMovieClip, focusRect), 1},
	{(uint16_t)offsetof(FlexMovieClip, contextMenu), 1},
	{(uint16_t)offsetof(FlexMovieClip, _children), 0},
	{(uint16_t)offsetof(FlexMovieClip, hitArea), 0},
	{(uint16_t)offsetof(FlexMovieClip, soundTransform), 1},
	{(uint16_t)offsetof(FlexMovieClip, _graphics), 0},
	{(uint16_t)offsetof(FlexMovieClip, _swfShow), 1},
	{(uint16_t)offsetof(FlexMovieClip, _swfDraw), 1},
	{(uint16_t)offsetof(FlexMovieClip, _labelNames), 0},
	{(uint16_t)offsetof(FlexMovieClip, _labelFrames), 0},
	{(uint16_t)offsetof(FlexMovieClip, _scripts), 1},
	{(uint16_t)offsetof(FlexMovieClip, currentScene), 1},
	{(uint16_t)offsetof(FlexMovieClip, scenes), 0},
};
const As3Class FlexMovieClip_class = {
	"FlexMovieClip", &MovieClip_class, (void *(*)(void))FlexMovieClip_new,
	.gvt = &FlexMovieClip_gvt,
	.gcRefs = FlexMovieClip_gcRefs,
	.gcRefCount = 31,
};

FlexMovieClip *FlexMovieClip_new(void)
{
	if (!FlexMovieClip_inited)
		FlexMovieClip_static_init();
	FlexMovieClip *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlexMovieClip_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	MovieClip_fields((MovieClip *)self);
	FlexMovieClip_ctor(self);
	return self;
}

void FlexMovieClip_ctor(FlexMovieClip *self)
{
	SUPER(MovieClip_ctor((MovieClip *)self));
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			AS3_STORE_FIELD(const char *, self, self->name, NameUtil_createUniqueName(any_obj(self)));
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)e;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
}

const char *FlexMovieClip_toString(FlexMovieClip *self)
{
	AS3_SELF(self);
	return NameUtil_displayObjectToString((DisplayObject *)self);
	return NULL;
}

bool FlexMovieClip_inited;
void FlexMovieClip_static_init(void)
{
	if (FlexMovieClip_inited)
		return;
	FlexMovieClip_inited = true;
	MovieClip_static_init();
}
