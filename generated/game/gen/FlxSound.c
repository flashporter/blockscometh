/* org/flixel/FlxSound.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static As3DynSite _dx1; /* a dynamic access's site */
static As3DynSite _dx2; /* a dynamic access's site */
static As3DynSite _dx3; /* a dynamic access's site */
static As3DynSite _dx4; /* a dynamic access's site */
static As3DynSite _dx5; /* a dynamic access's site */
static As3DynSite _dx6; /* a dynamic access's site */

static const GameVT FlxSound_gvt = {
	.FlxObject_update = (void *)FlxSound_update,
	.FlxObject_render = (void *)FlxObject_render,
	.FlxObject_destroy = (void *)FlxSound_destroy,
	.FlxObject_kill = (void *)FlxObject_kill,
	.FlxObject_reset = (void *)FlxObject_reset,
	.FlxObject_getScreenXY = (void *)FlxObject_getScreenXY,
	.FlxObject_hitBottom = (void *)FlxObject_hitBottom,
	.FlxObject_hitLeft = (void *)FlxObject_hitLeft,
	.FlxObject_hitTop = (void *)FlxObject_hitTop,
	.FlxObject_set_solid = (void *)FlxObject_set_solid,
	.FlxObject_set_fixed = (void *)FlxObject_set_fixed,
	.FlxObject_overlapsPoint = (void *)FlxObject_overlapsPoint,
	.FlxObject_hitRight = (void *)FlxObject_hitRight,
};
static const As3GcRef FlxSound_gcRefs[] = {
	{(uint16_t)offsetof(FlxSound, acceleration), 0},
	{(uint16_t)offsetof(FlxSound, _point), 0},
	{(uint16_t)offsetof(FlxSound, colHullX), 0},
	{(uint16_t)offsetof(FlxSound, colHullY), 0},
	{(uint16_t)offsetof(FlxSound, _flashPoint), 0},
	{(uint16_t)offsetof(FlxSound, colOffsets), 0},
	{(uint16_t)offsetof(FlxSound, origin), 0},
	{(uint16_t)offsetof(FlxSound, drag), 0},
	{(uint16_t)offsetof(FlxSound, _rect), 0},
	{(uint16_t)offsetof(FlxSound, velocity), 0},
	{(uint16_t)offsetof(FlxSound, maxVelocity), 0},
	{(uint16_t)offsetof(FlxSound, colVector), 0},
	{(uint16_t)offsetof(FlxSound, scrollFactor), 0},
	{(uint16_t)offsetof(FlxSound, name), 0},
	{(uint16_t)offsetof(FlxSound, _sound), 0},
	{(uint16_t)offsetof(FlxSound, _point2), 0},
	{(uint16_t)offsetof(FlxSound, artist), 0},
	{(uint16_t)offsetof(FlxSound, _channel), 0},
	{(uint16_t)offsetof(FlxSound, _transform), 0},
	{(uint16_t)offsetof(FlxSound, _core), 0},
};
const As3Class FlxSound_class = {
	"FlxSound", &FlxObject_class, (void *(*)(void))FlxSound_new,
	.gvt = &FlxSound_gvt,
	.gcRefs = FlxSound_gcRefs,
	.gcRefCount = 20,
};

FlxSound *FlxSound_new(void)
{
	if (!FlxSound_inited)
		FlxSound_static_init();
	FlxSound *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &FlxSound_class;
	self->x = NAN;
	self->y = NAN;
	self->width = NAN;
	self->height = NAN;
	self->angularAcceleration = NAN;
	self->_flickerTimer = NAN;
	self->angularDrag = NAN;
	self->angle = NAN;
	self->maxAngular = NAN;
	self->angularVelocity = NAN;
	self->maxThrust = NAN;
	self->thrust = NAN;
	self->health = NAN;
	self->_position = NAN;
	self->_fadeOutTotal = NAN;
	self->_fadeOutTimer = NAN;
	self->_volumeAdjust = NAN;
	self->_radius = NAN;
	self->_volume = NAN;
	self->_fadeInTimer = NAN;
	self->_fadeInTotal = NAN;
	FlxSound_ctor(self);
	return self;
}

