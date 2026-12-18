/* com/newgrounds/SaveGroupQuery.as (translated by as2c: do not edit, fix the tool) */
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

uint32_t SaveGroupQuery_TABLE_FILES = 1;
uint32_t SaveGroupQuery_TABLE_KEYS = 2;
uint32_t SaveGroupQuery_TABLE_RATINGS = 3;
uint32_t SaveGroupQuery_FILE_ID = 0;
uint32_t SaveGroupQuery_AUTHOR_ID = 1;
uint32_t SaveGroupQuery_AUTHOR_NAME = 2;
uint32_t SaveGroupQuery_FILE_NAME = 3;
uint32_t SaveGroupQuery_CREATED_ON = 4;
uint32_t SaveGroupQuery_UPDATED_ON = 5;
uint32_t SaveGroupQuery_TOTAL_VIEWS = 6;
uint32_t SaveGroupQuery_FILE_STATUS = 7;
const char *SaveGroupQuery_SCORE = "score";
const char *SaveGroupQuery_TOTAL_VOTES = "votes";

static const GameVT SaveGroupQuery_gvt = {
	.EventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.EventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.EventDispatcher_eventParent = (void *)EventDispatcher_eventParent,
	.EventDispatcher_holdsMethodsWeakly = (void *)EventDispatcher_holdsMethodsWeakly,
	.IEventDispatcher_addEventListener = (void *)EventDispatcher_addEventListener,
	.IEventDispatcher_removeEventListener = (void *)EventDispatcher_removeEventListener,
	.IEventDispatcher_dispatchEvent = (void *)EventDispatcher_dispatchEvent,
	.IEventDispatcher_hasEventListener = (void *)EventDispatcher_hasEventListener,
	.IEventDispatcher_willTrigger = (void *)EventDispatcher_willTrigger,
};
static const As3GcRef SaveGroupQuery_gcRefs[] = {
	{(uint16_t)offsetof(SaveGroupQuery, _listeners), 1},
	{(uint16_t)offsetof(SaveGroupQuery, _dispatchTarget), 1},
	{(uint16_t)offsetof(SaveGroupQuery, _group), 0},
	{(uint16_t)offsetof(SaveGroupQuery, _groupBy), 0},
	{(uint16_t)offsetof(SaveGroupQuery, _lookupKeys), 0},
	{(uint16_t)offsetof(SaveGroupQuery, _lookupRatings), 0},
	{(uint16_t)offsetof(SaveGroupQuery, _fileConditions), 0},
	{(uint16_t)offsetof(SaveGroupQuery, _keyConditions), 0},
	{(uint16_t)offsetof(SaveGroupQuery, _ratingConditions), 0},
	{(uint16_t)offsetof(SaveGroupQuery, _sortConditions), 0},
	{(uint16_t)offsetof(SaveGroupQuery, _results), 0},
};
const As3Class SaveGroupQuery_class = {
	"SaveGroupQuery", &EventDispatcher_class, NULL,
	.gvt = &SaveGroupQuery_gvt,
	.gcRefs = SaveGroupQuery_gcRefs,
	.gcRefCount = 11,
};

SaveGroupQuery *SaveGroupQuery_new(SaveGroup *param1)
{
	if (!SaveGroupQuery_inited)
		SaveGroupQuery_static_init();
	SaveGroupQuery *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SaveGroupQuery_class;
	EventDispatcher_fields((EventDispatcher *)self);
	SaveGroupQuery_ctor(self, param1);
	return self;
}

void SaveGroupQuery_ctor(SaveGroupQuery *self, SaveGroup *param1)
{
	AS3_STORE_FIELD(As3List *, self, self->_results, List_new());
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	AS3_STORE_FIELD(SaveGroup *, self, self->_group, param1);
	SaveGroupQuery_reset((SaveGroupQuery *)self);
}

void SaveGroupQuery_clearCache(SaveGroupQuery *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->_results, List_new());
}

SaveGroup *SaveGroupQuery_get_group(SaveGroupQuery *self)
{
	AS3_SELF(self);
	return self->_group;
	return NULL;
}

uint32_t SaveGroupQuery_get_groupId(SaveGroupQuery *self)
{
	AS3_SELF(self);
	return SaveGroup_get_id(self->_group);
	return 0;
}

uint32_t SaveGroupQuery_get_resultsPerPage(SaveGroupQuery *self)
{
	AS3_SELF(self);
	return self->_resultsPerPage;
	return 0;
}

