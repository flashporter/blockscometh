/* com/gskinner/motion/GTweener.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */

As3Dict *GTweener_tweens;
GTweener *GTweener_instance;

const As3Class GTweener_class = {
	"GTweener", NULL, (void *(*)(void))GTweener_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

GTweener *GTweener_new(void)
{
	if (!GTweener_inited)
		GTweener_static_init();
	GTweener *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &GTweener_class;
	GTweener_ctor(self);
	return self;
}

void GTweener_ctor(GTweener *self)
{
	/* super() */ (void)0;
}

void GTweener_add(GTween *param1)
{
	Any _loc2_ = ANY_NULL;
	As3List *_loc3_ = NULL;
	Any _t1;
	_loc2_ = AS3_NN(GTween *, param1)->target;
	_loc3_ = ((As3List *)any_to_obj(Dict_get(GTweener_tweens, _loc2_)));
	if (_loc3_ != NULL) {
		_t1 = _loc2_, GTweener_clearValues(_t1, GTween_getValues((GTween *)param1));
	} else {
		_loc3_ = ((As3List *)any_to_obj(Dict_set(GTweener_tweens, _loc2_, any_obj(List_new()))));
	}
	List_push(AS3_NN(As3List *, _loc3_), any_obj(param1));
	dyn_set_site(&_dx1, NULL, AS3_NN(GTween *, param1)->pluginData, "GTweener", any_bool(true));
}

void GTweener_resumeTweens(Any param1)
{
	GTweener_pauseTweens(param1, false);
}

As3List *GTweener_getTweens(Any param1)
{
	Any _t1;
	return ((As3List *)any_to_obj(((_t1 = Dict_get(GTweener_tweens, param1)), any_to_bool(_t1) ? _t1 : any_obj(List_new()))));
	return NULL;
}

GTween *GTweener_from(Any param1, Number param2, Any param3, Any param4, Any param5)
{
	GTween *_loc6_ = NULL;
	_loc6_ = GTweener_to(param1, param2, param3, param4, param5);
	GTween_swapValues((GTween *)_loc6_);
	return _loc6_;
	return NULL;
}

void GTweener_remove(GTween *param1)
{
	As3List *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	dyn_delete(AS3_NN(GTween *, param1)->pluginData, any_str("GTweener"));
	_loc2_ = ((As3List *)any_to_obj(Dict_get(GTweener_tweens, AS3_NN(GTween *, param1)->target)));
	if (_loc2_ == NULL) {
		return;
	}
	_loc3_ = AS3_NN(As3List *, _loc2_)->length;
	_loc4_ = 0;
	while (_loc4_ < _loc3_) {
		if (any_eq(List_get(_loc2_, (int32_t)(_loc4_)), any_obj(param1))) {
			List_spliceDrop(AS3_NN(As3List *, _loc2_), (int32_t)(_loc4_), 1, NULL);
			return;
		}
		_loc4_++;
	}
}

void GTweener_removeTweens(Any param1)
{
	As3List *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	uint32_t _loc4_ = 0;
	GTweener_pauseTweens(param1, true);
	_loc2_ = ((As3List *)any_to_obj(Dict_get(GTweener_tweens, param1)));
	if (_loc2_ == NULL) {
		return;
	}
	_loc3_ = AS3_NN(As3List *, _loc2_)->length;
	_loc4_ = 0;
	while (_loc4_ < _loc3_) {
		dyn_delete(dyn_get_site(&_dx2, NULL, List_get(_loc2_, (int32_t)(_loc4_)), "pluginData"), any_str("GTweener"));
		_loc4_++;
	}
	dyn_delete(any_obj(GTweener_tweens), param1);
}

void GTweener_staticInit(void)
{
	GTweener_tweens = Dict_newWeak(true);
	GTweener_instance = GTweener_new();
	(GTween_inited ? (void)0 : GTween_static_init()), GTween_installPlugin(any_obj(GTweener_instance), LIST(any_str("*")), false);
}

void GTweener_clearValues(Any volatile param1, Any volatile param2)
{
	const char *volatile n = NULL;
	GTween *volatile tween = NULL;
	Any volatile target = ANY_NULL;
	Any volatile values = ANY_NULL;
	uint32_t _i1;
	As3List *_l1;
	n = NULL;
	tween = NULL;
	target = param1;
	values = param2;
	for (_l1 = any_keys(values), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		n = any_coerce_str(List_get(_l1, _i1));
		tween = GTweener_getTween(target, n);
		{
			As3Try _try2;
			bool _try2_pass = false;
			as3_try_enter(&_try2);
			if (setjmp(_try2.jb) == 0) {
				if (tween != NULL) {
					GTween_deleteValue((GTween *)tween, n);
				}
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
	}
}

GTween *GTweener_to(Any param1, Number param2, Any param3, Any param4, Any param5)
{
	GTween *_loc6_ = NULL;
	_loc6_ = GTween_new(param1, param2, param3, param4, param5);
	GTweener_add(_loc6_);
	return _loc6_;
	return NULL;
}

GTween *GTweener_getTween(Any param1, const char *param2)
{
	GTween *_loc6_ = NULL;
	As3List *_loc3_ = NULL;
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	_loc6_ = NULL;
	_loc3_ = ((As3List *)any_to_obj(Dict_get(GTweener_tweens, param1)));
	if (_loc3_ == NULL) {
		return NULL;
	}
	_loc4_ = AS3_NN(As3List *, _loc3_)->length;
	_loc5_ = 0;
	while (_loc5_ < _loc4_) {
		_loc6_ = AS3_ITEM_TO(GTween *, List_get(_loc3_, (int32_t)(_loc5_)), List_getObj(_loc3_, (int32_t)(_loc5_)), &GTween_class);
		if (!(isnan((Number)(GTween_getValue((GTween *)_loc6_, param2))))) {
			return _loc6_;
		}
		_loc5_++;
	}
	return NULL;
	return NULL;
}

void GTweener_pauseTweens(Any param1, bool param2)
{
	As3List *_loc3_ = NULL;
	uint32_t _loc4_ = 0;
	uint32_t _loc5_ = 0;
	_loc3_ = ((As3List *)any_to_obj(Dict_get(GTweener_tweens, param1)));
	if (_loc3_ == NULL) {
		return;
	}
	_loc4_ = AS3_NN(As3List *, _loc3_)->length;
	_loc5_ = 0;
	while (_loc5_ < _loc4_) {
		dyn_set_site(&_dx3, NULL, List_get(_loc3_, (int32_t)(_loc5_)), "paused", any_bool(param2));
		_loc5_++;
	}
}

Number GTweener_init(GTweener *self, GTween *param1, const char *param2, Number param3)
{
	AS3_SELF(self);
	return param3;
	return NAN;
}

Number GTweener_tween(GTweener *self, GTween *param1, const char *param2, Number param3, Number param4, Number param5, Number param6, bool param7)
{
	AS3_SELF(self);
	if (param7 && dyn_bool_site(&_dx4, NULL, AS3_NN(GTween *, param1)->pluginData, "GTweener")) {
		GTweener_remove(param1);
	}
	return param3;
	return NAN;
}

bool GTweener_inited;
/* the statements written in the class body (outside any function) */
static void GTweener_static_block(void)
{
	GTweener_staticInit();
}

void GTweener_static_init(void)
{
	if (GTweener_inited)
		return;
	GTweener_inited = true;
	GTweener_static_block();
}
