#include "tts.h"
#include <stdio.h>

/* TODO: replace with tuya voice SDK includes */
#include "tuya_voice.h"

int tts_init(void){
    tuya_voice_init();
    return 0;
}

int tts_play_text(const char *text){
    /* Use SDK TTS API or request cloud TTS and play PCM */
    tuya_voice_tts_play(text, 5000);
    return 0;
}
