#pragma once
class Enemy
{
	struct Vector2
	{
		float x;
		float y;
	};

public:

	void Initialize();
	void Update();
	void Draw();

	Vector2 GetEnemyPos()const { return enemyPos_; }

private:

	Vector2 enemyPos_;
	float enemySize_;
	int isEnemyAlive_;
	float enemySpeed_;

};

