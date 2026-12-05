/* halfbot/game/gameScreen/creditsScreen_trans_dataClass.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class creditsScreen_trans_dataClass_class = {
	"creditsScreen_trans_dataClass", &ByteArrayAsset_class, (void *(*)(void))creditsScreen_trans_dataClass_new,
};

creditsScreen_trans_dataClass *creditsScreen_trans_dataClass_new(void)
{
	creditsScreen_trans_dataClass *self = as3_alloc_obj(sizeof *self);
	self->klass = &creditsScreen_trans_dataClass_class;
	creditsScreen_trans_dataClass_ctor(self);
	return self;
}

void creditsScreen_trans_dataClass_ctor(creditsScreen_trans_dataClass *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/58.bin");
}

void creditsScreen_trans_dataClass_static_init(void)
{
}
