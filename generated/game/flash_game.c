/* written by tools/port.py --mode translated from the [SWF] metadata and port.json: do not edit */
#include "platform/flash/flash_port.h"

static const FlashKey keys[] = {
	{PORT_BTN_LEFT, 37, NULL, NULL},
	{PORT_BTN_RIGHT, 39, NULL, NULL},
	{PORT_BTN_UP, 38, NULL, NULL},
	{PORT_BTN_A, 88, NULL, NULL},
	{PORT_BTN_B, 67, NULL, NULL},
	{PORT_BTN_SELECT, 32, NULL, NULL},
	{PORT_BTN_START, 32, NULL, NULL},
	{PORT_BTN_START, 13, NULL, NULL},
	{0, 0, NULL, NULL}};
static const char *const languages[] = {"en", "English", NULL};
const FlashGame Flash_game = {"The Blocks Cometh", "GBPreloader", 320, 480, 0x000000, 30.0, keys, {NULL, NULL, 0}, NULL, false, true, languages};