void SaveGroupQuery_set_resultsPerPage(SaveGroupQuery *self, uint32_t param1)
{
	AS3_SELF(self);
	self->_resultsPerPage = param1;
}

uint32_t SaveGroupQuery_get_page(SaveGroupQuery *self)
{
	AS3_SELF(self);
	return self->_page;
	return 0;
}

void SaveGroupQuery_set_page(SaveGroupQuery *self, uint32_t param1)
{
	AS3_SELF(self);
	self->_page = param1;
}

bool SaveGroupQuery_get_randomized(SaveGroupQuery *self)
{
	AS3_SELF(self);
	return self->_randomizeResults;
	return false;
}

void SaveGroupQuery_set_randomized(SaveGroupQuery *self, bool param1)
{
	AS3_SELF(self);
	self->_randomizeResults = param1;
}

As3List *SaveGroupQuery_get_results(SaveGroupQuery *self)
{
	AS3_SELF(self);
	return self->_results;
	return NULL;
}

void SaveGroupQuery_reset(SaveGroupQuery *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->_fileConditions, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_keyConditions, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_ratingConditions, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_sortConditions, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_groupBy, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_lookupKeys, List_new());
	AS3_STORE_FIELD(As3List *, self, self->_lookupRatings, List_new());
	self->_randomizeResults = false;
	self->_resultsPerPage = 20;
	self->_page = 1;
	SaveGroupQuery_clearCache((SaveGroupQuery *)self);
}

SaveGroup *SaveGroupQuery_getGroup(SaveGroupQuery *self)
{
	AS3_SELF(self);
	return self->_group;
	return NULL;
}

uint32_t SaveGroupQuery_getGroupID(SaveGroupQuery *self)
{
	AS3_SELF(self);
	return SaveGroup_getID((SaveGroup *)self->_group);
	return 0;
}

void SaveGroupQuery_includeKey(SaveGroupQuery *self, const char *param1)
{
	SaveKey *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = SaveGroup_getKeyName((SaveGroup *)self->_group, param1);
	if (_loc2_ != NULL) {
		List_push(AS3_NN(As3List *, self->_lookupKeys), any_num(SaveKey_get_id(_loc2_)));
	}
}

bool SaveGroupQuery_isRandomized(SaveGroupQuery *self)
{
	AS3_SELF(self);
	return self->_randomizeResults;
	return false;
}

void SaveGroupQuery_includeRating(SaveGroupQuery *self, const char *param1)
{
	SaveRating *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = SaveGroup_getRatingName((SaveGroup *)self->_group, param1);
	if (_loc2_ != NULL) {
		List_push(AS3_NN(As3List *, self->_lookupRatings), any_num(SaveRating_get_id(_loc2_)));
	}
}

void SaveGroupQuery_excludeKey(SaveGroupQuery *self, const char *param1)
{
	SaveKey *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = SaveGroup_getKeyName((SaveGroup *)self->_group, param1);
	_loc3_ = 0;
	while (_loc3_ < List_length(AS3_NN(As3List *, self->_lookupKeys))) {
		if (any_eq(List_getU(self->_lookupKeys, _loc3_), any_num(SaveKey_get_id(_loc2_)))) {
			List_spliceDrop(AS3_NN(As3List *, self->_lookupKeys), (int32_t)(_loc3_), 1, NULL);
			return;
		}
		_loc3_++;
	}
}

void SaveGroupQuery_excludeRating(SaveGroupQuery *self, const char *param1)
{
	SaveRating *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	AS3_SELF(self);
	_loc2_ = SaveGroup_getRatingName((SaveGroup *)self->_group, param1);
	_loc3_ = 0;
	while (_loc3_ < List_length(AS3_NN(As3List *, self->_lookupRatings))) {
		if (any_eq(List_getU(self->_lookupRatings, _loc3_), any_num(SaveRating_get_id(_loc2_)))) {
			List_spliceDrop(AS3_NN(As3List *, self->_lookupRatings), (int32_t)(_loc3_), 1, NULL);
			return;
		}
		_loc3_++;
	}
}

void SaveGroupQuery_groupBy(SaveGroupQuery *self, uint32_t param1)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->_groupBy), any_obj(Dict_of(2, "table", any_num(SaveGroupQuery_TABLE_FILES), "field", any_num(param1))));
}

void SaveGroupQuery_groupByRating(SaveGroupQuery *self, const char *param1)
{
	SaveRating *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = SaveGroup_getRatingName((SaveGroup *)self->_group, param1);
	if (!(_loc2_ != NULL)) {
		return;
	}
	List_push(AS3_NN(As3List *, self->_groupBy), any_obj(Dict_of(2, "table", any_num(SaveGroupQuery_TABLE_RATINGS), "field", any_num(SaveRating_get_id(_loc2_)))));
}

