
#ifndef SNAKE_H
#define SNAKE_H
#include<deque>
#include"functions.h"
#include <raylib.h>



class Snake
{
public:
	// Vector2 type deque to position the snake
	deque<Vector2>snakeBody;
	Vector2 direction;

	bool addSegment;

	Snake();

	void drawSnake();


	void updateSnake();

	void reset();


};










#endif // !SNAKE_H