void FlxSound_ctor(FlxSound *self)
{
	SUPER(FlxObject_ctor((FlxObject *)self, 0, 0, 0, 0));
	AS3_STORE_FIELD(FlxPoint *, self, self->_point2, FlxPoint_new(0, 0));
	AS3_STORE_FIELD(SoundTransform *, self, self->_transform, SoundTransform_new(1, 0));
	FlxSound_init((FlxSound *)self);
	V_FlxObject_set_fixed((FlxObject *)self, true);
}

FlxSound *FlxSound_loadStream(FlxSound *self, const char *param1, bool param2)
{
	AS3_SELF(self);
	FlxSound_stop((FlxSound *)self);
	FlxSound_init((FlxSound *)self);
	AS3_STORE_FIELD(Sound *, self, self->_sound, Sound_new(NULL, NULL));
	V_EventDispatcher_addEventListener(self->_sound, Event_ID3, any_fn(self, (void *)FlxSound_gotID3), false, 0, false);
	Sound_load((Sound *)self->_sound, URLRequest_new(param1), NULL);
	self->_looped = param2;
	FlxSound_updateTransform((FlxSound *)self);
	self->active = true;
	return self;
	return NULL;
}

void FlxSound_stop(FlxSound *self)
{
	AS3_SELF(self);
	self->_position = 0;
	if (self->_channel != NULL) {
		SoundChannel_stop((SoundChannel *)self->_channel);
		FlxSound_stopped((FlxSound *)self, NULL);
	}
}

FlxSound *FlxSound_loadEmbedded(FlxSound *self, const void *param1, bool param2)
{
	AS3_SELF(self);
	FlxSound_stop((FlxSound *)self);
	FlxSound_init((FlxSound *)self);
	AS3_STORE_FIELD(Sound *, self, self->_sound, AS3_ANY_TO(Sound *, as3_newv(param1, 0, NULL), &Sound_class));
	self->_looped = param2;
	FlxSound_updateTransform((FlxSound *)self);
	self->active = true;
	return self;
	return NULL;
}

Number FlxSound_get_volume(FlxSound *self)
{
	AS3_SELF(self);
	return self->_volume;
	return NAN;
}

void FlxSound_updateTransform(FlxSound *self)
{
	SoundTransform *_t1;
	AS3_SELF(self);
	_t1 = self->_transform, AS3_NN(SoundTransform *, _t1)->volume = (((FlxG_getMuteValue() * FlxG_get_volume()) * self->_volume) * self->_volumeAdjust);
	if (self->_channel != NULL) {
		SoundChannel_set_soundTransform(self->_channel, self->_transform);
	}
}

void FlxSound_fadeOut(FlxSound *self, Number param1, bool param2)
{
	AS3_SELF(self);
	self->_pauseOnFadeOut = param2;
	self->_fadeInTimer = 0;
	self->_fadeOutTimer = param1;
	self->_fadeOutTotal = self->_fadeOutTimer;
}

void FlxSound_play(FlxSound *self)
{
	AS3_SELF(self);
	if (self->_position < 0) {
		return;
	}
	if (self->_looped) {
		if (self->_position == 0) {
			if (self->_channel == NULL) {
				AS3_STORE_FIELD(SoundChannel *, self, self->_channel, Sound_play((Sound *)self->_sound, 0, 9999, self->_transform));
			}
			if (self->_channel == NULL) {
				self->active = false;
			}
		} else {
			AS3_STORE_FIELD(SoundChannel *, self, self->_channel, Sound_play((Sound *)self->_sound, self->_position, 0, self->_transform));
			if (self->_channel == NULL) {
				self->active = false;
			} else {
				V_EventDispatcher_addEventListener(self->_channel, Event_SOUND_COMPLETE, any_fn(self, (void *)FlxSound_looped), false, 0, false);
			}
		}
	} else if (self->_position == 0) {
		if (self->_channel == NULL) {
			AS3_STORE_FIELD(SoundChannel *, self, self->_channel, Sound_play((Sound *)self->_sound, 0, 0, self->_transform));
			if (self->_channel == NULL) {
				self->active = false;
			} else {
				V_EventDispatcher_addEventListener(self->_channel, Event_SOUND_COMPLETE, any_fn(self, (void *)FlxSound_stopped), false, 0, false);
			}
		}
	} else {
		AS3_STORE_FIELD(SoundChannel *, self, self->_channel, Sound_play((Sound *)self->_sound, self->_position, 0, self->_transform));
		if (self->_channel == NULL) {
			self->active = false;
		}
	}
	self->playing = (self->_channel != NULL);
	self->_position = 0;
}

