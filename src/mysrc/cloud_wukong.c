#include "cloud.h"
#include <stdlib.h>
#include <string.h>

/* Simple local-mock implementation for recognize during development.
   Replace with Tuya cloud AI or Wukong video interaction API in production.
*/

char *cloud_image_recognize(const uint8_t *jpeg, size_t len){
    /* For demo, return fixed label. Implement HTTP multipart upload to LOCAL_RECOGNIZE_URL
       or call TuyaAI APIs with proper auth. */
    (void)jpeg; (void)len;
    return strdup("大树");
}
