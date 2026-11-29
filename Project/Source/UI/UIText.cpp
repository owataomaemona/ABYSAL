#include "DxLib.h"
#include "UIText.h"
#include <string.h>

#define UI_TEXT_MAX (32)

// UITextデータ
UITextData g_UITextData[UI_TEXT_MAX] = { 0 };
// プレイシーンで使うフォントのハンドル
int g_PlaySceneFontHandle[UI_MAX] = {0};

void InitUIText()
{
	UITextData* uiText = g_UITextData;
	for (int i = 0; i < UI_TEXT_MAX; i++, uiText++)
	{
		uiText->active = false;
		uiText->pos = VGet(0.0f, 0.0f, 0.0f);
		memset(uiText->text, 0, sizeof(uiText->text));
		uiText->type = UI_NONE;
	}
}

void LoadUIText()
{
	g_PlaySceneFontHandle[SCORE] = CreateFontToHandle("x8y12pxDenkiChip", 45, -1);
	g_PlaySceneFontHandle[CLEAR_SCORE] = CreateFontToHandle("x8y12pxDenkiChip", 28, -1);
	g_PlaySceneFontHandle[ALL_STAGE_CLEAR_SCORE] = CreateFontToHandle("x8y12pxDenkiChip", 28, -1);
}

void StepUIText()
{
}

void UpdateUIText()
{
}

void DrawUIText()
{
	UITextData* uiText = g_UITextData;
	for (int i = 0; i < UI_TEXT_MAX; i++, uiText++)
	{
		if (!uiText->active) continue;

		DrawStringToHandle((int)uiText->pos.x, (int)uiText->pos.y, uiText->text, GetColor(255, 255, 255), g_PlaySceneFontHandle[uiText->type]);
	}
}

void FinUIText()
{
}

// UITextを生成
UITextData* CreateUIText(float posX, float posY, const char* text, UIType type)
{
	UITextData* uiText = g_UITextData;
	for (int i = 0; i < UI_TEXT_MAX; i++, uiText++)
	{
		if (!uiText->active)
		{
			uiText->active = true;

			uiText->pos = VGet(posX, posY, 0.0f);

			uiText->type = type;
			
			// テキスト
			strcpy_s(uiText->text, text);

			return uiText;
		}
	}

	// 空枠がなかった
	return nullptr;
}

// 指定したUITextに文字列を設定
void SetUIText(UITextData* uiText, const char* text)
{
	strcpy_s(uiText->text, text);
}

// 表示中のUITextを未使用にする
void ResetUIText()
{
	UITextData* uiText = g_UITextData;
	for (int i = 0; i < UI_TEXT_MAX; i++, uiText++)
	{
		if (uiText->active)
		{
			uiText->active = false;
			uiText->type = UI_NONE;
		}
	}
}
