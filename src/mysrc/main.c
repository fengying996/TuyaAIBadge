#include "app_config.h"
#include "camera.h"
#include "display.h"
#include "cloud.h"
#include "tts.h"
#include "ui_touch.h"
#include "ws2812.h"
#include "music.h"

int main(void){
    /* Initialize platform and SDK */
    tuya_sdk_init(); /* TODO: replace with actual init function from your SDK */
    wifi_connect_blocking(); /* TODO: implement or use SDK helper */

    camera_init();
    display_init(LCD_WIDTH, LCD_HEIGHT);
    tts_init();
    ui_touch_init();
    ws2812_init(WS2812_PIN, WS2812_COUNT);
    music_init();

    while(1){
        if (ui_requested_capture()){
            ImageBuf img = camera_capture();
            if (img.data){
                display_show_image(img.data, img.len);
                display_show_message("上传识别中...");
                char *label = cloud_image_recognize(img.data, img.len);
                if (label){
                    char msg[128];
                    snprintf(msg, sizeof(msg), "前方有%s，请注意安全", label);
                    display_show_message(msg);
                    tts_play_text(msg);
                    free(label);
                } else {
                    display_show_message("识别失败");
                }
                free(img.data);
            }
        }
        ui_handle_events();
        tuya_sleep_ms(50);
    }
    return 0;
}
