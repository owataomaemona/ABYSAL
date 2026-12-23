#include "MapChip.h"
#include "DxLib.h"
#include "../../GameSetting/GameSetting.h"
#include "MapParameter.h"
#include "Block.h"
#include "../SeaMine/SeaMine.h"
#include "Invisible.h"
#include "SignBoard.h"
#include "../Enemy/SeaUrchin.h"

MapChipData g_MapChip[MAP_CHIP_Y_NUM][MAP_CHIP_X_NUM] = { 0 };

// ステージのカウント
int LoadCount = 1;

void LoadMapChipData() 
{
	char path1[32] = "Data/Map/Map";
	char path2[32] = ".bin";

	sprintf_s(path1, "%s%d%s", path1, LoadCount, path2);

	// 変更
	/*FILE* fp;
	if (fopen_s(&fp, "Data/Map/Map.bin", "rb") != 0) return;*/

	FILE* fp;
	if (fopen_s(&fp, path1, "rb") != 0) return;

	LoadCount++;

	for (int i = 0; i < MAP_CHIP_Y_NUM; i++) 
	{
		for (int j = 0; j < MAP_CHIP_X_NUM; j++)
		{
			// マップ情報は1バイトずつ保存されているので、
			// fgetc関数でちょうど1バイト取得できる
			int map = fgetc(fp);
			g_MapChip[i][j].mapChip = map;
		}
	}
}

void CreateMap() 
{
	for (int i = 0; i < MAP_CHIP_Y_NUM; i++)
	{
		for (int j = 0; j < MAP_CHIP_X_NUM; j++)
		{
			// マップチップに合わせてブロックを生成
			MapChipType type = (MapChipType)g_MapChip[i][j].mapChip;

			// MAP_CHIP_NONEの場合は何もしない
			if (type == MAP_CHIP_NONE) continue;

			// インデックスから座標を計算
			VECTOR pos = VGet(j * MAP_CHIP_WIDTH, i * MAP_CHIP_HEIGHT, 0.0f);
			
			// 生成したブロックはMapChipDataで参照しておく
			g_MapChip[i][j].block = CreateBlock(type, pos);
			
			// 生成した機雷もMapChipDataで参照しておく
			g_MapChip[i][j].seaMine = CreateSeaMine(type, pos);

			// 生成した透明ブロックはMapChipDataで参照しておく
			g_MapChip[i][j].invisible = CreateInvisible(type, pos);

			// 生成した看板はMapChipで参照しておく
			g_MapChip[i][j].signBoard = CreateSignBoard(type, pos);

			// 生成したウニはMapChipで参照しておく
			g_MapChip[i][j].seaUrchin = CreateSeaUrchin(type, pos);
		}
	}
}

MapChipData GetMapChipData(int x, int y)
{
	return g_MapChip[y][x];
}