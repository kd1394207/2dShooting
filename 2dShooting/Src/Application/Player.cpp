#include "Player.h"

void C_Player::Init()
{

}

void C_Player::Update()
{
	//自機の移動処理
	if (GetAsyncKeyState(VK_RIGHT) & 0x8000)
	{
		m_pos.x += 8;
	}
	if (GetAsyncKeyState(VK_LEFT) & 0x8000)
	{
		m_pos.x -= 8;
	}
	if (GetAsyncKeyState(VK_UP) & 0x8000)
	{
		m_pos.y += 8;
	}
	if (GetAsyncKeyState(VK_DOWN) & 0x8000)
	{
		m_pos.y -= 8;
	}
}

void C_Player::Draw()
{
	playerMat = Math::Matrix::CreateTranslation(Math::Vector3(m_pos.x, m_pos.y, 0.0f));
	SHADER.m_spriteShader.SetMatrix(playerMat);
	SHADER.m_spriteShader.DrawTex(m_tex, Math::Rectangle{ 0,0,64,64 }, 1.0f);
}
