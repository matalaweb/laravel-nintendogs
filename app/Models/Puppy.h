// app/Models/Puppy.h
typedef struct Puppy Puppy;
Puppy *Kennel_adopt(const char *name);   // $500
void   Kennel_feed(Puppy *p);            // daily
void   Kennel_water(Puppy *p);           // daily
void   Kennel_walk(Puppy *p);            // daily. See database/walks.
void   Kennel_pet(Puppy *p);             // relationships are formed here
void   Kennel_tick(Puppy *p);            // it remembers
