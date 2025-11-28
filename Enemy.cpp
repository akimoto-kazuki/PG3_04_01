#include "Enemy.h"
#include <Novice.h>

void Enemy::Initialize()
{
	enemyPos_ = { 400.0f,40.0f };
	enemySize_ = 20.0f;
	isEnemyAlive_ = true;
	enemySpeed_ = 3.0f;
}

void Enemy::Update()
{
	if (isEnemyAlive_)
	{
		enemyPos_.x += enemySpeed_;
	}
	if (enemyPos_.x + enemySize_ / 2 >= 1280.0f)
	{
		enemySpeed_ *= -1;
	}
	if (enemyPos_.x - enemySize_ / 2 <= 0.0f)
	{
		enemySpeed_ *= -1;
	}
}

void Enemy::Draw()
{
	if (isEnemyAlive_)
	{
		Novice::DrawEllipse(int(enemyPos_.x), int(enemyPos_.y), int(enemySize_), int(enemySize_), 0.0f, 0xf5deb3ff, kFillModeSolid);
	}
}
