/* flash/external/ExternalInterface.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

bool ExternalInterface_available = false;
bool ExternalInterface_marshallExceptions = false;
const char *ExternalInterface_objectID = NULL;

const As3Class ExternalInterface_class = {
	"ExternalInterface", NULL, (void *(*)(void))ExternalInterface_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

ExternalInterface *ExternalInterface_new(void)
{
	ExternalInterface *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &ExternalInterface_class;
	ExternalInterface_fields((ExternalInterface *)self);
	ExternalInterface_ctor(self);
	return self;
}

void ExternalInterface_ctor(ExternalInterface *self)
{
}

Any ExternalInterface_call(const char *functionName, As3List *args)
{
	return any_obj(NULL);
	return ANY_UNDEF;
}

void ExternalInterface_addCallback(const char *functionName, Any closure)
{
}

/* the field initialisers of a library class: run by every X_new before the constructors */
void ExternalInterface_fields(ExternalInterface *self)
{
}

void ExternalInterface_static_init(void)
{
}
