#pragma once
#include "DxLib.h"

#define UI_TEXT_LENGTH_MAX (256)
enum UIType
{
	UI_NONE,
	SCORE,
	CLEAR_SCORE,
	ALL_STAGE_CLEAR_SCORE,
	UI_MAX,
};

struct UITextData
{
	bool active;
	VECTOR pos;
	char text[UI_TEXT_LENGTH_MAX];
	UIType type;
};

// 関数
void InitUIText();
void LoadUIText();
void StepUIText();
void UpdateUIText();
void DrawUIText();
void FinUIText();

// UITextを生成
UITextData* CreateUIText(float posX, float posY, const char* text, UIType type);

// 指定したUITextに文字列を設定
void SetUIText(UITextData* uiText, const char* text);

// 表示中のUITextを未使用にする
void ResetUIText();