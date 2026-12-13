/* com/bit101/components/Style.as (translated by as2c: do not edit, fix the tool) */
#include "../game.h"

uint32_t Style_BACKGROUND = 13421772;
uint32_t Style_BUTTON_FACE = 16777215;
uint32_t Style_INPUT_TEXT = 3355443;
uint32_t Style_LABEL_TEXT = 6710886;
uint32_t Style_DROPSHADOW = 0;
uint32_t Style_PANEL = 15987699;
uint32_t Style_PROGRESS_BAR = 16777215;
bool Style_embedFonts = true;
const char *Style_fontName = "PF Ronda Seven";
Number Style_fontSize = 8;

const As3Class Style_class = {
	"Style", NULL, (void *(*)(void))Style_new,
	.gcRefs = as3_gc_no_refs,
	.gcRefCount = 0,
};

Style *Style_new(void)
{
	Style *self = as3_alloc_class_obj(sizeof *self);
	self->klass = &Style_class;
	Style_ctor(self);
	return self;
}

void Style_ctor(Style *self)
{
	/* super() */ (void)0;
}

void Style_static_init(void)
{
}
