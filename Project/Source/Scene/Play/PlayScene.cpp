#include "DxLib.h"
#include "../../BackGround/BackGround.h"
//#include "../../Scene/SceneManager.h"
#include "../../Map/Map/MapManager.h"
#include "../../Player/Player.h"
#include "../../Collision/Collision.h"
#include "../../Camera/Camera.h"
#include "../../Animation/Effect.h"
#include "../../Score/Score.h"
#include "../../UI/UIText.h"
#include "../../UI/UIImage.h"

// ハートUI管理用
#define MAX_HEART_UI (3)
UIImageData* g_HeartUI[MAX_HEART_UI] = { 0 };

void InitPlayScene()
{
	// 背景初期化
	InitBackGround();

	// プレイヤー初期化
	InitPlayer();

	// エフェクト初期化
	InitEffectAnimation();

	// マップ初期化
	InitMap();

	// カメラ初期化
	InitCamera();

	// スコア初期化
	InitScore();
}

void LoadPlayScene()
{
	// 背景ロード
	LoadBackGround("Data/Play/AbyssLoad2.png", BACK_GROUND_LAYER_1);

	// プレイヤーロード
	LoadPlayer();

	// エフェクトロード
	LoadEffectAnimation();

	// マップをロード
	LoadMap();
}

void StartPlayScene()
{
	// プレイヤー開始
	StartPlayer();

	// マップを開始
	StartMap();


	// 各UI生成
	for (int i = 0; i < MAX_HEART_UI; i++)
	{
		g_HeartUI[i] = CreateUIImage(UI_IMAGE_HEART, 40.0f + (40.0f * i), 800.0f);
	}

	// スコア
	CreateScoreUI(30.0f,60.0f);
}

void StepPlayScene()
{
	// プレイヤーステップ
	StepPlayer();

	// エフェクトステップ
	StepEffectAnimation();

	// カメラステップ
	StepCamera();

	// マップステップ
	StepMap();

	// UIステップ
	StepUIImage();
	StepUIText();
}

void UpdatePlayScene()
{
	//// マップ更新
	// プレイヤー更新
	UpdatePlayer();

	// 当たり判定
	CheckCollision();

	// UI更新
	UpdateUIImage();
	UpdateUIText();

	PlayerData* player = GetPlayer();
	for (int i = 0; i < MAX_HEART_UI; i++)
	{
		if (i < player->life)
		{
			// 回復時
			if (g_HeartUI[i] == nullptr)
			{
				g_HeartUI[i] = CreateUIImage(UI_IMAGE_HEART, 40.0f + (40.0f * i), 800.0f);
			}
		}
		else
		{
			// ダメージ時
			if (g_HeartUI[i] != nullptr)
			{
				DeleteUIImage(g_HeartUI[i]);
				g_HeartUI[i] = nullptr;
			}
		}
	}

	// スコア更新
	UpdateScore();
}

void DrawPlayScene()
{
	// 背景
	DrawBackGround();

	// マップ描画
	DrawMap();

	// プレイヤー描画
	DrawPlayer();

	// エフェクト描画
	DrawEffectAnimation();

	//// カメラ描画
	//DrawCamera();

	// UI描画
	DrawUIImage();
	DrawUIText();
}

void FinPlayScene()
{
	// 背景
	FinBackGround();

	// マップ終了
	FinMap();

	// プレイヤー終了
	FinPlayer();

	// エフェクト終了
	FinEffectAnimation();

	// UIリセット
	ResetUIImage();
	ResetUIText();

	// ポインタ配列もクリア
	for (int i = 0; i < MAX_HEART_UI; i++)
	{
		g_HeartUI[i] = nullptr;
	}
}
