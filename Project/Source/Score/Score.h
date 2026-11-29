#pragma once

// 全ステージのスコア初期化
void InitScore();
// 1ステージ分のスコア初期化
void InitStageScore();


// スコア更新
void UpdateScore();


// プレイ中スコア表示UI生成
void CreateScoreUI(float posX, float posY);
// 1ステージクリア時に表示するスコア
void CreateClearScoreUI(float posX, float posY);
// 全ステージクリア時に表示するスコア
void CreateAllStageScoreUI(float posX, float posY);


// スコア設定
void SetScore(int score);
// スコア取得
int GetScore();



// 現在のステージのスコアを全ステージ合計スコアに加算
void AddTotalScore(); // 1ステージクリア時に呼ぶ
// 全ステージクリアスコア設定
void SetTotalScore(int totalScore);
// 全ステージクリアスコア取得
int GetTotalScore();