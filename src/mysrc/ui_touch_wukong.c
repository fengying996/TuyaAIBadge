#include "ui_touch.h"
#include "music.h"
#include "ws2812.h"
#include "display.h"
#include "tuya_dp.h" /* TODO: replace with actual DP report header */

void touch_cb(touch_event_t *ev){
    if (ev->type == TOUCH_SLIDE){
        int delta = ev->delta_x;
        if (ui_current_mode() == MODE_MUSIC){
            int vol = music_get_volume();
            vol += delta / 10;
            if (vol < 0) vol = 0;
            if (vol > 100) vol = 100;
            music_set_volume(vol);
            display_show_volume(vol);
            tuya_dp_report(DP_ID_VOLUME, vol);
        } else {
            int kelvin = 3000 + (delta * 10);
            if (kelvin < 2000) kelvin = 2000;
            if (kelvin > 6500) kelvin = 6500;
            ws2812_set_color_temp(kelvin);
            display_show_message("色温调整");
            tuya_dp_report(DP_ID_COLOR_TEMP, kelvin);
        }
    } else if (ev->type == TOUCH_LONGPRESS){
        ws2812_set_all_off();
        tuya_dp_report(DP_ID_LIGHT_SWITCH, 0);
        display_show_message("灯已关闭");
    }
}

void ui_touch_init(void){
    /* TODO: register touch callbacks with your touch driver */
}

void ui_handle_events(void){
    /* TODO: poll or handle touch events from driver / OS messages */
}

int ui_requested_capture(void){
    /* TODO: implement actual trigger (button or UI) */
    return 0;
}

int ui_current_mode(void){
    /* 0 = music, 1 = light */
    return 0;
}
