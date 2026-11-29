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

// 背景のスピード
#define BACK_GROUND_SPEED (-1.5f)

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
	StepUIText();
}

void UpdatePlayScene()
{
	//// マップ更新
	// プレイヤー更新
	UpdatePlayer();

	// UI更新
	UpdateUIText();
	// 当たり判定
	CheckCollision();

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
	ResetUIText();
}
