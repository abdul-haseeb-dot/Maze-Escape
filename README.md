# Maze Escape

Maze Escape is an original arcade-style puzzle game developed in C++ using the Raylib graphics library.

<img width="1119" height="693" alt="image" src="https://github.com/user-attachments/assets/53c8c2d2-d1bd-4cda-9d6a-ff63af3405a6" />

## Game Overview

Maze Escape is an original game concept that combines classic maze navigation with time-based challenges. Players must guide their character through three handcrafted levels, each with unique layouts and decreasing time limits. The game features smooth movement mechanics, visual feedback, and progressively difficult maze designs that will test your pathfinding skills.

### Key Features

- **Three Challenging Levels**: Each level presents a unique maze layout with increasing complexity
- **Time-Based Gameplay**: Race against the clock with decreasing time limits (40s, 35s, 30s)
- **Smooth Controls**: Responsive arrow key movement with directional character sprites
- **Visual Feedback**: Clear maze rendering with distinct colors for walls, paths, and the exit
- **Progressive Difficulty**: Each level introduces more complex pathways and tighter time constraints
- **Clean UI**: Minimalist interface showing current level and remaining time

## Gameplay

- **Objective**: Navigate from the starting position to the green exit tile before time runs out
- **Controls**: Use arrow keys (↑↓←→) to move your character through the maze
- **Mechanics**: 
  - Black tiles represent walls (impassable)
  - Gray tiles are walkable paths
  - Green tiles mark the level exit
  - Character sprite changes between standing and walking animations
  - Character rotates to face the direction of movement

## Technical Details

The game is built using modern C++17 standards and leverages the Raylib library for cross-platform graphics and input handling. The architecture follows object-oriented principles with separate classes for game components:

- **Player Class**: Handles character movement, collision detection, and sprite rendering
- **Maze Class**: Manages level data loading and maze representation
- **Level Class**: Orchestrates gameplay flow, timing, and win/lose conditions
- **Button Class**: Provides interactive UI elements for menu navigation

### Project Structure

```
MazeEscape/
├── assets/
│   ├── levels/           # Level definition files
│   └── images/           # Character sprites
├── include/              # Header files
│   ├── Button.hpp        # UI button component
│   ├── Constants.hpp     # Global game constants
│   ├── Level.hpp         # Level management class
│   ├── Maze.hpp          # Maze data structure
│   └── Player.hpp        # Player character class
├── src/                  # Source implementations
│   ├── Button.cpp        # Button functionality
│   ├── Level.cpp         # Level logic and gameplay
│   ├── Maze.cpp          # Maze file loading
│   └── Player.cpp        # Player movement and rendering
├── main/                 # Main application entry point
│   └── Main.cpp          # Game initialization and flow
├── bin/                  # Compiled executables
├── obj/                  # Object files
├── Makefile              # Build configuration
└── .gitignore            # Version control exclusions
```

## Installation & Setup

### Prerequisites

1. Install a C++ compiler (e.g., GCC or MinGW for Windows).
2. Install [Raylib](https://www.raylib.com/) (a simple and easy-to-use library for game development).
3. Ensure you have a terminal or command prompt to run commands.

### Building the Game

1. Clone or download the project
2. Navigate to project directory
3. Run the following command to compile the game:
```bash
make all
```
4. Or use this command to compile and run the game in one step:
```bash
make run
```

### Cleaning Build Files

To remove compiled files and clean the project, run:
```bash
make clean
```

## How to Play

1. **Start Screen**: Click "CLICK TO START" to begin your escape adventure
2. **Level Navigation**: Use arrow keys to move through each maze
3. **Time Management**: Keep an eye on the timer—you must reach the exit before time runs out
4. **Level Progression**: Successfully complete each level to advance to the next
5. **Victory Conditions**: Complete all three levels within their time limits to win

## Level Design

Each level has been carefully crafted to provide a unique challenge:

- **Level 1** (40 seconds): Introduction to maze mechanics with a moderate difficulty curve
- **Level 2** (35 seconds): Increased complexity with more intricate pathways and dead ends
- **Level 3** (30 seconds): Ultimate challenge with the most complex layout and tightest time constraint

## Future Improvements

The following enhancements are planned for future versions:

- **Improved Walking Animations**: More fluid character movement with multi-frame walking sprites
- **Randomized Mazes**: Procedurally generated levels with guaranteed single-solution pathways
- **Algorithm-Based Generation**: Implementation of maze generation algorithms ensuring solvable puzzles
- **Infinite Replayability**: New maze layouts for each playthrough
- **Multiple Difficulty Modes**: Easy, Normal, Hard, and Expert modes with varying time limits
- **Custom Difficulty Settings**: Player-configurable maze size and time constraints
