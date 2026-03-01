#include "Food.h"




Food::Food(deque<Vector2>snakeBodyCells) : position(generateRandomPos(snakeBodyCells)) {
	//Image image = LoadImage("graphic/food.png");   // loading image
	//text = LoadTextureFromImage(image);                  // creating texture
//	UnloadImage(image);          // to free the memory}
}

void Food::drawFood() {
	//                          x                    y                w          h        clr        
	DrawRectangle(offset + position.x * cellSize, offset + position.y * cellSize, cellSize, cellSize,BLACK);
	//           obj              x                     y              filter clr(tint)
//	DrawTexture(text, position.x * cellSize, position.y * cellSize, WHITE);
	
}

Vector2 Food::generateRandomCells() {
	float x = GetRandomValue(0, cellCount - 1);  // assigning random value to float type variables x and y 
	float y = GetRandomValue(0, cellCount - 1);  // cellCount - 1; because we need a value btw 0-25(which is cellCount)
	return Vector2{ x,y };
}

Vector2 Food::generateRandomPos(deque<Vector2>snakeBodyCells) {
	// food is eaten

	Vector2 position = generateRandomCells();              // store value of generated x and y in the position variable of Vector2 dt
	// to check
	while (isElementInDeque(position, snakeBodyCells)) {   // if food spawns on snake

		position = generateRandomCells();                  // assign random position again
	}

	return position;                                       // return that psoition

}