void FlxSound_set_volume(FlxSound *self, Number param1)
{
	AS3_SELF(self);
	self->_volume = param1;
	if (self->_volume < 0) {
		self->_volume = 0;
	} else if (self->_volume > 1) {
		self->_volume = 1;
	}
	FlxSound_updateTransform((FlxSound *)self);
}

void FlxSound_init(FlxSound *self)
{
	AS3_SELF(self);
	AS3_NN(SoundTransform *, self->_transform)->pan = 0;
	AS3_STORE_FIELD(Sound *, self, self->_sound, NULL);
	self->_position = 0;
	self->_volume = 1;
	self->_volumeAdjust = 1;
	self->_looped = false;
	AS3_STORE_FIELD(FlxObject *, self, self->_core, NULL);
	self->_radius = 0;
	self->_pan = false;
	self->_fadeOutTimer = 0;
	self->_fadeOutTotal = 0;
	self->_pauseOnFadeOut = false;
	self->_fadeInTimer = 0;
	self->_fadeInTotal = 0;
	self->active = false;
	self->visible = false;
	V_FlxObject_set_solid((FlxObject *)self, false);
	self->playing = false;
	AS3_STORE_FIELD(const char *, self, self->name, NULL);
	AS3_STORE_FIELD(const char *, self, self->artist, NULL);
}

void FlxSound_looped(FlxSound *self, Event *param1)
{
	AS3_SELF(self);
	if (self->_channel == NULL) {
		return;
	}
	V_EventDispatcher_removeEventListener(self->_channel, Event_SOUND_COMPLETE, any_fn(self, (void *)FlxSound_looped), false);
	AS3_STORE_FIELD(SoundChannel *, self, self->_channel, NULL);
	FlxSound_play((FlxSound *)self);
}

void FlxSound_updateSound(FlxSound *self)
{
	FlxPoint *_loc3_ = NULL;
	FlxPoint *_loc4_ = NULL;
	Number _loc5_ = NAN;
	Number _loc6_ = NAN;
	Number _loc7_ = NAN;
	Number _loc1_ = NAN;
	Number _loc2_ = NAN;
	Number _t1;
	AS3_SELF(self);
	_loc3_ = NULL;
	_loc4_ = NULL;
	_loc5_ = NAN;
	_loc6_ = NAN;
	_loc7_ = NAN;
	if (self->_position != 0) {
		return;
	}
	_loc1_ = 1;
	_loc2_ = 1;
	if (self->_core != NULL) {
		_loc3_ = FlxPoint_new(0, 0);
		_loc4_ = FlxPoint_new(0, 0);
		V_FlxObject_getScreenXY(self->_core, _loc3_);
		V_FlxObject_getScreenXY(self, _loc4_);
		_loc5_ = (AS3_NN(FlxPoint *, _loc3_)->x - AS3_NN(FlxPoint *, _loc4_)->x);
		_loc6_ = (AS3_NN(FlxPoint *, _loc3_)->y - AS3_NN(FlxPoint *, _loc4_)->y);
		_loc1_ = ((Number)((_t1 = self->_radius, (_t1 - Math_sqrt(((_loc5_ * _loc5_) + (_loc6_ * _loc6_)))))) / self->_radius);
		if (_loc1_ < 0) {
			_loc1_ = 0;
		}
		if (_loc1_ > 1) {
			_loc1_ = 1;
		}
		if (self->_pan) {
			_loc7_ = ((Number)(-_loc5_) / self->_radius);
			if (_loc7_ < (-1)) {
				_loc7_ = (-1);
			} else if (_loc7_ > 1) {
				_loc7_ = 1;
			}
			AS3_NN(SoundTransform *, self->_transform)->pan = _loc7_;
		}
	}
	if (self->_fadeOutTimer > 0) {
		self->_fadeOutTimer -= FlxG_elapsed;
		if (self->_fadeOutTimer <= 0) {
			if (self->_pauseOnFadeOut) {
				FlxSound_pause((FlxSound *)self);
			} else {
				FlxSound_stop((FlxSound *)self);
			}
		}
		_loc2_ = ((Number)self->_fadeOutTimer / self->_fadeOutTotal);
		if (_loc2_ < 0) {
			_loc2_ = 0;
		}
	} else if (self->_fadeInTimer > 0) {
		self->_fadeInTimer -= FlxG_elapsed;
		_loc2_ = ((Number)self->_fadeInTimer / self->_fadeInTotal);
		if (_loc2_ < 0) {
			_loc2_ = 0;
		}
		_loc2_ = (1 - _loc2_);
	}
	self->_volumeAdjust = (_loc1_ * _loc2_);
	FlxSound_updateTransform((FlxSound *)self);
}

