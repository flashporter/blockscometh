/* halfbot/game/system/HB_Data_Engine.as (translated by as2c: do not edit, fix the tool) */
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

SharedObject *HB_Data_Engine_sharedObject;
SoundChannel *HB_Data_Engine_musicController;
bool HB_Data_Engine_dataFirstSave = false;
bool HB_Data_Engine_music_on = true;
bool HB_Data_Engine_sfx_on = true;
bool HB_Data_Engine_story_viewed = false;
int32_t HB_Data_Engine_credits = 0;
int32_t HB_Data_Engine_lastScore = 0;
int32_t HB_Data_Engine_bestHeight = 0;
const char *HB_Data_Engine_lastNameEntered = "";
int32_t HB_Data_Engine_lastScoreObtain = 0;

const As3Class HB_Data_Engine_class = {
	"HB_Data_Engine", NULL, (void *(*)(void))HB_Data_Engine_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

HB_Data_Engine *HB_Data_Engine_new(void)
{
	HB_Data_Engine *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &HB_Data_Engine_class;
	HB_Data_Engine_ctor(self);
	return self;
}

void HB_Data_Engine_ctor(HB_Data_Engine *self)
{
	/* super() */ (void)0;
}

void HB_Data_Engine_saveData(void)
{
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			dyn_set_site(&_dx1, NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, "music_on", any_bool(HB_Data_Engine_music_on));
			dyn_set_site(&_dx2, NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, "sfx_on", any_bool(HB_Data_Engine_sfx_on));
			dyn_set_site(&_dx3, NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, "soundFirstSave", any_bool(HB_Data_Engine_dataFirstSave));
			dyn_set_site(&_dx4, NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, "credits", any_num(HB_Data_Engine_credits));
			dyn_set_site(&_dx5, NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, "lastScore", any_num(HB_Data_Engine_lastScore));
			dyn_set_site(&_dx6, NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, "bestHeight", any_num(HB_Data_Engine_bestHeight));
			dyn_set_site(&_dx7, NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, "lastNameEntered", any_str(HB_Data_Engine_lastNameEntered));
			dyn_set_site(&_dx8, NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, "lastScoreObtain", any_num(HB_Data_Engine_lastScoreObtain));
			SharedObject_flush((SharedObject *)HB_Data_Engine_sharedObject, 0);
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *shardObjectError = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)shardObjectError;
			As3_traceOn ? as3_trace("Failed to save data") : (void)0;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
}

void HB_Data_Engine_toggle_music_on(void)
{
	HB_Data_Engine_music_on = !HB_Data_Engine_music_on;
	if (HB_Data_Engine_music_on) {
		HB_Data_Engine_play();
	} else {
		HB_Data_Engine_stop();
	}
	HB_Data_Engine_saveData();
}

void HB_Data_Engine_initializeSoundSaveData(void)
{
	int32_t _loc1_ = 0;
	_loc1_ = 0;
	HB_Data_Engine_sharedObject = ((SharedObject_inited ? (void)0 : SharedObject_static_init()), SharedObject_getLocal(AS3_CAT("halfbot_data_saves_blocks_", as3_num_str(HB_LIBRARY_MAJOR_VERSION), ".", as3_num_str(HB_LIBRARY_MINOR_VERSION)), NULL, false));
	HB_Data_Engine_dataFirstSave = (any_is_null(dyn_get_site(&_dx9, NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, "soundFirstSave")) ? true : false);
	if (HB_Data_Engine_dataFirstSave) {
		dyn_set_site(&_dx10, NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, "sfx_on", any_bool(true));
		dyn_set_site(&_dx11, NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, "story_viewed", any_bool(true));
		dyn_set_site(&_dx12, NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, "soundFirstSave", any_bool(false));
		dyn_set_site(&_dx13, NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, "credits", any_num(0));
		dyn_set_site(&_dx14, NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, "lastScore", any_num(0));
		dyn_set_site(&_dx15, NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, "bestHeight", any_num(0));
		dyn_set_site(&_dx16, NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, "lastNameEntered", any_str(""));
		dyn_set_site(&_dx17, NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, "lastScoreObtain", any_num(0));
		_loc1_ = 0;
		while (_loc1_ < 10) {
			dyn_index_set_in(NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, any_str(AS3_CAT("score", as3_num_str(_loc1_))), any_num(0));
			dyn_index_set_in(NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, any_str(AS3_CAT("name", as3_num_str(_loc1_))), any_str("Empty"));
			_loc1_++;
		}
		SharedObject_flush((SharedObject *)HB_Data_Engine_sharedObject, 0);
		As3_traceOn ? as3_trace("No Sound Save Settings Exists") : (void)0;
	} else {
		HB_Data_Engine_loadData();
		As3_traceOn ? as3_trace("Sound Save Exists and loaded") : (void)0;
	}
}

void HB_Data_Engine_stop(void)
{
	if (HB_Data_Engine_musicController != NULL) {
		SoundChannel_stop((SoundChannel *)HB_Data_Engine_musicController);
	}
}

void HB_Data_Engine_toggle_sfx_on(void)
{
	HB_Data_Engine_sfx_on = !HB_Data_Engine_sfx_on;
	HB_Data_Engine_saveData();
}

void HB_Data_Engine_loadData(void)
{
	int32_t volatile i = 0;
	i = 0;
	{
		As3Try _try1;
		bool _try1_pass = false;
		as3_try_enter(&_try1);
		if (setjmp(_try1.jb) == 0) {
			HB_Data_Engine_music_on = dyn_bool_site(&_dx18, NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, "music_on");
			HB_Data_Engine_sfx_on = dyn_bool_site(&_dx19, NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, "sfx_on");
			HB_Data_Engine_credits = AS3_INT(any_to_num(dyn_get_site(&_dx20, NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, "credits")));
			HB_Data_Engine_lastScore = AS3_INT(any_to_num(dyn_get_site(&_dx21, NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, "lastScore")));
			HB_Data_Engine_bestHeight = AS3_INT(any_to_num(dyn_get_site(&_dx22, NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, "bestHeight")));
			HB_Data_Engine_lastNameEntered = any_coerce_str(dyn_get_site(&_dx23, NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, "lastNameEntered"));
			HB_Data_Engine_lastScoreObtain = 0;
			i = 0;
			while (i < 10) {
				dyn_index_set_in(NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, any_str(AS3_CAT("score", as3_num_str(i))), any_num(0));
				dyn_index_set_in(NULL, AS3_NN(SharedObject *, HB_Data_Engine_sharedObject)->data, any_str(AS3_CAT("name", as3_num_str(i))), any_str("Empty"));
				i++;
			}
			HB_Data_Engine_story_viewed = true;
			HB_Data_Engine_dataFirstSave = false;
			as3_try_leave();
		}
		else if (as3_is(any_to_inst(_try1.error), &Error_class)) {
			Error *shardObjectError = AS3_ANY_TO(Error *, _try1.error, &Error_class);
			(void)shardObjectError;
			As3_traceOn ? as3_trace("Failed to load save data") : (void)0;
		}
		else
			_try1_pass = true; /* no catch for this error: on to the next try, after finally */
		if (_try1_pass)
			as3_throw(_try1.error);
	}
}

void HB_Data_Engine_play(void)
{
}

void HB_Data_Engine_static_init(void)
{
}
