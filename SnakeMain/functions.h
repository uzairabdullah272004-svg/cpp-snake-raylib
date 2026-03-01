#include<iostream>
using namespace std;
#include<deque>
#include"raylib.h"
#include"raymath.h"




#ifndef FUNCTIONS_H
#define FUNCTIONS_H


// we'll make grid so that the movement is easy
extern int cellSize;
extern int cellCount;
extern int offset;




void playGame();
bool isElementInDeque(Vector2 element, deque<Vector2>deq);



#endif // !1