void SaveGroupQuery_groupByKey(SaveGroupQuery *self, const char *param1)
{
	SaveKey *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = SaveGroup_getKeyName((SaveGroup *)self->_group, param1);
	if (!(_loc2_ != NULL)) {
		return;
	}
	List_push(AS3_NN(As3List *, self->_groupBy), any_obj(Dict_of(2, "table", any_num(SaveGroupQuery_TABLE_KEYS), "field", any_num(SaveKey_get_id(_loc2_)))));
}

void SaveGroupQuery_addFileCondition(SaveGroupQuery *self, uint32_t param1, const char *param2, Any param3)
{
	AS3_SELF(self);
	List_push(AS3_NN(As3List *, self->_fileConditions), any_obj(Dict_of(3, "field", any_num(param1), "operator", any_str(param2), "value", param3)));
}

void SaveGroupQuery_addKeyCondition(SaveGroupQuery *self, const char *param1, const char *param2, Any param3)
{
	SaveKey *_loc4_ = NULL;
	AS3_SELF(self);
	_loc4_ = SaveGroup_getKeyName((SaveGroup *)self->_group, param1);
	if (!(_loc4_ != NULL)) {
		return;
	}
	if (!(SaveGroupQuery_checkValue((SaveGroupQuery *)self, param3, SaveKey_get_type(_loc4_)))) {
		return;
	}
	List_push(AS3_NN(As3List *, self->_keyConditions), any_obj(Dict_of(3, "key_id", any_num(SaveKey_get_id(_loc4_)), "operator", any_str(param2), "value", param3)));
}

void SaveGroupQuery_addRatingCondition(SaveGroupQuery *self, const char *param1, const char *param2, Any param3, const char *param4)
{
	SaveRating *_loc5_ = NULL;
	AS3_SELF(self);
	_loc5_ = SaveGroup_getRatingName((SaveGroup *)self->_group, param1);
	if (!(_loc5_ != NULL)) {
		return;
	}
	List_push(AS3_NN(As3List *, self->_ratingConditions), any_obj(Dict_of(4, "rating_id", any_num(SaveRating_get_id(_loc5_)), "operator", any_str(param2), "value", param3, "column", any_str(param4))));
}

void SaveGroupQuery_addSortCondition(SaveGroupQuery *self, uint32_t param1, uint32_t param2, bool param3, Any param4)
{
	Any _loc5_ = ANY_NULL;
	AS3_SELF(self);
	_loc5_ = any_obj(Dict_of(3, "table", any_num(param1), "field", any_num(param2), "desc", any_bool(param3)));
	if (any_to_bool(param4)) {
		dyn_set_site(&_dx1, &SaveGroupQuery_class, _loc5_, "extra", param4);
	}
	List_push(AS3_NN(As3List *, self->_sortConditions), _loc5_);
}

void SaveGroupQuery_sortOn(SaveGroupQuery *self, uint32_t param1, bool param2)
{
	AS3_SELF(self);
	SaveGroupQuery_addSortCondition((SaveGroupQuery *)self, SaveGroupQuery_TABLE_FILES, param1, param2, any_obj(NULL));
}

void SaveGroupQuery_sortOnKey(SaveGroupQuery *self, const char *param1, bool param2)
{
	uint32_t _t1;
	uint32_t _t2;
	AS3_SELF(self);
	_t1 = SaveGroupQuery_TABLE_KEYS, _t2 = SaveKey_get_id(SaveGroup_getKeyName((SaveGroup *)self->_group, param1)), SaveGroupQuery_addSortCondition((SaveGroupQuery *)self, _t1, _t2, param2, any_obj(NULL));
}

void SaveGroupQuery_sortOnRating(SaveGroupQuery *self, const char *param1, bool param2, const char *param3)
{
	uint32_t _t1;
	uint32_t _t2;
	AS3_SELF(self);
	_t1 = SaveGroupQuery_TABLE_RATINGS, _t2 = SaveRating_get_id(SaveGroup_getRatingName((SaveGroup *)self->_group, param1)), SaveGroupQuery_addSortCondition((SaveGroupQuery *)self, _t1, _t2, param2, any_str(param3));
}

