/* com/newgrounds/Bridge.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */

static const As3GcRef Bridge_gcRefs[] = {
	{(uint16_t)offsetof(Bridge, _inConnection), 0},
	{(uint16_t)offsetof(Bridge, _outConnection), 0},
	{(uint16_t)offsetof(Bridge, _widgetId), 0},
};
const As3Class Bridge_class = {
	"Bridge", NULL, NULL,
	.gcRefs = Bridge_gcRefs,
	.gcRefCount = 3,
};

Bridge *Bridge_new(const char *param1)
{
	Bridge *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Bridge_class;
	Bridge_ctor(self, param1);
	return self;
}

void Bridge_ctor(Bridge *self, const char *param1)
{
	Bridge *_t1;
	Bridge *_t2;
	/* super() */ (void)0;
	AS3_STORE_FIELD(const char *, self, self->_widgetId, param1);
	_t1 = self, AS3_STORE_FIELD(LocalConnection *, AS3_NN(Bridge *, _t1), AS3_NN(Bridge *, _t1)->_inConnection, LocalConnection_new());
	_t2 = self, AS3_STORE_FIELD(LocalConnection *, AS3_NN(Bridge *, _t2), AS3_NN(Bridge *, _t2)->_outConnection, LocalConnection_new());
	AS3_STORE_WB_ANY(AS3_NN(LocalConnection *, self->_inConnection)->client, any_obj(self));
	LocalConnection_connect((LocalConnection *)self->_inConnection, AS3_CAT("rec_", self->_widgetId));
	V_EventDispatcher_addEventListener(self->_outConnection, StatusEvent_STATUS, any_fn(self, (void *)Bridge_onStatus), false, 0, false);
}

void Bridge_sendCommand(Bridge *self, const char *param1, Any param2)
{
	const char *_t1;
	AS3_SELF(self);
	if (self->_outConnection != NULL) {
		_t1 = self->_widgetId, LocalConnection_send((LocalConnection *)self->_outConnection, _t1, "sendCommand", LIST(any_str(param1), Bridge_scrubParameters((Bridge *)self, param2)));
	}
}

void Bridge_sendEvent(Bridge *self, const char *param1, Any param2)
{
	const char *_t1;
	AS3_SELF(self);
	if (self->_outConnection != NULL) {
		_t1 = self->_widgetId, LocalConnection_send((LocalConnection *)self->_outConnection, _t1, "sendEvent", LIST(any_str(param1), Bridge_scrubParameters((Bridge *)self, param2)));
	}
}

void Bridge_receiveEvent(Bridge *self, const char *param1, Any param2)
{
	AS3_SELF(self);
	(API_inited ? (void)0 : API_static_init()), API_callListener(param1, dyn_bool_site(&_dx1, &Bridge_class, param2, "success"), dyn_get_site(&_dx2, &Bridge_class, param2, "data"));
}

Any Bridge_scrubParameters(Bridge *self, Any param1)
{
	const char *_loc3_ = NULL;
	Any _loc2_ = ANY_NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc2_ = any_obj(Dict_new());
	for (_l1 = any_keys(param1), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		_loc3_ = any_coerce_str(List_get(_l1, _i1));
		if ((((any_is_str(dyn_index_in(&Bridge_class, param1, any_str(_loc3_))) || any_is_num(dyn_index_in(&Bridge_class, param1, any_str(_loc3_)))) || any_is_uint(dyn_index_in(&Bridge_class, param1, any_str(_loc3_)))) || any_is_int(dyn_index_in(&Bridge_class, param1, any_str(_loc3_)))) || any_is_bool(dyn_index_in(&Bridge_class, param1, any_str(_loc3_)))) {
			dyn_index_set_in(&Bridge_class, _loc2_, any_str(_loc3_), dyn_index_in(&Bridge_class, param1, any_str(_loc3_)));
		}
	}
	return _loc2_;
	return ANY_NULL;
}

void Bridge_onStatus(Bridge *self, Event *param1)
{
	AS3_SELF(self);
}

void Bridge_static_init(void)
{
}
