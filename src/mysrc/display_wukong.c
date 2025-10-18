#include "display.h"
#include <stdio.h>
#include <stdlib.h>

/* TODO: Replace with actual LCD driver headers from your BSP/SDK */
#include "tuya_lcd.h"

int display_init(int w, int h){
    /* TODO: initialize LCD via SDK */
    tuya_lcd_init();
    tuya_lcd_set_rotation(0);
    return 0;
}

int display_show_image(const uint8_t *jpeg, size_t len){
    /* TODO: decode jpeg or use SDK helper to display JPEG buffer directly */
    tuya_lcd_draw_jpeg(jpeg, len);
    return 0;
}

int display_show_message(const char *msg){
    tuya_lcd_fill(0); /* clear */
    tuya_lcd_draw_text(10, 10, msg);
    return 0;
}

int display_show_volume(int vol){
    char buf[32];
    snprintf(buf, sizeof(buf), "Volume: %d", vol);
    return display_show_message(buf);
}
