#include "camera.h"
#include <stdlib.h>
#include <string.h>

/* TODO: Replace includes and function calls with your TuyaOS Wukong multimedia API headers */
#include "tuya_multimedia.h"

int camera_init(void){
    multimedia_camera_cfg_t cfg = {0};
    cfg.width = 640;
    cfg.height = 480;
    cfg.format = MJPEG; /* or supported format */
    /* TODO: call real open API */
    if (tuya_multimedia_camera_open(0, &cfg) != 0){
        return -1;
    }
    return 0;
}

ImageBuf camera_capture(void){
    ImageBuf img = {0};
    multimedia_frame_t frame;
    if (tuya_multimedia_camera_get_frame(0, &frame, 3000) == 0){
        img.data = malloc(frame.len);
        memcpy(img.data, frame.data, frame.len);
        img.len = frame.len;
        tuya_multimedia_camera_release_frame(0, &frame);
    }
    return img;
}
