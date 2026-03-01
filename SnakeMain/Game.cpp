#include "Game.h"


Game::Game() {
	snake = Snake();
	isGameRunning = true;
	score = 0;
	InitAudioDevice();
	eatSound = LoadSound("sounds/eatSound.mp3");
	wallSound = LoadSound("sounds/tomHitSound.mp3");
	setName(" SNAKE MANIA ");
	setDescription(
		"Snake Mania is a classic arcade - style game where players control a snake that grows in length as it consumes food. The game is typically played on a grid - based playing field.");
}


void Game::draw() {
	food.drawFood();                 // invoking the function of drawFood to draw the food in the main loop
	snake.drawSnake();               // invoking the function of drawSnake to draw the snake in the main loop
}


void Game::update() {
	if (isGameRunning) {
		snake.updateSnake();// invoking the function of updateSnake to update the snake size and e.t.c in the game grid
		checkCollisoinsWithFood();
		checkCollisionsWithEdges();
		checkCollisionWithTail();
	}
}

void Game::checkCollisoinsWithFood() {
	if (Vector2Equals(snake.snakeBody[0], food.position)) {
		food.position = food.generateRandomPos(snake.snakeBody);
		snake.addSegment = true;
		score += 1;
		PlaySound(eatSound);
	}
}

void Game::checkCollisionsWithEdges() {
	if (snake.snakeBody[0].x == cellCount || snake.snakeBody[0].x == -1) {
		gameOver();
	}
	if (snake.snakeBody[0].y == cellCount || snake.snakeBody[0].y == -1) {
		gameOver();
	}
}

void Game::gameOver() {
	snake.reset();
	food.position = food.generateRandomPos(snake.snakeBody);
	isGameRunning = false;
	score = 0;
	PlaySound(wallSound);
}

void Game::checkCollisionWithTail() {
	deque<Vector2> headlessSnakeBody = snake.snakeBody;                 // copy the cells
	headlessSnakeBody.pop_front();                                      // removing the head
	if (isElementInDeque(snake.snakeBody[0], headlessSnakeBody)) {       // to check if head enters the body
		gameOver();
	}
}


//getters
string Game::getName()
{
	return gameName;
}

string Game::getDescription() {
	return gameDescription;
}

//setters
void Game::setName(const string& name) {
	gameName = name;
}
void Game::setDescription(const string& des) {
	gameDescription = des;
}

ostream& operator<<(ostream& os, Game& game)
{
	os << " GAME NAME: " << game.getName() << "\n";
	cout << endl;
	os << " DESCRIPTION: " << game.getDescription() << "\n";
	return os;
}
