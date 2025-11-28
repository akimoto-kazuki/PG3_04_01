#include "StageScene.h"
#include <Novice.h>
#include "Player.h"
#include "Enemy.h"

void StageScene::Initialize()
{
	player_ = new Player();
	player_->Initialize();
	enemy_ = new Enemy();
	enemy_->Initialize();
	shoot_ = new Shoot();
	shoot_->Initialize();
	hit_ = new HitJudgment();
	hit_->Initialize();
}

void StageScene::Update(char* keys, char* preKeys) {

	player_->Update(keys);
	enemy_->Update();
	shoot_->Update(keys,preKeys,player_->GetPlayerPos().x,player_->GetPlayerPos().y);
	hit_->Update(shoot_->GetBulletPos().x, shoot_->GetBulletPos().y, enemy_->GetEnemyPos().x, enemy_->GetEnemyPos().y);

	// スペースキーで次のシーン（クリア）へ
	if (!hit_->isEnemyAlive)
	{
		sceneNo = CLEAR;
	}
}

void StageScene::Draw() {

	player_->Draw();
	if (hit_->isEnemyAlive)
	{
		enemy_->Draw();
	}
	shoot_->Draw();
	Novice::ScreenPrintf(0, 0, "Curernt Scene : Stage");
	Novice::ScreenPrintf(0, 30, "Push Space : Next Scene");
}