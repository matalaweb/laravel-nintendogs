// routes/web.c
// Routes are regions of the bottom screen. The top screen has no routes. It has nothing.
void routes_register(void) {
    route_touch(0,   0, 256, 192, welcome_index);   // GET /       the whole bottom screen
    route_touch(0, 176,  64,  16, health);          // GET /up     bottom-left corner
}

void health(void) { screen_bottom("(wag)"); }       // OK. There is no other status code.
