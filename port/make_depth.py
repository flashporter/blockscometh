# -*- coding: utf-8 -*-
"""The Blocks Cometh: port/depth, the depth of the title and the credits for the 3D slider (flashporter tools/relief.py).

  python port/make_depth.py      (needs iw3; pictures and depth maps in build/depth: delete it to make them again)"""
import sys
from pathlib import Path

import numpy as np
from PIL import Image
from scipy import ndimage

GAME = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(GAME.parent / "flashporter/tools"))
import relief  # noqa: E402


def art(name):
    return Image.open(next((GAME / "original_swf/scripts/_assets").glob(name))).convert("RGBA")


pictures = {"title": art("*titleScreen_blockman_title.png"), "credits": art("*creditsScreen_blockman_title.png")}

def box(x0, y0, x1, y1):
    m = np.zeros((480, 320), bool)
    m[y0:y1, x0:x1] = True
    return m


f = np.asarray(pictures["title"]).astype(int)
name = box(56, 134, 265, 202) & ((f[..., 2] > 110) | (f[..., :3].sum(-1) < 200))  # the letters' blue lines and their dark sides
name = ndimage.binary_fill_holes(ndimage.binary_closing(name, np.ones((3, 3))))
flat = {"title": [name], "credits": [box(19, 54, 303, 241), box(21, 303, 102, 355), box(118, 272, 199, 326), box(218, 297, 299, 349)]}
relief.picture_depths(GAME / "build/depth", pictures, GAME / "port/depth", flat)
