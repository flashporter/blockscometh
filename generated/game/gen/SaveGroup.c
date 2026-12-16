/* com/newgrounds/SaveGroup.as (translated by as2c: do not edit, fix the tool) */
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

uint32_t SaveGroup_TYPE_SYSTEM = 0;
uint32_t SaveGroup_TYPE_PRIVATE = 1;
uint32_t SaveGroup_TYPE_PUBLIC = 2;
uint32_t SaveGroup_TYPE_MODERATED = 3;
As3List *SaveGroup_KEY_TYPES;
Any SaveGroup_TYPES = {.tag = ANY_T_NULL};

static const As3GcRef SaveGroup_gcRefs[] = {
	{(uint16_t)offsetof(SaveGroup, _name), 0},
	{(uint16_t)offsetof(SaveGroup, _keys), 0},
	{(uint16_t)offsetof(SaveGroup, _ratings), 0},
	{(uint16_t)offsetof(SaveGroup, _files), 0},
	{(uint16_t)offsetof(SaveGroup, _query), 0},
};
const As3Class SaveGroup_class = {
	"SaveGroup", NULL, NULL,
	.gcRefs = SaveGroup_gcRefs,
	.gcRefCount = 5,
};

SaveGroup *SaveGroup_new(uint32_t param1, const char *param2, uint32_t param3)
{
	if (!SaveGroup_inited)
		SaveGroup_static_init();
	SaveGroup *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SaveGroup_class;
	SaveGroup_ctor(self, param1, param2, param3);
	return self;
}

void SaveGroup_ctor(SaveGroup *self, uint32_t param1, const char *param2, uint32_t param3)
{
	SaveGroup *_t1;
	/* super() */ (void)0;
	AS3_STORE_FIELD(const char *, self, self->_name, param2);
	self->_id = param1;
	self->_type = param3;
	AS3_STORE_FIELD(As3List *, self, self->_ratings, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_keys, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_files, List_new());
	_t1 = self, AS3_STORE_FIELD(SaveGroupQuery *, AS3_NN(SaveGroup *, _t1), AS3_NN(SaveGroup *, _t1)->_query, SaveGroupQuery_new(self));
}

SaveGroup *SaveGroup_createFromObject(Any param1)
{
	Any _loc4_ = ANY_NULL;
	Any _loc5_ = ANY_NULL;
	SaveGroup *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	_loc4_ = any_obj(NULL);
	_loc5_ = any_obj(NULL);
	_loc2_ = SaveGroup_new(AS3_UINT(any_to_num(dyn_get_site(&_dx1, &SaveGroup_class, param1, "group_id"))), any_coerce_str(dyn_get_site(&_dx2, &SaveGroup_class, param1, "group_name")), AS3_UINT(any_to_num(dyn_get_site(&_dx3, &SaveGroup_class, param1, "group_type"))));
	_loc3_ = 0;
	while (_loc3_ < any_to_num(dyn_get_site(&_dx5, &SaveGroup_class, dyn_get_site(&_dx4, &SaveGroup_class, param1, "keys"), "length"))) {
		_loc4_ = dyn_index_in(&SaveGroup_class, dyn_get_site(&_dx6, &SaveGroup_class, param1, "keys"), any_num(_loc3_));
		SaveGroup_addKey((SaveGroup *)_loc2_, SaveKey_new(AS3_UINT(any_to_num(dyn_get_site(&_dx7, &SaveGroup_class, _loc4_, "id"))), any_coerce_str(dyn_get_site(&_dx8, &SaveGroup_class, _loc4_, "name")), AS3_UINT(any_to_num(dyn_get_site(&_dx9, &SaveGroup_class, _loc4_, "type")))));
		_loc3_++;
	}
	_loc3_ = 0;
	while (_loc3_ < any_to_num(dyn_get_site(&_dx11, &SaveGroup_class, dyn_get_site(&_dx10, &SaveGroup_class, param1, "ratings"), "length"))) {
		_loc5_ = dyn_index_in(&SaveGroup_class, dyn_get_site(&_dx12, &SaveGroup_class, param1, "ratings"), any_num(_loc3_));
		SaveGroup_addRating((SaveGroup *)_loc2_, SaveRating_new(AS3_UINT(any_to_num(dyn_get_site(&_dx13, &SaveGroup_class, _loc5_, "id"))), any_coerce_str(dyn_get_site(&_dx14, &SaveGroup_class, _loc5_, "name")), dyn_bool_site(&_dx15, &SaveGroup_class, _loc5_, "float"), any_to_num(dyn_get_site(&_dx16, &SaveGroup_class, _loc5_, "min")), any_to_num(dyn_get_site(&_dx17, &SaveGroup_class, _loc5_, "max"))));
		_loc3_++;
	}
	return _loc2_;
	return NULL;
}

