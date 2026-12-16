/* com/newgrounds/SaveFile.as (translated by as2c: do not edit, fix the tool) */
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

Any SaveFile_STATUS_PRIVATE;
Any SaveFile_STATUS_SHARED;
Any SaveFile_STATUS_UNAPPROVED;
Any SaveFile_STATUS_APPROVED;

static const GameVT SaveFile_gvt = {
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
static const As3GcRef SaveFile_gcRefs[] = {
	{(uint16_t)offsetof(SaveFile, _listeners), 1},
	{(uint16_t)offsetof(SaveFile, _dispatchTarget), 1},
	{(uint16_t)offsetof(SaveFile, _filename), 0},
	{(uint16_t)offsetof(SaveFile, _description), 0},
	{(uint16_t)offsetof(SaveFile, _contents), 1},
	{(uint16_t)offsetof(SaveFile, _loader), 0},
	{(uint16_t)offsetof(SaveFile, _group), 0},
	{(uint16_t)offsetof(SaveFile, _keys), 0},
	{(uint16_t)offsetof(SaveFile, _ratings), 0},
	{(uint16_t)offsetof(SaveFile, _fileUrl), 0},
	{(uint16_t)offsetof(SaveFile, _thumbnail), 0},
	{(uint16_t)offsetof(SaveFile, _thumbnailUrl), 0},
	{(uint16_t)offsetof(SaveFile, _authorName), 0},
};
const As3Class SaveFile_class = {
	"SaveFile", &EventDispatcher_class, NULL,
	.gvt = &SaveFile_gvt,
	.gcRefs = SaveFile_gcRefs,
	.gcRefCount = 13,
};

SaveFile *SaveFile_new(SaveGroup *param1)
{
	if (!SaveFile_inited)
		SaveFile_static_init();
	SaveFile *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SaveFile_class;
	EventDispatcher_fields((EventDispatcher *)self);
	SaveFile_ctor(self, param1);
	return self;
}

void SaveFile_ctor(SaveFile *self, SaveGroup *param1)
{
	SaveFile *_t1;
	SaveFile *_t2;
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	_t1 = self, AS3_STORE_FIELD(As3Dict *, AS3_NN(SaveFile *, _t1), AS3_NN(SaveFile *, _t1)->_keys, Dict_new());
	_t2 = self, AS3_STORE_FIELD(As3Dict *, AS3_NN(SaveFile *, _t2), AS3_NN(SaveFile *, _t2)->_ratings, Dict_new());
	AS3_STORE_FIELD(SaveGroup *, self, self->_group, param1);
	AS3_STORE_FIELD(const char *, self, self->_description, "");
}

const char *SaveFile_get_name(SaveFile *self)
{
	AS3_SELF(self);
	return self->_filename;
	return NULL;
}

void SaveFile_set_name(SaveFile *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_filename, param1);
}

uint32_t SaveFile_get_id(SaveFile *self)
{
	AS3_SELF(self);
	return self->_id;
	return 0;
}

void SaveFile_set_id(SaveFile *self, uint32_t param1)
{
	AS3_SELF(self);
	self->_id = param1;
}

const char *SaveFile_get_description(SaveFile *self)
{
	AS3_SELF(self);
	return self->_description;
	return NULL;
}

void SaveFile_set_description(SaveFile *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_description, param1);
}

Any SaveFile_get_contents(SaveFile *self)
{
	AS3_SELF(self);
	return self->_contents;
	return ANY_UNDEF;
}

void SaveFile_set_contents(SaveFile *self, Any param1)
{
	AS3_SELF(self);
	AS3_STORE_WB_ANY(self->_contents, param1);
	self->_contentSize = 0;
}

const char *SaveFile_get_thumbnailUrl(SaveFile *self)
{
	AS3_SELF(self);
	return self->_thumbnailUrl;
	return NULL;
}

void SaveFile_set_thumbnailUrl(SaveFile *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_thumbnailUrl, param1);
}

