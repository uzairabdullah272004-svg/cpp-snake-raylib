# 🐍 Snake Mania

A classic arcade-style Snake game built with C++ and Raylib, featuring modern graphics, sound effects, and object-oriented design.

## Description

Snake Mania is a classic arcade-style game where players control a snake that grows in length as it consumes food. Navigate your snake through a grid-based playing field, eat food to grow longer, and avoid colliding with walls or your own tail!

## Features

- **Classic Gameplay**: Traditional snake mechanics with smooth movement
- **Score Tracking**: Keep track of your points as you eat food
- **Collision Detection**: Wall collision, self-collision, and food collision
- **Sound Effects**: Audio feedback for eating food and game over events
- **Random Food Generation**: Food appears at random positions on the grid
- **Object-Oriented Design**: Clean, modular code structure with separate classes
- **Visual Graphics**: Custom graphics using Raylib library

## 🎮 How to Play

1. Launch the game
2. Use **Arrow Keys** to control the snake's direction:
   - ⬆️ Up Arrow - Move Up
   - ⬇️ Down Arrow - Move Down
   - ⬅️ Left Arrow - Move Left
   - ➡️ Right Arrow - Move Right
3. Eat the food to grow longer and increase your score
4. Avoid hitting the walls or your own tail!

## 🏗️ Project Structure

```
SnakeMain/
├── SnakeMain/
│   ├── SnakeMain.cpp      # Main entry point
│   ├── Game.cpp/h         # Game logic and state management
│   ├── Snake.cpp/h        # Snake entity and movement
│   ├── Food.cpp/h         # Food generation and rendering
│   ├── functions.cpp/h    # Utility functions
│   ├── graphic/           # Graphics assets
│   │   └── food.png      # Food sprite
│   └── sounds/            # Sound effects
│       ├── eatSound.mp3
│       └── tomHitSound.mp3
└── SnakeMain.sln          # Visual Studio solution
```

## 🛠️ Technologies Used

- **Language**: C++
- **Graphics Library**: [Raylib](https://www.raylib.com/)
- **IDE**: Visual Studio 2022
- **Build System**: MSBuild (Visual Studio)

## 📋 Requirements

- Windows OS
- Visual Studio 2017 or later (with C++ development tools)
- Raylib library

## 🚀 Installation & Setup

1. **Clone the repository**

   ```bash
   git clone <your-repository-url>
   cd SnakeMain
   ```
2. **Install Raylib**

   - Download Raylib from [https://www.raylib.com/](https://www.raylib.com/)
   - Follow the installation instructions for Visual Studio
   - Or use vcpkg:
     ```bash
     vcpkg install raylib
     ```
3. **Open the project**

   - Open `SnakeMain.sln` in Visual Studio
   - Ensure Raylib is properly linked in project properties
4. **Build and Run**

   - Press `F5` or click "Start Debugging" in Visual Studio
   - Or build in Release mode for optimal performance

## 🎯 Game Rules

- The snake starts with a small size
- Each food eaten increases the snake's length by one segment
- Each food eaten increases your score by 1 point
- Game ends when the snake hits:
  - Any of the four walls
  - Its own tail
- After game over, the game resets and you can play again

## Customization

You can customize various aspects of the game by modifying:

- **Grid Size**: Adjust `cellCount` in `functions.h`
- **Cell Size**: Modify `cellSize` in `functions.h`
- **Game Speed**: Adjust the update interval in the game loop
- **Graphics**: Replace sprites in the `graphic/` folder
- **Sounds**: Replace audio files in the `sounds/` folder

## 🏆 Classes Overview

### `Game`

- Manages overall game state and logic
- Handles collision detection
- Tracks score
- Manages audio

### `Snake`

- Manages snake body using `deque<Vector2>`
- Handles movement and direction changes
- Controls snake growth

### `Food`

- Generates random positions on the grid
- Renders food sprite
- Avoids spawning on snake body

## Contributing

Contributions are welcome! Feel free to:

- Report bugs
- Suggest new features
- Submit pull requests

## 📄 License

This project is created as part of an OOP course at ITU.

## 👨‍💻 Author

Uzair Abdullah | BSSE23075

Developed as a semester project for Object-Oriented Programming course at ITU.

## Acknowledgments

- [Raylib](https://www.raylib.com/) for the amazing graphics library
- Classic Snake game for inspiration

---

**Enjoy playing Snake Mania!** 🎮🐍
