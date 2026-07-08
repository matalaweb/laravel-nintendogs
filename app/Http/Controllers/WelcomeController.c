// app/Http/Controllers/WelcomeController.c
#include <nds.h>
#include "../../Models/Puppy.h"

void welcome_index(void) {
    Puppy *p = Kennel_first();            // the one you named first. It knows.
    screen_top("%s is doing fine.", p->name);
    screen_bottom("resources/screens/welcome.screen.c");
    Kennel_pet(p);                        // 200 OK is a wagging tail. There is no other status code.
}
