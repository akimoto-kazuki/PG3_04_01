#include "Shoot.h"
#include <Novice.h>

void Shoot::Initialize()
{
	bulletPos_ = { 0,0 };
	isBulletShoot = false;
}

void Shoot::Update(char* keys, char* preKeys,float playerPosX,float playerPosY)
{

	if (preKeys[DIK_SPACE] == 0 && keys[DIK_SPACE] != 0) {
		if (!isBulletShoot)
		{
			bulletPos_.x = playerPosX;
			bulletPos_.y = playerPosY;
			isBulletShoot = true;
		}
	}
	if (isBulletShoot)
	{
		bulletPos_.y -= bulletSpeed_;
		if (bulletPos_.y <= 0.0f)
		{
			isBulletShoot = false;
		}
	}

}

void Shoot::Draw()
{
	Novice::DrawEllipse(int(bulletPos_.x), int(bulletPos_.y), int(bulletRid_), int(bulletRid_), 0.0f, WHITE, kFillModeSolid);
}