void FlxSound_fadeIn(FlxSound *self, Number param1)
{
	AS3_SELF(self);
	self->_fadeOutTimer = 0;
	self->_fadeInTimer = param1;
	self->_fadeInTotal = self->_fadeInTimer;
	FlxSound_play((FlxSound *)self);
}

void FlxSound_update(FlxSound *self)
{
	AS3_SELF(self);
	SUPER(FlxObject_update((FlxObject *)self));
	FlxSound_updateSound((FlxSound *)self);
}

void FlxSound_stopped(FlxSound *self, Event *param1)
{
	AS3_SELF(self);
	if (!self->_looped) {
		V_EventDispatcher_removeEventListener(self->_channel, Event_SOUND_COMPLETE, any_fn(self, (void *)FlxSound_stopped), false);
	} else {
		V_EventDispatcher_removeEventListener(self->_channel, Event_SOUND_COMPLETE, any_fn(self, (void *)FlxSound_looped), false);
	}
	AS3_STORE_FIELD(SoundChannel *, self, self->_channel, NULL);
	self->active = false;
	self->playing = false;
}

void FlxSound_gotID3(FlxSound *self, Event *param1)
{
	AS3_SELF(self);
	FlxG_log(any_str("got ID3 info!"));
	if (any_to_num(dyn_get_site(&_dx2, NULL, dyn_get_site(&_dx1, NULL, AS3_NN(Sound *, self->_sound)->id3, "songName"), "length")) > 0) {
		AS3_STORE_FIELD(const char *, self, self->name, any_coerce_str(dyn_get_site(&_dx3, NULL, AS3_NN(Sound *, self->_sound)->id3, "songName")));
	}
	if (any_to_num(dyn_get_site(&_dx5, NULL, dyn_get_site(&_dx4, NULL, AS3_NN(Sound *, self->_sound)->id3, "artist"), "length")) > 0) {
		AS3_STORE_FIELD(const char *, self, self->artist, any_coerce_str(dyn_get_site(&_dx6, NULL, AS3_NN(Sound *, self->_sound)->id3, "artist")));
	}
	V_EventDispatcher_removeEventListener(self->_sound, Event_ID3, any_fn(self, (void *)FlxSound_gotID3), false);
}

void FlxSound_pause(FlxSound *self)
{
	AS3_SELF(self);
	if (self->_channel == NULL) {
		self->_position = (-1);
		return;
	}
	self->_position = SoundChannel_get_position(self->_channel);
	SoundChannel_stop((SoundChannel *)self->_channel);
	if (self->_looped) {
		while (self->_position >= Sound_get_length(self->_sound)) {
			self->_position -= Sound_get_length(self->_sound);
		}
	}
	AS3_STORE_FIELD(SoundChannel *, self, self->_channel, NULL);
	self->playing = false;
}

void FlxSound_destroy(FlxSound *self)
{
	AS3_SELF(self);
	if (self->active) {
		FlxSound_stop((FlxSound *)self);
	}
}

FlxSound *FlxSound_proximity(FlxSound *self, Number param1, Number param2, FlxObject *param3, Number param4, bool param5)
{
	AS3_SELF(self);
	self->x = param1;
	self->y = param2;
	AS3_STORE_FIELD(FlxObject *, self, self->_core, param3);
	self->_radius = param4;
	self->_pan = param5;
	return self;
	return NULL;
}

bool FlxSound_inited;
void FlxSound_static_init(void)
{
	if (FlxSound_inited)
		return;
	FlxSound_inited = true;
	FlxObject_static_init();
}
