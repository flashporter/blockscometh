/* com/newgrounds/components/FlashAd.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */
static As3DynSite _dx7; /* a dynamic access's site */
static As3DynSite _dx8; /* a dynamic access's site */
static As3DynSite _dx9; /* a dynamic access's site */
static As3DynSite _dx10; /* a dynamic access's site */
static As3DynSite _dx11; /* a dynamic access's site */
static As3DynSite _dx12; /* a dynamic access's site */
static As3DynSite _dx13; /* a dynamic access's site */
static As3DynSite _dx14; /* a dynamic access's site */
static As3DynSite _dx15; /* a dynamic access's site */
static As3DynSite _dx16; /* a dynamic access's site */
static As3DynSite _dx17; /* a dynamic access's site */
static As3DynSite _dx18; /* a dynamic access's site */
static As3DynSite _dx19; /* a dynamic access's site */
static As3DynSite _dx20; /* a dynamic access's site */
static As3DynSite _dx21; /* a dynamic access's site */
static As3DynSite _dx22; /* a dynamic access's site */
static As3DynSite _dx23; /* a dynamic access's site */
static As3DynSite _dx24; /* a dynamic access's site */
static As3DynSite _dx25; /* a dynamic access's site */
static As3DynSite _dx26; /* a dynamic access's site */
static As3DynSite _dx27; /* a dynamic access's site */
static As3DynSite _dx28; /* a dynamic access's site */
static As3DynSite _dx29; /* a dynamic access's site */

typedef struct FlashAd_loadAd_env FlashAd_loadAd_env;
struct FlashAd_loadAd_env {
	void *up;
	FlashAd *self;
};
static void FlashAd_fn1(FlashAd_loadAd_env *_penv, Event *param1);
static Any FlashAd_fn1_thunk(void *_penv, int argc, const Any *argv);

URLRequest *FlashAd__adURL;
const char *FlashAd_DEBUG_AD_URL = "http://www.ngads.com/adtest.php";
uint32_t FlashAd__adResetTime = 0;
const char *FlashAd_REMOVED_FROM_STAGE = "removedFromStage";

