/* halfbot/game/gameScreen/titleScreen_trans_dataClass.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class titleScreen_trans_dataClass_class = {
	"titleScreen_trans_dataClass", &ByteArrayAsset_class, (void *(*)(void))titleScreen_trans_dataClass_new,
};

titleScreen_trans_dataClass *titleScreen_trans_dataClass_new(void)
{
	titleScreen_trans_dataClass *self = as3_alloc_obj(sizeof *self);
	self->klass = &titleScreen_trans_dataClass_class;
	titleScreen_trans_dataClass_ctor(self);
	return self;
}

void titleScreen_trans_dataClass_ctor(titleScreen_trans_dataClass *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/58.bin");
}

void titleScreen_trans_dataClass_static_init(void)
{
}