const char *SaveFile_get_fileUrl(SaveFile *self)
{
	AS3_SELF(self);
	return self->_fileUrl;
	return NULL;
}

void SaveFile_set_fileUrl(SaveFile *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_fileUrl, param1);
}

BitmapData *SaveFile_get_thumbnail(SaveFile *self)
{
	AS3_SELF(self);
	return self->_thumbnail;
	return NULL;
}

void SaveFile_set_thumbnail(SaveFile *self, BitmapData *param1)
{
	SaveFile *_t1;
	AS3_SELF(self);
	if (self->_thumbnail != NULL) {
		BitmapData_dispose((BitmapData *)self->_thumbnail);
	}
	_t1 = self, AS3_STORE_FIELD(BitmapData *, AS3_NN(SaveFile *, _t1), AS3_NN(SaveFile *, _t1)->_thumbnail, BitmapData_clone((BitmapData *)param1));
}

Loader *SaveFile_loadThumbnail(SaveFile *self)
{
	Loader *_loc1_ = NULL;
	AS3_SELF(self);
	_loc1_ = Loader_new();
	if (as3_str_truthy(self->_thumbnailUrl)) {
		Loader_load((Loader *)_loc1_, URLRequest_new(self->_thumbnailUrl), any_obj(NULL));
	}
	return _loc1_;
	return NULL;
}

uint32_t SaveFile_get_bytesLoaded(SaveFile *self)
{
	AS3_SELF(self);
	return ((self->_loader != NULL) ? SmartURLLoader_get_bytesLoaded(self->_loader) : self->_contentSize);
	return 0;
}

uint32_t SaveFile_get_bytesTotal(SaveFile *self)
{
	AS3_SELF(self);
	return self->_contentSize;
	return 0;
}

uint32_t SaveFile_get_status(SaveFile *self)
{
	AS3_SELF(self);
	return self->_status;
	return 0;
}

void SaveFile_setStatus(SaveFile *self, uint32_t param1)
{
	AS3_SELF(self);
	self->_status = param1;
}

uint32_t SaveFile_get_groupId(SaveFile *self)
{
	AS3_SELF(self);
	return SaveGroup_get_id(self->_group);
	return 0;
}

const char *SaveFile_get_groupName(SaveFile *self)
{
	AS3_SELF(self);
	return SaveGroup_get_name(self->_group);
	return NULL;
}

uint32_t SaveFile_get_groupType(SaveFile *self)
{
	AS3_SELF(self);
	return SaveGroup_get_type(self->_group);
	return 0;
}

const char *SaveFile_get_authorName(SaveFile *self)
{
	AS3_SELF(self);
	return self->_authorName;
	return NULL;
}

void SaveFile_set_authorName(SaveFile *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_authorName, param1);
}

uint32_t SaveFile_get_authorId(SaveFile *self)
{
	AS3_SELF(self);
	return self->_authorId;
	return 0;
}

void SaveFile_set_authorId(SaveFile *self, uint32_t param1)
{
	AS3_SELF(self);
	self->_authorId = param1;
}

bool SaveFile_get_draft(SaveFile *self)
{
	AS3_SELF(self);
	return self->_draft;
	return false;
}

void SaveFile_set_draft(SaveFile *self, bool param1)
{
	AS3_SELF(self);
	self->_draft = param1;
}

bool SaveFile_get_locked(SaveFile *self)
{
	AS3_SELF(self);
	return self->_locked;
	return false;
}

bool SaveFile_get_shared(SaveFile *self)
{
	AS3_SELF(self);
	return any_eq(any_num(self->_status), SaveFile_STATUS_SHARED);
	return false;
}

bool SaveFile_get_isPrivate(SaveFile *self)
{
	AS3_SELF(self);
	return any_eq(any_num(self->_status), SaveFile_STATUS_PRIVATE);
	return false;
}

