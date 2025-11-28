#pragma once
#include "Player.h"
#include "Enemy.h"

class HitJudgment
{
	struct Vector2
	{
		float x;
		float y;
	};

public:

	void Initialize();
	void Update(float bulletPosX, float bulletPosY, float enemyPosX, float enemyPosY);
	int isEnemyAlive;

private:

	Vector2 e2b_;
	float distance_;
	float e2bR_;

	Vector2 bulletPos_;
	Vector2 enemyPos_;

};

