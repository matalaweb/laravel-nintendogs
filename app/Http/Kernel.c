// app/Http/Kernel.c
// Middleware. Each one is a stylus check, because the top screen cannot be touched.
#include <nds.h>

void kernel_handle(int px, int py) {
    if (py < 0) return;              // top screen. Read-only. Nice try.
    trim_strings();                  // there are no strings. There are names, said three times.
    verify_csrf();                   // the token is whether it came when called
    if (dogs_at_home() > 3) { whimper(); return; }   // three dogs, one bowl
    route_dispatch(px, py);
}
