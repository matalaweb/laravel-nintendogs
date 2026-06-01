<p align="center"><img src="docs/hero.svg" width="420" alt="Laravel Nintendogs"></p>

# Laravel Nintendogs

**The PHP framework for web artisans. Say its name three times.**

Laravel Nintendogs is a port of the Laravel framework to Nintendogs, the 2005 Nintendo DS game in which you adopt a puppy, teach it tricks by talking into a microphone, and feel genuine guilt when you stop. Following the Go, Rust, COBOL, Fortran, Brainfuck, Assembly, Binary, HolyC, Apollo Guidance Computer and TI-83 ports, we felt the community deserved a framework whose models have to be fed, walked and petted, and which run away if you do not.

> The landing page is at [docs/index.html](docs/index.html). Touch the bottom screen to begin.

> **Disclaimer:** This is a parody project. It is not affiliated with, endorsed by, or related to Laravel, Laravel LLC, Taylor Otwell, or any Laravel contributor or company. Laravel is a trademark of Laravel LLC. It is also not affiliated with Nintendo, Nintendogs, Shigeru Miyamoto, or any actual dog. Nothing here works, by design. The libnds is real.

## Requirements

- A Nintendo DS. ARM9 at 67 MHz, ARM7 at 33 MHz, 4 MB of RAM, two 256×192 screens, one of which you may touch.
- A stylus. Fingers are not supported and leave marks.
- A microphone. The framework is configured by voice.
- Nintendogs: Lab & Friends. The other editions also work. The Lab is the best one and we will not be discussing it.
- Alternatively, the `melonDS` emulator and the willingness to say "make:model" into your laptop in an open-plan office.

## Installation

**Step 1:** Go to the Kennel. Choose a puppy. This is the only decision that matters.

**Step 2:** Name it. Say the name into the microphone. Say it again. Say it again.

**Step 3:** That is the framework. Pet it.

There is no `vendor/` directory. There is a Dog Hotel, which holds five, and your home, which holds three. Everything else must be given away.

To confirm the installation, build and run the included program with devkitPro:

```
$ make
$ melonDS welcome.nds
```

See [welcome.c](welcome.c). It is real libnds, it really compiles, and it really prints the welcome screen while a puppy you cannot see waits for you to say something.

## Trainer

Trainer replaces Artisan. Every command is a trick, and tricks are taught by voice.

```
$ ./trainer make:model Shiba

  Say it.           "make:model"
  Say it again.     "make:model"
  Say it again.     "make:model"

  Trick learned: MAKE:MODEL
  Model app/Models/Shiba.c has been adopted.
```

A trick that is not used for a while is forgotten, and must be taught again. There is no `--help`. There is a puppy tilting its head, which means it heard you and has decided not to.

