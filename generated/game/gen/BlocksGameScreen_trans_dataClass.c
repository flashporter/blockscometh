/* halfbot/game/gameScreen/BlocksGameScreen_trans_dataClass.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class BlocksGameScreen_trans_dataClass_class = {
	"BlocksGameScreen_trans_dataClass", &ByteArrayAsset_class, (void *(*)(void))BlocksGameScreen_trans_dataClass_new,
};

BlocksGameScreen_trans_dataClass *BlocksGameScreen_trans_dataClass_new(void)
{
	BlocksGameScreen_trans_dataClass *self = as3_alloc_obj(sizeof *self);
	self->klass = &BlocksGameScreen_trans_dataClass_class;
	BlocksGameScreen_trans_dataClass_ctor(self);
	return self;
}

void BlocksGameScreen_trans_dataClass_ctor(BlocksGameScreen_trans_dataClass *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/58.bin");
}

void BlocksGameScreen_trans_dataClass_static_init(void)
{
}
