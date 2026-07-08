// resources/screens/welcome.screen.c
// A Touch Screen view. Two screens, 256x192 each. The top one is read-only.
@top
    "{{ name }} is doing fine."
    "Hunger: {{ hunger }}  Thirst: {{ thirst }}"

@bottom
    [ FEED ]   [ WATER ]
    [ WALK ]   [ PET ]
    "Say its name."
