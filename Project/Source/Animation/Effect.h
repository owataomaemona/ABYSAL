#pragma once

enum EffectType
{
	EFFECT_BOMB,
	EFFECT_AVOID,
	EFFECT_FLASH,
	EFFECT_TEACH_Z,
	EFFECT_TEACH_V,
	EFFECT_TEACH_ENEMY,
	EFFECT_SCORE_200,
	EFFECT_ENEMY_1,
	EFFECT_MAX,
	EFFECT_NONE = -1
};

struct EffectData
{
	bool active;
	bool isLoop;
	int handle;
	int nowFrame;
	int frameNum;
	int frameWidth;
	int frameHeight;
	int timer;
	int interval;
	VECTOR pos;
};

// エフェクト用パラメーター
struct EffectAnimationParam
{
	int interval;
	int frameNum;
	int width;
	int height;
};
const EffectAnimationParam EFFECT_ANIM_PARAM[EFFECT_MAX] =
{
	8,7,192,192,   // BOMB
	7,12,99,141,   // AVOID
	6,6,128,128,   // FRASH
	12,35,300,156, // TEACH_Z
	12,83,300,156, // TEACH_V
	12,54,300,156, // TEACH_ENEMY
	7,15,132,141,  // EFFECT_SCORE_200
	10,13,92,100,  // EFFECT_ENEMY_1
};

void InitEffectAnimation();
void LoadEffectAnimation();
void StepEffectAnimation();
void UpdateEffectAnimation();
void DrawEffectAnimation();
void FinEffectAnimation();

// エフェクト開始
EffectData* StartEffectAnimation(EffectType type, float posX,float posY,bool isLoop = false);

// エフェクト取得
EffectData* GetEffectAnimation();
