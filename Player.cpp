#include "Player.h"
#include <Novice.h>

void Player::Initialize()
{
	playerPos_ = { 640.0f,360.0f };
}

void Player::Update(char* keys)
{
	InputMove(keys);
	
}

void Player::Draw() 
{
	Novice::DrawBox(int(playerPos_.x - playerSize / 2), int(playerPos_.y - playerSize/2), int(playerSize), int(playerSize), 0.0f, WHITE, kFillModeSolid);
}

void Player::InputMove(char* keys)
{
	if (keys[DIK_W])//上
	{
		playerPos_.y -= playerSpeed;
	}
	if (keys[DIK_S])//下
	{
		playerPos_.y += playerSpeed;
	}
	if (keys[DIK_A])//左
	{
		playerPos_.x -= playerSpeed;
	}
	if (keys[DIK_D])//右
	{
		playerPos_.x += playerSpeed;
	}
	if (playerPos_.x <= 0.0f)
	{
		playerPos_.x = 0.0f;
	}
	if (playerPos_.x >= 1230.0f)
	{
		playerPos_.x = 1230.0f;
	}
	if (playerPos_.y <= 0.0f)
	{
		playerPos_.y = 0.0f;
	}
	if (playerPos_.y >= 670.0f)
	{
		playerPos_.y = 670.0f;
	}
}
