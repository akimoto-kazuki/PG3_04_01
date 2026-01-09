#pragma once
#include "Player.h"
#include "Novice.h"
class Player;
class Shoot
{
	struct Vector2
	{
		float x;
		float y;
	};
public:
	void Initialize();
	void Update(char* keys, char* preKeys, float playerPosX, float playerPosY);
	void Draw();
	Vector2 GetBulletPos()const { return bulletPos_; }

private:

	Vector2 bulletPos_;
	const float bulletRid_ = 10.0f;
	const float bulletSpeed_ = 10.0f;
	int isBulletShoot;
	Player* player_;
};

