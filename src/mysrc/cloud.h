#ifndef CLOUD_H
#define CLOUD_H
#include <stdint.h>
#include <stdlib.h>

char *cloud_image_recognize(const uint8_t *jpeg, size_t len);

#endif
