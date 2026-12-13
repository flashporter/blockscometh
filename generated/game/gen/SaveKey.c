/* com/newgrounds/SaveKey.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t SaveKey_TYPE_FLOAT = 1;
uint32_t SaveKey_TYPE_INTEGER = 2;
uint32_t SaveKey_TYPE_STRING = 3;
uint32_t SaveKey_TYPE_BOOLEAN = 4;

static const As3GcRef SaveKey_gcRefs[] = {
	{(uint16_t)offsetof(SaveKey, _name), 0},
};
const As3Class SaveKey_class = {
	"SaveKey", NULL, NULL,
	.gcRefs = SaveKey_gcRefs,
	.gcRefCount = 1,
};

SaveKey *SaveKey_new(uint32_t param1, const char *param2, uint32_t param3)
{
	SaveKey *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SaveKey_class;
	SaveKey_ctor(self, param1, param2, param3);
	return self;
}

void SaveKey_ctor(SaveKey *self, uint32_t param1, const char *param2, uint32_t param3)
{
	/* super() */ (void)0;
	self->_id = param1;
	AS3_STORE_FIELD(const char *, self, self->_name, param2);
	self->_type = param3;
}

uint32_t SaveKey_get_id(SaveKey *self)
{
	AS3_SELF(self);
	return self->_id;
	return 0;
}

const char *SaveKey_get_name(SaveKey *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

uint32_t SaveKey_get_type(SaveKey *self)
{
	AS3_SELF(self);
	return self->_type;
	return 0;
}

uint32_t SaveKey_get_key_id(SaveKey *self)
{
	AS3_SELF(self);
	return self->_id;
	return 0;
}

const char *SaveKey_get_key_name(SaveKey *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

uint32_t SaveKey_get_key_type(SaveKey *self)
{
	AS3_SELF(self);
	return self->_type;
	return 0;
}

bool SaveKey_isValueValid(SaveKey *self, Any param1)
{
	AS3_SELF(self);
	if (self->_type == SaveKey_TYPE_INTEGER) {
		return (any_is_int(param1) || any_is_uint(param1));
	}
	if (self->_type == SaveKey_TYPE_FLOAT) {
		return ((any_is_int(param1) || any_is_uint(param1)) || any_is_num(param1));
	}
	if (self->_type == SaveKey_TYPE_STRING) {
		return any_is_str(param1);
	}
	if (self->_type == SaveKey_TYPE_BOOLEAN) {
		return (((any_is_bool(param1) || any_strict_eq(param1, any_num(0))) || any_strict_eq(param1, any_num(1))) || as3_streq(any_to_str(param1), ""));
	}
	return false;
	return false;
}

const char *SaveKey_toString(SaveKey *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

void SaveKey_static_init(void)
{
}
