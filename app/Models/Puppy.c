// app/Models/Puppy.c
// A Kennel model. Adopted, not instantiated. $500. There is no refund.
#include "Puppy.h"

struct Puppy {
    char name[10];     // said three times
    int  hunger;       // feed daily
    int  thirst;       // water daily
    int  dirt;         // bath. It will not want one.
    int  affection;    // petting. belongsTo takes about a week.
    int  days_neglected;
};

Puppy *Kennel_adopt(const char *name) {
    if (dogs_at_home() >= 3) return NULL;   // the fourth goes to the hotel. The ninth is given away.
    trainer_money -= 500;
    Puppy *p = kennel_alloc();
    say(name); say(name); say(name);
    return p;
}

void Kennel_tick(Puppy *p) {
    if (++p->days_neglected > 7) run_away(p);   // ModelNotFoundException. Check back Thursday.
}
