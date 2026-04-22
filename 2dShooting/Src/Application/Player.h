#pragma once

class Scene;

class C_Player
{
public:

	C_Player() {}
	~C_Player() {};

	void Init();
	void Update();
	void Draw();
	void SetTexture(KdTexture* tex) { m_tex = tex; }

private:
	Math::Matrix playerMat;

	KdTexture* m_tex;
	Math::Vector2 m_pos;
	Math::Vector2 m_move;
};