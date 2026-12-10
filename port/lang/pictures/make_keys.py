"""The three signs (the game's background, and the credits screen) name the PC's keys: "LEFT+RIGHT KEYS", "UP KEY" and
"SPACE" / "SPACE BAR". The console's copies name its buttons (port.json: the D-pad moves, UP and A (X) jump, B (C) and
START / SELECT (SPACE) shoot): "LEFT+RIGHT D-PAD", "UP OR A", "B" / "B BUTTON".
en/_assets/<picture> is read in place of the game's (docs/PORTING_GUIDE.md 7.4).

The letters are the pictures' own 5 x 5 font (copied below from them); the script first checks that the old word is
exactly there in that font. A sign's rows are each one colour: an old letter's pixel gets its row's colour back,
which is what the picture has there without the word. Run from this folder: python make_keys.py"""
from collections import Counter
from pathlib import Path
from PIL import Image

HERE = Path(__file__).resolve().parent
SRC = HERE.parents[2] / "original_swf" / "scripts" / "_assets"
INK = (252, 158, 74, 255)

FONT = {
    "A": ["ooooo", "o...o", "ooooo", "o...o", "o...o"],
    "B": ["oooo.", "o..o.", "ooooo", "o...o", "ooooo"],
    "C": ["ooooo", "o....", "o....", "o....", "ooooo"],
    "D": ["oooo.", "o...o", "o...o", "o...o", "ooooo"],
    "E": ["ooooo", "o....", "ooooo", "o....", "ooooo"],
    "K": ["o..oo", "o..o.", "oooo.", "o..o.", "o..oo"],
    "N": ["o...o", "oo..o", "o.o.o", "o..oo", "o...o"],
    "O": ["ooooo", "o...o", "o...o", "o...o", "ooooo"],
    "P": ["ooooo", "o...o", "ooooo", "o....", "o...."],
    "R": ["ooooo", "o...o", "ooooo", "o..o.", "o..oo"],
    "S": ["ooooo", "o....", "ooooo", "....o", "ooooo"],
    "T": ["ooooo", "..o..", "..o..", "..o..", "..o.."],
    "U": ["o...o", "o...o", "o...o", "o...o", "ooooo"],
    "Y": ["o...o", "o...o", "ooooo", "..o..", "..o.."],
    "-": ["...", "...", "ooo", "...", "..."],  # the font's "+" (LEFT+RIGHT) without its upright
    " ": ["...", "...", "...", "...", "..."],
}


def render(word):
    """the word's columns: [5 strings], letters one column apart"""
    rows = [""] * 5
    for i, ch in enumerate(word):
        for r in range(5):
            rows[r] += ("." if i else "") + FONT[ch][r]
    return rows


def replace(im, x0, y0, old, new):
    px = im.load()
    rows = render(old)
    w = len(rows[0])
    for r in range(5):
        for c in range(w):
            if (px[x0 + c, y0 + r] == INK) != (rows[r][c] == "o"):
                raise SystemExit("the word %r is not at (%d, %d): its letters differ (row %d, column %d)" % (old, x0, y0, r, c))
    centre2 = 2 * x0 + w - 1  # twice the centre, to stay in whole pixels
    nrows = render(new)
    nw = len(nrows[0])
    nx0 = (centre2 - (nw - 1)) // 2
    lo, hi = min(x0, nx0) - 1, max(x0 + w, nx0 + nw)
    for r in range(5):
        y = y0 + r
        colours = Counter(px[x, y] for x in range(lo, hi + 1) if px[x, y] != INK)
        if len(colours) != 1:
            raise SystemExit("row %d around %r is not one colour: %s" % (y, old, colours))
        ground = next(iter(colours))
        for x in range(lo, hi + 1):
            if px[x, y] == INK:
                px[x, y] = ground
        for c in range(nw):
            if nrows[r][c] == "o":
                px[nx0 + c, y] = INK


# (picture, [(x, y of the old word's top-left letter, old word, new word)])
PICTURES = [
    ("56_halfbot.game.gameScreen.BlocksGameScreen_background_banner1.png",
     [(47, 72, "KEYS", "D-PAD"), (138, 43, "UP KEY", "UP OR A"), (241, 53, "SPACE", "B"), (230, 66, "SPACE BAR", "B BUTTON")]),
    ("73_halfbot.game.gameScreen.creditsScreen_blockman_title.png",
     [(51, 344, "KEYS", "D-PAD"), (142, 315, "UP KEY", "UP OR A"), (245, 325, "SPACE", "B"), (234, 338, "SPACE BAR", "B BUTTON")]),
]

for name, words in PICTURES:
    im = Image.open(SRC / name).convert("RGBA")
    for x, y, old, new in words:
        replace(im, x, y, old, new)
    dst = HERE / "en" / "_assets" / name
    dst.parent.mkdir(parents=True, exist_ok=True)
    im.save(dst)
    print("wrote", dst)
