#ifndef CAMERA_H
#define CAMERA_H
#include <stdint.h>
#include <stddef.h>

typedef struct {
    uint8_t *data;
    size_t len;
} ImageBuf;

int camera_init(void);
ImageBuf camera_capture(void);

#endif
