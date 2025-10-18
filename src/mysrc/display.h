#ifndef DISPLAY_H
#define DISPLAY_H
#include <stdint.h>
#include <stddef.h>

int display_init(int w, int h);
int display_show_image(const uint8_t *jpeg, size_t len);
int display_show_message(const char *msg);
int display_show_volume(int vol);

#endif