const char *SaveGroup_get_name(SaveGroup *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

uint32_t SaveGroup_get_id(SaveGroup *self)
{
	AS3_SELF(self);
	return self->_id;
	return 0;
}

uint32_t SaveGroup_get_type(SaveGroup *self)
{
	AS3_SELF(self);
	return self->_type;
	return 0;
}

As3List *SaveGroup_get_keys(SaveGroup *self)
{
	AS3_SELF(self);
	return self->_keys;
	return NULL;
}

As3List *SaveGroup_get_ratings(SaveGroup *self)
{
	AS3_SELF(self);
	return self->_ratings;
	return NULL;
}

uint32_t SaveGroup_get_group_id(SaveGroup *self)
{
	AS3_SELF(self);
	return self->_id;
	return 0;
}

const char *SaveGroup_get_group_name(SaveGroup *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

void SaveGroup_addRating(SaveGroup *self, SaveRating *param1)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->_ratings), any_obj(param1));
}

SaveRating *SaveGroup_getRating(SaveGroup *self, Any param1)
{
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	while (_loc2_ < AS3_NN(As3List *, self->_ratings)->length) {
		if ((((any_is_uint(param1) || any_is_int(param1)) || any_is_num(param1))) && any_eq(dyn_get_site(&_dx18, &SaveGroup_class, List_get(self->_ratings, (int32_t)(_loc2_)), "rating_id"), param1)) {
			return AS3_ITEM_TO(SaveRating *, List_get(self->_ratings, (int32_t)(_loc2_)), List_getObj(self->_ratings, (int32_t)(_loc2_)), &SaveRating_class);
		}
		if (any_eq(dyn_get_site(&_dx19, &SaveGroup_class, List_get(self->_ratings, (int32_t)(_loc2_)), "name"), param1)) {
			return AS3_ITEM_TO(SaveRating *, List_get(self->_ratings, (int32_t)(_loc2_)), List_getObj(self->_ratings, (int32_t)(_loc2_)), &SaveRating_class);
		}
		_loc2_++;
	}
	return NULL;
	return NULL;
}

SaveRating *SaveGroup_getRatingID(SaveGroup *self, uint32_t param1)
{
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	while (_loc2_ < AS3_NN(As3List *, self->_ratings)->length) {
		if (any_eq(dyn_get_site(&_dx20, &SaveGroup_class, List_get(self->_ratings, (int32_t)(_loc2_)), "id"), any_num(param1))) {
			return AS3_ITEM_TO(SaveRating *, List_get(self->_ratings, (int32_t)(_loc2_)), List_getObj(self->_ratings, (int32_t)(_loc2_)), &SaveRating_class);
		}
		_loc2_++;
	}
	return NULL;
	return NULL;
}

SaveRating *SaveGroup_getRatingName(SaveGroup *self, const char *param1)
{
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	while (_loc2_ < AS3_NN(As3List *, self->_ratings)->length) {
		if (as3_streq(any_to_str(dyn_get_site(&_dx21, &SaveGroup_class, List_get(self->_ratings, (int32_t)(_loc2_)), "name")), param1)) {
			return AS3_ITEM_TO(SaveRating *, List_get(self->_ratings, (int32_t)(_loc2_)), List_getObj(self->_ratings, (int32_t)(_loc2_)), &SaveRating_class);
		}
		_loc2_++;
	}
	return NULL;
	return NULL;
}

void SaveGroup_addKey(SaveGroup *self, SaveKey *param1)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->_keys), any_obj(param1));
}

