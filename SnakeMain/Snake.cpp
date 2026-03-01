#include "Snake.h"
Snake::Snake() {
	snakeBody = { Vector2{6,9} , Vector2{5,9} , Vector2{4,9} };
	direction = { 1,0 };              // move to the right as default
	addSegment = false;               // for adding segment to snake on eating food
}


void Snake::drawSnake() {
	Color anacondaGreen = { 34, 139, 34, 255 };

	for (unsigned int i = 0; i < snakeBody.size(); i += 1) {
		float x = snakeBody[i].x;
		float y = snakeBody[i].y;
		Rectangle rec = Rectangle{ offset + x * cellSize ,offset + y * cellSize , (float)cellSize , (float)cellSize };  // for ease and cleanliness
		DrawRectangleRounded(rec, 0.5, 6, anacondaGreen); // obj then roundness then seg then clr
	}
}

void Snake::updateSnake() {
	snakeBody.push_front(Vector2Add(snakeBody[0], direction));    // adding one index to move the snake(line 7) 
	if (addSegment == true) {

		addSegment = false;
	}
	else {
		snakeBody.pop_back();                                      // removing one snake cell from the last

	}

}

void Snake::reset() {
	snakeBody = { Vector2{6,9} , Vector2{5,9} , Vector2{4,9} };
	direction = { 1,0 };
}