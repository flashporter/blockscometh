/* com/newgrounds/SaveRating.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef SaveRating_gcRefs[] = {
	{(uint16_t)offsetof(SaveRating, _name), 0},
};
const As3Class SaveRating_class = {
	"SaveRating", NULL, NULL,
	.gcRefs = SaveRating_gcRefs,
	.gcRefCount = 1,
};

SaveRating *SaveRating_new(uint32_t param1, const char *param2, bool param3, Number param4, Number param5)
{
	SaveRating *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SaveRating_class;
	self->_minValue = NAN;
	self->_maxValue = NAN;
	SaveRating_ctor(self, param1, param2, param3, param4, param5);
	return self;
}

void SaveRating_ctor(SaveRating *self, uint32_t param1, const char *param2, bool param3, Number param4, Number param5)
{
	/* super() */ (void)0;
	self->_id = param1;
	AS3_STORE_FIELD(const char *, self, self->_name, param2);
	self->_isFloat = param3;
	self->_minValue = param4;
	self->_maxValue = param5;
}

uint32_t SaveRating_get_rating_id(SaveRating *self)
{
	AS3_SELF(self);
	return self->_id;
	return 0;
}

const char *SaveRating_get_rating_name(SaveRating *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

uint32_t SaveRating_get_id(SaveRating *self)
{
	AS3_SELF(self);
	return self->_id;
	return 0;
}

const char *SaveRating_get_name(SaveRating *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

Number SaveRating_get_minValue(SaveRating *self)
{
	AS3_SELF(self);
	return self->_minValue;
	return NAN;
}

Number SaveRating_get_maxValue(SaveRating *self)
{
	AS3_SELF(self);
	return self->_maxValue;
	return NAN;
}

bool SaveRating_get_isFloat(SaveRating *self)
{
	AS3_SELF(self);
	return self->_isFloat;
	return false;
}

bool SaveRating_get_voted(SaveRating *self)
{
	AS3_SELF(self);
	return self->_voted;
	return false;
}

void SaveRating_set_voted(SaveRating *self, bool param1)
{
	AS3_SELF(self);
	self->_voted = param1;
}

const char *SaveRating_toString(SaveRating *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

void SaveRating_static_init(void)
{
}
