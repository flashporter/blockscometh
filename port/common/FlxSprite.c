/* The Blocks Cometh: the depth of its layers, around Flixel's own FlxSprite.render.
   ADAPTATION: Flash has no stereo picture; the left eye is the original frame, unchanged.

   The game is shown over both screens and only the upper one is stereoscopic. What moves from one screen to the other (the
   player, the blocks, the shots, the signs) is on the screen plane, so nothing jumps between the screens. Behind it the
   beams, the city and the sky, each further away the slower it scrolls. The girders at both sides are on the screen plane
   too: they are the frame one looks through, and cover the edges of the layers that the right eye sees moved.
   Scores and the GAME OVER texts come out of the screen. The title and the credits are one picture each, in
   relief (port/depth, port/make_depth.py). */
#include "platform/flash/port_hooks.h"

/* -1 = out of the screen, 0 = on it, +1 = far away */
static float Blocks_depth(FlxSprite *self)
{
	BlocksGameScreen *s = PORT_STATE(BlocksGameScreen);
	if (s == NULL || self->scrollFactor == NULL) {
		return 0;
	}
	Number scroll = self->scrollFactor->y;
	if (as3_is(self, &FlxText_class)) { /* (a text that scrolls is a mark on the wall: the best height) */
		return scroll == 0 ? -0.4f : 0;
	}
	if (scroll >= 1) {
		return 0;
	}
	if (scroll > 0.5) { /* 0.8: the beams */
		return 0.2f;
	}
	if (scroll > 0) { /* 0.3: the city */
		return 0.45f;
	}
	/* 0: the sky, the first thing drawn; else a button */
	const FlxGroup *all = s->defaultGroup;
	return all != NULL && all->members != NULL && all->members->length > 0 && List_getObj(all->members, 0) == (void *)self ? 0.65f : 0;
}

/* as2c-base: 02c3f64260c9 */
void FlxSprite_render(FlxSprite *self)
{
	bool relief = false;
	if (Stereo_maxShift > 0 && FlxG__game != NULL && self->_framePixels != NULL && self->_framePixels->width == 320 && self->_framePixels->height == 480) {
		const void *state = FlxG_get_state();
		if (state != NULL && as3_is(state, &titleScreen_class)) {
			relief = Relief_picture("title", 0, 320, 480, 7, 0);
		} else if (state != NULL && as3_is(state, &creditsScreen_class)) {
			relief = Relief_picture("credits", 0, 320, 480, 7, 0);
		}
	}
	int32_t was = Stereo_enter(relief ? 0 : Blocks_depth(self));
	FlxSprite_render__base(self);
	Stereo_leave(was);
	if (relief) {
		Stereo_lie();
	}
}