static const GameVT FlashAd_gvt = {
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
static const As3GcRef FlashAd_gcRefs[] = {
	{(uint16_t)offsetof(FlashAd, _listeners), 1},
	{(uint16_t)offsetof(FlashAd, _dispatchTarget), 1},
	{(uint16_t)offsetof(FlashAd, name), 0},
	{(uint16_t)offsetof(FlashAd, _mask), 0},
	{(uint16_t)offsetof(FlashAd, _maskOwner), 0},
	{(uint16_t)offsetof(FlashAd, _parent), 0},
	{(uint16_t)offsetof(FlashAd, loadedBy), 0},
	{(uint16_t)offsetof(FlashAd, blendMode), 0},
	{(uint16_t)offsetof(FlashAd, filters), 0},
	{(uint16_t)offsetof(FlashAd, scrollRect), 0},
	{(uint16_t)offsetof(FlashAd, opaqueBackground), 1},
	{(uint16_t)offsetof(FlashAd, accessibilityProperties), 1},
	{(uint16_t)offsetof(FlashAd, scale9Grid), 0},
	{(uint16_t)offsetof(FlashAd, _clipBd), 0},
	{(uint16_t)offsetof(FlashAd, _filterBd), 0},
	{(uint16_t)offsetof(FlashAd, _cacheBd), 0},
	{(uint16_t)offsetof(FlashAd, _ct), 0},
	{(uint16_t)offsetof(FlashAd, focusRect), 1},
	{(uint16_t)offsetof(FlashAd, contextMenu), 1},
	{(uint16_t)offsetof(FlashAd, _children), 0},
	{(uint16_t)offsetof(FlashAd, hitArea), 0},
	{(uint16_t)offsetof(FlashAd, soundTransform), 1},
	{(uint16_t)offsetof(FlashAd, _graphics), 0},
	{(uint16_t)offsetof(FlashAd, background), 0},
	{(uint16_t)offsetof(FlashAd, _adURLLoader), 0},
	{(uint16_t)offsetof(FlashAd, _adRect), 0},
	{(uint16_t)offsetof(FlashAd, FlashAd___mask), 0},
	{(uint16_t)offsetof(FlashAd, _ad), 0},
};
const As3Class FlashAd_class = {
	"FlashAd", &Sprite_class, NULL,
	.gvt = &FlashAd_gvt,
	.gcRefs = FlashAd_gcRefs,
	.gcRefCount = 28,
};

FlashAd *FlashAd_new(bool param1)
{
	if (!FlashAd_inited)
		FlashAd_static_init();
	FlashAd *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlashAd_class;
	EventDispatcher_fields((EventDispatcher *)self);
	DisplayObject_fields((DisplayObject *)self);
	InteractiveObject_fields((InteractiveObject *)self);
	DisplayObjectContainer_fields((DisplayObjectContainer *)self);
	Sprite_fields((Sprite *)self);
	FlashAd_ctor(self, param1);
	return self;
}

void FlashAd_ctor(FlashAd *self, bool param1)
{
	FlashAd *_t1;
	FlashAd *_t2;
	SUPER(Sprite_ctor((Sprite *)self));
	if ((DisplayObject_get_parent((DisplayObject *)self) != NULL) && as3_streq(any_className(any_obj(DisplayObject_get_parent((DisplayObject *)self))), "fl.livepreview::LivePreviewParent")) {
		return;
	}
	Security_allowDomain(LIST(any_str("server.cpmstar.com")));
	_t1 = self, AS3_STORE_FIELD(Sprite *, AS3_NN(FlashAd *, _t1), AS3_NN(FlashAd *, _t1)->_adRect, Sprite_new());
	Graphics_beginFill((Graphics *)(Sprite_get_graphics(self->_adRect)), 0, 1);
	Graphics_moveTo((Graphics *)(Sprite_get_graphics(self->_adRect)), 0, 0);
	Graphics_lineTo((Graphics *)(Sprite_get_graphics(self->_adRect)), 300, 0);
	Graphics_lineTo((Graphics *)(Sprite_get_graphics(self->_adRect)), 300, 250);
	Graphics_lineTo((Graphics *)(Sprite_get_graphics(self->_adRect)), 0, 250);
	Graphics_lineTo((Graphics *)(Sprite_get_graphics(self->_adRect)), 0, 0);
	Graphics_endFill((Graphics *)(Sprite_get_graphics(self->_adRect)));
	_t2 = self, AS3_STORE_FIELD(Shape *, AS3_NN(FlashAd *, _t2), AS3_NN(FlashAd *, _t2)->FlashAd___mask, Shape_new());
	Graphics_beginFill((Graphics *)(Shape_get_graphics(self->FlashAd___mask)), 0, 1);
	Graphics_moveTo((Graphics *)(Shape_get_graphics(self->FlashAd___mask)), 0, 0);
	Graphics_lineTo((Graphics *)(Shape_get_graphics(self->FlashAd___mask)), 300, 0);
	Graphics_lineTo((Graphics *)(Shape_get_graphics(self->FlashAd___mask)), 300, 250);
	Graphics_lineTo((Graphics *)(Shape_get_graphics(self->FlashAd___mask)), 0, 250);
	Graphics_lineTo((Graphics *)(Shape_get_graphics(self->FlashAd___mask)), 0, 0);
	Graphics_endFill((Graphics *)(Shape_get_graphics(self->FlashAd___mask)));
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self, (DisplayObject *)self->_adRect);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_adRect, (DisplayObject *)self->FlashAd___mask);
	AS3_NN(Sprite *, self->_adRect)->visible = false;
	self->x = Math_round(self->x);
	self->y = Math_round(self->y);
	self->scaleX = 1;
	self->scaleY = 1;
	if (self->background != NULL) {
		if (dyn_bool_site(&_dx1, &FlashAd_class, any_obj(self->background), "ngLinkButton")) {
			dyn_callv_site(&_dx3, &FlashAd_class, dyn_get_site(&_dx2, &FlashAd_class, any_obj(self->background), "ngLinkButton"), "addEventListener", 2, (Any[]){any_str(MouseEvent_CLICK), any_fn(self, (void *)FlashAd_linkClickHandler)});
		}
		if (dyn_bool_site(&_dx4, &FlashAd_class, any_obj(self->background), "loadingClip")) {
			dyn_set_site(&_dx6, &FlashAd_class, dyn_get_site(&_dx5, &FlashAd_class, any_obj(self->background), "loadingClip"), "visible", any_bool(false));
		}
	}
	if (as3_argc = 3, ((API_inited ? (void)0 : API_static_init()), API_isFlashVersion(9, 0, 28, 0))) {
		V_EventDispatcher_addEventListener(self, FlashAd_REMOVED_FROM_STAGE, any_fn(self, (void *)FlashAd_onRemovedFromStage), false, 0, false);
	}
	if ((API_inited ? (void)0 : API_static_init()), API_get_adsApproved()) {
		FlashAd_loadAdFeed((FlashAd *)self, ((API_inited ? (void)0 : API_static_init()), API_get_adFeedURL()));
	} else {
		(API_inited ? (void)0 : API_static_init()), API_addEventListener(APIEvent_ADS_APPROVED, any_fn(self, (void *)FlashAd_onAdsApproved), false, 0, true);
	}
	FlashAd_set_showBackground(self, param1);
	/* embedded movie _assets/assets.swf: an empty MovieClip on the console */
}

