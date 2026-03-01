#include"functions.h"
#include"Snake.h"
#include"Food.h"

#ifndef GAME_H
#define GAME_H



class Game
{
	string gameName;
	string gameDescription;
public:


	Snake snake;
	Food food = Food(snake.snakeBody);   // for checking snakeBodyCells
	Game();

	Sound eatSound;
	Sound wallSound;

	bool isGameRunning;           // to check(after collision)

	int score;

	void draw();

	void update();

	void checkCollisoinsWithFood();

	void checkCollisionsWithEdges();

	void gameOver();

	void checkCollisionWithTail();

	~Game() {
		UnloadSound(eatSound);
		UnloadSound(wallSound);
		CloseAudioDevice();
	}

	string getName();
	string getDescription();

	void setName(const string& name);
	void setDescription(const string& description);

	friend ostream& operator<< (ostream& os, Game& game);
};



#endif // !GAME_H



