#ifndef UI_TOUCH_H
#define UI_TOUCH_H

typedef enum { TOUCH_SLIDE, TOUCH_LONGPRESS } touch_type_t;
typedef struct {
    touch_type_t type;
    int delta_x;
} touch_event_t;

#define MODE_MUSIC 0
#define MODE_LIGHT_SCENE 1

void ui_touch_init(void);
void ui_handle_events(void);
int ui_requested_capture(void);
int ui_current_mode(void);
void touch_cb(touch_event_t *ev);

#endif
