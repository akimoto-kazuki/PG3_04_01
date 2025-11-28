#include "HitJudgment.h"
#include <math.h>

void HitJudgment::Initialize()
{
	e2b_.x = (bulletPos_.x - enemyPos_.x);
	e2b_.y = (bulletPos_.y - enemyPos_.y);
	distance_ = sqrtf(e2b_.x * e2b_.x + e2b_.y * e2b_.y);
	isEnemyAlive = true;
}

void HitJudgment::Update(float bulletPosX, float bulletPosY, float enemyPosX, float enemyPosY)
{
	bulletPos_.x = bulletPosX;
	bulletPos_.y = bulletPosY;
	enemyPos_.x = enemyPosX;
	enemyPos_.y = enemyPosY;

	e2b_.x = (bulletPos_.x - enemyPos_.x);
	e2b_.y = (bulletPos_.y - enemyPos_.y);
	distance_ = sqrtf(e2b_.x * e2b_.x + e2b_.y * e2b_.y);
	e2bR_ = 10.0f + 20.0f;

	if (distance_ <= e2bR_)
	{
		isEnemyAlive = false;
	}
}