SaveKey *SaveGroup_getKey(SaveGroup *self, Any param1)
{
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	while (_loc2_ < AS3_NN(As3List *, self->_keys)->length) {
		if ((((any_is_num(param1) || any_is_uint(param1)) || any_is_int(param1))) && any_eq(dyn_get_site(&_dx22, &SaveGroup_class, List_get(self->_keys, (int32_t)(_loc2_)), "key_id"), param1)) {
			return AS3_ITEM_TO(SaveKey *, List_get(self->_keys, (int32_t)(_loc2_)), List_getObj(self->_keys, (int32_t)(_loc2_)), &SaveKey_class);
		}
		if (any_eq(dyn_get_site(&_dx23, &SaveGroup_class, List_get(self->_keys, (int32_t)(_loc2_)), "key_name"), param1)) {
			return AS3_ITEM_TO(SaveKey *, List_get(self->_keys, (int32_t)(_loc2_)), List_getObj(self->_keys, (int32_t)(_loc2_)), &SaveKey_class);
		}
		_loc2_++;
	}
	return NULL;
	return NULL;
}

SaveKey *SaveGroup_getKeyID(SaveGroup *self, uint32_t param1)
{
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	while (_loc2_ < AS3_NN(As3List *, self->_keys)->length) {
		if (any_eq(dyn_get_site(&_dx24, &SaveGroup_class, List_get(self->_keys, (int32_t)(_loc2_)), "id"), any_num(param1))) {
			return AS3_ITEM_TO(SaveKey *, List_get(self->_keys, (int32_t)(_loc2_)), List_getObj(self->_keys, (int32_t)(_loc2_)), &SaveKey_class);
		}
		_loc2_++;
	}
	return NULL;
	return NULL;
}

Any SaveGroup_getKeyType(SaveGroup *self, const char *param1, bool param2)
{
	SaveKey *_loc3_ = NULL;
	AS3_SELF(self);
	_loc3_ = SaveGroup_getKey((SaveGroup *)self, any_str(param1));
	if (_loc3_ != NULL) {
		return (param2 ? List_get(SaveGroup_KEY_TYPES, (int32_t)(SaveKey_get_key_type(_loc3_))) : any_num(SaveKey_get_key_type(_loc3_)));
	}
	return any_obj(NULL);
	return ANY_UNDEF;
}

SaveKey *SaveGroup_getKeyName(SaveGroup *self, const char *param1)
{
	uint32_t _loc2_ = 0;
	AS3_SELF(self);
	_loc2_ = 0;
	while (_loc2_ < AS3_NN(As3List *, self->_keys)->length) {
		if (as3_streq(any_to_str(dyn_get_site(&_dx25, &SaveGroup_class, List_get(self->_keys, (int32_t)(_loc2_)), "name")), param1)) {
			return AS3_ITEM_TO(SaveKey *, List_get(self->_keys, (int32_t)(_loc2_)), List_getObj(self->_keys, (int32_t)(_loc2_)), &SaveKey_class);
		}
		_loc2_++;
	}
	return NULL;
	return NULL;
}

bool SaveGroup_isType(SaveGroup *self, const char *param1)
{
	AS3_SELF(self);
	return as3_streq(any_to_str(dyn_index_in(&SaveGroup_class, SaveGroup_TYPES, any_num(self->_type))), param1);
	return false;
}

uint32_t SaveGroup_getID(SaveGroup *self)
{
	AS3_SELF(self);
	return self->_id;
	return 0;
}

const char *SaveGroup_getName(SaveGroup *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

Any SaveGroup_getQuery(SaveGroup *self, bool param1)
{
	AS3_SELF(self);
	return (param1 ? SaveGroupQuery_toObject((SaveGroupQuery *)self->_query) : any_obj(self->_query));
	return ANY_UNDEF;
}

SaveGroupQuery *SaveGroup_newQuery(SaveGroup *self)
{
	AS3_SELF(self);
	return SaveGroupQuery_new(self);
	return NULL;
}

SaveFile *SaveGroup_newFile(SaveGroup *self)
{
	AS3_SELF(self);
	return SaveFile_new(self);
	return NULL;
}

const char *SaveGroup_toString(SaveGroup *self)
{
	AS3_SELF(self);
	return AS3_CAT("SaveGroup { name: ", self->_name, ", id: ", as3_num_str(self->_id), ", keys: ", List_toString(self->_keys), "}");
	return NULL;
}

bool SaveGroup_inited;
void SaveGroup_static_init(void)
{
	if (SaveGroup_inited)
		return;
	SaveGroup_inited = true;
	SaveGroup_KEY_TYPES = LIST(any_obj(NULL), any_str("float"), any_str("integer"), any_str("string"), any_str("boolean"));
	SaveGroup_TYPES = any_obj(Dict_of(4, "SYSTEM", any_num(0), "PRIVATE", any_num(1), "PUBLIC", any_num(2), "MODERATED", any_num(3)));
}
