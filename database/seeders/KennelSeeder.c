// database/seeders/KennelSeeder.c
// Seed the kennel. Three at home. The Lab is first and we will not be discussing it.
void kennel_seed(void) {
    Kennel_adopt("Artisan");   // Lab
    Kennel_adopt("Blade");     // Shiba
    Kennel_adopt("Taylor");    // Dachshund. Long. Low to the ground. Keeps shipping.
}