bool SaveFile_get_isPublic(SaveFile *self)
{
	AS3_SELF(self);
	if (SaveFile_get_isPrivate(self)) {
		return false;
	}
	if (SaveGroup_isType((SaveGroup *)self->_group, "SYSTEM") || SaveGroup_isType((SaveGroup *)self->_group, "PRIVATE")) {
		return false;
	}
	if (SaveGroup_isType((SaveGroup *)self->_group, "PUBLIC")) {
		return true;
	}
	if (SaveFile_get_approved(self)) {
		return true;
	}
	return false;
	return false;
}

bool SaveFile_get_approved(SaveFile *self)
{
	AS3_SELF(self);
	return (self->_status > any_to_num(SaveFile_STATUS_UNAPPROVED));
	return false;
}

As3Dict *SaveFile_get_keys(SaveFile *self)
{
	AS3_SELF(self);
	return self->_keys;
	return NULL;
}

As3Dict *SaveFile_get_ratings(SaveFile *self)
{
	AS3_SELF(self);
	return self->_ratings;
	return NULL;
}

Any SaveFile_setPermissions(SaveFile *self, uint32_t param1, bool param2)
{
	AS3_SELF(self);
	param2 = self->_locked;
	self->_status = param1;
	return ANY_UNDEF;
}

void SaveFile_setFileSize(SaveFile *self, uint32_t param1)
{
	AS3_SELF(self);
	self->_contentSize = param1;
}

bool SaveFile_isLocked(SaveFile *self)
{
	AS3_SELF(self);
	return self->_locked;
	return false;
}

const char *SaveFile_getDescription(SaveFile *self)
{
	AS3_SELF(self);
	return self->_description;
	return NULL;
}

bool SaveFile_getShared(SaveFile *self)
{
	AS3_SELF(self);
	return self->_draft;
	return false;
}

uint32_t SaveFile_getDuplicateID(SaveFile *self)
{
	AS3_SELF(self);
	return self->duplicate_id;
	return 0;
}

As3Dict *SaveFile_getKeys(SaveFile *self)
{
	AS3_SELF(self);
	return self->_keys;
	return NULL;
}

As3Dict *SaveFile_getRatings(SaveFile *self)
{
	AS3_SELF(self);
	return self->_ratings;
	return NULL;
}

void SaveFile_setKey(SaveFile *self, Any param1, Any param2)
{
	SaveKey *_loc3_ = NULL;
	int _s1;
	uint32_t _t2;
	As3Dict *_t3;
	SaveKey *_t4;
	Any _t5;
	Any _t6;
	As3Dict *_t7;
	SaveKey *_t8;
	Any _t9;
	Any _t10;
	As3Dict *_t11;
	SaveKey *_t12;
	Any _t13;
	Any _t14;
	As3Dict *_t15;
	SaveKey *_t16;
	Any _t17;
	Any _t18;
	AS3_SELF(self);
	_loc3_ = NULL;
	if (any_is_str(param1)) {
		_loc3_ = SaveGroup_getKeyName((SaveGroup *)self->_group, any_coerce_str(param1));
	} else {
		_loc3_ = SaveGroup_getKeyID((SaveGroup *)self->_group, AS3_UINT(any_to_num(param1)));
	}
	if (_loc3_ != NULL) {
		_t2 = SaveKey_get_type(_loc3_);
		_s1 = (_t2 == SaveKey_TYPE_BOOLEAN) ? 0 : (_t2 == SaveKey_TYPE_FLOAT) ? 1 : (_t2 == SaveKey_TYPE_INTEGER) ? 2 : (_t2 == SaveKey_TYPE_STRING) ? 3 : 4;
		switch (_s1) {
		case 0:
			_t3 = self->_keys, _t4 = _loc3_, _t6 = (_t5 = any_num(SaveKey_get_id(_loc3_)), any_obj(Dict_of(2, "id", _t5, "value", any_bool((AS3_INT(any_to_num(param2)) != 0))))), Dict_set(_t3, any_obj(_t4), _t6);
			break;
		case 1:
			_t7 = self->_keys, _t8 = _loc3_, _t10 = (_t9 = any_num(SaveKey_get_id(_loc3_)), any_obj(Dict_of(2, "id", _t9, "value", any_num(any_to_num(param2))))), Dict_set(_t7, any_obj(_t8), _t10);
			break;
		case 2:
			_t11 = self->_keys, _t12 = _loc3_, _t14 = (_t13 = any_num(SaveKey_get_id(_loc3_)), any_obj(Dict_of(2, "id", _t13, "value", any_num(AS3_INT(any_to_num(param2)))))), Dict_set(_t11, any_obj(_t12), _t14);
			break;
		case 3:
		case 4:
			_t15 = self->_keys, _t16 = _loc3_, _t18 = (_t17 = any_num(SaveKey_get_id(_loc3_)), any_obj(Dict_of(2, "id", _t17, "value", any_str(any_to_str(param2))))), Dict_set(_t15, any_obj(_t16), _t18);
			;
		}
	}
}

