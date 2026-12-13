/* com/newgrounds/APIEvent.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const char *APIEvent_API_CONNECTED = "movieConnected";
const char *APIEvent_ADS_APPROVED = "adsApproved";
const char *APIEvent_AD_ATTACHED = "adAttached";
const char *APIEvent_HOST_BLOCKED = "hostBlocked";
const char *APIEvent_NEW_VERSION_AVAILABLE = "newVersionAvailable";
const char *APIEvent_EVENT_LOGGED = "eventLogged";
const char *APIEvent_SCORE_POSTED = "scorePosted";
const char *APIEvent_SCORES_LOADED = "scoresLoaded";
const char *APIEvent_UNLOCK_MEDAL = "unlockMedal";
const char *APIEvent_MEDAL_UNLOCKED = "medalUnlocked";
const char *APIEvent_MEDALS_LOADED = "medalsLoaded";
const char *APIEvent_METADATA_LOADED = "metadataLoaded";
const char *APIEvent_FILE_PRIVS_LOADED = "filePrivsLoaded";
const char *APIEvent_FILE_SAVED = "fileSaved";
const char *APIEvent_FILE_LOADED = "fileLoaded";
const char *APIEvent_FILE_INITIALIZED = "fileInitialized";
const char *APIEvent_FILE_REQUESTED = "fileRequested";
const char *APIEvent_QUERY_COMPLETE = "queryComplete";
const char *APIEvent_VOTE_COMPLETE = "voteComplete";

static const GameVT APIEvent_gvt = {
	.Event_clone = (void *)Event_clone,
};
static const As3GcRef APIEvent_gcRefs[] = {
	{(uint16_t)offsetof(APIEvent, type), 0},
	{(uint16_t)offsetof(APIEvent, target), 1},
	{(uint16_t)offsetof(APIEvent, currentTarget), 1},
	{(uint16_t)offsetof(APIEvent, _data), 1},
	{(uint16_t)offsetof(APIEvent, _target), 1},
	{(uint16_t)offsetof(APIEvent, _error), 0},
};
const As3Class APIEvent_class = {
	"APIEvent", &Event_class, NULL,
	.gvt = &APIEvent_gvt,
	.gcRefs = APIEvent_gcRefs,
	.gcRefCount = 6,
};

APIEvent *APIEvent_new(const char *param1, bool param2, Any param3)
{
	APIEvent *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &APIEvent_class;
	Event_fields((Event *)self);
	APIEvent_ctor(self, param1, param2, param3);
	return self;
}

void APIEvent_ctor(APIEvent *self, const char *param1, bool param2, Any param3)
{
	SUPER(Event_ctor((Event *)self, param1, false, false));
	AS3_STORE_WB_ANY(self->_data, param3);
	self->_success = param2;
}

bool APIEvent_get_success(APIEvent *self)
{
	AS3_SELF(self);
	return self->_success;
	return false;
}

Any APIEvent_get_data(APIEvent *self)
{
	AS3_SELF(self);
	return self->_data;
	return ANY_UNDEF;
}

void APIEvent_static_init(void)
{
}
