/* org/flixel/FlxSave.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef FlxSave_gcRefs[] = {
	{(uint16_t)offsetof(FlxSave, _so), 0},
	{(uint16_t)offsetof(FlxSave, data), 1},
	{(uint16_t)offsetof(FlxSave, name), 0},
};
const As3Class FlxSave_class = {
	"FlxSave", NULL, (void *(*)(void))FlxSave_new,
	.gcRefs = FlxSave_gcRefs,
	.gcRefCount = 3,
};

FlxSave *FlxSave_new(void)
{
	FlxSave *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxSave_class;
	AS3_STORE_WB_ANY(self->data, ANY_NULL);
	FlxSave_ctor(self);
	return self;
}

void FlxSave_ctor(FlxSave *self)
{
	/* super() */ (void)0;
	AS3_STORE_FIELD(const char *, self, self->name, NULL);
	AS3_STORE_FIELD(SharedObject *, self, self->_so, NULL);
	AS3_STORE_WB_ANY(self->data, any_obj(NULL));
}

Any FlxSave_read(FlxSave *self, const char *param1)
{
	AS3_SELF(self);
	if (self->_so == NULL) {
		FlxG_log(any_str("WARNING: You must call FlxSave.bind()\nbefore calling FlxSave.read()."));
		return any_obj(NULL);
	}
	return dyn_index_in(NULL, self->data, any_str(param1));
	return ANY_NULL;
}

bool FlxSave_forceSave(FlxSave *self, uint32_t volatile param1)
{
	Any volatile status = ANY_NULL;
	uint32_t volatile MinFileSize = 0;
	AS3_SELF(self);
	MinFileSize = param1;
	if (self->_so == NULL) {
		FlxG_log(any_str("WARNING: You must call FlxSave.bind()\nbefore calling FlxSave.forceSave()."));
		return false;
	}
	status = any_obj(NULL);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			status = any_str(SharedObject_flush((SharedObject *)self->_so, (int32_t)(MinFileSize)));
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)e;
			FlxG_log(any_str("WARNING: There was a problem flushing\nthe shared object data from FlxSave."));
			return false;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	return as3_streq(any_to_str(status), SharedObjectFlushStatus_FLUSHED);
	return false;
}

bool FlxSave_bind(FlxSave *self, const char *volatile param1)
{
	const char *volatile Name = NULL;
	AS3_SELF(self);
	Name = param1;
	AS3_STORE_FIELD(const char *, self, self->name, NULL);
	AS3_STORE_FIELD(SharedObject *, self, self->_so, NULL);
	AS3_STORE_WB_ANY(self->data, any_obj(NULL));
	AS3_STORE_FIELD(const char *, self, self->name, Name);
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			AS3_STORE_FIELD(SharedObject *, self, self->_so, ((SharedObject_inited ? (void)0 : SharedObject_static_init()), SharedObject_getLocal(self->name, NULL, false)));
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *e = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)e;
			FlxG_log(any_str("WARNING: There was a problem binding to\nthe shared object data from FlxSave."));
			AS3_STORE_FIELD(const char *, self, self->name, NULL);
			AS3_STORE_FIELD(SharedObject *, self, self->_so, NULL);
			AS3_STORE_WB_ANY(self->data, any_obj(NULL));
			return false;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
	AS3_STORE_WB_ANY(self->data, AS3_NN(SharedObject *, self->_so)->data);
	return true;
	return false;
}

bool FlxSave_erase(FlxSave *self, uint32_t param1)
{
	AS3_SELF(self);
	if (self->_so == NULL) {
		FlxG_log(any_str("WARNING: You must call FlxSave.bind()\nbefore calling FlxSave.erase()."));
		return false;
	}
	SharedObject_clear((SharedObject *)self->_so);
	return FlxSave_forceSave((FlxSave *)self, param1);
	return false;
}

bool FlxSave_write(FlxSave *self, const char *param1, Any param2, uint32_t param3)
{
	AS3_SELF(self);
	if (self->_so == NULL) {
		FlxG_log(any_str("WARNING: You must call FlxSave.bind()\nbefore calling FlxSave.write()."));
		return false;
	}
	dyn_index_set_in(NULL, self->data, any_str(param1), param2);
	return FlxSave_forceSave((FlxSave *)self, param3);
	return false;
}

void FlxSave_static_init(void)
{
}
