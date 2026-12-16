/* com/newgrounds/Medal.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

BitmapData *Medal_DEFAULT_ICON;
As3List *Medal_DIFFICULT_NAMES;

static const As3GcRef Medal_gcRefs[] = {
	{(uint16_t)offsetof(Medal, _name), 0},
	{(uint16_t)offsetof(Medal, _iconUrl), 0},
	{(uint16_t)offsetof(Medal, _iconLoader), 0},
	{(uint16_t)offsetof(Medal, _icon), 0},
};
const As3Class Medal_class = {
	"Medal", NULL, NULL,
	.gcRefs = Medal_gcRefs,
	.gcRefCount = 4,
};

Medal *Medal_new(uint32_t param1, const char *param2, uint32_t param3, uint32_t param4, bool param5, const char *param6)
{
	if (!Medal_inited)
		Medal_static_init();
	Medal *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Medal_class;
	self->_unlocked = false;
	Medal_ctor(self, param1, param2, param3, param4, param5, param6);
	return self;
}

void Medal_ctor(Medal *self, uint32_t volatile param1, const char *volatile param2, uint32_t volatile param3, uint32_t volatile param4, bool volatile param5, const char *volatile param6)
{
	uint32_t volatile id = 0;
	const char *volatile name = NULL;
	uint32_t volatile value = 0;
	uint32_t volatile difficulty = 0;
	bool volatile unlocked = false;
	const char *volatile iconUrl = NULL;
	Medal *_t1;
	Medal *_t2;
	URLRequest *_t4;
	id = param1;
	name = param2;
	value = param3;
	difficulty = param4;
	unlocked = param5;
	iconUrl = param6;
	AS3_STORE_FIELD(BitmapData *, self, self->_icon, Medal_DEFAULT_ICON);
	/* super() */ (void)0;
	self->_id = id;
	AS3_STORE_FIELD(const char *, self, self->_name, name);
	self->_value = value;
	self->_difficultyId = difficulty;
	self->_unlocked = unlocked;
	if (as3_str_truthy(iconUrl)) {
		_t1 = self, AS3_STORE_FIELD(URLRequest *, AS3_NN(Medal *, _t1), AS3_NN(Medal *, _t1)->_iconUrl, URLRequest_new(iconUrl));
		_t2 = self, AS3_STORE_FIELD(Loader *, AS3_NN(Medal *, _t2), AS3_NN(Medal *, _t2)->_iconLoader, Loader_new());
		V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_iconLoader), Event_INIT, any_fn(self, (void *)Medal_onIconLoaderInit), false, 0, false);
		V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_iconLoader), IOErrorEvent_IO_ERROR, any_fn(self, (void *)Medal_onIconLoaderError), false, 0, false);
		V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_iconLoader), SecurityErrorEvent_SECURITY_ERROR, any_fn(self, (void *)Medal_onIconLoaderError), false, 0, false);
		V_EventDispatcher_addEventListener(Loader_get_contentLoaderInfo(self->_iconLoader), Event_COMPLETE, any_fn(self, (void *)Medal_onIconLoaderComplete), false, 0, false);
		{
			As3Try _try3;
			bool _try3_pass = false;
			as3_try_enter(&_try3);
			if (setjmp(_try3.jb) == 0) {
				_t4 = self->_iconUrl, Loader_load((Loader *)self->_iconLoader, _t4, any_obj(LoaderContext_new(true, NULL, any_obj(NULL))));
				as3_try_leave();
			}
			else if (as3_is(any_to_inst(_try3.error), &Error_class)) {
				Error *e = AS3_ANY_TO(Error *, _try3.error, &Error_class);
				(void)e;
				Medal_onIconLoaderError((Medal *)self, NULL);
			}
			else
				_try3_pass = true; /* no catch for this error: on to the next try, after finally */
			if (_try3_pass)
				as3_throw(_try3.error);
		}
	}
}

Medal *Medal_createFromObject(Any param1)
{
	return Medal_new(AS3_UINT(any_to_num(dyn_get_site(&_dx1, &Medal_class, param1, "medal_id"))), any_coerce_str(dyn_get_site(&_dx2, &Medal_class, param1, "medal_name")), AS3_UINT(any_to_num(dyn_get_site(&_dx3, &Medal_class, param1, "medal_value"))), AS3_UINT(any_to_num(dyn_get_site(&_dx4, &Medal_class, param1, "medal_difficulty"))), dyn_bool_site(&_dx5, &Medal_class, param1, "medal_unlocked"), any_coerce_str(dyn_get_site(&_dx6, &Medal_class, param1, "medal_icon")));
	return NULL;
}