bool FlashAd_get_showBackground(FlashAd *self)
{
	AS3_SELF(self);
	return self->_showBackground;
	return false;
}

void FlashAd_set_showBackground(FlashAd *self, bool param1)
{
	AS3_SELF(self);
	self->_showBackground = param1;
	if (self->background != NULL) {
		AS3_NN(MovieClip *, self->background)->visible = param1;
		DisplayObject_set_mask((DisplayObject *)self->_adRect, AS3_ANY_TO(DisplayObject *, (param1 ? dyn_get_site(&_dx7, &FlashAd_class, any_obj(self->background), "adMask") : any_obj(NULL)), &DisplayObject_class));
	}
}

void FlashAd_removeAd(FlashAd *self)
{
	AS3_SELF(self);
	V_EventDispatcher_removeEventListener(self, FlashAd_REMOVED_FROM_STAGE, any_fn(self, (void *)FlashAd_onRemovedFromStage), false);
	if ((self->background != NULL) && dyn_bool_site(&_dx8, &FlashAd_class, any_obj(self->background), "loadingClip")) {
		dyn_set_site(&_dx10, &FlashAd_class, dyn_get_site(&_dx9, &FlashAd_class, any_obj(self->background), "loadingClip"), "visible", any_bool(false));
	}
	if (self->_adURLLoader != NULL) {
		{
			As3Try _try1;
			bool _try1_pass = false;
			as3_try_enter(&_try1);
			if (setjmp(_try1.jb) == 0) {
				URLLoader_close((URLLoader *)self->_adURLLoader);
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
	if (self->_adRect != NULL) {
		AS3_NN(Sprite *, self->_adRect)->visible = false;
	}
	if (self->_ad != NULL) {
		As3_traceOn ? as3_trace("[NewgroundsAPI] :: Ad removed") : (void)0;
		{
			As3Try _try2;
			bool _try2_pass = false;
			as3_try_enter(&_try2);
			if (setjmp(_try2.jb) == 0) {
				Loader_close((Loader *)self->_ad);
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try2.error), &Error_class)) {
				Error *e = AS3_ANY_TO(Error *, _try2.error, &Error_class);
				(void)e;
			}
			else
				_try2_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try2_pass)
				as3_throw(_try2.error);
		}
		{
			As3Try _try3;
			bool _try3_pass = false;
			as3_try_enter(&_try3);
			if (setjmp(_try3.jb) == 0) {
				dyn_callv_site(&_dx11, &FlashAd_class, any_obj(self->_ad), "unloadAndStop", 1, (Any[]){any_bool(true)});
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try3.error), &Error_class)) {
				Error *e = AS3_ANY_TO(Error *, _try3.error, &Error_class);
				(void)e;
				Loader_unload((Loader *)self->_ad);
			}
			else
				_try3_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try3_pass)
				as3_throw(_try3.error);
		}
		if (DisplayObject_get_parent((DisplayObject *)self->_ad) != NULL) {
			DisplayObjectContainer_removeChild((DisplayObjectContainer *)(DisplayObject_get_parent((DisplayObject *)self->_ad)), (DisplayObject *)self->_ad);
		}
	}
	AS3_STORE_FIELD(Loader *, self, self->_ad, NULL);
}

