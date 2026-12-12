#pragma once
#include"DxLib.h"
class Material
{
public:
	//コンストラクタ
	Material();
	

	/// <summary>
	/// マテリアルの初期化
	/// </summary>
	void Initialize();

	/// <summary>
	/// DxLibにマテリアルを適応させる
	/// </summary>
	void Apply() const;

	/// <summary>
	/// 拡散反射色設定
	/// </summary>
	/// <param name="r"></param>
	/// <param name="g"></param>
	/// <param name="b"></param>
	void SetDiffuse(float r, float g, float b);

	/// <summary>
	/// 環境色
	/// </summary>
	void SetAmbient(float r, float g, float b);

	/// <summary>
	/// 鏡面反射色
	/// </summary>
	/// <param name="r"></param>
	/// <param name="g"></param>
	/// <param name="b"></param>
	void SerSpecular(float r, float g, float b);

	/// <summary>
	/// 自己発色
	/// </summary>
	/// <param name="r"></param>
	/// <param name="g"></param>
	/// <param name="b"></param>
	void SetEmeissive(float r, float g, float b);

	/// <summary>
	/// 光沢の強さ
	/// </summary>
	/// <param name="power"></param>
	void SetPower(float power);

private:
	MATERIALPARAM material;
};

