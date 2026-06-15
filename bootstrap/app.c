// bootstrap/app.c
// Boots the application on the bottom screen. The top screen is read-only.
#include <nds.h>
#include "../app/Providers/AppServiceProvider.h"

void app_boot(void) {
    powerOn(POWER_ALL_2D);
    lcdMainOnTop();          // admin panel. Looking is allowed.
    micOn();                 // the framework is configured by voice
    providers_register();
    routes_register();
    schedule_daily("feed"); schedule_daily("water"); schedule_daily("walk");
    // everything else is ->whenever()
}