| Artisan | Trainer | Meaning |
|---|---|---|
| `artisan serve` | `./trainer sit` | The application sits. It is now serving. Do not move. |
| `artisan make:model` | `./trainer make:model` | Adopt a model. Costs $500 of trainer money. |
| `artisan migrate` | `./trainer walk` | See [Walks](#walks). |
| `artisan queue:work` | `./trainer bark-mode` | Close the lid. See [Bark Mode](#bark-mode). |
| `artisan tinker` | `./trainer pet` | Rub the screen with the stylus until something happens. |
| `artisan optimize:clear` | `./trainer bath` | The model is clean. It did not want to be. |
| `artisan down` | `./trainer "lie down"` | Maintenance mode. It will get up when it wants to. |

## Kennel ORM

Kennel replaces Eloquent. Models are puppies. They are adopted, not instantiated.

```c
Puppy *shiba = Kennel_adopt("Shiba");   // $500. There is no refund.
Kennel_feed(shiba);                     // required daily
Kennel_water(shiba);                    // required daily
Kennel_walk(shiba);                     // see Walks
```

- You may keep **three** models at home and **five** in the Dog Hotel. That is the connection pool. The ninth must be given away, and the game makes you watch.
- Every model has `hunger`, `thirst`, `dirt` and `affection`. There are no other columns. There is no `$fillable`; you fill it with a bowl.
- **Neglected models run away.** `ModelNotFoundException` means it has gone for a walk without you. It will come back in a few days, dirtier, with a present you did not ask for.
- **Relationships** are formed by petting. `belongsTo` takes about a week of daily sessions. `hasMany` is three dogs and a tennis ball.
- **Soft deletes** are the Dog Hotel. **Hard deletes** are not available. You can give a model away, and you will feel it.

## Touch Screen

Touch Screen replaces Blade. Every layout spans two screens, 256×192 each, one above the other.

```
@top                                  <- read-only. Looking is allowed.
  {{ $puppy->name }} is doing fine.

@bottom                               <- touch here
  [ FEED ]  [ WATER ]  [ WALK ]  [ PET ]
```

The top screen cannot be touched. It is the admin panel. All input is stylus, and the stylus is in the slot on the right, and you have lost it. Tailwind integration ships with a complete `tailwind.config.c` for 256 pixels of width. Dark mode is closing the lid.

## Shopping

Shopping replaces Composer. Packages are items, paid for with trainer money earned in competitions.

```
$ ./shopping require laravel/horizon

  Flying Disc ............ $75
  Trainer money .......... $42

  Place 3rd or better in the Disc Competition and try again.
```

The Discount Shop sometimes has the package you need for less. It is restocked at random, and you have to keep checking, which is also how Packagist works.

## Walks

Walks replace migrations. You draw the route on the map with the stylus, and the schema changes along the way.

```
$ ./trainer walk

  Drawing route... done.
  Your model found: a tennis ball (schema: +1 column).
  Your model found: trash. (schema: -1 column, you did not get to choose which.)
  Your model met another model. They are friends now (foreign key added).
```

`migrate:rollback` is the walk home. It takes the same route and the schema does not change back. `migrate:fresh` is not available; you cannot un-walk a dog.

## Bark Mode

Bark Mode replaces queues. Jobs run while the lid is closed. Close the DS, put it in your bag, and walk within range of another DS that is also closed. Your jobs are processed by whoever you pass on the bus.

Horizon is not required. Horizon is the other DS.

## Scheduler

The scheduler has three tasks, and they are the same three every day: `feed`, `water`, `walk`. Everything else is `->whenever()`. If you miss a day, the framework remembers. If you miss a week, see [Kennel ORM](#kennel-orm).

## Exceptions

There are no exceptions. There is a puppy whimpering. There is no stack trace. Something is wrong and you have to pet it until it isn't.

| Laravel | Laravel Nintendogs |
|---|---|
| `ModelNotFoundException` | It ran away. Check back Thursday. |
| `ValidationException` | Head tilt. It heard you. |
| `QueryException` | Hungry. Thirsty. Both. |
| `TooManyRequestsHttpException` | Three dogs, one bowl. |
| `MaintenanceModeException` | Asleep. Do not wake it. |

## Sanctum

Sanctum keeps its name. Authentication is calling the model's name into the microphone. If it comes, you are authenticated. If it does not, either you are not, or it forgot, and the framework does not say which.

## Networking

Nintendogs shipped without Nintendo Wi-Fi Connection, and Nintendo Wi-Fi Connection was shut down in 2014 anyway. The only network is Bark Mode: two closed DS units within about 30 metres.

| Feature | Laravel | Laravel Nintendogs |
|---|---|---|
| HTTP | Yes | Bark Mode |
| WebSockets | Via Reverb | Two lids, closed, one bus |
| Latency | ms | Whenever you both happen to be at the same stop |
| CDN | Yes | The Dog Hotel |
| TLS | Yes | The lid |
| Rate limiting | Configurable | Your model gets tired and lies down |

Requests arrive when you pass someone. Responses arrive when you pass them again. The payload is a present, and it is usually a tennis ball.

## Benchmarks

<p align="center"><img src="docs/benchmark.svg" width="560" alt="Comes when called, by framework"></p>

Methodology: each framework was called by name, once, in a normal voice. We measured **comes when called**. Laravel Nintendogs scores 60 percent, which sounds low until you remember that none of the others heard you.

## Learn: From Puppy to Production

Our video series takes you from the Kennel to your first competition.

1. **Choosing a Breed** (this is the only decision that matters)
2. **Say Its Name Three Times** (2 min)
3. **Your First Walk: Drawing a Migration** (5 min)
4. **Bark Mode: Networking With the Lid Closed** (1 bus ride)
5. **It Ran Away** (∞)

## Laracon

Our maintainers will be presenting **"Pet-Driven Development"** at the next Laracon. Slides will be on the top screen. You may not touch them.

## Coming Soon

See [ROADMAP.md](ROADMAP.md).

## Contributing

See [CONTRIBUTING.md](CONTRIBUTING.md). Pull requests are taught by voice. Say the branch name three times.

## License

MIT. Nintendo owns Nintendogs. The puppy owns you.
