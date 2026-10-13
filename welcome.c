// welcome.c
//
// Real libnds. Build with devkitPro's devkitARM (`make` with the standard nds
// template Makefile) and run the .nds in melonDS or on a DS with a flashcart.
//
// It initialises the bottom screen as a text console, prints the welcome
// screen, and then waits for vertical blank forever, which is also what the
// puppy is doing.

#include <nds.h>
#include <stdio.h>

int main(void) {
    consoleDemoInit();

    iprintf("\n  LARAVEL NINTENDOGS\n\n");
    iprintf("  The PHP framework for\n  web artisans.\n\n");
    iprintf("  Say its name.\n  Say it again.\n  Say it again.\n\n");
    iprintf("  The top screen is\n  read-only.\n");

    while (1) {
        swiWaitForVBlank();   // the puppy is fine. It is waiting for you.
    }

    return 0;
}