void FlashAd_onAdsApproved(FlashAd *self, APIEvent *param1)
{
	AS3_SELF(self);
	(API_inited ? (void)0 : API_static_init()), API_removeEventListener(APIEvent_ADS_APPROVED, any_fn(self, (void *)FlashAd_onAdsApproved), false);
	if (APIEvent_get_success(param1)) {
		FlashAd_loadAdFeed((FlashAd *)self, ((API_inited ? (void)0 : API_static_init()), API_get_adFeedURL()));
	} else {
		As3_traceOn ? as3_trace("[NewgroundsAPI] :: No ad feed URL supplied to Newgrounds API ad!") : (void)0;
	}
}

void FlashAd_loadAdFeed(FlashAd *self, const char *volatile param1)
{
	const char *volatile adFeedURL = NULL;
	FlashAd *_t1;
	AS3_SELF(self);
	adFeedURL = param1;
	_t1 = self, AS3_STORE_FIELD(URLLoader *, AS3_NN(FlashAd *, _t1), AS3_NN(FlashAd *, _t1)->_adURLLoader, URLLoader_new(NULL));
	V_EventDispatcher_addEventListener(self->_adURLLoader, Event_COMPLETE, any_fn(self, (void *)FlashAd_onAdFeedLoaded), false, 0, false);
	V_EventDispatcher_addEventListener(self->_adURLLoader, IOErrorEvent_IO_ERROR, any_fn(self, (void *)FlashAd_onAdError), false, 0, false);
	V_EventDispatcher_addEventListener(self->_adURLLoader, SecurityErrorEvent_SECURITY_ERROR, any_fn(self, (void *)FlashAd_onAdError), false, 0, false);
	if (!(as3_str_truthy(adFeedURL))) {
		As3_traceOn ? as3_trace("[Newgrounds API] :: Invalid feed URL!") : (void)0;
		return;
	}
	if (FlashAd_get_hasAdElapsed(self)) {
		if (as3_str_indexOf(AS3_NN(const char *, adFeedURL), "?", 0) > (-1)) {
			FlashAd__adURL = URLRequest_new(AS3_CAT(adFeedURL, "&random=", as3_num_str(Math_random())));
		} else {
			FlashAd__adURL = URLRequest_new(AS3_CAT(adFeedURL, "?random=", as3_num_str(Math_random())));
		}
	}
	{
		As3Try _try2;
		bool _try2_pass = false;
		as3_try_enter(&_try2);
		if (setjmp(_try2.jb) == 0) {
			URLLoader_load((URLLoader *)self->_adURLLoader, FlashAd__adURL);
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try2.error), &Error_class)) {
			Error *e = AS3_ANY_TO(Error *, _try2.error, &Error_class);
			(void)e;
			FlashAd_onAdError((FlashAd *)self, NULL);
		}
		else
			_try2_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try2_pass)
			as3_throw(_try2.error);
	}
	if ((self->background != NULL) && dyn_bool_site(&_dx12, &FlashAd_class, any_obj(self->background), "loadingClip")) {
		dyn_set_site(&_dx14, &FlashAd_class, dyn_get_site(&_dx13, &FlashAd_class, any_obj(self->background), "loadingClip"), "visible", any_bool(true));
	}
}

