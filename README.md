# Terminal Pet

A virtual pet game for the terminal, written in C++. Feed your pet, play with it,
and keep it happy. Take good care of it and it levels up. Ignore it and it gets sick.

## Features

- Feed, Play and Sleep actions
- Hunger and mood that change every turn
- Random events (the pet can get bored by itself)
- Level up system
- Game over if the pet is neglected

## Demo

```
=== TERMINAL PET ===
Name: Bruno
Level: 1 (Points: 0/20)
Hunger: 50%
Mood: Okay (50%)

1. Feed
2. Play
3. Sleep
4. Exit
Choose: 1
Yum! Bruno ate the food.
```

## How to run

You need a C++ compiler (g++).

```
g++ pet.cpp -o pet
./pet
```

On Windows PowerShell use `.\pet`.

## What I learned

Variables, loops, if/else, functions, references and random numbers in C++.

## Roadmap

- Save and load the pet using files