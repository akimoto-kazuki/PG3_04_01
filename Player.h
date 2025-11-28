#pragma once
class Player
{
	struct Vector2
	{
		float x;
		float y;
	};
public:

	void Initialize();
	void Update(char* keys);
	void Draw();
	void InputMove(char* keys);

	Vector2 GetPlayerPos()const { return playerPos_; }

private:
	//自機の位置
	Vector2 playerPos_ ;
	//自機サイズ
	const float playerSize = 50.0f;
	//自機の速度
	const float playerSpeed = 5.0f;
};

