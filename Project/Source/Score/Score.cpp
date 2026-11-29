#include "Score.h"
#include "../UI/UIText.h"
#include <stdio.h>

#define SCORE_STRING ("SCORE %08d")
#define CLEAR_SCORE_STRING ("CLEAR SCORE %08d")
#define ALL_STAGE_SCORE_STRING ("ALL STAGE TOTAL SCORE %08d")

// 現在のスコア
int g_Score = 0;

// 更新前のスコア
int g_PrevScore = 0;

// 全ステージの累計スコア
int g_TotalScore = 0;

// 更新前の累計スコア
int g_PrevTotalScore = 0;

// 表示UI
UITextData* g_UIScore = nullptr;
UITextData* g_UIClearScore = nullptr;
UITextData* g_UITotalScore = nullptr;

// スコア初期化
void InitScore()
{
	g_Score = 0;
	g_PrevScore = 0;
	g_TotalScore = 0;
	g_PrevTotalScore = 0;

	g_UIScore = nullptr;
	g_UIClearScore = nullptr;
	g_UITotalScore = nullptr;
}
// 1ステージ分のスコア初期化
void InitStageScore()
{
	g_Score = 0;
	g_PrevScore = 0;

	g_UIScore = nullptr;
	g_UIClearScore = nullptr;
	g_UITotalScore = nullptr;
}

// スコア更新
// 当たり判定処理が敵を倒したかどうか判定するので、
// 必ず当たり判定よりも後で呼ばれるようにする
void UpdateScore()
{
	// スコアが書き換わったらUI対応する
	if (g_Score != g_PrevScore)
	{
		char text[256];
		if (g_UIScore != nullptr)
		{
			sprintf_s(text, SCORE_STRING, g_Score);
			SetUIText(g_UIScore, text);
		}
		if (g_UIClearScore != nullptr)
		{
			sprintf_s(text, CLEAR_SCORE_STRING, g_Score);
			SetUIText(g_UIClearScore, text);
		}
		g_PrevScore = g_Score;
	}
	// 全ステージ合計スコアが書き変わったらUIを更新する
	if (g_TotalScore != g_PrevTotalScore) 
	{
		char text[256];
		if (g_UITotalScore != nullptr)
		{
			sprintf_s(text, ALL_STAGE_SCORE_STRING, g_TotalScore);
			SetUIText(g_UITotalScore, text);
		}
		g_PrevTotalScore = g_TotalScore;
	}
}

void CreateScoreUI(float posX, float posY)
{
	char text[256];
	sprintf_s(text, SCORE_STRING, g_Score);
	g_UIScore = CreateUIText(posX, posY, text,SCORE);
}

void CreateClearScoreUI(float posX, float posY)
{
	char text[256];
	sprintf_s(text, SCORE_STRING, g_Score);
	g_UIScore = CreateUIText(posX, posY, text, CLEAR_SCORE);
}

void CreateAllStageScoreUI(float posX, float posY)
{
	char text[256];
	sprintf_s(text, SCORE_STRING, g_Score);
	g_UIScore = CreateUIText(posX, posY, text, ALL_STAGE_CLEAR_SCORE);
}

// スコア設定
void SetScore(int score)
{
	g_Score = score;
}

// スコア取得
int GetScore()
{
	return g_Score;
}

void AddTotalScore()
{
	g_TotalScore += g_Score;
}

void SetTotalScore(int totalScore)
{
	g_TotalScore = totalScore;
}

int GetTotalScore()
{
	return g_TotalScore;
}
