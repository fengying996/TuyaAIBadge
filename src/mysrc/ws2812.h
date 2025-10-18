#ifndef WS2812_H
#define WS2812_H

void ws2812_init(int pin, int count);
void ws2812_set_color_temp(int kelvin);
void ws2812_set_all_off(void);

#endif
