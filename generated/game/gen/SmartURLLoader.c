/* com/newgrounds/SmartURLLoader.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

As3Dict *SmartURLLoader__loaders;
const char *SmartURLLoader_CRLF = "\r\n";

static const GameVT SmartURLLoader_gvt = {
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
static const As3GcRef SmartURLLoader_gcRefs[] = {
	{(uint16_t)offsetof(SmartURLLoader, _listeners), 1},
	{(uint16_t)offsetof(SmartURLLoader, _dispatchTarget), 1},
	{(uint16_t)offsetof(SmartURLLoader, _variables), 0},
	{(uint16_t)offsetof(SmartURLLoader, _files), 0},
	{(uint16_t)offsetof(SmartURLLoader, _method), 0},
	{(uint16_t)offsetof(SmartURLLoader, _urlRequest), 0},
	{(uint16_t)offsetof(SmartURLLoader, _urlLoader), 0},
	{(uint16_t)offsetof(SmartURLLoader, _dataFormat), 0},
	{(uint16_t)offsetof(SmartURLLoader, _command), 0},
	{(uint16_t)offsetof(SmartURLLoader, owner), 1},
};
const As3Class SmartURLLoader_class = {
	"SmartURLLoader", &EventDispatcher_class, (void *(*)(void))SmartURLLoader_new,
	.gvt = &SmartURLLoader_gvt,
	.gcRefs = SmartURLLoader_gcRefs,
	.gcRefCount = 10,
};

SmartURLLoader *SmartURLLoader_new(void)
{
	if (!SmartURLLoader_inited)
		SmartURLLoader_static_init();
	SmartURLLoader *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &SmartURLLoader_class;
	EventDispatcher_fields((EventDispatcher *)self);
	AS3_STORE_FIELD(const char *, self, self->_method, "GET");
	AS3_STORE_FIELD(const char *, self, self->_dataFormat, "text");
	self->_openBrowser = false;
	self->_preventCache = false;
	SmartURLLoader_ctor(self);
	return self;
}

void SmartURLLoader_ctor(SmartURLLoader *self)
{
	SmartURLLoader *_t1;
	SmartURLLoader *_t2;
	SUPER(EventDispatcher_ctor((EventDispatcher *)self, NULL));
	_t1 = self, AS3_STORE_FIELD(URLRequest *, AS3_NN(SmartURLLoader *, _t1), AS3_NN(SmartURLLoader *, _t1)->_urlRequest, URLRequest_new(NULL));
	_t2 = self, AS3_STORE_FIELD(As3Dict *, AS3_NN(SmartURLLoader *, _t2), AS3_NN(SmartURLLoader *, _t2)->_variables, Dict_new());
}

void SmartURLLoader_closeAll(void)
{
	SmartURLLoader *_loc1_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	_loc1_ = NULL;
	for (_l1 = any_values(any_obj(SmartURLLoader__loaders)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		if (!list_has_item(_l1, _i1))
			continue;
		_loc1_ = AS3_ITEM_TO(SmartURLLoader *, List_get(_l1, _i1), List_getObj(_l1, _i1), &SmartURLLoader_class);
		if (_loc1_ != NULL) {
			SmartURLLoader_dispose((SmartURLLoader *)_loc1_);
		}
	}
	SmartURLLoader__loaders = Dict_new();
}

const char *SmartURLLoader_get_responseFormat(SmartURLLoader *self)
{
	AS3_SELF(self);
	return self->_dataFormat;
	return NULL;
}

void SmartURLLoader_set_responseFormat(SmartURLLoader *self, const char *param1)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(const char *, self, self->_dataFormat, param1);
}

Any SmartURLLoader_get_response(SmartURLLoader *self)
{
	AS3_SELF(self);
	return AS3_NN(URLLoader *, self->_urlLoader)->data;
	return ANY_UNDEF;
}

bool SmartURLLoader_get_hasFiles(SmartURLLoader *self)
{
	AS3_SELF(self);
	return (self->_files != NULL);
	return false;
}

const char *SmartURLLoader_get_method(SmartURLLoader *self)
{
	AS3_SELF(self);
	return self->_method;
	return NULL;
}

void SmartURLLoader_set_method(SmartURLLoader *self, const char *param1)
{
	AS3_SELF(self);
	if (SmartURLLoader_get_hasFiles(self) && as3_streq(param1, URLRequestMethod_GET)) {
		as3_throw(any_obj(IllegalOperationError_new("GET cannot be used to upload files.", 0)));
	}
	AS3_STORE_FIELD(const char *, self, self->_method, param1);
}

bool SmartURLLoader_get_openBrowser(SmartURLLoader *self)
{
	AS3_SELF(self);
	return self->_openBrowser;
	return false;
}

void SmartURLLoader_set_openBrowser(SmartURLLoader *self, bool param1)
{
	AS3_SELF(self);
	self->_openBrowser = param1;
}

bool SmartURLLoader_get_preventCache(SmartURLLoader *self)
{
	AS3_SELF(self);
	return self->_preventCache;
	return false;
}

void SmartURLLoader_set_preventCache(SmartURLLoader *self, bool param1)
{
	AS3_SELF(self);
	self->_preventCache = param1;
}

uint32_t SmartURLLoader_get_bytesLoaded(SmartURLLoader *self)
{
	AS3_SELF(self);
	return AS3_UINT(((self->_urlLoader != NULL) ? (Number)(AS3_NN(URLLoader *, self->_urlLoader)->bytesLoaded) : 0));
	return 0;
}

uint32_t SmartURLLoader_get_bytesTotal(SmartURLLoader *self)
{
	AS3_SELF(self);
	return AS3_UINT(((self->_urlLoader != NULL) ? (Number)(AS3_NN(URLLoader *, self->_urlLoader)->bytesTotal) : 0));
	return 0;
}

void SmartURLLoader_addVariable(SmartURLLoader *self, const char *param1, Any param2)
{
	AS3_SELF(self);
	Dict_set(self->_variables, any_str(param1), param2);
	if (any_to_bool(param2)) {
		self->_hasVariables = true;
	}
}

void SmartURLLoader_addFile(SmartURLLoader *self, const char *param1, As3Bytes *param2, const char *param3, const char *param4)
{
	SmartURLLoader *_t1;
	As3Dict *_t2;
	const char *_t3;
	com_newgrounds_File *_t4;
	AS3_SELF(self);
	SmartURLLoader_set_method(self, URLRequestMethod_POST);
	if (!(self->_files != NULL)) {
		_t1 = self, AS3_STORE_FIELD(As3Dict *, AS3_NN(SmartURLLoader *, _t1), AS3_NN(SmartURLLoader *, _t1)->_files, Dict_new());
	}
	_t2 = self->_files, _t3 = param1, _t4 = com_newgrounds_File_new(param1, param2, param3, param4), Dict_set(_t2, any_str(_t3), any_obj(_t4));
}

void SmartURLLoader_clearVariables(SmartURLLoader *self)
{
	SmartURLLoader *_t1;
	AS3_SELF(self);
	_t1 = self, AS3_STORE_FIELD(As3Dict *, AS3_NN(SmartURLLoader *, _t1), AS3_NN(SmartURLLoader *, _t1)->_variables, Dict_new());
}

void SmartURLLoader_clearFiles(SmartURLLoader *self)
{
	AS3_SELF(self);
	AS3_STORE_FIELD(As3Dict *, self, self->_files, NULL);
}

void SmartURLLoader_load(SmartURLLoader *self, const char *volatile param1)
{
	URLVariables *volatile urlVariables = NULL;
	const char *volatile key = NULL;
	const char *volatile boundary = NULL;
	uint32_t volatile i = 0;
	SecurityErrorEvent *volatile event = NULL;
	const char *volatile url = NULL;
	uint32_t _i1;
	As3List *_l1;
	URLRequest *_t2;
	SmartURLLoader *_t3;
	AS3_SELF(self);
	urlVariables = NULL;
	key = NULL;
	boundary = NULL;
	i = 0;
	event = NULL;
	url = param1;
	AS3_STORE_WB(const char *, AS3_NN(URLRequest *, self->_urlRequest)->url, url);
	if (self->_preventCache) {
		url = AS3_CAT(url, AS3_CAT("?seed=", as3_num_str(Math_random())));
		if (self->_hasVariables) {
			url = AS3_CAT(url, "&");
		}
	}
	AS3_STORE_WB(const char *, AS3_NN(URLRequest *, self->_urlRequest)->method, self->_method);
	if (as3_streq(AS3_NN(URLRequest *, self->_urlRequest)->method, URLRequestMethod_GET) || !(SmartURLLoader_get_hasFiles(self))) {
		AS3_STORE_WB(const char *, AS3_NN(URLRequest *, self->_urlRequest)->contentType, "application/x-www-form-urlencoded");
		if (self->_hasVariables) {
			urlVariables = URLVariables_new(NULL);
			for (_l1 = any_keys(any_obj(self->_variables)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
				key = any_coerce_str(List_get(_l1, _i1));
				dyn_index_set_in(&SmartURLLoader_class, any_obj(urlVariables), any_str(key), Dict_get(self->_variables, any_str(key)));
			}
			AS3_STORE_WB_ANY(AS3_NN(URLRequest *, self->_urlRequest)->data, any_obj(urlVariables));
		}
	} else {
		boundary = "";
		i = 0;
		while ((int64_t)i < (int64_t)32) {
			boundary = AS3_CAT(boundary, as3_fromCharCode((int32_t)(AS3_UINT((97 + (Math_random() * 25))))));
			i++;
		}
		AS3_STORE_WB(const char *, AS3_NN(URLRequest *, self->_urlRequest)->contentType, AS3_CAT("multipart/form-data; boundary=\"", boundary, "\""));
		_t2 = self->_urlRequest, AS3_STORE_WB_ANY(AS3_NN(URLRequest *, _t2)->data, any_obj(SmartURLLoader_buildMultipartData((SmartURLLoader *)self, boundary)));
	}
	if (SmartURLLoader_get_openBrowser(self)) {
		pkgfn_navigateToURL_call(self->_urlRequest, "_blank");
	} else {
		_t3 = self, AS3_STORE_FIELD(URLLoader *, AS3_NN(SmartURLLoader *, _t3), AS3_NN(SmartURLLoader *, _t3)->_urlLoader, URLLoader_new(NULL));
		AS3_STORE_WB(const char *, AS3_NN(URLLoader *, self->_urlLoader)->dataFormat, self->_dataFormat);
		V_EventDispatcher_addEventListener(self->_urlLoader, Event_COMPLETE, any_fn(self, (void *)SmartURLLoader_onComplete), false, 0, false);
		V_EventDispatcher_addEventListener(self->_urlLoader, ProgressEvent_PROGRESS, any_fn(self, (void *)SmartURLLoader_onProgress), false, 0, false);
		V_EventDispatcher_addEventListener(self->_urlLoader, IOErrorEvent_IO_ERROR, any_fn(self, (void *)SmartURLLoader_onIOError), false, 0, false);
		V_EventDispatcher_addEventListener(self->_urlLoader, HTTPStatusEvent_HTTP_STATUS, any_fn(self, (void *)SmartURLLoader_onHTTPStatus), false, 0, false);
		V_EventDispatcher_addEventListener(self->_urlLoader, SecurityErrorEvent_SECURITY_ERROR, any_fn(self, (void *)SmartURLLoader_onSecurityError), false, 0, false);
		Dict_set(SmartURLLoader__loaders, any_obj(self->_urlLoader), any_obj(self));
		{
			As3Try _try4;
			bool _try4_pass = false;
			as3_try_enter(&_try4);
			if (setjmp(_try4.jb) == 0) {
				URLLoader_load((URLLoader *)self->_urlLoader, self->_urlRequest);
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try4.error), &Error_class)) {
				Error *error = AS3_ANY_TO(Error *, _try4.error, &Error_class);
				(void)error;
				event = SecurityErrorEvent_new(SecurityErrorEvent_SECURITY_ERROR, false, false, AS3_NN(Error *, error)->message, 0);
				SmartURLLoader_onSecurityError((SmartURLLoader *)self, event);
			}
			else
				_try4_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try4_pass)
				as3_throw(_try4.error);
		}
	}
}

void SmartURLLoader_close(SmartURLLoader *self)
{
	AS3_SELF(self);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			URLLoader_close((URLLoader *)self->_urlLoader);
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

void SmartURLLoader_dispose(SmartURLLoader *self)
{
	AS3_SELF(self);
	SmartURLLoader_close((SmartURLLoader *)self);
	AS3_STORE_FIELD(As3Dict *, self, self->_files, NULL);
	AS3_STORE_FIELD(As3Dict *, self, self->_variables, NULL);
	if (self->_urlLoader != NULL) {
		V_EventDispatcher_removeEventListener(self->_urlLoader, Event_COMPLETE, any_fn(self, (void *)SmartURLLoader_onComplete), false);
		V_EventDispatcher_removeEventListener(self->_urlLoader, ProgressEvent_PROGRESS, any_fn(self, (void *)SmartURLLoader_onProgress), false);
		V_EventDispatcher_removeEventListener(self->_urlLoader, IOErrorEvent_IO_ERROR, any_fn(self, (void *)SmartURLLoader_onIOError), false);
		V_EventDispatcher_removeEventListener(self->_urlLoader, HTTPStatusEvent_HTTP_STATUS, any_fn(self, (void *)SmartURLLoader_onHTTPStatus), false);
		V_EventDispatcher_removeEventListener(self->_urlLoader, SecurityErrorEvent_SECURITY_ERROR, any_fn(self, (void *)SmartURLLoader_onSecurityError), false);
		AS3_STORE_FIELD(URLLoader *, self, self->_urlLoader, NULL);
	}
	AS3_STORE_FIELD(URLRequest *, self, self->_urlRequest, NULL);
	dyn_delete(any_obj(SmartURLLoader__loaders), any_obj(self));
}

As3Bytes *SmartURLLoader_buildMultipartData(SmartURLLoader *self, const char *param1)
{
	const char *_loc3_ = NULL;
	com_newgrounds_File *_loc4_ = NULL;
	As3Bytes *_loc2_ = NULL;
	uint32_t _i1;
	As3List *_l1;
	uint32_t _i2;
	As3List *_l2;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = NULL;
	_loc2_ = As3Bytes_new();
	AS3_STORE_WB(const char *, AS3_NN(As3Bytes *, _loc2_)->endian, Endian_BIG_ENDIAN);
	param1 = AS3_CAT("--", param1);
	for (_l1 = any_keys(any_obj(self->_variables)), _i1 = 0; _l1 != NULL && _i1 < _l1->length; _i1++) {
		_loc3_ = any_coerce_str(List_get(_l1, _i1));
		As3Bytes_writeUTFBytes(_loc2_, AS3_CAT(param1, SmartURLLoader_CRLF));
		As3Bytes_writeUTFBytes(_loc2_, AS3_CAT("Content-Disposition: form-data; name=\"", _loc3_, "\"", SmartURLLoader_CRLF));
		As3Bytes_writeUTFBytes(_loc2_, SmartURLLoader_CRLF);
		As3Bytes_writeUTFBytes(_loc2_, AS3_CAT(as3_any_add_str(Dict_get(self->_variables, any_str(_loc3_)), SmartURLLoader_CRLF)));
	}
	if (SmartURLLoader_get_hasFiles(self)) {
		for (_l2 = any_values(any_obj(self->_files)), _i2 = 0; _l2 != NULL && _i2 < _l2->length; _i2++) {
			if (!list_has_item(_l2, _i2))
				continue;
			_loc4_ = AS3_ITEM_TO(com_newgrounds_File *, List_get(_l2, _i2), List_getObj(_l2, _i2), &com_newgrounds_File_class);
			As3Bytes_writeUTFBytes(_loc2_, AS3_CAT(param1, SmartURLLoader_CRLF));
			As3Bytes_writeUTFBytes(_loc2_, AS3_CAT("Content-Disposition: form-data; name=\"Filename\"", SmartURLLoader_CRLF));
			As3Bytes_writeUTFBytes(_loc2_, SmartURLLoader_CRLF);
			As3Bytes_writeUTFBytes(_loc2_, AS3_CAT(AS3_NN(com_newgrounds_File *, _loc4_)->fileName, SmartURLLoader_CRLF));
			As3Bytes_writeUTFBytes(_loc2_, AS3_CAT(param1, SmartURLLoader_CRLF));
			As3Bytes_writeUTFBytes(_loc2_, AS3_CAT("Content-Disposition: form-data; name=\"", AS3_NN(com_newgrounds_File *, _loc4_)->dataField, "\"; filename=\"", AS3_NN(com_newgrounds_File *, _loc4_)->fileName, "\"", SmartURLLoader_CRLF));
			As3Bytes_writeUTFBytes(_loc2_, AS3_CAT("Content-Type: ", AS3_NN(com_newgrounds_File *, _loc4_)->contentType, SmartURLLoader_CRLF));
			As3Bytes_writeUTFBytes(_loc2_, SmartURLLoader_CRLF);
			As3Bytes_writeBytes(_loc2_, AS3_NN(com_newgrounds_File *, _loc4_)->data, 0, 0);
			As3Bytes_writeUTFBytes(_loc2_, SmartURLLoader_CRLF);
		}
		As3Bytes_writeUTFBytes(_loc2_, AS3_CAT(param1, SmartURLLoader_CRLF));
		As3Bytes_writeUTFBytes(_loc2_, AS3_CAT("Content-Disposition: form-data; name=\"Upload\"", SmartURLLoader_CRLF));
		As3Bytes_writeUTFBytes(_loc2_, SmartURLLoader_CRLF);
		As3Bytes_writeUTFBytes(_loc2_, AS3_CAT("Submit Query", SmartURLLoader_CRLF));
	}
	As3Bytes_writeUTFBytes(_loc2_, AS3_CAT(param1, "--"));
	AS3_NN(As3Bytes *, _loc2_)->position = 0;
	AS3_NN(As3Bytes *, _loc2_)->position = 0;
	return _loc2_;
	return NULL;
}

void SmartURLLoader_onComplete(SmartURLLoader *self, Event *param1)
{
	AS3_SELF(self);
	EventDispatcher_dispatchEvent((EventDispatcher *)self, param1);
	SmartURLLoader_dispose((SmartURLLoader *)self);
}

void SmartURLLoader_onProgress(SmartURLLoader *self, ProgressEvent *param1)
{
	AS3_SELF(self);
	EventDispatcher_dispatchEvent((EventDispatcher *)self, (Event *)param1);
}

void SmartURLLoader_onIOError(SmartURLLoader *self, IOErrorEvent *param1)
{
	AS3_SELF(self);
	EventDispatcher_dispatchEvent((EventDispatcher *)self, (Event *)param1);
	SmartURLLoader_dispose((SmartURLLoader *)self);
}

void SmartURLLoader_onSecurityError(SmartURLLoader *self, SecurityErrorEvent *param1)
{
	AS3_SELF(self);
	EventDispatcher_dispatchEvent((EventDispatcher *)self, (Event *)param1);
	SmartURLLoader_dispose((SmartURLLoader *)self);
}

void SmartURLLoader_onHTTPStatus(SmartURLLoader *self, HTTPStatusEvent *param1)
{
	AS3_SELF(self);
	EventDispatcher_dispatchEvent((EventDispatcher *)self, (Event *)param1);
}

bool SmartURLLoader_inited;
void SmartURLLoader_static_init(void)
{
	if (SmartURLLoader_inited)
		return;
	SmartURLLoader_inited = true;
	EventDispatcher_static_init();
	SmartURLLoader__loaders = Dict_new();
}
