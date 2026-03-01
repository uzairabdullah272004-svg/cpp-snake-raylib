#include "functions.h"
#include"Game.h"


 int cellSize = 20;
 int cellCount = 25;
 int offset = 50;


bool isElementInDeque(Vector2 element, deque<Vector2>deq) {   // the element we have to check and a deque for every cell
	for (unsigned int i = 0; i < deq.size(); i += 1) {
		if (Vector2Equals(deq[i], element)) {
			return true;                                      // return true if they exist in same cells
		}

	}
	return false; // if not
}

// for speed of movement of snake
double lastUpdateTime = 0;

bool isEventTriggered(double interval) {
	double currentTime = GetTime();                  // to get the current time for comparison
	if (currentTime - lastUpdateTime >= interval) {  // if interval has passed
		lastUpdateTime = currentTime;                // update the last update time to currentTime
		return true;
	}
	else {
		return false;
	}
}


void playGame() {

	InitWindow(2 * offset + cellCount * cellSize, 2 * offset + cellCount * cellSize, "SNAKE MANIA");
	SetTargetFPS(60);   // means that game loop will be executed 60 times per sec

	Game game = Game();
	cout << game << endl;


	while (WindowShouldClose() == false) {

		BeginDrawing();
		bool check = isEventTriggered(0.2);               // movement is 0.2 times per second
		if (check) {                                      // jb tk itna time nii gzre ga ... game will not be updated
			game.update();                                // invoking the method to update the snake movement and position
		}

		// for input of player
		if (IsKeyPressed(KEY_I) && game.snake.direction.y != 1) { // check if its not moving downwards
			// updating the direction to up i.e. towards -y
			game.snake.direction = { 0,-1 };
			game.isGameRunning = true;                            // to restart after collision
		}
		if (IsKeyPressed(KEY_J) && game.snake.direction.x != 1) {// check if its not moving to the right
			// updating the direction to left i.e. towards -x
			game.snake.direction = { -1,0 };
			game.isGameRunning = true;                            // to restart after collision
		}
		if (IsKeyPressed(KEY_K) && game.snake.direction.y != -1) {// check if its not moving upwards
			// updating the direction to down i.e. towards +y
			game.snake.direction = { 0,1 };
			game.isGameRunning = true;                            // to restart after collision
		}
		if (IsKeyPressed(KEY_L) && game.snake.direction.x != -1) {// check if its not moving to the left
			// updating the direction to up i.e. towards +x
			game.snake.direction = { 1,0 };
			game.isGameRunning = true;                            // to restart after collision 
		}


		ClearBackground(DARKBROWN);
		DrawRectangleLinesEx(Rectangle{ (float)offset - 5 , (float)offset - 5 , (float)cellSize * cellCount + 10 ,(float)cellSize * cellCount + 10 }, 5, GOLD);
		DrawText("Snake Mania", offset - 5, 20, 25, BLACK);
		DrawText(TextFormat("%i", game.score), offset - 5, offset + cellSize * cellCount + 10, 40, BLACK);
		game.draw();


		EndDrawing();
	}



	CloseWindow();
}