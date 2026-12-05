/* GBPreloader_Swf_dataClass.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

const As3Class GBPreloader_Swf_dataClass_class = {
	"GBPreloader_Swf_dataClass", &ByteArrayAsset_class, (void *(*)(void))GBPreloader_Swf_dataClass_new,
};

GBPreloader_Swf_dataClass *GBPreloader_Swf_dataClass_new(void)
{
	GBPreloader_Swf_dataClass *self = as3_alloc_obj(sizeof *self);
	self->klass = &GBPreloader_Swf_dataClass_class;
	GBPreloader_Swf_dataClass_ctor(self);
	return self;
}

void GBPreloader_Swf_dataClass_ctor(GBPreloader_Swf_dataClass *self)
{
	SUPER(ByteArrayAsset_ctor((ByteArrayAsset *)self));
	As3Bytes_loadEmbedded((As3Bytes *)self, "_assets/24_GBPreloader_Swf_dataClass.bin");
}

void GBPreloader_Swf_dataClass_static_init(void)
{
}
