#include"raylib.h"
#include"functions.h"
#include<deque>

#ifndef FOOD_H
#define FOOD_H


class Food
{
public:
	// position of food
	// using game coordinate system i.e. origin is at top left corner
	// Vector2 position = { 5,6 };   
	Vector2 position;
	// no need of its initialization when everytime a random pos is generated
	// to load image into graphics
    Texture2D text;

//	Food();
	// constructor for image and position
	Food(deque<Vector2>);
		   
	

	// destructor
   // ~Food() {
	//   UnloadTexture(text);
   // }


	// draw the food
	void drawFood();

	Vector2 generateRandomCells();

	// method to generate random postions for the food in the grid
	Vector2 generateRandomPos(deque<Vector2>snakeBodyCells);  // is Vector2 type because we need a rand position for obj everytime we run the game or 
		
};













#endif // !

