// tests/Feature/ExampleTest.c
// ./trainer sit runs these. If it sits, they pass. If it tilts its head, it heard you.
void test_welcome_renders(void) {
    welcome_index();
    assert(tail_wagging());        // it rendered. We watched it.
}

void test_top_screen_is_read_only(void) {
    kernel_handle(128, -1);        // touch the top screen
    assert(nothing_happened());    // has never failed
}

void test_no_wifi(void) {
    assert(!wifi_present());       // shut down in 2014. Never in this game.
}