Any SaveFile_getKey(SaveFile *self, Any param1)
{
	SaveKey *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	if (any_is_str(param1)) {
		_loc2_ = SaveGroup_getKeyName((SaveGroup *)self->_group, any_coerce_str(param1));
	} else {
		_loc2_ = SaveGroup_getKeyID((SaveGroup *)self->_group, AS3_UINT(any_to_num(param1)));
	}
	if (_loc2_ != NULL) {
		return Dict_get(self->_keys, any_obj(_loc2_));
	}
	return any_obj(NULL);
	return ANY_UNDEF;
}

void SaveFile_setRating(SaveFile *self, Any param1, Number param2, Number param3)
{
	SaveRating *_loc4_ = NULL;
	AS3_SELF(self);
	_loc4_ = NULL;
	if (any_is_str(param1)) {
		_loc4_ = SaveGroup_getRatingName((SaveGroup *)self->_group, any_coerce_str(param1));
	} else {
		_loc4_ = SaveGroup_getRatingID((SaveGroup *)self->_group, AS3_UINT(any_to_num(param1)));
	}
	if (_loc4_ != NULL) {
		Dict_set(self->_ratings, any_obj(_loc4_), any_obj(Dict_of(4, "id", any_num(SaveRating_get_id(_loc4_)), "name", any_str(SaveRating_get_name(_loc4_)), "votes", any_num(param2), "score", any_num(param3))));
	}
}

Any SaveFile_getRating(SaveFile *self, Any param1)
{
	SaveRating *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = NULL;
	if (any_is_str(param1)) {
		_loc2_ = SaveGroup_getRatingName((SaveGroup *)self->_group, any_coerce_str(param1));
	} else {
		_loc2_ = SaveGroup_getRatingID((SaveGroup *)self->_group, AS3_UINT(any_to_num(param1)));
	}
	if (_loc2_ != NULL) {
		return Dict_get(self->_ratings, any_obj(_loc2_));
	}
	return any_obj(NULL);
	return ANY_NULL;
}

void SaveFile_sendRating(SaveFile *self, const char *param1, Number param2)
{
	SaveRating *_loc3_ = NULL;
	const char *_t1;
	AS3_SELF(self);
	_loc3_ = SaveGroup_getRatingName((SaveGroup *)self->_group, param1);
	if (!(_loc3_ != NULL)) {
		As3_traceOn ? as3_trace(AS3_CAT("[NewgroundsAPISaveFile] ", param1, " is not a recognized save file")) : (void)0;
		return;
	}
	if ((param2 < SaveRating_get_minValue(_loc3_)) || (param2 > SaveRating_get_maxValue(_loc3_))) {
		_t1 = AS3_CAT("[NewgroundsAPISaveFile] Vote must be between ", as3_num_str(SaveRating_get_minValue(_loc3_)), " and ", as3_num_str(SaveRating_get_maxValue(_loc3_))), (As3_traceOn ? as3_trace(_t1) : (void)0);
		return;
	}
	SaveRating_set_voted(_loc3_, true);
	(API_inited ? (void)0 : API_static_init()), API_rateSaveFile(self, _loc3_, param2);
}

