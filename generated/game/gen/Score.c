/* com/newgrounds/Score.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

static const As3GcRef Score_gcRefs[] = {
	{(uint16_t)offsetof(Score, _board), 0},
	{(uint16_t)offsetof(Score, _username), 0},
	{(uint16_t)offsetof(Score, _value), 0},
	{(uint16_t)offsetof(Score, _tag), 0},
};
const As3Class Score_class = {
	"Score", NULL, NULL,
	.gcRefs = Score_gcRefs,
	.gcRefCount = 4,
};

Score *Score_new(ScoreBoard *param1, Number param2, const char *param3, const char *param4, uint32_t param5, const char *param6)
{
	Score *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Score_class;
	Score_ctor(self, param1, param2, param3, param4, param5, param6);
	return self;
}

void Score_ctor(Score *self, ScoreBoard *param1, Number param2, const char *param3, const char *param4, uint32_t param5, const char *param6)
{
	/* super() */ (void)0;
	AS3_STORE_FIELD(ScoreBoard *, self, self->_board, param1);
	self->_position = AS3_UINT(param2);
	AS3_STORE_FIELD(const char *, self, self->_username, param3);
	AS3_STORE_FIELD(const char *, self, self->_value, param4);
	self->_numeric_value = param5;
	AS3_STORE_FIELD(const char *, self, self->_tag, param6);
}

ScoreBoard *Score_get_board(Score *self)
{
	AS3_SELF(self);
	return self->_board;
	return NULL;
}

uint32_t Score_get_position(Score *self)
{
	AS3_SELF(self);
	return self->_position;
	return 0;
}

const char *Score_get_username(Score *self)
{
	AS3_SELF(self);
	return self->_username;
	return NULL;
}

const char *Score_get_value(Score *self)
{
	AS3_SELF(self);
	return self->_value;
	return NULL;
}

uint32_t Score_get_numeric_value(Score *self)
{
	AS3_SELF(self);
	return self->_numeric_value;
	return 0;
}

const char *Score_get_tag(Score *self)
{
	AS3_SELF(self);
	return self->_tag;
	return NULL;
}

void Score_static_init(void)
{
}
