// database/walks/0001_first_walk.c
// A walk. You draw the route. The schema changes along the way. There is no walk back.
void walk_0001(void) {
    route_draw("home -> park -> gift shop -> home");
    schema_add("tennis_ball");     // found it
    schema_drop(RANDOM_COLUMN);    // trash. You did not get to choose which.
    schema_foreign("friend_id");   // met another model. They are friends now.
}