const char *Medal_get_difficulty(Medal *self)
{
	AS3_SELF(self);
	return any_coerce_str(List_get(Medal_DIFFICULT_NAMES, (int32_t)(self->_difficultyId)));
	return NULL;
}

uint32_t Medal_get_difficultyId(Medal *self)
{
	AS3_SELF(self);
	return self->_difficultyId;
	return 0;
}

BitmapData *Medal_get_icon(Medal *self)
{
	AS3_SELF(self);
	return self->_icon;
	return NULL;
}

uint32_t Medal_get_id(Medal *self)
{
	AS3_SELF(self);
	return self->_id;
	return 0;
}

const char *Medal_get_name(Medal *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

bool Medal_get_unlocked(Medal *self)
{
	AS3_SELF(self);
	return self->_unlocked;
	return false;
}

bool Medal_isUnlocked(Medal *self)
{
	AS3_SELF(self);
	return self->_unlocked;
	return false;
}

void Medal_set_unlocked(Medal *self, bool param1)
{
	AS3_SELF(self);
	self->_unlocked = param1;
}

uint32_t Medal_get_value(Medal *self)
{
	AS3_SELF(self);
	return self->_value;
	return 0;
}

uint32_t Medal_get_bytesLoaded(Medal *self)
{
	AS3_SELF(self);
	return AS3_UINT(((self->_iconLoader != NULL) ? (Number)(AS3_NN(LoaderInfo *, Loader_get_contentLoaderInfo(self->_iconLoader))->bytesLoaded) : 0));
	return 0;
}

uint32_t Medal_get_bytesTotal(Medal *self)
{
	AS3_SELF(self);
	return AS3_UINT(((self->_iconLoader != NULL) ? (Number)(AS3_NN(LoaderInfo *, Loader_get_contentLoaderInfo(self->_iconLoader))->bytesTotal) : 0));
	return 0;
}

uint32_t Medal_getID(Medal *self)
{
	AS3_SELF(self);
	return self->_id;
	return 0;
}

const char *Medal_getName(Medal *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

uint32_t Medal_getValue(Medal *self)
{
	AS3_SELF(self);
	return self->_value;
	return 0;
}

const char *Medal_getDifficulty(Medal *self)
{
	AS3_SELF(self);
	return any_coerce_str(List_get(Medal_DIFFICULT_NAMES, (int32_t)(self->_difficultyId)));
	return NULL;
}

void Medal_onIconLoaderInit(Medal *self, Event *param1)
{
	AS3_SELF(self);
}

void Medal_onIconLoaderError(Medal *self, IOErrorEvent *param1)
{
	const char *_t1;
	AS3_SELF(self);
	_t1 = AS3_CAT("[NewgroundsAPI WARNING] :: Failed to load medal icon for ", Medal_get_name(self), " (", any_to_str(List_pop(AS3_NN(As3List *, as3_str_split(AS3_NN(const char *, AS3_NN(URLRequest *, self->_iconUrl)->url), "/", 0x7fffffff)))), ")"), (As3_traceOn ? as3_trace(_t1) : (void)0);
	Loader_unload((Loader *)self->_iconLoader);
	AS3_STORE_FIELD(Loader *, self, self->_iconLoader, NULL);
}

void Medal_onIconLoaderComplete(Medal *self, Event *param1)
{
	Bitmap *_loc2_ = NULL;
	AS3_SELF(self);
	_loc2_ = AS3_AS((void *)Loader_get_content(self->_iconLoader), Bitmap);
	AS3_STORE_FIELD(BitmapData *, self, self->_icon, AS3_NN(Bitmap *, _loc2_)->bitmapData);
	Loader_unload((Loader *)self->_iconLoader);
	AS3_STORE_FIELD(Loader *, self, self->_iconLoader, NULL);
}

void Medal_unlock(Medal *self)
{
	AS3_SELF(self);
	if (!self->_unlocked) {
		(API_inited ? (void)0 : API_static_init()), API_unlockMedal(self->_name);
	}
}

Bitmap *Medal_createIconBitmap(Medal *self)
{
	AS3_SELF(self);
	return Bitmap_new(Medal_get_icon(self), "auto", false);
	return NULL;
}

const char *Medal_toString(Medal *self)
{
	AS3_SELF(self);
	return self->_name;
	return NULL;
}

bool Medal_inited;
void Medal_static_init(void)
{
	if (Medal_inited)
		return;
	Medal_inited = true;
	Medal_DEFAULT_ICON = BitmapData_new(50, 50, false, 0);
	Medal_DIFFICULT_NAMES = LIST(any_obj(NULL), any_str("Easy"), any_str("Moderate"), any_str("Challenging"), any_str("Difficult"), any_str("Brutal"));
}
