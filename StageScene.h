#pragma once
#include "IScene.h"
#include "Player.h"
#include "Enemy.h"
#include "Shoot.h"
#include "HitJudgment.h"

class StageScene : public IScene
{
public:

	void Initialize() override;
	void Update(char* keys, char* preKeys) override;
	void Draw() override;

private:
	Player* player_;
	Enemy* enemy_;
	Shoot* shoot_;
	HitJudgment* hit_;
};

