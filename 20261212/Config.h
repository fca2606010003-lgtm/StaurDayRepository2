#pragma once
#include"DxLib.h"
namespace Config
{
	constexpr int SCREEN_WIDTH = 1280;
	constexpr int SCREEN_HEIGHT = 720;
	
	constexpr int WALL_LEFT = -600.0f;
	constexpr int WALL_RIGHT = 600.0f;
	constexpr int WALL_TOP = 330.0f;
	constexpr int WALL_BOTTOM = -340.0f;

	constexpr int BLOCK_COLUMN = 10.;
	constexpr int BLOCK_ROW = 5;
	constexpr float BLOCK_WIDTH = 100.0f;
	constexpr float BLOCL_HEIGHT = 28.0f;
	constexpr float BLOCK_DEPTH = 40.0f;
	constexpr float BLOCK_START_X = -495.0f;
	constexpr float BLOCK_START_Y = 190.0f;
	constexpr float BLOCK_SPECE_X = 110.0f;
	constexpr float BLOCK_SPECE_Y = 38.0f;

	constexpr float BAR_WIDTH = 180.0f;
	constexpr float BAR_HEIGHT = 20.0f;
	constexpr float BAR_DEPTH = 50.0f;
	constexpr float BAR_Y = -270.0f;
	constexpr float BAR_SPEED = 650.0f;
	constexpr float BALL_RADIUS = 12.0f;
	constexpr float BALL_SPEED = 420.0f;
	constexpr float BALL_START_Y = -210.0f;

	constexpr int BALL_COLOR_R = 255;
	constexpr int BALL_COLOR_G = 230;
	constexpr int BALL_COLLOR_B = 80;

	constexpr int BAR_COLOR_R = 70;
	constexpr int BAR_COLOR_G = 180;
	constexpr int BAR_COLOR_B = 255;

	constexpr int BLOCK_COLOR_R = 255;
	constexpr int BLOCK_COLOR_G = 100;
	constexpr int BLOCK_COLOR_B = 90;

	constexpr int SPECULAR_COLOR_R = 255;
	constexpr int SPECULAR_COLOR_G = 255;
	constexpr int SPECULAR_COLOR_B = 255;

	inline unsigned int GetBallColor()
	{
		return GetColor(BALL_COLOR_R, BALL_COLOR_G, BALL_COLLOR_B);
	}
	inline unsigned int GetBarColor()
	{
		return GetColor(BAR_COLOR_R, BAR_COLOR_G, BAR_COLOR_B);
	}
	inline unsigned int GetBlockColor()
	{
		return GetColor(BLOCK_COLOR_R, BLOCK_COLOR_G, BLOCK_COLOR_B);
	}
	inline unsigned int GetSpecular()
	{
		return GetColor(SPECULAR_COLOR_R, SPECULAR_COLOR_G, SPECULAR_COLOR_B);
	}
};

