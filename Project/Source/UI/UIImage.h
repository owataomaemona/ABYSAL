#pragma once
#include "DxLib.h"

// UIImageの種類
enum UIImageType
{
	// Playシーンで使う
	UI_IMAGE_HEART,
	UI_IMAGE_SPIRIT,
	UI_CLEAR_BOARD,
	// 種類最大数
	UI_IMAGE_TYPE_MAX,
};

// UIImageのデータ
struct UIImageData
{
	bool active;
	VECTOR pos;
	int handle;
};

void InitUIImage();
void LoadUIImage();
void StepUIImage();
void UpdateUIImage();
void DrawUIImage();
void FinUIImage();

// UIImageを生成する
UIImageData* CreateUIImage(UIImageType type, float posX, float posY);

// 指定したUIImageを消す
void DeleteUIImage(UIImageData* ui);

// 表示中のUIImageを未使用にする
// シーンの切り替え時などで使う
void ResetUIImage();