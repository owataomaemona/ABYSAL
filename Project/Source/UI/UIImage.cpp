#include "DxLib.h"
#include "UIImage.h"

#define UI_IMAGE_MAX 32

// UIImageデータ
UIImageData g_UIImageData[UI_IMAGE_MAX] = { 0 };
int g_UIImageHandle[UI_IMAGE_TYPE_MAX] = { 0 };

void InitUIImage()
{
	UIImageData* ui = g_UIImageData;
	for (int i = 0; i < UI_IMAGE_MAX; i++, ui++)
	{
		ui->active = false;
		ui->handle = 0;
		ui->pos = VGet(0.0f, 0.0f, 0.0f);
	}
}

void LoadUIImage()
{
	// プレイシーン
	g_UIImageHandle[UI_IMAGE_HEART] = LoadGraph("Data/UI/DiverLife.png");
	g_UIImageHandle[UI_IMAGE_SPIRIT] = LoadGraph("Data/UI/SpiritUI.png");
	g_UIImageHandle[UI_CLEAR_BOARD] = LoadGraph("Data/UI/ClearBoard.png");
}

void StepUIImage()
{
}

void UpdateUIImage()
{
}

void DrawUIImage()
{
	UIImageData* ui = g_UIImageData;
	for (int i = 0; i < UI_IMAGE_MAX; i++, ui++)
	{
		if (!ui->active) continue;

		DrawGraph((int)ui->pos.x, (int)ui->pos.y, ui->handle, TRUE);
	}
}

void FinUIImage()
{
	for (int i = 0; i < UI_IMAGE_TYPE_MAX; i++)
	{
		DeleteGraph(g_UIImageHandle[i]);
	}
}

// UIImageを生成する
UIImageData* CreateUIImage(UIImageType type, float posX, float posY)// ←関数
{
	UIImageData* ui = g_UIImageData;
	for (int i = 0; i < UI_IMAGE_MAX; i++, ui++)
	{
		// 未使用のUIを探す
		if (!ui->active)
		{
			// アクティブ
			ui->active = true;

			// 画像ハンドル
			ui->handle = g_UIImageHandle[type];

			// 座標
			ui->pos = VGet(posX, posY, 0.0f);

			return ui;
		}
	}

	return nullptr;
}

void DeleteUIImage(UIImageData* ui)
{
	if (ui != nullptr)
	{
		ui->active = false;
	}
}

void ResetUIImage()
{
	UIImageData* ui = g_UIImageData;
	for (int i = 0; i < UI_IMAGE_MAX; i++, ui++)
	{
		ui->active = false;
	}
}