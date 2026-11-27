// app/Providers/AppServiceProvider.c
// Everything is provided when you open the lid.
void providers_register(void) {
    kennel_register();        // the ORM. Three at home, five at the hotel.
    touchscreen_register();   // the view layer. Bottom screen only.
    barkmode_register();      // the queue. Lid closed.
    shopping_register();      // the package manager. $42.
}