void FlashAd_loadAd(FlashAd *self, const char *volatile param1)
{
	const char *volatile url = NULL;
	FlashAd *_t1;
	URLRequest *_t3;
	AS3_SELF(self);
	FlashAd_loadAd_env *_env = as3_alloc_obj(sizeof *_env);
	_env->up = NULL;
	_env->self = self;
	url = param1;
	if (self->_ad != NULL) {
		FlashAd_removeAd((FlashAd *)self);
	}
	_t1 = self, AS3_STORE_FIELD(Loader *, AS3_NN(FlashAd *, _t1), AS3_NN(FlashAd *, _t1)->_ad, Loader_new());
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_ad), Event_COMPLETE, any_fn(self, (void *)FlashAd_onAdLoaded), false, 0, false);
	V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_ad), IOErrorEvent_IO_ERROR, any_fn(self, (void *)FlashAd_onAdError), false, 0, false);
	{
		As3Try _try2;
		bool _try2_pass = false;
		as3_try_enter(&_try2);
		if (setjmp(_try2.jb) == 0) {
			dyn_callv_site(&_dx16, &FlashAd_class, dyn_get_site(&_dx15, &FlashAd_class, any_obj(Loader_get_contentLoaderInfo(self->_ad)), "uncaughtErrorEvents"), "addEventListener", 2, (Any[]){any_str("uncaughtError"), any_fn4(_env, (void *)FlashAd_fn1, FlashAd_fn1_thunk, 1)});
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try2.error), &Error_class)) {
			Error *error = AS3_ANY_TO(Error *, _try2.error, &Error_class);
			(void)error;
		}
		else
			_try2_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try2_pass)
			as3_throw(_try2.error);
	}
	_t3 = URLRequest_new(url), Loader_load((Loader *)self->_ad, _t3, any_obj(LoaderContext_new(false, ApplicationDomain_new(NULL), any_obj(NULL))));
	if ((self->background != NULL) && dyn_bool_site(&_dx17, &FlashAd_class, any_obj(self->background), "loadingClip")) {
		dyn_set_site(&_dx19, &FlashAd_class, dyn_get_site(&_dx18, &FlashAd_class, any_obj(self->background), "loadingClip"), "visible", any_bool(true));
	}
}

void FlashAd_onAdFeedLoaded(FlashAd *self, Event *param1)
{
	URLLoader *_loc2_ = NULL;
	const char *_t1;
	AS3_SELF(self);
	_loc2_ = ((URLLoader *)any_cast(AS3_NN(Event *, param1)->target, &URLLoader_class));
	if (any_to_bool(AS3_NN(URLLoader *, _loc2_)->data) && !as3_streq(any_to_str(AS3_NN(URLLoader *, _loc2_)->data), "")) {
		FlashAd_loadAd((FlashAd *)self, any_coerce_str(any_as_prim(AS3_NN(URLLoader *, _loc2_)->data, 's')));
	} else {
		EventDispatcher_dispatchEvent((EventDispatcher *)self, (Event *)(_t1 = APIEvent_AD_ATTACHED, APIEvent_new(_t1, false, any_obj(APIError_new(any_str("FLASH_ADS_NOT_APPROVED"), "Unable to render ad")))));
		if ((self->background != NULL) && dyn_bool_site(&_dx20, &FlashAd_class, any_obj(self->background), "loadingClip")) {
			dyn_set_site(&_dx22, &FlashAd_class, dyn_get_site(&_dx21, &FlashAd_class, any_obj(self->background), "loadingClip"), "visible", any_bool(false));
		}
	}
}

