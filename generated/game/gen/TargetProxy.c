/* com/gskinner/motion/GTween.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */

static const GameVT TargetProxy_gvt = {
	.Proxy_getProperty = (void *)TargetProxy_getProperty,
	.Proxy_setProperty = (void *)TargetProxy_setProperty,
	.Proxy_callProperty = (void *)TargetProxy_callProperty,
	.Proxy_deleteProperty = (void *)TargetProxy_deleteProperty,
};
static const As3GcRef TargetProxy_gcRefs[] = {
	{(uint16_t)offsetof(TargetProxy, _dyn), 0},
	{(uint16_t)offsetof(TargetProxy, tween), 0},
};
const As3Class TargetProxy_class = {
	"TargetProxy", &Proxy_class, NULL,
	.gvt = &TargetProxy_gvt,
	.gcRefs = TargetProxy_gcRefs,
	.gcRefCount = 2,
};

TargetProxy *TargetProxy_new(GTween *param1)
{
	TargetProxy *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &TargetProxy_class;
	Proxy_fields((Proxy *)self);
	TargetProxy_ctor(self, param1);
	return self;
}

void TargetProxy_ctor(TargetProxy *self, GTween *param1)
{
	SUPER(Proxy_ctor((Proxy *)self));
	AS3_STORE_FIELD(GTween *, self, self->tween, param1);
}

bool TargetProxy_deleteProperty(TargetProxy *self, Any param1)
{
	AS3_SELF(self);
	GTween_deleteValue((GTween *)self->tween, any_coerce_str(param1));
	return true;
	return false;
}

void TargetProxy_setProperty(TargetProxy *self, Any param1, Any param2)
{
	const char *_t1;
	AS3_SELF(self);
	if ((any_is_bool(param2) || any_is_str(param2)) || isnan((Number)(any_to_num(param2)))) {
		dyn_index_set_in(&TargetProxy_class, AS3_NN(GTween *, self->tween)->target, param1, param2);
	} else {
		_t1 = any_String(param1), GTween_setValue((GTween *)self->tween, _t1, any_to_num(param2));
	}
}

Any TargetProxy_callProperty(TargetProxy *self, Any param1, As3List *rest)
{
	AS3_SELF(self);
	return dyn_callv_site(&_dx1, &TargetProxy_class, dyn_index_in(&TargetProxy_class, AS3_NN(GTween *, self->tween)->target, param1), "apply", 2, (Any[]){any_obj(NULL), any_obj(rest)});
	return ANY_UNDEF;
}

Any TargetProxy_getProperty(TargetProxy *self, Any param1)
{
	Number _loc2_ = NAN;
	AS3_SELF(self);
	_loc2_ = GTween_getValue((GTween *)self->tween, any_coerce_str(param1));
	return (isnan((Number)_loc2_) ? dyn_index_in(&TargetProxy_class, AS3_NN(GTween *, self->tween)->target, param1) : any_num(_loc2_));
	return ANY_UNDEF;
}

void TargetProxy_static_init(void)
{
}