Any SaveGroupQuery_sortOnRatingScore(SaveGroupQuery *self, const char *param1, bool param2)
{
	AS3_SELF(self);
	SaveGroupQuery_sortOnRating((SaveGroupQuery *)self, param1, param2, SaveGroupQuery_SCORE);
	return ANY_UNDEF;
}

Any SaveGroupQuery_sortOnRatingVotes(SaveGroupQuery *self, const char *param1, bool param2)
{
	AS3_SELF(self);
	SaveGroupQuery_sortOnRating((SaveGroupQuery *)self, param1, param2, SaveGroupQuery_TOTAL_VOTES);
	return ANY_UNDEF;
}

Any SaveGroupQuery_setResultsPerPage(SaveGroupQuery *self, uint32_t param1)
{
	AS3_SELF(self);
	self->_resultsPerPage = param1;
	SaveGroupQuery_clearCache((SaveGroupQuery *)self);
	return ANY_UNDEF;
}

Any SaveGroupQuery_setPage(SaveGroupQuery *self, Number param1)
{
	AS3_SELF(self);
	self->_page = AS3_UINT(param1);
	SaveGroupQuery_clearCache((SaveGroupQuery *)self);
	return ANY_UNDEF;
}

void SaveGroupQuery_setRandomize(SaveGroupQuery *self, bool param1)
{
	AS3_SELF(self);
	self->_randomizeResults = param1;
}

void SaveGroupQuery_execute(SaveGroupQuery *self)
{
	AS3_SELF(self);
	(API_inited ? (void)0 : API_static_init()), API_executeSaveQuery(self);
}

bool SaveGroupQuery_checkValue(SaveGroupQuery *self, Any param1, uint32_t param2)
{
	AS3_SELF(self);
	return true;
	return false;
}

void SaveGroupQuery_setResults(SaveGroupQuery *self, As3List *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3List *, self, self->_results, param1);
}

const char *SaveGroupQuery_toString(SaveGroupQuery *self)
{
	AS3_SELF(self);
	return "";
	return NULL;
}

Any SaveGroupQuery_toObject(SaveGroupQuery *self)
{
	Any _loc1_ = ANY_NULL;
	AS3_SELF(self);
	_loc1_ = any_obj(Dict_of(2, "page", any_num(self->_page), "num_results", any_num(self->_resultsPerPage)));
	if (SaveGroupQuery_isRandomized((SaveGroupQuery *)self)) {
		dyn_set_site(&_dx2, &SaveGroupQuery_class, _loc1_, "randomize", any_num(1));
	}
	if ((self->_fileConditions != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, self->_fileConditions))) > (int64_t)0)) {
		dyn_set_site(&_dx3, &SaveGroupQuery_class, _loc1_, "file_conditions", any_obj(self->_fileConditions));
	}
	if ((self->_keyConditions != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, self->_keyConditions))) > (int64_t)0)) {
		dyn_set_site(&_dx4, &SaveGroupQuery_class, _loc1_, "key_conditions", any_obj(self->_keyConditions));
	}
	if ((self->_ratingConditions != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, self->_ratingConditions))) > (int64_t)0)) {
		dyn_set_site(&_dx5, &SaveGroupQuery_class, _loc1_, "rating_conditions", any_obj(self->_ratingConditions));
	}
	if ((self->_sortConditions != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, self->_sortConditions))) > (int64_t)0)) {
		dyn_set_site(&_dx6, &SaveGroupQuery_class, _loc1_, "sort_conditions", any_obj(self->_sortConditions));
	}
	if ((self->_lookupKeys != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, self->_lookupKeys))) > (int64_t)0)) {
		dyn_set_site(&_dx7, &SaveGroupQuery_class, _loc1_, "lookup_keys", any_obj(self->_lookupKeys));
	}
	if ((self->_lookupRatings != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, self->_lookupRatings))) > (int64_t)0)) {
		dyn_set_site(&_dx8, &SaveGroupQuery_class, _loc1_, "lookup_ratings", any_obj(self->_lookupRatings));
	}
	if ((self->_groupBy != NULL) && ((int64_t)(List_length(AS3_NN(As3List *, self->_groupBy))) > (int64_t)0)) {
		dyn_set_site(&_dx9, &SaveGroupQuery_class, _loc1_, "group_by", any_obj(self->_groupBy));
	}
	return _loc1_;
	return ANY_NULL;
}

bool SaveGroupQuery_inited;
void SaveGroupQuery_static_init(void)
{
	if (SaveGroupQuery_inited)
		return;
	SaveGroupQuery_inited = true;
	EventDispatcher_static_init();
}
