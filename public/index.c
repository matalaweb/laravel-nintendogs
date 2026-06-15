// public/index.c
// The front controller. Requests arrive by stylus. Responses go on the bottom screen.
#include <nds.h>

int main(void) {
    app_boot();
    touchPosition touch;
    while (1) {
        swiWaitForVBlank();
        scanKeys();
        touchRead(&touch);
        if (keysDown() & KEY_TOUCH) kernel_handle(touch.px, touch.py);   // bottom screen only
        if (keysDown() & KEY_LID)   barkmode_run();                      // lid closed: queue:work
    }
    return 0;   // unreachable. The puppy is waiting.
}
