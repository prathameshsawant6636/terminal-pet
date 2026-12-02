# 🐾 Terminal Pet

A virtual pet game for the terminal, written in C++. Feed your pet, play with it,
and keep it happy. Take good care of it and it levels up. Ignore it and it gets sick.

![Terminal Pet menu](assets/menu.png)

## Features

- Feed, Play and Sleep actions
- Hunger and mood that change every turn
- A pet face whose eyes change with its mood
- Random events (the pet can get bored by itself)
- Level up system
- Game over if the pet is neglected

## Screenshots

### Level up
Take good care of your pet and it grows.

![Level up](assets/levelup.png)

### Game over
Ignore your pet for too long and it gets sick.

![Game over](assets/gameover.png)

## How to play

| Key | Action | Effect |
|-----|--------|--------|
| 1 | Feed | Hunger goes down |
| 2 | Play | Mood goes up, a little hungrier |
| 3 | Sleep | Small mood boost |
| 4 | Exit | Quit the game |

- Feed and Play give 5 points each. 20 points means a level up.
- Every turn, hunger rises and mood falls.
- If hunger stays at 90% or more (or mood at 10% or less) for 3 turns, the pet gets sick and the game ends.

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

- [ ] Save and load the pet using files
- [ ] More actions and pet types