const char *SaveFile_toString(SaveFile *self)
{
	Any _loc2_ = ANY_NULL;
	Any _loc3_ = ANY_NULL;
	const char *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	As3StrOwn _loc1__own = {0};
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	_loc3_ = any_obj(NULL);
	_loc1_ = AS3_CAT("Save File ", self->_filename, "   ID: ", as3_num_str(self->_id), "\n  ", self->_description, "\n");
	for (_l1 = any_values(any_obj(self->_keys)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc2_ = List_get(_l1, _i1);
		_loc1_ = AS3_CAT_OWN(&_loc1__own, _loc1_, AS3_CAT("  ", SaveKey_get_name(SaveGroup_getKeyID((SaveGroup *)self->_group, AS3_UINT(any_to_num(dyn_get_site(&_dx1, &SaveFile_class, _loc2_, "id"))))), ": ", any_to_str(dyn_get_site(&_dx2, &SaveFile_class, _loc2_, "val")), "\n"));
	}
	for (_l2 = any_values(any_obj(self->_ratings)), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
		if (!list_has_item(_l2, _i2))
			continue;
		_loc3_ = List_get(_l2, _i2);
		_loc1_ = AS3_CAT_OWN(&_loc1__own, _loc1_, AS3_CAT("  ", SaveRating_get_name(SaveGroup_getRatingID((SaveGroup *)self->_group, AS3_UINT(any_to_num(dyn_get_site(&_dx3, &SaveFile_class, _loc3_, "id"))))), "\n    Score: ", any_to_str(dyn_get_site(&_dx4, &SaveFile_class, _loc3_, "score")), " Votes: ", any_to_str(dyn_get_site(&_dx5, &SaveFile_class, _loc3_, "votes")), "\n"));
	}
	return _loc1_;
	return NULL;
}

Any SaveFile_toObject(SaveFile *self)
{
	Any _loc2_ = ANY_NULL;
	Any _loc1_ = ANY_NULL;
	uint32_t _i1;
	As3List *_l1;
	AS3_SELF(self);
	_loc2_ = any_obj(NULL);
	_loc1_ = any_obj(Dict_of(4, "group", any_num(SaveFile_get_groupId(self)), "filename", any_str(SaveFile_get_name(self)), "description", any_str(SaveFile_get_description(self)), "shared", any_bool(true)));
	dyn_set_site(&_dx6, &SaveFile_class, _loc1_, "keys", any_obj(List_new()));
	for (_l1 = any_values(any_obj(self->_keys)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc2_ = List_get(_l1, _i1);
		dyn_callv_site(&_dx8, &SaveFile_class, dyn_get_site(&_dx7, &SaveFile_class, _loc1_, "keys"), "push", 1, (Any[]){any_obj(Dict_of(2, "id", dyn_get_site(&_dx9, &SaveFile_class, _loc2_, "id"), "value", dyn_get_site(&_dx10, &SaveFile_class, _loc2_, "val")))});
	}
	return _loc1_;
	return ANY_NULL;
}

void SaveFile_save(SaveFile *self, bool param1, bool param2)
{
	AS3_SELF(self);
	(API_inited ? (void)0 : API_static_init()), API_saveFile(self, param1, param2);
}

void SaveFile_loadContents(SaveFile *self)
{
	SaveFile *_t1;
	AS3_SELF(self);
	if (as3_str_truthy(self->_fileUrl)) {
		_t1 = self, AS3_STORE_FIELD(SmartURLLoader *, AS3_NN(SaveFile *, _t1), AS3_NN(SaveFile *, _t1)->_loader, SmartURLLoader_new());
		SmartURLLoader_set_responseFormat(self->_loader, URLLoaderDataFormat_BINARY);
		V_EventDispatcher_addEventListener(self->_loader, Event_COMPLETE, any_fn(self, (void *)SaveFile_onContentsLoaded), false, 0, false);
		V_EventDispatcher_addEventListener(self->_loader, IOErrorEvent_IO_ERROR, any_fn(self, (void *)SaveFile_onContentsError), false, 0, false);
		V_EventDispatcher_addEventListener(self->_loader, SecurityErrorEvent_SECURITY_ERROR, any_fn(self, (void *)SaveFile_onContentsError), false, 0, false);
		SmartURLLoader_load((SmartURLLoader *)self->_loader, self->_fileUrl);
	}
}

void SaveFile_onContentsError(SaveFile *self, Event *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(SmartURLLoader *, self, self->_loader, NULL);
	EventDispatcher_dispatchEvent((EventDispatcher *)self, (Event *)APIEvent_new(APIEvent_FILE_LOADED, false, ANY_UNDEF));
	(API_inited ? (void)0 : API_static_init()), API_callListener(APIEvent_FILE_LOADED, false, ANY_UNDEF);
}

void SaveFile_onContentsLoaded(SaveFile *self, Event *param1)
{
	As3Bytes *_loc2_ = NULL;
	uint32_t _loc3_ = 0;
	SaveFile *_t1;
	SaveFile *_t2;
	AS3_SELF(self);
	_loc2_ = ((As3Bytes *)any_to_obj(dyn_get_site(&_dx11, &SaveFile_class, AS3_NN(Event *, param1)->target, "response")));
	self->_contentSize = AS3_NN(As3Bytes *, _loc2_)->length;
	As3Bytes_uncompress(_loc2_, NULL);
	_loc3_ = As3Bytes_readUnsignedByte(_loc2_);
	if ((int64_t)_loc3_ == (int64_t)0) {
		_t1 = self, AS3_STORE_WB_ANY(AS3_NN(SaveFile *, _t1)->_contents, any_obj(As3Bytes_new()));
		dyn_callv_site(&_dx12, &SaveFile_class, self->_contents, "writeBytes", 2, (Any[]){any_obj(_loc2_), any_num(1)});
	} else {
		_t2 = self, AS3_STORE_WB_ANY(AS3_NN(SaveFile *, _t2)->_contents, As3Bytes_readObject(_loc2_));
	}
	AS3_STORE_FIELD(SmartURLLoader *, self, self->_loader, NULL);
	EventDispatcher_dispatchEvent((EventDispatcher *)self, (Event *)APIEvent_new(APIEvent_FILE_LOADED, true, any_obj(Dict_of(1, "file", any_obj(self)))));
	(API_inited ? (void)0 : API_static_init()), API_callListener(APIEvent_FILE_LOADED, true, any_obj(Dict_of(1, "file", any_obj(self))));
}

Any SaveFile_loadAuthorPage(SaveFile *self)
{
	AS3_SELF(self);
	(API_inited ? (void)0 : API_static_init()), API_loadUserPage(self->_authorId, self->_authorName);
	return ANY_UNDEF;
}

void SaveFile_fileSaved(SaveFile *self, Any param1)
{
	AS3_SELF(self);
	self->_id = AS3_UINT(any_to_num(dyn_get_site(&_dx13, &SaveFile_class, param1, "save_id")));
	AS3_STORE_FIELD(const char *, self, self->_thumbnailUrl, any_coerce_str(dyn_get_site(&_dx14, &SaveFile_class, param1, "thumbnail")));
	AS3_STORE_FIELD(const char *, self, self->_fileUrl, any_coerce_str(dyn_get_site(&_dx15, &SaveFile_class, param1, "file_url")));
}

bool SaveFile_inited;
void SaveFile_static_init(void)
{
	if (SaveFile_inited)
		return;
	SaveFile_inited = true;
	EventDispatcher_static_init();
	SaveFile_STATUS_PRIVATE = any_num(1);
	SaveFile_STATUS_SHARED = any_num(2);
	SaveFile_STATUS_UNAPPROVED = any_num(3);
	SaveFile_STATUS_APPROVED = any_num(4);
}
