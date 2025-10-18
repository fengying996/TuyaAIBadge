#include <stdio.h>

static int current_volume = 50;

void music_init(void){
    /* TODO: Initialize audio player if available */
}

int music_get_volume(void){
    return current_volume;
}

void music_set_volume(int v){
    if (v < 0) v = 0;
    if (v > 100) v = 100;
    current_volume = v;
    /* TODO: apply to audio driver */
}