void FlashAd_onAdFeedError(FlashAd *self, Event *param1)
{
	AS3_SELF(self);
	As3_traceOn ? as3_trace("[NewgroundsAPI] :: Unable to load ad feed!") : (void)0;
	if ((self->background != NULL) && dyn_bool_site(&_dx23, &FlashAd_class, any_obj(self->background), "loadingClip")) {
		dyn_set_site(&_dx25, &FlashAd_class, dyn_get_site(&_dx24, &FlashAd_class, any_obj(self->background), "loadingClip"), "visible", any_bool(false));
	}
}

void FlashAd_onAdError(FlashAd *self, Event *param1)
{
	const char *_t1;
	AS3_SELF(self);
	EventDispatcher_dispatchEvent((EventDispatcher *)self, (Event *)(_t1 = APIEvent_AD_ATTACHED, APIEvent_new(_t1, false, any_obj(APIError_new(any_str("FLASH_ADS_NOT_APPROVED"), "Unable to render ad")))));
	FlashAd_removeAd((FlashAd *)self);
}

void FlashAd_onAdLoaded(FlashAd *self, Event *param1)
{
	AS3_SELF(self);
	DisplayObjectContainer_addChild((DisplayObjectContainer *)self->_adRect, (DisplayObject *)self->_ad);
	DisplayObject_set_mask((DisplayObject *)self->_ad, (DisplayObject *)self->FlashAd___mask);
	AS3_NN(Sprite *, self->_adRect)->visible = true;
	if (self->background != NULL) {
		if (self->_showBackground) {
			DisplayObject_set_mask((DisplayObject *)self->_adRect, AS3_ANY_TO(DisplayObject *, dyn_get_site(&_dx26, &FlashAd_class, any_obj(self->background), "adMask"), &DisplayObject_class));
		}
		if (dyn_bool_site(&_dx27, &FlashAd_class, any_obj(self->background), "loadingClip")) {
			dyn_set_site(&_dx29, &FlashAd_class, dyn_get_site(&_dx28, &FlashAd_class, any_obj(self->background), "loadingClip"), "visible", any_bool(false));
		}
	}
	As3_traceOn ? as3_trace("[NewgroundsAPI] :: Ad loaded!") : (void)0;
	EventDispatcher_dispatchEvent((EventDispatcher *)self, (Event *)APIEvent_new(APIEvent_AD_ATTACHED, true, ANY_UNDEF));
}

void FlashAd_onRemovedFromStage(FlashAd *self, Event *param1)
{
	AS3_SELF(self);
	FlashAd_removeAd((FlashAd *)self);
}

bool FlashAd_get_hasAdElapsed(FlashAd *self)
{
	AS3_SELF(self);
	if ((int64_t)(as3_getTimer()) >= (int64_t)FlashAd__adResetTime) {
		FlashAd__adResetTime = AS3_UINT((as3_getTimer() + (((Number)1000 * 60) * 5)));
		return true;
	}
	return false;
	return false;
}

void FlashAd_linkClickHandler(FlashAd *self, MouseEvent *param1)
{
	AS3_SELF(self);
	(API_inited ? (void)0 : API_static_init()), API_loadNewgrounds();
}

bool FlashAd_inited;
void FlashAd_static_init(void)
{
	if (FlashAd_inited)
		return;
	FlashAd_inited = true;
	Sprite_static_init();
}

static void FlashAd_fn1(FlashAd_loadAd_env *_penv, Event *param1)
{
	(void)_penv;
	FlashAd *self = _penv->self;
	(void)self;
}

static Any FlashAd_fn1_thunk(void *_penv, int argc, const Any *argv)
{
	(void)argc, (void)argv;
	FlashAd_fn1(_penv, (argc > 0 ? AS3_ANY_TO(Event *, argv[0], &Event_class) : AS3_ANY_TO(Event *, ANY_UNDEF, &Event_class)));
	return ANY_UNDEF;
}

