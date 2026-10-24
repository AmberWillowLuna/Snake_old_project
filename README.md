# Snake

A pixel-based take on the classic Snake game, with **14 different fruits**, **three difficulty levels**, **three speeds**, local **leaderboards**, **achievements** and classical background music.

Written in **C++20** with **SFML 3**.

<!-- Add a screenshot or GIF here, e.g. ![Gameplay](docs/gameplay.png) -->

## Table of contents

- [Features](#features)
- [How to play](#how-to-play)
- [Fruits](#fruits)
- [Settings](#settings)
- [Leaderboard](#leaderboard)
- [Achievements](#achievements)
- [Controls](#controls)
- [Getting started](#getting-started)
- [Project structure](#project-structure)
- [Notes](#notes)

## Features

- **Smooth, pixel-based movement.** The snake moves in small steps every frame (30 FPS), and its body follows the path of its head.
- **14 fruits with different effects:** some make you longer, some change your colour, one turns you around and one bites back.
- **Three difficulty levels** that add more walls to the arena.
- **Three speeds:** slow, medium and fast.
- **1, 3 or 5 fruits** on the board at once.
- **Fruit modes:** regular (apples only), mixed (all fruits) or big fruit only.
- **Three music tracks** to pick from: Mozart, Vivaldi and Offenbach.
- **Leaderboards** with a top 10 for every difficulty and 3-letter nicknames.
- **30 achievements** that unlock as you play.
- Fully keyboard-controlled menus.

## How to play

1. Start the game and pick **P L A Y** in the main menu.
2. Press one of `W` `A` `S` `D` (or the arrow keys) to start moving.
3. Steer the snake to eat fruits. Eating a fruit raises your **score** and usually makes the snake **longer**.
4. The run ends when the snake hits:
   - a wall of the arena (the borders turn red),
   - one of the blue walls placed inside the arena in the higher difficulty levels, or
   - its own body.
5. Your score is added to the leaderboard if it makes the top 10 for the current difficulty. Press `R` to play again, or `Esc` to go back to the menu.

The snake can't reverse straight into its own body, so you can't turn 180 degrees.

### Difficulty levels

| Level | Arena |
|-------|-------|
| **Easy** | Just the outer borders |
| **Normal** | Adds two vertical walls on the left and right |
| **Hard** | Adds four more walls around the centre of the arena |

### Speeds

| Speed | Movement per frame |
|-------|--------------------|
| **Slow** | 3 pixels |
| **Medium** | 4 pixels (default) |
| **Fast** | 5 pixels |

## Fruits

Fruits that appear in the **Mixed** fruit mode are chosen at random, with the chances shown below. In **Regular** mode you only get apples, and in **Big fruit only** mode you only get raspberries.

| Fruit | Chance (mixed mode) | Effect |
|-------|--------------------|--------|
| Apple | 16% | +1 score, +1 length |
| Coconut | 8% | +2 score, +3 length |
| Orange | 10% | +1 score, +1 length |
| Carrot | 7% | +1 score, +1 length, paints one of your body segments |
| Dragonfruit | 5% | +4 score, +2 length |
| Golden Apple | 2% | +5 score, +2 length |
| Cacti | 5% | -1 length (it bites you back) |
| Raspberry | 8% | +3 score, +3 length |
| Blueberry | 10% | +1 score, +1 length, turns a random segment blue |
| Colorberry | 8% | +1 score, +1 length, recolours the whole snake |
| Lemon | 4% | +1 score, +1 length, turns you 90 degrees to the right |
| Watermelon | 4% | +1 score (no growth) |
| Wildberry | 2% | Either +20 score or +20 length, at random |
| Banana mochi | 11% | If your score is below 20, it doubles the score and adds extra length. Otherwise +1 score, +1 length. |

## Settings

Open **S E T T I N G S** from the main menu. Use the arrow keys to move between the options and `1`, `2` or `3` to choose a value. Choices are shown as circles: **green** is selected and **red** is not. Press `Esc` to save and go back.

> The settings screen labels are in Polish. The translations are below.

| Option (Polish label) | Meaning | `1` | `2` | `3` |
|-----------------------|---------|-----|-----|-----|
| Ilosc owocow | Number of fruits on the board | 1 | 3 | 5 |
| Wybierz typy owocow | Fruit types | Regular (apples only) | Mixed (all fruits) | Big fruit only (raspberries) |
| Muzyka | Music (starts playing when selected) | Mozart | Vivaldi | Offenbach |
| Poziom trudnosci | Difficulty | Easy | Normal | Hard |
| Wybierz predkosc | Speed | Slow | Medium | Fast |
| (last option) | Currently does nothing | | | |

## Leaderboard

The leaderboard screen shows the top 10 scores for **Easy**, **Normal** and **Hard** side by side. Every score is saved with a **3-letter nickname**.

To change your nickname, open the leaderboard, press `Right Shift` and type three letters.

Scores are stored in plain text files next to the game: `leadEasy.txt`, `leadNormal.txt` and `leadHard.txt`.

## Achievements

There are **30 achievements**. Locked ones are hidden and shown as `-Locked-` until you earn them. Unlocked achievements are saved in `achi.txt`, and a *[ New achievement unlocked ]* message appears during the game.

- **14 fruit achievements:** eat each type of fruit for the first time.
- **Score achievements:** from "Easy peasy" (1 point) and "Grinding!" (30 points) up to "Pro snake!" (100 points) and "Mastery." (200 points).
- **Fruit-count achievements:** "Good start" (your first fruit), "Dinner time!" (30 fruits in one game) and "Feast" (100 fruits in one game).
- **Challenge achievements:** for example "Hardcore gaming" (play on a harder level at fast speed), "Over the rainbow" (eat 2 colorberries in a row), "Sssss so sour I turned to dust!" (die right after eating a lemon) and "It bite me back!" (eat 3 cacti).

## Controls

| Action | Keys |
|--------|------|
| Move the selection in the main menu | `Up` / `Down` |
| Confirm | `Space` |
| Steer the snake | `W` `A` `S` `D` or the arrow keys |
| Restart after a game over | `R` |
| End the run / back to the menu | `Esc` |
| Settings: move between options | Arrow keys |
| Settings: choose a value | `1`, `2`, `3` |
| Leaderboard: change nickname | `Right Shift`, then type 3 letters |
| Quit from the main menu | `Esc` or **Q U I T** |

## Getting started

### Requirements

- Windows (x64)
- Visual Studio 2022 (toolset v143) with the C++ desktop workload
- C++20

The SFML 3 headers (`include/`) and libraries (`lib/`) are included in the repository. The SFML runtime **DLLs are not**, so copy them from an SFML 3 download into the folder with the built `.exe`.

### Build and run

1. Clone the repository:
   ```bash
   git clone https://github.com/AmberWillowLuna/Snake_old_project.git
   ```
2. Open `Projektc.sln` in Visual Studio.
3. Select the **x64** platform and the **Debug** or **Release** configuration.
4. Build and run (`F5`).

> **Important:** the game loads sprites, fonts, music and its data files (`achi.txt`, `lead*.txt`) with relative paths, so it must run with the `Projektc/` folder as the working directory. Visual Studio does this by default.

## Project structure

```
Snake_old_project/
├── Projektc.sln
├── include/SFML/            # SFML 3 headers
├── lib/                     # SFML 3 and dependency libraries
└── Projektc/
    ├── Projektc.cpp         # Entry point, window and main loop
    ├── Events.cpp/.h        # Keyboard handling for every screen
    ├── Gameplay.cpp/.h      # Steering, movement, eating, collisions, setup
    ├── Fruits.cpp/.h        # Fruit classes (polymorphic) and random fruit choice
    ├── BodyPart.cpp/.h      # One segment of the snake's body
    ├── Options.cpp/.h       # Settings screen and title menu
    ├── FileFunctions.cpp/.h # Leaderboard, nickname and achievement files
    ├── Sprites/             # Snake head and body sprites
    ├── Fonts/               # SuperPixel.ttf and Times.ttf
    ├── Music/               # Mozart, Vivaldi and Offenbach tracks
    ├── achi.txt             # Achievement list and unlock state
    ├── leadEasy.txt, leadNormal.txt, leadHard.txt   # Leaderboards
    └── Snake.ico, icon1.ico, app.rc                 # Application icon
```

## Notes

- The game starts in fullscreen.
- The menu hints and the settings screen are written in Polish, while the rest of the game is in English.
- A few achievements are not fully wired up yet: **Collector** can't be unlocked at the moment, and **Insanity!** currently unlocks a different achievement.
- The code makes use of polymorphic fruit classes, STL containers, a lambda expression and file streams.
