#ifndef GAMEBOY_RENDER_H
#define GAMEBOY_RENDER_H

#include "../gbcore/gb_types.h"

void gbe_setBibrate(char bibrate);
word gbe_getSensor(char x_y);
byte gbe_getTime(int type);
void gbe_setTime(int type,byte dat);
void set_gb_type();
void gbe_refresh();

#endif