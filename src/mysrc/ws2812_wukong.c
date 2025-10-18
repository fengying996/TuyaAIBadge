#include "ws2812.h"
#include <stdlib.h>

/* TODO: replace with SDK-specific RMT/PWM GPIO driver includes */

void ws2812_init(int pin, int count){
    (void)pin; (void)count;
    /* init driver */
}

static void rgb_from_kelvin(int kelvin, uint8_t *r, uint8_t *g, uint8_t *b){
    /* Simple mapping - replace with better algorithm if needed */
    int t = kelvin;
    if (t < 2000) t = 2000;
    if (t > 6500) t = 6500;
    float ratio = (float)(t - 2000) / (6500 - 2000);
    *r = (uint8_t)(255 * ratio);
    *g = (uint8_t)(200 * ratio);
    *b = (uint8_t)(255 * (1.0f - ratio));
}

void ws2812_set_color_temp(int kelvin){
    uint8_t r,g,b;
    rgb_from_kelvin(kelvin, &r, &g, &b);
    /* TODO: write to WS2812 driver to set all pixels */
    (void)r;(void)g;(void)b;
}

void ws2812_set_all_off(void){
    /* TODO: set all LED pixels to 0 */
}
