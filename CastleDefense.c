//// 성지키기 게임
//
//#define _CRT_SECURE_NO_WARNINGS
//#include <windows.h>
//#include <stdio.h>
//#include <string.h>
//#include <conio.h>
//#include <time.h>
//#include <mmsystem.h>
//#pragma comment(lib, "winmm.lib")
//#include <SDL.h>
//#include <SDL_mixer.h> // SDL_mixer 헤더
//#include <stdlib.h>
//#include <math.h>
//#include "castledef.h"
//
//#define WIDTH 50
//#define HEIGHT 50
//#define MAPHEIGHT 200
//#define MAPWIDTH 50
//#define MAX_MONSTERS 5000
//#define DELAY 25
//#define QUALITY_COUNT 13
//#define MAX_ATTACK_EFFECTS 1000
//#define MON_MOVE_FRAME 3
//#define KEY_COUNT 256 // getkeyasync 속도를 늦추기 위한 상수
//
//#define NONE -1
//// 색상 정의
//#define BLACK 0
//#define BLUE1 1
//#define GREEN1 2
//#define CYAN1 3
//#define RED1 4
//#define MAGENTA1 5
//#define YELLOW1 6
//#define GRAY1 7
//#define GRAY2 8
//#define BLUE2 9
//#define GREEN2 10
//#define CYAN2 11
//#define RED2 12
//#define MAGENTA2 13
//#define YELLOW2 14
//#define WHITE 15
//
//// 플레이어 타입 정의
//#define CLASS_KNIGHT 100
//#define CLASS_ARCHER 101
//
////몬스터 상태 정의
//#define MON_STATE_IDLE 0
//#define MON_STATE_MOVE 1
//#define MON_STATE_ATTACK 2
//#define MON_STATE_MOVETOGATHER 3
//#define MON_STATE_GATHER 4
//#define MON_STATE_MOVETOHOME 5 // scv 로직 move, gather,movetohome 순환
//
//
//#define PLAY_STATE_ALIVE 0
//#define PLAY_STATE_MOVE 1
//#define PLAY_STATE_ATTACK 2
//#define PLAY_STATE_DEAD 3
//#
//#define NOT_BLOCKED 0
//#define BLOCKED_BY_OBJECT 1
//#define BLOCKED_BY_PLAYER 2
//#define BLOCKED_BY_MONSTER 3
//#define BLOCKED_OUT_OF_BOUND 4
//#define BEING_GATHERED 5
//#define BEING_EXIST 6
//// 공격 이펙트 타입 정의
//#define BLCK_ATTACK_FX 900
//#define ENEMY 0
//#define ALLY 1
//#define RESOURCE 100
//
//#define CON_BEHAVIOR 0 //턴을 이어가기
//#define END_BEHAVIOR 1 //즉시 턴을 마치기
//
//#define HPPER 1.1
//#define DAMPER 1.4
//#define ARMPER 1.1
//#define MONEYPER 1.1
//#define UNITDAMPER 1.3
//#define UNITHPPER 1.3
//#define UNITARMPER 1.3
//#define UNITSPAWNPER 0.9
//
//#define BASEHP 3000000
//#define BASEARM 600
//#define ACHIEVECOUNT 10
//enum BlockType { // (수정코드)
//	BLCK_EMPTY = 0,
//	BLCK_WALL,
//	BLCK_STAR,
//	BLCK_MIN,
//	BLCK_BLOCK,
//	BLCK_LU,
//	BLCK_RU,
//	BLCK_LL,
//	BLCK_RL,
//	BLCK_ROW,
//	BLCK_COL,
//	BLCK_HEAL,
//	BLCK_CROSS,
//	BLCK_BLCKEM,
//};
//enum MonsterType {
//	MON_GOBLIN = 200,
//	MON_ORC,
//	MON_GOBLIN_ARCHER,
//	MON_ELITE_GOBLIN,
//	MON_ELITE_ORC,
//	MON_SKELETON_KNIGHT,
//	MON_SKELETON_ARCHER,
//	MON_DULLAHAN,
//	MON_VAMPIRE,
//	MON_HIGH_VAMPIRE,    // 원거리
//	MON_DEMON_SOLDIER,	 // 원거리
//	MON_DRAGON,
//	MON_GOD_OF_WISDOM,	 // 근거리
//
//
//	// --- 아군 유닛 ---
//	MON_SOLDIER,    // 213 (자동 할당)
//	MON_RANGER,	 // 214 (자동 할당)
//
//	// --- 건물 ---
//	// 
//	MON_COMMAND_CENTER,	 // 215 커맨드센터
//	MON_BARRACK,
//	MON_PORTAL,
//	MON_BASE,
//	MON_SCV,	 //219
//	MON_WATCHTOWER,
//};
//
//enum attackType {
//	MELEE = 0,
//	AOEMELEE,
//	RANGED,
//	AOERANGED,
//	NA,
//};
//
//enum type {
//	BUILDING,
//	UNIT,
//};
//typedef struct monster {
//	int x;
//	int y;
//	int name;
//	int damage;
//	int speed;
//	int hp;
//	int money;
//	int dropMoney;
//	int dropExp;
//	int color;
//	int level;
//	int state; // 몬스터 상태
//	// 이동 프레임 카운터
//	float attackSpeed; // 초당 공격 속도
//	clock_t attackedTime; // 공격한 시각
//	COORD trace;
//	int force;
//	int detectRange;
//	char* attackSound;
//	int range;
//	int attackType;
//	int splashRange;
//	float armor;
//	int type;
//}Monster;
//typedef struct player {
//	int x;
//	int y;
//	int name;
//	int damage;
//	int speed;
//	int hp;
//	int maxHp;
//	int dropMoney;
//	int exp;
//	int color;
//	int level;
//	int state; //
//	// 이동 프레임 카운터
//	int last_dx;
//	int last_dy;
//	float attackSpeed; // 초당 공격 속도
//	clock_t attackedTime; // 공격한 시각
//	int hpRegen; // 초당 회복량
//	clock_t lastRegenTime; // 마지막 회복 시각
//	int force;
//	int attackType;
//	COORD trace;
//	float armor;
//} Player;
//typedef struct map {
//	int name;
//	int color;
//	int state;
//} Map;
//typedef struct {
//	int x;
//	int y;
//	int duration; // 이펙트가 지속될 프레임 수
//	int name;
//	int color;
//} AttackEffect;
//
//typedef struct allyupgrade {
//	int hpUp, hpUpPrice;
//	int damageUp, damageUpPrice;
//	int spawnUp, spawnUpPrice;
//	int typeUp, typeUpPrice;
//	int moneyUp, moneyUpPrice;
//	int unitUp, unitUpPrice;
//	int armorUp, armorUpPrice;
//}allyUpgrade;
//
//typedef struct enemyupgrade {
//	int typeUp, typeUpPrice;
//	int moneyUp, moneyUpPrice;
//}enemyUpgrade;
//
//const allyUpgrade aUpInit = {
//.hpUp = 0,	.hpUpPrice = 500,
//.damageUp = 0,	.damageUpPrice = 1000,
//.spawnUp = 0,	.spawnUpPrice = 2000,
//.typeUp = 0,	.typeUpPrice = 5000,
//.moneyUp = 0,	.moneyUpPrice = 1500,
//.unitUp = 0,	.unitUpPrice = 1500,
//.armorUp = 0,   .armorUpPrice = 1000
//};
//allyUpgrade aUp;
//
//const enemyUpgrade eUpInit = { .typeUp = 0,.typeUpPrice = 5000, .moneyUp = 0, .moneyUpPrice = 5000 };
//enemyUpgrade eUp;
//
//
// 
// 
// 
// 
////  프로토타입
//Monster monsterType[] = { //(수정코드) range 공격사거리 detectRange 어그로 사거리 splashrange 스플래시 범위
//	// --- 몬스터 (200~ ---
//	{.name = MON_GOBLIN,         .type = UNIT, .hp = 150,   .damage = 15,   .speed = 2, .color = GREEN2,   .dropExp = 5,    .dropMoney = 10,   .level = 1, .attackSpeed = 2.5f, .force = ENEMY, .detectRange = 10, .attackSound = "punch" ,         .range = 0,  .attackType = MELEE,       .splashRange = 0, .armor = 2  },
//	{.name = MON_ORC,            .type = UNIT, .hp = 800,   .damage = 60,   .speed = 1, .color = GREEN1,   .dropExp = 10,   .dropMoney = 50,   .level = 1, .attackSpeed = 0.5f, .force = ENEMY, .detectRange = 10, .attackSound = "orc attack" ,    .range = 0,  .attackType = MELEE,       .splashRange = 0, .armor = 10 },
//	{.name = MON_GOBLIN_ARCHER,  .type = UNIT, .hp = 250,   .damage = 35,   .speed = 2, .color = GREEN1,   .dropExp = 7,    .dropMoney = 15,   .level = 1, .attackSpeed = 2.0f, .force = ENEMY, .detectRange = 20, .attackSound = "bow" ,           .range = 5,  .attackType = RANGED,      .splashRange = 0, .armor = 5  },
//								 		 
//	{.name = MON_ELITE_GOBLIN,   .type = UNIT, .hp = 2500,  .damage = 120,  .speed = 2, .color = BLACK,   .dropExp = 15,   .dropMoney = 100,  .level = 1, .attackSpeed = 2.2f, .force = ENEMY, .detectRange = 12, .attackSound = "punch" ,         .range = 0,  .attackType = MELEE,       .splashRange = 0, .armor = 20 },
//	{.name = MON_ELITE_ORC,      .type = UNIT, .hp = 6000,  .damage = 250,  .speed = 1, .color = BLACK,    .dropExp = 30,   .dropMoney = 300,  .level = 1, .attackSpeed = 0.7f, .force = ENEMY, .detectRange = 12, .attackSound = "orc attack" ,    .range = 0,  .attackType = MELEE,       .splashRange = 0, .armor = 40 },
//	{.name = MON_SKELETON_KNIGHT,.type = UNIT, .hp = 4500,  .damage = 200,  .speed = 1, .color = GRAY1,    .dropExp = 50,   .dropMoney = 250,  .level = 1, .attackSpeed = 1.3f, .force = ENEMY, .detectRange = 10, .attackSound = "thrust",          .range = 0,  .attackType = MELEE,       .splashRange = 0, .armor = 30 },
//	{.name = MON_SKELETON_ARCHER,.type = UNIT, .hp = 3000,  .damage = 220,  .speed = 1, .color = GRAY1,    .dropExp = 50,   .dropMoney = 250,  .level = 1, .attackSpeed = 1.5f, .force = ENEMY, .detectRange = 20, .attackSound = "bow" ,           .range = 6,  .attackType = RANGED,      .splashRange = 0, .armor = 25 },
//								 		
//	{.name = MON_VAMPIRE,        .type = UNIT, .hp = 12000, .damage = 450,  .speed = 4, .color = RED2,     .dropExp = 100,  .dropMoney = 600,  .level = 1, .attackSpeed = 1.8f, .force = ENEMY, .detectRange = 13, .attackSound = "punch1" ,        .range = 0,  .attackType = AOEMELEE,    .splashRange = 1, .armor = 50 },
//	{.name = MON_DULLAHAN,       .type = UNIT, .hp = 30000, .damage = 800,  .speed = 1, .color = MAGENTA1, .dropExp = 150,  .dropMoney = 1000, .level = 1, .attackSpeed = 0.8f, .force = ENEMY, .detectRange = 10, .attackSound = "thrust",          .range = 0,  .attackType = AOEMELEE,    .splashRange = 1, .armor = 100},
//	{.name = MON_HIGH_VAMPIRE,   .type = UNIT, .hp = 20000, .damage = 650,  .speed = 3, .color = MAGENTA2, .dropExp = 250,  .dropMoney = 1500, .level = 1, .attackSpeed = 2.0f, .force = ENEMY, .detectRange = 15, .attackSound = "punch" ,         .range = 5,  .attackType = AOERANGED,   .splashRange = 2, .armor = 70 },
//	{.name = MON_DEMON_SOLDIER,  .type = UNIT, .hp = 18000, .damage = 600,  .speed = 1, .color = GRAY2,    .dropExp = 120,  .dropMoney = 800,  .level = 1, .attackSpeed = 1.0f, .force = ENEMY, .detectRange = 10, .attackSound = "single-shot gun", .range = 8,  .attackType = RANGED,      .splashRange = 0, .armor = 60 },
//								 
//	{.name = MON_DRAGON,         .type = UNIT, .hp = 150000,.damage = 2500, .speed = 1, .color = RED1,     .dropExp = 1000, .dropMoney = 5000, .level = 1, .attackSpeed = 0.6f, .force = ENEMY, .detectRange = 20, .attackSound = "breath" ,        .range = 0,  .attackType = AOEMELEE,    .splashRange = 5, .armor = 200},
//	{.name = MON_GOD_OF_WISDOM,  .type = UNIT, .hp = 999999999,.damage = 99999999,.speed = 1, .color = MAGENTA1, .dropExp = 10000,.dropMoney = 0,    .level = 1, .attackSpeed = 1.0f, .force = ENEMY, .detectRange = 15, .attackSound = "beep" ,          .range = 0,  .attackType = AOEMELEE,    .splashRange = 10,.armor = 99999},
//								 		
//	// 아군					   			 
//	{.name = MON_SOLDIER,        .type = UNIT, .hp = 1500,   .damage = 50,   .speed = 1, .color = BLUE1,    .dropExp = 0,    .dropMoney = 35,   .level = 1, .attackSpeed = 1.0f, .force = ALLY,  .detectRange = 4,  .attackSound = "thrust",          .range = 0,  .attackType = MELEE,       .splashRange = 0, .armor = 10 },
//	{.name = MON_RANGER,         .type = UNIT, .hp = 500,   .damage = 40,   .speed = 1, .color = BLUE1,    .dropExp = 0,    .dropMoney = 45,   .level = 1, .attackSpeed = 1.1f, .force = ALLY,  .detectRange = 10, .attackSound = "machine gun",     .range = 7,  .attackType = RANGED,      .splashRange = 0, .armor = 5  },
//											  
//	//--- 건물 215~ ---		   				  
//	{.name = MON_COMMAND_CENTER, .type = BUILDING, .hp = 10000,  .damage = 0,    .speed = 0, .color = BLUE1,    .dropExp = 0,    .dropMoney = 0,    .level = 1, .attackSpeed = 0.05f,.force = ALLY,  .detectRange = 0,  .attackSound = "thrust",          .range = 0,  .attackType =NA,       .splashRange = 0, .armor = 200, .attackedTime = -100000 },
//	{.name = MON_BARRACK,        .type = BUILDING, .hp = 100000, .damage = 0,    .speed = 0, .color = RED1,     .dropExp = 0,    .dropMoney = 0,    .level = 1, .attackSpeed = 0.0f, .force = ENEMY, .detectRange = 0,  .attackSound = "thrust",          .range = 0,  .attackType =NA,       .splashRange = 0, .armor = 200 },
//	{.name = MON_PORTAL,         .type = BUILDING, .hp = 100000,.damage = 0,    .speed = 0, .color = CYAN1,    .dropExp = 0,    .dropMoney = 0,    .level = 1, .attackSpeed = 0.0f, .force = ENEMY, .detectRange = 0,  .attackSound = "thrust",          .range = 0,  .attackType = NA,       .splashRange = 0, .armor = 3000},
//	{.name = MON_BASE,           .type = BUILDING, .hp = BASEHP, .damage = 0,    .speed = 0, .color = BLUE1,    .dropExp = 0,    .dropMoney = 0,    .level = 1, .attackSpeed = 0.0f, .force = ALLY,  .detectRange = 0,  .attackSound = "thrust",          .range = 0,  .attackType =NA,       .splashRange = 0, .armor = BASEARM },
//	{.name = MON_SCV,            .type = UNIT, .hp = 500,   .damage = 10,   .speed = 1, .color = RED1,     .dropExp = 30,   .dropMoney = 300,  .level = 1, .attackSpeed = 0.33f,.force = ENEMY, .detectRange = 1,  .attackSound = "gathering",       .range = 0,  .attackType = MELEE,       .splashRange = 0, .armor = 5  },
//	{.name = MON_WATCHTOWER,	 .type = BUILDING, .hp = 100000, .damage = 700,  .speed = 0, .color = YELLOW1,  .dropExp = 500, .dropMoney = 3000, .level = 1, .attackSpeed = 1.2f,  .force = ENEMY, .detectRange = 15,  .attackSound = "single-shot gun", .range = 15,  .attackType = RANGED,      .splashRange = 0, .armor = 200}
//};
//
//const Player heroInit = {
//.x = 10,
//.y = 180,
//.name = CLASS_KNIGHT,
//.damage = 170,
//.speed = 1,
//.hp = 3000,
//.maxHp = 3000,
//.color = BLUE1,
//.dropMoney = 0,
//.exp = 0,
//.level = 1,
//.state = PLAY_STATE_ALIVE,
//.last_dx = 0,
//.last_dy = 1,
//.attackSpeed = 3.0, // 초당 2회 공격
//.attackedTime = 0,  //
//.hpRegen = 2, //  체력회복량
//.lastRegenTime = 0, //
//.force = ALLY,
//.armor = 10
//};
//Player hero;
//
//const clock_t aSpawnTimeInit = 5 * CLOCKS_PER_SEC; //아군이 생성되는 시간
//const clock_t eSpawnTimeInit = 5 * CLOCKS_PER_SEC;
//clock_t aSpawnTime;
//clock_t eSpawnTime;
//clock_t aSpawnedTime = 0;
//clock_t eSpawnedTime = 0;
//clock_t reviveCool = 15000;
//clock_t reviveTime;
//int coin = 1;
//int kills = 0;
//int mobTypeCount;
//int blockTypeCount = BLCK_BLCKEM; // (수정 코드)
//int hidden_index; // Hidden 화면 번호 0 or 1
//HANDLE scr_handle[2]; // 화면 버퍼 변수
//long long frame_count = 0;
//int color;
//int isOnUpMenu = 0;
//const char achieveArrayInit[ACHIEVECOUNT];
//char achieveArray[ACHIEVECOUNT];
//// 전역변수
//Map map[MAPHEIGHT][MAPWIDTH]; // 맵 데이터
//Map obj[MAPHEIGHT][MAPWIDTH];// 오브젝트 데이터
//Map intro[MAPHEIGHT][MAPWIDTH]; // 인트로 그림
//int camera_y = 0;  // 카메라 y 위치
//int blockIndex = BLCK_EMPTY; // 개발자 모드에서 선택한 블록 타입 
//int mobIndex = MON_GOBLIN; // 개발자 모드에서 선택한 몬스터 타입 
//static int mode = 0; // 0: 일반모드, 1: 개발자모드
//int restart = 0;
//Mix_Music* BGM = NULL;
//Mix_Chunk* punch = NULL;
//Mix_Chunk* thrust = NULL;
//Mix_Chunk* machineGun = NULL;
//Mix_Chunk* singleShotGun = NULL;
//Mix_Chunk* dragonBreath = NULL;
//Mix_Chunk* gathering = NULL;
//Mix_Chunk* orcAttack = NULL;
//Mix_Chunk* moan = NULL;
//Mix_Chunk* bow = NULL;
//Mix_Chunk* beep = NULL;
//
//int enemyMoney = 0; // 적이 가진 돈 총합
//int playerMoney = 1750; // 플레이어가 가진 돈 총합
//// (새로 추가) 공격 이펙트 '입자'를 담을 전역 배열
//AttackEffect attackEffects[MAX_ATTACK_EFFECTS];
//// 모든 몬스터를 담을 전역 배열
//Monster monsterList[MAX_MONSTERS];
//int monsterMap[MAPHEIGHT][MAPWIDTH];
//int monsterCount = 0;
//COORD enemyBase = { 25,4 };
//COORD allyBase = { 26, 194 };
//
//// 몬스터 업그레이드 비용
//
//int randMon() {
//	int range = eUp.typeUp;
//
//	int strongestMon = eUp.typeUp + MON_GOBLIN;
//
//	if (eUp.typeUp >= 4) {
//		range = 4;
//	}
//
//	if (!range)
//		return MON_GOBLIN;
//
//	return strongestMon - rand() % range;
//}
//int randAlly() {
//
//	if (!aUp.typeUp)
//		return MON_SOLDIER;
//	return rand() % (aUp.typeUp + 1) + MON_SOLDIER;
//}
//void printDeadUI() {
//	int sx = 10; // 화면 왼쪽에서 10칸 (20 문자)
//	int sy = 10;  // 화면 위쪽에서 5줄
//	int width = 60; // 가로 폭
//	int height = 5; // 세로 높이
//
//	// 1. 배경 박스 그리기 (검은 배경에 흰 테두리)
//	textcolor(WHITE, BLACK);
//	for (int y = 0; y < height; y++) {
//		gotoxy(sx * 2, sy + y);
//		if (y == 0) {
//			printscr("┌");
//			for (int i = 0; i < width; i++) {
//				printscr("─");
//			}
//			printscr("┐ ");
//		}
//		else if (y == height - 1) {
//
//			printscr("└");
//			for (int i = 0; i < width; i++) {
//				printscr("─");
//			}
//			printscr("┘ ");
//		}
//		else {
//			printscr("│");
//			for (int i = 0; i < width; i++) {
//				printscr(" ");
//			}
//			printscr("│ ");
//		}
//
//	}
//
//	gotoxy(sx * 2 + 5, sy + 2);
//	textcolor(WHITE, BLACK);
//	char buf[100];
//	sprintf(buf, "당신은 죽었습니다. %ld초 뒤 부활합니다.", (reviveTime-clock()) / CLOCKS_PER_SEC);
//	printscr(buf);
//}
//void printUpgradeUI() {
//	if (!isOnUpMenu) return; // 메뉴가 닫혀있으면 그리지 않음
//
//	// UI 창의 시작 위치와 크기
//	int sx = 10; // 화면 왼쪽에서 10칸 (20 문자)
//	int sy = 5;  // 화면 위쪽에서 5줄
//	int width = 60; // 가로 폭
//	int height = 30; // 세로 높이
//
//	// 1. 배경 박스 그리기 (검은 배경에 흰 테두리)
//	textcolor(MAGENTA1, CYAN1);
//	for (int y = 0; y < height; y++) {
//		gotoxy(sx * 2, sy + y);
//		if (y == 0) {
//			printscr("┌");
//			for (int i = 0; i < width; i++) {
//				printscr("─");
//			}
//			printscr("┐ ");
//		}
//		else if (y == height - 1) {
//
//			printscr("└");
//			for (int i = 0; i < width; i++) {
//				printscr("─");
//			}
//			printscr("┘ ");
//		}
//		else {
//			printscr("│");
//			for (int i = 0; i < width; i++) {
//				printscr(" ");
//			}
//			printscr("│ ");
//		}
//
//	}
//
//	// 2. 제목 및 자원 표시
//	gotoxy(sx * 2 + 2, sy + 1);
//	textcolor(BLACK, CYAN1);
//	char buf[100];
//	sprintf(buf, "upgradeUI(); [ Money: %d ]", playerMoney);
//	printscr(buf);
//
//	// (1) HP 강화
//	gotoxy(sx * 2 + 4, sy + 3);
//	if (playerMoney >= aUp.hpUpPrice) textcolor(MAGENTA1, CYAN1); // 돈 있으면 초록색
//	else textcolor(CYAN2, CYAN1); // 돈 없으면 회색
//	sprintf(buf, "[1] 영웅 최대 체력 증가 (Lv.%d) ", aUp.hpUp);
//	printscr(buf);
//	gotoxy(sx * 2 + 40, sy + 3);
//	sprintf(buf, "$ %7d %7.0f%%", aUp.hpUpPrice, pow(HPPER, aUp.hpUp) * 100);
//	printscr(buf);
//
//	// (2) 공격력 강화
//	gotoxy(sx * 2 + 4, sy + 5);
//	if (playerMoney >= aUp.damageUpPrice) textcolor(MAGENTA1, CYAN1);
//	else textcolor(CYAN2, CYAN1);
//	sprintf(buf, "[2] 영웅 공격력 증가 (Lv.%d) ", aUp.damageUp);
//	printscr(buf);
//	gotoxy(sx * 2 + 40, sy + 5);
//	sprintf(buf, "$ %7d %7.0f%%", aUp.damageUpPrice, pow(DAMPER, aUp.damageUp) * 100);
//	printscr(buf);
//
//	// (3) 자원 효율 강화
//	gotoxy(sx * 2 + 4, sy + 7);
//	if (playerMoney >= aUp.moneyUpPrice) textcolor(MAGENTA1, CYAN1);
//	else textcolor(CYAN2, CYAN1);
//	sprintf(buf, "[3] 채광 효율 강화 (Lv.%d) ", aUp.moneyUp);
//	printscr(buf);
//	gotoxy(sx * 2 + 40, sy + 7);
//	sprintf(buf, "$ %7d %7.0f%%", aUp.moneyUpPrice, pow(MONEYPER, aUp.moneyUp) * 100);
//	printscr(buf);
//
//	gotoxy(sx * 2 + 4, sy + 9); // 유닛 강화
//	if (playerMoney >= aUp.unitUpPrice) textcolor(MAGENTA1, CYAN1); // 돈 있으면 초록색
//	else textcolor(CYAN2, CYAN1); // 돈 없으면 회색
//	sprintf(buf, "[4] 병력 강화 (Lv.%d) ", aUp.unitUp);
//	printscr(buf);
//	gotoxy(sx * 2 + 40, sy + 9);
//	sprintf(buf, "$ %7d %7.0f%%", aUp.unitUpPrice, pow(UNITDAMPER, aUp.unitUp) * 100);
//	printscr(buf);
//
//	gotoxy(sx * 2 + 4, sy + 11); //유닛 종류
//	if (playerMoney >= aUp.typeUpPrice && aUp.typeUp == 0) textcolor(MAGENTA1, CYAN1); // 돈 있으면 초록색
//	else textcolor(CYAN2, CYAN1); // 돈 없으면 회색g
//	sprintf(buf, "[5] 궁병 해금 (Lv.%d) ", aUp.typeUp);
//	printscr(buf);
//	gotoxy(sx * 2 + 40, sy + 11);
//	sprintf(buf, "$ %7d %7.0f%%", aUp.typeUpPrice);
//	printscr(buf);
//
//	gotoxy(sx * 2 + 4, sy + 13); // 유닛 리젠
//	if (playerMoney >= aUp.spawnUpPrice) textcolor(MAGENTA1, CYAN1); // 돈 있으면 초록색
//	else textcolor(CYAN2, CYAN1); // 돈 없으면 회색
//	sprintf(buf, "[6] 병력 생산 시간 감소 (Lv.%d) ", aUp.spawnUp);
//	printscr(buf);
//	gotoxy(sx * 2 + 40, sy + 13);
//	sprintf(buf, "$ %7d %7.0f%%", aUp.spawnUpPrice, pow(UNITSPAWNPER, aUp.spawnUp) * 100);
//	printscr(buf);
//
//	gotoxy(sx * 2 + 4, sy + 15); // 방어 업글
//	if (playerMoney >= aUp.armorUpPrice) textcolor(MAGENTA1, CYAN1); // 돈 있으면 초록색
//	else textcolor(CYAN2, CYAN1); // 돈 없으면 회색
//	sprintf(buf, "[7] 영웅 방어력 증가 (Lv.%d) ", aUp.armorUp);
//	printscr(buf);
//	gotoxy(sx * 2 + 40, sy + 15);
//	sprintf(buf, "$ %7d %7.0f%%", aUp.armorUpPrice, pow(ARMPER, aUp.armorUp) * 100);
//	printscr(buf);
//
//	// 4. 안내 문구
//	textcolor(MAGENTA1, CYAN1);
//	gotoxy(sx * 2 + 4, sy + 20);
//	printscr("번호키를 눌러 강화 가능");
//	gotoxy(sx * 2 + 4, sy + 21);
//	printscr("U키를 눌러 닫을 수 있음");
//}
//
//
//void applyUpgradeEffect(int type) { // 업그레이드한 효과를 적용.
//	// 실제 스탯 적용 로직 (예시)
//	if ( type == 1) { // hpUp
//		if(hero.state !=PLAY_STATE_DEAD)
//			hero.hp += hero.maxHp * HPPER - hero.maxHp; // 회복 효과 포함
//		hero.maxHp *= HPPER;
//		// 기존 소환된 유닛들도 적용하고 싶다면 여기서 반복문으로 monsterList 순회
//	}
//	else if (type == 2) { // DamageUp
//		hero.damage *= DAMPER;
//	}
//	else if (type == 3) { // MoneyUp
//		// 바로 적용				
//	}
//	else if (type == 4) {
//		//바로 적용
//		for (int i = 0; i < monsterCount; i++) { // unitUp
//			if (monsterList[i].force == ALLY && monsterList[i].type != BUILDING) {
//				monsterList[i].armor *= UNITARMPER;
//				monsterList[i].hp *= UNITHPPER;
//				monsterList[i].damage *= UNITDAMPER;
//			}
//		}
//	}
//	else if (type == 5) {
//		//바로 적용	
//	}
//	else if (type == 6) {
//		//바로 적용	
//	}
//	else if (type == 7) { //armorUp
//		hero.armor *= ARMPER;
//
//
//	}
//
//}
//
//void handleUpgradeInput() { // 입력을 받아옴
//	// U키를 누르면 메뉴 토글 (0x8000은 현재 눌림 상태, 0x0001은 막 눌림)
//	if (GetAsyncKeyState('U') & 0x0001) {
//		isOnUpMenu = !isOnUpMenu;
//	}
//
//	if (!isOnUpMenu) return; // 메뉴가 닫혀있으면 아래 로직 수행 안 함
//
//	// 메뉴가 열려있을 때 숫자키 입력 처리
//	if (GetAsyncKeyState('1') & 0x0001) { //hpUp
//		if (playerMoney >= aUp.hpUpPrice) {
//			playerMoney -= aUp.hpUpPrice;
//			aUp.hpUp++;
//			aUp.hpUpPrice *= 1.1;
//			applyUpgradeEffect(1);
//		}
//	}
//	else if (GetAsyncKeyState('2') & 0x0001) { //damageUp
//		if (playerMoney >= aUp.damageUpPrice) {
//			playerMoney -= aUp.damageUpPrice;
//			aUp.damageUp++;
//			aUp.damageUpPrice *= 1.3;
//			applyUpgradeEffect(2);
//		}
//	}
//	else if (GetAsyncKeyState('3') & 0x0001) { // moneyUp
//		if (playerMoney >= aUp.moneyUpPrice) {
//			playerMoney -= aUp.moneyUpPrice;
//			aUp.moneyUp++;
//			aUp.moneyUpPrice *= 1.3;
//			applyUpgradeEffect(3);
//		}
//	}
//	else if (GetAsyncKeyState('4') & 0x0001) { //unitUp
//		if (playerMoney >= aUp.unitUpPrice) {
//			playerMoney -= aUp.unitUpPrice;
//			aUp.unitUp++;
//			aUp.unitUpPrice *= 1.3;
//			applyUpgradeEffect(4);
//		}
//	}
//	else if (GetAsyncKeyState('5') & 0x0001) { //typeUp
//		if (playerMoney >= aUp.typeUpPrice && aUp.typeUp < 1) {
//			playerMoney -= aUp.typeUpPrice;
//			aUp.typeUp++;
//			aUp.typeUpPrice *= 1.3;
//			applyUpgradeEffect(5);
//		}
//	}
//	else if (GetAsyncKeyState('6') & 0x0001) { // spawnUp 스폰속도
//		if (playerMoney >= aUp.spawnUpPrice) {
//			playerMoney -= aUp.spawnUpPrice;
//			aUp.spawnUp++;
//			aUp.spawnUpPrice *= 3;
//			applyUpgradeEffect(6);
//		}
//	}
//	else if (GetAsyncKeyState('7') & 0x0001) { //armorUp 방어업
//		if (playerMoney >= aUp.armorUpPrice) {
//			playerMoney -= aUp.armorUpPrice;
//			aUp.armorUp++;
//			aUp.armorUpPrice *= 1.3;
//			applyUpgradeEffect(7);
//		}
//	}
//}
//
////판정함수 player,blocked
//// 장애물인지 아닌지 판단하는 함수
//int isRanged(int monsterIndex) {
//
//	if (monsterList[monsterIndex].attackType == RANGED || monsterList[monsterIndex].attackType == AOERANGED)
//		return 1;
//	return 0;
//}
//int isBlocked(int x, int y) {
//	if (x < 0 || x >= MAPWIDTH || y < 0 || y >= MAPHEIGHT)
//		return BLOCKED_OUT_OF_BOUND;
//	if (BLCK_EMPTY < obj[y][x].name && obj[y][x].name <= blockTypeCount && obj[y][x].name != BLCK_HEAL && obj[y][x].name != BLCK_CROSS)
//		return BLOCKED_BY_OBJECT;
//
//	
//
//	if (hero.x == x && hero.y == y &&hero.state == PLAY_STATE_ALIVE)
//		return BLOCKED_BY_PLAYER;
//
//	if (monsterMap[y][x] != NONE) {
//		if (monsterList[monsterMap[y][x]].name == MON_SCV) {
//			return NOT_BLOCKED;
//		}
//		return BLOCKED_BY_MONSTER;
//	}
//	// BLCK_EMPTY(0), BLCK_STAR 등은 0
//	return NOT_BLOCKED; // 안 막혔음
//}
//int isEnemy(int ax, int ay, int bx, int by) {
//	if (isBlocked(bx, by) == BLOCKED_OUT_OF_BOUND)
//		return 0;
//
//	if ((bx == hero.x && by == hero.y && hero.state == PLAY_STATE_ALIVE) || (ax == hero.x && ay == hero.y && hero.state == PLAY_STATE_ALIVE)) // 두 좌표 중 하나가 hero 인 경우
//	{
//
//		if (ax == hero.x && ay == hero.y) { //a가 hero일 경우
//			if (monsterMap[by][bx] == NONE) {
//				return 0;
//			}
//			if (monsterList[monsterMap[by][bx]].force == ENEMY)
//				return 1;
//			return 0;
//		}
//		else if (bx == hero.x && by == hero.y) { //b가 hero일 경우
//			if (monsterMap[ay][ax] == NONE) {
//				return 0;
//			}
//			if (monsterList[monsterMap[ay][ax]].force == ENEMY)
//				return 1;
//			return 0;
//		}
//	}
//	if (monsterMap[ay][ax] == NONE || monsterMap[by][bx] == NONE) {
//		return 0;
//	}
//	if (monsterList[monsterMap[ay][ax]].force != monsterList[monsterMap[by][bx]].force)
//		return 1;
//	return 0;
//}
//
//// 몬스터 사망 처리 및 돈 드랍
//int checkMonsterDeath(int x, int y) {
//	if (monsterMap[y][x] == NONE)
//		return 0;
//	int deadIndex = monsterMap[y][x];
//
//	// hp가 0이고, '아직 처리되지 않은' 몬스터인지 확인
//	if (monsterList[deadIndex].hp <= 0 && monsterList[deadIndex].name != NONE) {
//
//		if (monsterList[deadIndex].force == ENEMY) {
//			hero.exp += monsterList[deadIndex].dropExp;
//			playerMoney += monsterList[deadIndex].dropMoney;
//		}
//		else if (monsterList[deadIndex].force == ALLY) {
//			enemyMoney += monsterList[deadIndex].dropMoney;
//		}
//		if (monsterList[deadIndex].name == MON_SCV && (monsterList[deadIndex].state == MON_STATE_GATHER || monsterList[deadIndex].state == MON_STATE_MOVETOGATHER))
//			obj[monsterList[deadIndex].trace.Y][monsterList[deadIndex].trace.X].state = BEING_EXIST;
//		// ---  리스트에서 제거 ---
//		if (deadIndex == monsterCount - 1) {
//			//monsterMap[y][x] = NONE;
//			monsterList[deadIndex].name = NONE; // (이미 위에서 처리함)
//			monsterCount--;
//		}
//		else {
//			//monsterMap[y][x] = NONE;
//			monsterList[deadIndex] = monsterList[monsterCount - 1]; // 몬스터 교체
//			monsterList[monsterCount - 1].name = NONE;
//			monsterMap[monsterList[deadIndex].y][monsterList[deadIndex].x] = deadIndex;
//			monsterCount--;
//		}
//		return 1;
//	}
//	return 0;
//}
//void spawnEffectParticle(int x, int y, int duration, int color) {
//	for (int i = 0; i < MAX_ATTACK_EFFECTS; i++) {
//		if (attackEffects[i].duration <= 0) {
//			// 2. 이펙트 정보 설정
//			attackEffects[i].x = x;
//			attackEffects[i].y = y;
//			attackEffects[i].duration = duration;
//			attackEffects[i].name = BLCK_ATTACK_FX;
//			attackEffects[i].color = color;
//			return; 
//		}
//	}
//}
//void performAttack() {
//	if (hero.trace.X == NONE)
//		return;
//	int dx = (hero.trace.X - hero.x == 0) ? 0 : (hero.trace.X - hero.x) / abs(hero.trace.X - hero.x);
//	int dy = (hero.trace.Y - hero.y == 0) ? 0 : (hero.trace.Y - hero.y) / abs(hero.trace.Y - hero.y);
//
//
//	//  쿨타임 타이머 리셋
//	hero.attackedTime = clock();
//	//  공격 중심 좌표 (플레이어 앞)
//	int base_x = hero.x;
//	int base_y = hero.y;
//	//int dx = hero.last_dx;
//	//int dy = hero.last_dy;
//	//  5칸 십자(+) 모양의 상대 좌표
//	int attackShape[7][2] = {
//		{dx, dy},          // 1. 전방 1칸
//		{dx * 2, dy * 2},  // 2. 전방 2칸
//
//		// 3. 4. 좌우 (방향이 수직/수평일 때만 적용됨)
//		{dx == 0 ? 1 : dy, dy == 0 ? 1 : dx}, // 오른쪽 방향 (예: 위를 볼 때 오른쪽)
//		{dx == 0 ? -1 : -dy, dy == 0 ? -1 : -dx}, // 왼쪽 방향 (예: 위를 볼 때 왼쪽)
//
//		// 5. 6. 7. 대각선 (전방 1칸 대각선)
//		{dx + (dx == 0 ? 1 : dy), dy + (dy == 0 ? 1 : dx)},
//		{dx + (dx == 0 ? -1 : -dy), dy + (dy == 0 ? -1 : -dx)},
//		{-dx, -dy}, 
//	};
//	for (int i = 0; i < sizeof(attackShape) / sizeof(int) / 2; i++) {
//		int attack_x = base_x + attackShape[i][0];
//		int attack_y = base_y + attackShape[i][1];
//		int blockType = isBlocked(attack_x, attack_y);
//		if (blockType == BLOCKED_OUT_OF_BOUND || blockType == BLOCKED_BY_OBJECT) {
//			continue;
//		}
//		//  몬스터가 있으면 데미지
//		if (monsterMap[attack_y][attack_x] != NONE) {
//			monsterList[monsterMap[attack_y][attack_x]].hp -= (hero.damage - monsterList[monsterMap[attack_y][attack_x]].armor > 0) ? hero.damage - monsterList[monsterMap[attack_y][attack_x]].armor : 1;
//			if (checkMonsterDeath(attack_x, attack_y)) // 몬스터가 죽었는지 즉시 확인
//				kills++;
//		}
//		spawnEffectParticle(attack_x, attack_y, 3, YELLOW2);
//	}
//}
//void updateAttackEffect() {
//	for (int i = 0; i < MAX_ATTACK_EFFECTS; i++) {
//		if (attackEffects[i].duration > 0) {
//			attackEffects[i].duration--; 
//		}
//	}
//}
////시스템함수
//// 커서를 안보이게 한다
//void removeCursor(void) { // 커서를 안보이게 한다
//	CONSOLE_CURSOR_INFO curInfo;
//	GetConsoleCursorInfo(GetStdHandle(STD_OUTPUT_HANDLE), &curInfo);
//	curInfo.bVisible = 0;
//	SetConsoleCursorInfo(GetStdHandle(STD_OUTPUT_HANDLE), &curInfo);
//}
//void scr_init()
//{
//	int i;
//	CONSOLE_CURSOR_INFO cci;
//	cci.dwSize = 1;
//	cci.bVisible = FALSE;
//	// 화면 버퍼 2개를 만든다.
//	for (i = 0; i < 2; i++) {
//		scr_handle[i] = CreateConsoleScreenBuffer(GENERIC_READ | GENERIC_WRITE, 0, NULL, CONSOLE_TEXTMODE_BUFFER, NULL);
//		// 커서를 숨긴다.
//		SetConsoleCursorInfo(scr_handle[i], &cci);
//	}
//	// 0번 화면이 default
//	SetConsoleActiveScreenBuffer(scr_handle[0]);
//	hidden_index = 1; // 1번 화면이 Hidden Screen
//}
//void ChangeScreenSize(HANDLE hnd, COORD NewSize)
//{
//	//HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
//	SMALL_RECT DisplayArea = { 0, 0, 0, 0 };
//	CONSOLE_SCREEN_BUFFER_INFO SBInfo;
//	GetConsoleScreenBufferInfo(hnd, &SBInfo);
//	DisplayArea.Bottom = NewSize.Y;
//	DisplayArea.Right = NewSize.X;
//	SetConsoleWindowInfo(hnd, 1, &DisplayArea);
//}
//void ChangeBuffSize(HANDLE hnd, COORD NewSize)
//{
//	SetConsoleScreenBufferSize(hnd, NewSize);
//}
//void scr_switch()
//{
//	// hidden 을 active 로 변경한다.
//	SetConsoleActiveScreenBuffer(scr_handle[hidden_index]);
//	// active를 hidden으로 변경한다.
//	hidden_index = !hidden_index; // 0 <-> 1 toggle
//}
//void scr_clear()
//{
//	COORD Coor = { 0, 0 };
//	DWORD dw;
//	WORD wColorAttribute = (BLACK | WHITE << 4);
//	// hidden screen를 clear한다.
//	// WIDTH*2 * HEIGHT 값은 [속성]에서 설정한 값과 정확히 같아야 한다.
//	// 즉, 화면 속성에서 너비(W)=80, 높이(H)=25라면 특수 문자는 2칸씩 이므로 WIDTH=40, HEIGHT=25이다.
//	FillConsoleOutputCharacter(scr_handle[hidden_index], ' ', WIDTH * 2 * HEIGHT, Coor, &dw);
//	FillConsoleOutputAttribute(scr_handle[hidden_index], wColorAttribute, WIDTH * 2 * HEIGHT, Coor, &dw);
//}
//void scr_release()
//{
//	CloseHandle(scr_handle[0]);
//	CloseHandle(scr_handle[1]);
//}
//// 다음에 출력되는 글자의 색상을 설정한다
//void textcolor(int fg_color, int bg_color)
//{
//	SetConsoleTextAttribute(scr_handle[hidden_index], fg_color | bg_color << 4);
//}
//// 화면 지우기고 원하는 배경색으로 설정한다.화면 크기 강제로 조정한다.
//void cls(int text_color, int bg_color)
//{
//	char cmd[100];
//	system("cls");
//	// 화면 크기 강제로 조정한다.
//	sprintf(cmd, "mode con: cols=%d lines=%d", WIDTH * 2, HEIGHT);
//	system(cmd);
//	sprintf(cmd, "COLOR %x%x", bg_color, text_color);
//	system(cmd);
//}
////내가 원하는 위치로 커서 이동
//void gotoxy(int x, int y)
//{
//	DWORD dw;
//	COORD CursorPosition = { x, y };
//	// hidden screen에 gotoxy
//	SetConsoleCursorPosition(scr_handle[hidden_index], CursorPosition);
//}
//void printscr(char* str)
//{
//	DWORD dw;
//	// hidden screen에 gotoxy 되었다고 가정하고 print
//	WriteFile(scr_handle[hidden_index], str, strlen(str), &dw, NULL);
//}
//// printMap()은 Hidden screen에 그려준다.
//char clrtostr[30][10] = { "BLACK",
//"BLUE1" ,
//"GREEN1" ,
//"CYAN1" ,
//"RED1" ,
//"MAGENTA1" ,
//"YELLOW1" ,
//"GRAY1" ,
//"GRAY2" ,
//"BLUE2" ,
//"GREEN2" ,
//"CYAN2" ,
//"RED2" ,
//"MAGENTA2" ,
//"YELLOW2" ,
//"WHITE"
//};
//char blocktostr[30][20] = { "BLCK_EMPTY", // (수정 코드)
//"BLCK_WALL",
//"BLCK_STAR",
//"BLCK_MIN",
//"BLCK_BLOCK",
//"BLCK_LU",
//"BLCK_RU",
//"BLCK_LL",
//"BLCK_RL",
//"BLCK_ROW",
//"BLCK_COL",
//"BLCK_HEAL",
//"BLCK_CROSS",
//"BLCK_BLCKEM",
//};
//
//char monstertostr[][25] = { // (수정코드)
//	"MON_GOBLIN",         // 200
//	"MON_ORC",            // 201
//	"MON_GOBLIN_ARCHER",  // 202
//	"MON_ELITE_GOBLIN",   // 203
//	"MON_ELITE_ORC",      // 204
//	"MON_SKELETON_KNIGHT",// 205
//	"MON_SKELETON_ARCHER",// 206
//	"MON_DULLAHAN",       // 207
//	"MON_VAMPIRE",        // 208
//	"MON_HIGH_VAMPIRE",   // 209
//	"MON_DEMON_SOLDIER",  // 210
//	"MON_DRAGON",         // 211
//	"MON_GOD_OF_WISDOM",  // 212
//	"MON_SOLDIER",        // 213
//	"MON_RANGER",         // 214
//	"MON_COMMAND_CENTER", // 215
//	"MON_BARRACK",        // 216
//	"MON_PORTAL",         // 217
//	"MON_BASE",           // 218
//	"MON_SCV" ,
//	"MON_WATCHTOWER",
//};
//int isMob(int tileType) {
//	for (int i = 0; i < sizeof(monsterType) / sizeof(Monster); i++) {
//		if (tileType == monsterType[i].name)
//			return 1;
//	}
//	return 0;
//}
//void drawMon() {
//	for (int i = 0; i < monsterCount; i++) {
//		if (monsterList[i].name == NONE)
//			continue;
//		map[monsterList[i].y][monsterList[i].x].name = monsterList[i].name;
//		map[monsterList[i].y][monsterList[i].x].color = monsterList[i].color;
//
//	}
//}
//void printBlock(Map block) { // 맵 배열의 한 칸을 그린다 (수정 코드)
//	textcolor(block.color, WHITE);
//	switch (block.name) {
//	case BLCK_WALL:
//		printscr("□");
//		break;
//	case BLCK_STAR:
//		if ((frame_count / 4) % 2 == 1) { 
//			printscr("★");
//		}
//		else { 
//			printscr("☆");
//		}
//		break;
//	case BLCK_MIN:
//		printscr("■");
//		break;
//	case BLCK_BLOCK:
//		printscr("■");
//		break;
//	case BLCK_LU: //5
//		printscr("┌");
//		break;
//	case BLCK_ROW: //9
//		printscr("─");
//		break;
//	case BLCK_RU: //6
//		printscr("┐");
//		break;
//	case BLCK_LL: //7
//		printscr("└");
//		break;
//	case BLCK_COL: //10
//		printscr("│");
//		break;
//	case BLCK_RL: //8
//		printscr("┘");
//		break;
//	case BLCK_HEAL: //11
//		printscr("▒");
//		break;
//	case BLCK_CROSS: //12
//		printscr("†");
//		break;
//	case MON_PORTAL:
//		printscr("♨");
//		break;
//	case BLCK_BLCKEM:
//		printscr(" ");
//		break;
//	case CLASS_KNIGHT: //100
//		printscr("♠");
//		break;
//	case CLASS_ARCHER: //101  
//		printscr("♣");
//		break;
//	case MON_GOBLIN: //200
//		printscr("G");
//		break;
//	case MON_ORC: //201
//		printscr("O");
//		break;
//	case MON_GOBLIN_ARCHER:
//		printscr("A");
//		break;
//	case MON_SKELETON_ARCHER:
//		printscr("A");
//		break;
//	case MON_RANGER:
//		printscr("R");
//		break;
//	case MON_ELITE_GOBLIN: // 202
//		printscr("G"); // 소문자
//		break;
//	case MON_ELITE_ORC: // 203
//		printscr("O"); // 소문자
//		break;
//	case MON_SKELETON_KNIGHT: // 204
//		printscr("K"); // Knight
//		break;
//	case MON_DULLAHAN: // 205
//		printscr("D"); // Dullahan
//		break;
//	case MON_VAMPIRE: // 206
//		printscr("V"); // Vampire
//		break;
//	case MON_HIGH_VAMPIRE: // 207
//		printscr("V"); // High Vampire
//		break;
//	case MON_DEMON_SOLDIER: // 208
//		printscr("S"); // Evil / Demon
//		break;
//	case MON_DRAGON: // 209
//		printscr("D"); // 보스/드래곤
//		break;
//	case MON_SOLDIER: // 210
//		printscr("S");
//		break;
//	case MON_COMMAND_CENTER: //211
//		printscr("■");
//		break;
//	case MON_BARRACK:
//		printscr("ⓑ");
//		break;
//	case MON_BASE:
//		printscr("∮");
//		break;
//	case MON_SCV:
//		printscr("W");
//		break;
//	case MON_GOD_OF_WISDOM:
//		printscr("G");
//		break;
//	case MON_WATCHTOWER:
//		printscr("T");
//		break;
//	case BLCK_ATTACK_FX: //900
//		if (frame_count % 2 == 0) 
//			printscr("□");
//		else
//			printscr("■");
//		break;
//	default:
//		break;
//	}
//}
//
//void generateObj(int x, int y, int genObj) {
//	if (genObj == NONE)
//		return;
//	if (isBlocked(x, y) == genObj) {
//		//이미 동일한 오브젝트가 존재하면 생성하지 않음
//		return;
//	}
//	obj[y][x].name = genObj;
//	obj[y][x].color = color;
//	if (genObj == BLCK_EMPTY) {
//		obj[y][x].color = BLACK;
//	}
//}
//void generateMon(int x, int y, int genMon) {
//	if (genMon == NONE) // 생성키를 입력받지 않으면 아무것도 생성하지 않음
//		return;
//	int force = 0;
//	if (monsterMap[y][x] != NONE)
//		force = monsterList[monsterMap[y][x]].force;
//	if (color == BLUE1)
//		force = ALLY;
//
//	if (isBlocked(x, y)) { // 생성지점 주변 3*3 크기를 탐색하며 빈공간을 찾음
//		int flag = 0;
//		for (int dy = -1; dy < 2; dy++) {
//			for (int dx = -1; dx < 2; dx++) {
//				if (!isBlocked(x + dx, y + dy)) {
//					x = x + dx;
//					y = y + dy;
//					flag = 1;
//					break;
//				}
//				else if (dx == 1 && dy == 1) // 모든 반복 후에도 주변 빈 공간을 찾지 못했다면 생성하지 않음.
//					return;
//			}
//			if (flag == 1)
//				break;
//		}
//	}
//
//	Monster monster;
//	for (int i = 0; i < sizeof(monsterType) / sizeof(Monster); i++) { //monster prototype에서 입력받은 몬스터를 찾음.
//		if (monsterType[i].name == genMon) {
//			monster = monsterType[i];
//			break;
//		}
//	}
//	monsterList[monsterCount] = monster;
//	if ((genMon == MON_COMMAND_CENTER || genMon == MON_PORTAL || genMon == MON_BARRACK) && color == BLUE1) {
//		monsterList[monsterCount].force = ALLY;
//		monsterList[monsterCount].color = BLUE1;
//
//	}
//	else if ((genMon == MON_COMMAND_CENTER || genMon == MON_PORTAL || genMon == MON_BARRACK) && color == RED1) {
//		monsterList[monsterCount].force = ENEMY;
//		monsterList[monsterCount].color = color;
//
//	}
//	monsterList[monsterCount].x = x;
//	monsterList[monsterCount].y = y;
//	monsterList[monsterCount].force = force;
//	if (monsterList[monsterCount].force == ENEMY)
//		monsterList[monsterCount].trace = allyBase;
//	else if (monsterList[monsterCount].force == ALLY)
//		monsterList[monsterCount].trace = enemyBase;
//	if (monsterList[monsterCount].force == ALLY) {
//		monsterList[monsterCount].damage *= pow(1.3, aUp.unitUp); // 아군 unitUp
//		monsterList[monsterCount].hp *= pow(1.15, aUp.unitUp);
//	}
//
//	monsterMap[y][x] = monsterCount;
//	monsterCount++;
//}
//void monsterAttack(int x, int y, Monster* mob) {
//
//	if (monsterMap[y][x] == NONE && (hero.x != x && hero.y != y))
//		return;
//
//
//	if (mob == NULL) {
//		printscr("Error: mob is NULL");
//		scr_switch();
//		getch();// 디버깅용 로그
//		return;
//	}
//
//	Mix_Chunk* soundToPlay1 = NULL;
//	Mix_Chunk* soundToPlay2 = NULL;
//	if (strcmp(mob->attackSound, "punch") == 0) {
//		soundToPlay1 = punch;
//	}
//	else if (strcmp(mob->attackSound, "thrust") == 0) {
//		soundToPlay1 = thrust;
//	}
//	else if (strcmp(mob->attackSound, "machine gun") == 0) {
//		soundToPlay1 = machineGun;
//	}
//	else if (strcmp(mob->attackSound, "single-shot gun") == 0) {
//		soundToPlay1 = singleShotGun;
//	}
//	else if (strcmp(mob->attackSound, "dragon breath") == 0) {
//		soundToPlay1 = dragonBreath;
//	}
//	else if (strcmp(mob->attackSound, "orc attack") == 0) {
//		soundToPlay1 = orcAttack;
//	}
//	else if (strcmp(mob->attackSound, "bow") == 0) {
//			soundToPlay1 = bow;
//	}
//	else if (strcmp(mob->attackSound, "beep") == 0) {
//		soundToPlay1 = beep;
//	}
//
//	if (mob->attackType == AOEMELEE || mob->attackType == AOERANGED) {
//		for (int dy = -mob->splashRange; dy <= mob->splashRange; dy++) {
//			for (int dx = -mob->splashRange; dx <= mob->splashRange; dx++) {
//				if (isBlocked(x + dx, y + dy) == BLOCKED_OUT_OF_BOUND)
//					continue;
//				if (isBlocked(x + dx, y + dy) == BLOCKED_BY_PLAYER && isEnemy(x + dx, y + dy, mob->x, mob->y)) { //플레이어를 공격한다면
//					hero.hp -= (mob->damage - hero.armor > 0) ? (mob->damage - hero.armor) : 1;
//					mob->attackedTime = clock();
//				}
//				else if (isBlocked(x + dx, y + dy) == BLOCKED_BY_MONSTER || monsterList[monsterMap[y + dy][x + dx]].name == MON_SCV) { //몬스터를 공격한다면
//					int targetIndex = monsterMap[y + dy][x + dx];
//					if (isEnemy(x + dx, y + dy, mob->x, mob->y)) {
//						monsterList[targetIndex].hp -= (mob->damage - monsterList[targetIndex].armor > 0) ? (mob->damage - monsterList[targetIndex].armor) : 1;
//						if (monsterList[targetIndex].force == ALLY && checkMonsterDeath(x + dx, y + dy))
//							soundToPlay2 = moan;
//						mob->attackedTime = clock();
//					}
//				}
//			}
//		}
//	}
//	else if(mob->attackType == RANGED || mob->attackType == MELEE){
//		if (isBlocked(x, y) == BLOCKED_OUT_OF_BOUND); // 빈 공간을 때린다면
//
//		else if (isBlocked(x, y) == BLOCKED_BY_PLAYER && isEnemy(mob->x, mob->y, x, y)) { //플레이어를 공격한다면
//			hero.hp -= (mob->damage - hero.armor > 0) ? (mob->damage - hero.armor) : 1;
//			mob->attackedTime = clock();
//		}
//		else if (isBlocked(x, y) == BLOCKED_BY_MONSTER || monsterList[monsterMap[y][x]].name == MON_SCV) { //몬스터를 공격한다면
//			int targetIndex = monsterMap[y][x];
//			if (isEnemy(mob->x, mob->y, monsterList[targetIndex].x, monsterList[targetIndex].y)) { // 적이라면
//				monsterList[targetIndex].hp -= (mob->damage - monsterList[targetIndex].armor > 0) ? (mob->damage - monsterList[targetIndex].armor) : 1;
//				if (checkMonsterDeath(x, y) && monsterMap[y][x] == ALLY)
//					soundToPlay2 = moan;
//				mob->attackedTime = clock();
//			}
//		}
//	}
//	if (soundToPlay1 != NULL) {
//		Mix_PlayChannel(-1, soundToPlay1, 0);
//	}
//	if (soundToPlay2 != NULL) {
//		Mix_PlayChannel(-1, soundToPlay2, 0);
//	}
//}
//int moving(int x, int y, int listIndex) { //몬스터 이동 함수.
//	if (isBlocked(x, y) != NOT_BLOCKED)
//		return 0;
//	if (listIndex != NONE) {
//		//이전 위치 초기화
//		monsterMap[monsterList[listIndex].y][monsterList[listIndex].x] = NONE;
//		monsterList[listIndex].x = x;
//		monsterList[listIndex].y = y;
//		monsterMap[y][x] = listIndex;
//		return 1;
//	}
//	return 0;
//}
//void detour(int next_x, int next_y, int prev_x, int prev_y, int mobIndex) { // 무언가에 막혔을 때 호출.
//
//	if (next_x == prev_x && next_y != prev_y) { //위 or 아래 막혔을때
//		int leftdinBlocked = 0, rightdinBlocked = 0;
//
//		if (!isBlocked(next_x + 1, prev_y)) {
//			rightdinBlocked++;
//		}
//		if (!isBlocked(next_x - 1, prev_y)) {
//			leftdinBlocked++;
//		}
//		if (leftdinBlocked && rightdinBlocked) {
//			next_x += (rand() % 2 == 0) ? 1 : -1;
//		}
//		else if (leftdinBlocked) {
//			next_x = prev_x - 1;
//		}
//		else if (rightdinBlocked) {
//			next_x = prev_x + 1;
//		}
//		else { //모든 대상 방향 대각선이 막혀있다면 상하 이동
//			next_x = prev_x;
//			next_y = prev_y;
//			int leftnBlocked = 0;
//			int rightnBlocked = 0;
//			if (!isBlocked(next_x - 1, next_y))
//				leftnBlocked = 1;
//			if (!isBlocked(next_x + 1, next_y))
//				rightnBlocked = 1;
//			if (!leftnBlocked && !rightnBlocked) {
//				next_x += (rand() % 2 == 0) ? -1 : 1;
//			}
//			else if (leftnBlocked) {
//				next_x = prev_x - 1;
//			}
//			else if (rightnBlocked) {
//				next_x = prev_x + 1;
//			}
//			else {
//				next_x = prev_x + (rand() % 3 - 1);
//				next_y = prev_y + (rand() % 3 - 1);
//			}
//		}
//		moving(next_x, next_y, mobIndex);
//	}
//
//	else if (next_x != prev_x && next_y == prev_y) { //왼쪽 or 오른쪽 막혔을때
//		int updinBlocked = 0, downdinBlocked = 0;
//
//		if (!isBlocked(next_x, prev_y + 1)) {
//			downdinBlocked++;
//		}
//		if (!isBlocked(next_x, prev_y - 1)) {
//			updinBlocked++;
//		}
//		if (updinBlocked && downdinBlocked) {
//			next_y += (rand() % 2 == 0) ? 1 : -1;
//		}
//		else if (updinBlocked) {
//			next_y = prev_y - 1;
//		}
//		else if (downdinBlocked) {
//			next_y = prev_y + 1;
//		}
//		else { //모든 대상 방향 대각선이 막혀있다면 상하 이동
//			next_x = prev_x;
//			next_y = prev_y;
//			int upnBlocked = 0;
//			int downnBlocked = 0;
//			if (!isBlocked(next_x, next_y - 1))
//				upnBlocked = 1;
//			if (!isBlocked(next_x, next_y + 1))
//				downnBlocked = 1;
//			if (!upnBlocked && !downnBlocked) {
//				next_y += (rand() % 2 == 0) ? -1 : 1;
//			}
//			else if (upnBlocked) {
//				next_y = prev_y - 1;
//			}
//			else if (downnBlocked) {
//				next_y = prev_y + 1;
//			}
//			else {
//				next_x = prev_x + (rand() % 3 - 1);
//				next_y = prev_y + (rand() % 3 - 1);
//			}
//		}
//		moving(next_x, next_y, mobIndex);
//	}
//
//	else if (next_x != prev_x && next_y != prev_y) {   //대각선 막혔을때
//
//		if (!(isBlocked(next_x, prev_y)) && !(isBlocked(prev_x, next_y))) { //상하좌우 모두 뚫려있을때
//			if (rand() % 2 == 0) {//monster->y축이동
//				next_x = prev_x;
//			}
//			else { //monster->x축이동
//				next_y = prev_y;
//			}
//		}
//		else if ((isBlocked(next_x, prev_y)) && !(isBlocked(prev_x, next_y))) { //좌우만 막혀있을때
//			next_x = prev_x;
//		}
//		else if (!(isBlocked(next_x, prev_y)) && (isBlocked(prev_x, next_y))) { //상하만 막혀있을때
//			next_y = prev_y;
//		}
//		else { //상하좌우 모두 막혀있을때
//			next_x = prev_x + (rand() % 3 - 1);
//			next_y = prev_y + (rand() % 3 - 1);
//		}
//		moving(next_x, next_y, mobIndex);
//	}
//}
//int aiBehavior(int mobIndex) {
//	Monster* monster = &monsterList[mobIndex];
//	int distanceX = abs(monster->trace.X - monster->x);
//	int distanceY = abs(monster->trace.Y - monster->y);
//	if (isRanged(mobIndex) && monster->range * monster->range >= distanceX * distanceX + distanceY * distanceY) // 원거리공격
//	{
//		if (clock() - monster->attackedTime >= (1.0 / monster->attackSpeed) * CLOCKS_PER_SEC || monster->attackedTime == 0)
//		{
//			monsterAttack(monster->trace.X, monster->trace.Y, monster);
//			checkMonsterDeath(monster->trace.X, monster->trace.Y);
//		}
//		return END_BEHAVIOR;
//	}
//	int prev_x = monster->x;
//	int prev_y = monster->y;
//	//int next_x = monster->x;
//	//int next_y = monster->y;
//
//	int dx = 0;
//	int dy = 0;
//	// monster의 움직임 처리
//
//	if ((monster->trace.X - monster->x) > 0)
//		dx++;
//	else if ((monster->trace.X - monster->x) < 0)
//		dx--;
//	if ((monster->trace.Y - monster->y) > 0)
//		dy++;
//	else if ((monster->trace.Y - monster->y) < 0)
//		dy--;
//
//	// 3a. 이동할 '다음' 위치 계산
//	int next_x = prev_x + dx;
//	int next_y = prev_y + dy;
//	// 3b. '다음' 위치가 막혔는지 검사
//	// (obj[next_y][next_x]로 원본 맵을 검사해야 합니다)
//	//if (isBlocked(obj[next_y][next_x].name) || isBlocked(monsterMap[next_y][next_x].name)||(next_y==hero.monster->y&&next_x==hero.monster->x)) {
//	// (막혔음) 공격 처리
//	if (isBlocked(next_x, next_y)) { //막혔음
//		if (isBlocked(next_x, next_y) == BLOCKED_BY_PLAYER) { //플레이어가 막고있다면
//			if (isEnemy(prev_x, prev_y, next_x, next_y)) { //적이라면
//				if (clock() - monster->attackedTime >= (1.0 / monster->attackSpeed) * CLOCKS_PER_SEC) { //공격 쿨타임이 지났다면
//					monsterAttack(next_x, next_y, monster);
//					checkMonsterDeath(next_x, next_y); // 몬스터가 죽었는지 즉시 확인
//				}
//				return END_BEHAVIOR;
//			}
//			else if (frame_count % MON_MOVE_FRAME == 0) detour(next_x, next_y, prev_x, prev_y, mobIndex); //적이 아니라면
//		}
//		else if (isBlocked(next_x, next_y) == BLOCKED_BY_MONSTER) { //몬스터가 막고있다면
//			if (isEnemy(prev_x, prev_y, next_x, next_y)) {//적이라면
//				if (clock() - monster->attackedTime >= (1.0 / monster->attackSpeed) * CLOCKS_PER_SEC) { //공격 쿨타임이 지났다면
//					monsterAttack(next_x, next_y, monster);
//					checkMonsterDeath(next_x, next_y); // 몬스터가 죽었는지 즉시 확인
//				}
//				return END_BEHAVIOR;
//			}
//			else if (frame_count % MON_MOVE_FRAME == 0) detour(next_x, next_y, prev_x, prev_y, mobIndex); //적이 아니라면
//
//		}
//		else if (frame_count % MON_MOVE_FRAME == 0) detour(next_x, next_y, prev_x, prev_y, mobIndex); // 벽에 막혔다면
//
//	}
//	else { // 안 막혔음
//		if (frame_count % MON_MOVE_FRAME == 0) moving(next_x, next_y, mobIndex);
//	}
//	return CON_BEHAVIOR;
//}
//
//void printMap() {
//	int x, y;
//	scr_clear();
//	// drawObj
//	for (y = camera_y; y < camera_y + HEIGHT - 1; y++) {
//		for (x = 0; x < WIDTH; x++) {
//			//플레이어가 아니면 오브젝트로 덮어씀
//			map[y][x].name = obj[y][x].name;
//			map[y][x].color = obj[y][x].color;
//		}
//	}
//	// 몬스터 그리기
//	drawMon();
//	// 플레이어 그리기 drawHero
//	map[hero.y][hero.x].name = hero.name;
//	map[hero.y][hero.x].color = hero.color;
//	//화면 상단에 정보 출력 printUI
//
//	//drawEffects
//	for (int i = 0; i < MAX_ATTACK_EFFECTS; i++) {
//		if (attackEffects[i].duration > 0) { // 살아있는 이펙트만
//			int fx_x = attackEffects[i].x;
//			int fx_y = attackEffects[i].y;
//			// 맵 안에 있을 때만
//			if (fx_x >= 0 && fx_x < MAPWIDTH && fx_y >= 0 && fx_y < MAPHEIGHT) {
//				map[fx_y][fx_x].name = attackEffects[i].name;
//				// 반짝이도록 색상 변경
//				map[fx_y][fx_x].color = (frame_count % 2 == 0) ? YELLOW2 : RED2;
//			}
//		}
//	}
//	//맵 그리기
//	gotoxy(0, 1);
//	for (y = camera_y; y < camera_y + HEIGHT - 1; y++) { //화면에 맵 출력
//		for (x = 0; x < WIDTH; x++) { // 첫번째 줄은 절반만 출력
//			if (map[y][x].name != BLCK_EMPTY)
//				gotoxy(x * 2, y - camera_y + 1);
//			printBlock(map[y][x]);
//
//		}
//	}
//	if (hero.state == PLAY_STATE_DEAD)
//		printDeadUI();
//	printUpgradeUI();
//	
//	char info[50] = { 0, }; // 상단 UI
//	gotoxy(1, 0);
//	textcolor(BLACK, WHITE);
//	//sprintf(info, "＄ : %d  ♥ : %d / %d exp: %d ", playerMoney, hero.hp, hero.maxHp, hero.exp);
//	sprintf(info, "＄ : %d  ♥ : %d / %d ", playerMoney, hero.hp, hero.maxHp);
//	printscr(info);
//	if (mode == 1) {
//		textcolor(color, WHITE);
//		printscr(&clrtostr[color][0]); printscr(" ");
//		textcolor(color, WHITE);
//		printscr(&blocktostr[blockIndex][0]); printscr(" ");
//		textcolor(monsterType[mobIndex - MON_GOBLIN].color, WHITE);
//		printscr(&monstertostr[mobIndex - 200][0]); printscr(" ");
//		sprintf(info, "Enemy Money : %d", enemyMoney);
//		printscr(info);
//	}
//}
//void initSound() {
//	// 1. SDL 오디오 시스템 초기화
//	if (SDL_Init(SDL_INIT_AUDIO) < 0) {
//		printf("SDL 오디오 초기화 실패! %s\n", SDL_GetError());
//		int a = getch();
//		return;
//	}
//
//	// 2. SDL_mixer 열기 (주파수, 포맷, 채널 수, 청크 크기)
//	// (이 값은 그냥 표준 값이라고 생각하세요)
//	if (Mix_OpenAudio(44100, MIX_DEFAULT_FORMAT, 2, 2048) < 0) {
//		printf("SDL_mixer 열기 실패! %s\n", Mix_GetError());
//		int a = getch();
//		return;
//	}
//	Mix_AllocateChannels(32);
//	// 3. 사운드 파일들을 미리 로드해서 변수에 저장 (매우 중요!)
//	punch = Mix_LoadWAV("punch.mp3");
//	thrust = Mix_LoadWAV("thrust.mp3");
//	BGM = Mix_LoadMUS("Shadows of the Storm.mp3");
//	machineGun = Mix_LoadWAV("machine gun.mp3");
//	singleShotGun = Mix_LoadWAV("single-shot gun.mp3");
//	dragonBreath = Mix_LoadWAV("dragon breath.mp3");
//	gathering = Mix_LoadWAV("gathering.mp3");
//	orcAttack = Mix_LoadWAV("orc attack.mp3");
//	moan = Mix_LoadWAV("moan.mp3");
//	bow = Mix_LoadWAV("bow.mp3");
//	beep = Mix_LoadWAV("beep.mp3");
//
//	Mix_VolumeChunk(punch, 30);
//	Mix_VolumeChunk(thrust, 30);
//	Mix_VolumeChunk(bow, 30);
//	Mix_VolumeChunk(gathering, 30);
//
//	Mix_VolumeChunk(moan, 128);
//	Mix_VolumeMusic(30);
//
//}
//
//void saveGame() {
//	FILE* fp = fopen("mapObject.txt", "w"); // (이름 변경 추천)
//	if (fp != NULL) {
//
//		// 2. 루프를 돌며 x, y, type을 한 줄에 하나씩 저장
//		for (int i = 0; i < MAPHEIGHT; i++) {
//			for (int j = 0; j < MAPWIDTH; j++)
//				fprintf(fp, "%3d %3d ", obj[i][j].name, obj[i][j].color);
//			fprintf(fp, "\n");
//		}
//		fclose(fp);
//	}
//
//	FILE* fm = fopen("building.txt", "w"); // "w" (쓰기) 모드
//	if (fm != NULL) {
//		// 파일이 있는 경우 (예: 최초 실행)
//
//		for (int i = 0; i < monsterCount; i++) {
//			if (monsterList[i].type == BUILDING) {
//				fprintf(fm, "%3d %3d %3d %3d %3d\n", monsterList[i].x, monsterList[i].y, monsterList[i].force, monsterList[i].name, monsterList[i].color);
//			}
//		}
//		fclose(fm);
//		return;
//	}
//	return;
//}
////void saveIntro() {
//// FILE* fp = fopen("intro.txt", "w"); // (이름 변경 추천)
//// if (fp == NULL) {
//// perror("파일 열기 실패");
//// return;
//// }
////
//// // 2. 루프를 돌며 x, y, type을 한 줄에 하나씩 저장
//// for (int i = 0; i < MAPHEIGHT; i++) {
//// for (int j = 0; j < MAPWIDTH; j++)
//// fprintf(fp, "%3d %3d ", obj[i][j].name, obj[i][j].color);
//// fprintf(fp, "\n");
//// }
////
//// fclose(fp);
////}
//
//void spawnMon() {
//	int canAllySpawn = clock() - aSpawnedTime > aSpawnTime * pow(UNITSPAWNPER, aUp.spawnUp); //spawnUp
//	int canEnemySpawn = clock() - eSpawnedTime > eSpawnTime;
//	int allySpawn = 0, enemySpawn = 0;
//	if ((!canAllySpawn && !canEnemySpawn) || mode == 1)
//		return;
//
//
//
//	for (int i = 0; i < monsterCount; i++) {
//		if ((monsterList[i].force == ENEMY && canEnemySpawn) || (monsterList[i].force == ALLY && canAllySpawn))
//		{
//			//포탈이면
//			if (monsterList[i].name == MON_PORTAL) { // 포탈이라면
//				generateMon(monsterList[i].x - 1, monsterList[i].y + 1, MON_GOBLIN + eUp.typeUp);
//				generateMon(monsterList[i].x, monsterList[i].y + 1, MON_GOBLIN + eUp.typeUp);
//				generateMon(monsterList[i].x + 1, monsterList[i].y + 1, MON_GOBLIN + eUp.typeUp);
//				if (monsterList[i].force == ENEMY)
//					enemySpawn = 1;
//				else if (monsterList[i].force == ALLY)
//					allySpawn = 1;
//				continue;
//			}
//			//배럭이면
//			else if (monsterList[i].name == MON_BARRACK) { // 배럭이라면
//				if (monsterList[i].force == ALLY) {
//					generateMon(monsterList[i].x, monsterList[i].y, randAlly());
//
//					if (monsterList[i].force == ENEMY)
//						enemySpawn = 1;
//					else if (monsterList[i].force == ALLY)
//						allySpawn = 1;
//					continue;
//				}
//				else if (monsterList[i].force == ENEMY)
//				{
//					generateMon(monsterList[i].x, monsterList[i].y, randMon());
//				}
//				if (monsterList[i].force == ENEMY)
//					enemySpawn = 1;
//				else if (monsterList[i].force == ALLY)
//					allySpawn = 1;
//			}
//			//커맨드면
//			else if (monsterList[i].name == MON_COMMAND_CENTER) { // 커맨드센터라면
//				int scvPrice = 100;
//				if (detectedSCV(monsterList[i]) < 10 && clock() - monsterList[i].attackedTime > 1.0f / monsterList[i].attackSpeed * CLOCKS_PER_SEC && monsterList[i].force == ENEMY) { //주변의 scv가 4마리 이하이고 스폰쿨타임(공격쿨타임)이라면
//					generateMon(monsterList[i].x, monsterList[i].y, MON_SCV);
//					//scv생성
//					monsterList[i].attackedTime = clock();
//				}
//				else if (detectedSCV(monsterList[i]) < 10 && clock() - monsterList[i].attackedTime > 1.0f / monsterList[i].attackSpeed * CLOCKS_PER_SEC && playerMoney >= scvPrice && monsterList[i].force == ALLY) { //주변의 scv가 4마리 이하이고 스폰쿨타임(공격쿨타임)이라면
//					generateMon(monsterList[i].x, monsterList[i].y, MON_SCV);
//					monsterList[monsterCount - 1].color = BLUE1;
//					playerMoney -= scvPrice;
//					//scv생성
//					monsterList[i].attackedTime = clock();
//				}
//				if (monsterList[i].force == ENEMY)
//					enemySpawn = 1;
//				else if (monsterList[i].force == ALLY)
//					allySpawn = 1;
//				continue;
//			}
//		}
//	}
//	if (enemySpawn)
//		eSpawnedTime = clock();
//	if (allySpawn)
//		aSpawnedTime = clock();
//}
//void loadGame() {
//	FILE* fp = fopen("mapObject.txt", "r"); // "r" (읽기) 모드
//	if (fp != NULL) {
//		// 파일이 있는 경우 (예: 최초 실행)
//
//		for (int i = 0; i < MAPHEIGHT; i++) {
//			for (int j = 0; j < MAPWIDTH; j++)
//				fscanf(fp, "%3d %3d ", &obj[i][j].name, &obj[i][j].color);
//		}
//		fclose(fp);
//	}
//
//	FILE* fm = fopen("building.txt", "r"); // "r" (읽기) 모드
//	if (fm != NULL) {
//		// 파일이 있는 경우 (예: 최초 실행)
//
//		int x, y, force, type, color;
//
//		for (int i = 0; i < MAX_MONSTERS; i++) {
//			if (fscanf(fm, "%3d %3d %3d %3d %3d\n", &x, &y, &force, &type, &color) == 5) {
//				monsterList[i] = monsterType[type - MON_GOBLIN];
//				monsterList[i].name = type;
//				monsterList[i].x = x;
//				monsterList[i].y = y;
//				monsterList[i].force = force;
//				monsterList[i].color = color;
//				//if (force == ENEMY)
//				//	monsterList[i].color = RED1;
//				//else if (force == ALLY)
//				//	monsterList[i].color = BLUE1;
//
//				monsterMap[y][x] = i;
//				monsterCount++;
//			}
//			else break;
//		}
//		fclose(fm);
//		return;
//	}
//}
//void loadIntro() {
//	FILE* fp = fopen("intro.txt", "r"); // "r" (읽기) 모드
//	if (fp == NULL) {
//		// 파일이 없는 경우 (예: 최초 실행)
//		return; // 0개의 객체를 반환
//	}
//	for (int i = 0; i < MAPHEIGHT; i++) {
//		for (int j = 0; j < MAPWIDTH; j++)
//			fscanf(fp, "%3d %3d ", &intro[i][j].name, &intro[i][j].color);
//	}
//	fclose(fp);
//	return;
//}
//
//
//
//COORD detectEnemy(Monster baseMonster, int maxRange) {
//	COORD closestCoord = { NONE, NONE }; // 가장 가까운 적의 인덱스
//
//	int minDistancePow = maxRange * maxRange + 1;
//
//	for (int i = 0; i < monsterCount; i++) {
//		// 죽었는지 확인
//		if (monsterList[i].name == NONE) {
//			continue;
//		}
//
//		//  '적'인지 확인 (탐색자의 force와 다른지)
//		if (isEnemy(monsterList[i].x, monsterList[i].y, baseMonster.x, baseMonster.y) == 0) {
//			continue; // 아군이므로 건너뛰기
//		}
//
//		// 거리(의 제곱) 계산
//		int dx = monsterList[i].x - baseMonster.x;
//		int dy = monsterList[i].y - baseMonster.y;
//		int distancePow = (dx * dx) + (dy * dy);
//
//		// 최대 범위(maxRange) 안에 있고, 현재까지 찾은 최소 거리(minDistanceSq)보다 가까운지 확인
//		if (distancePow < minDistancePow) {
//			minDistancePow = distancePow; // 최소 거리 갱신
//			closestCoord.X = monsterList[i].x;
//			closestCoord.Y = monsterList[i].y;         // 가장 가까운 적으로 설정
//		}
//	}
//
//	if (hero.state == PLAY_STATE_ALIVE) {
//		if (isEnemy(hero.x, hero.y, baseMonster.x, baseMonster.y)) {
//			int dx = hero.x - baseMonster.x;
//			int dy = hero.y - baseMonster.y;
//			int distancePow = (dx * dx) + (dy * dy);
//
//			if (distancePow < minDistancePow) {
//				minDistancePow = distancePow;
//				closestCoord.X = hero.x;
//				closestCoord.Y = hero.y;
//			}
//		}
//	}
//
//	return closestCoord; // 찾은 적의 좌표 반환
//}
//void monsterUpgrade() { // 몬스터 업그레이드
//	if (enemyMoney >= eUp.typeUpPrice && eUp.typeUp < MON_GOD_OF_WISDOM - 200) {
//		eUp.typeUp++;
//		enemyMoney -= eUp.typeUpPrice;
//		eUp.typeUpPrice *= 1.5;
//	}
//	if (enemyMoney >= eUp.moneyUpPrice) {
//		eUp.moneyUp++;
//		enemyMoney -= eUp.moneyUpPrice;
//		eUp.moneyUpPrice *= 1.4;
//		eSpawnTime *= 0.9;
//	}
//}
//COORD detectedMIN(Monster SCV) {
//	int range = 10, minDistancePow = range * range + 1, distancePow;
//	COORD minCOORD = { NONE,NONE };
//	for (int y = -range; y <= range; y++)
//	{
//		for (int x = -range; x <= range; x++) {
//			if (isBlocked(SCV.x + x, SCV.y + y) == BLOCKED_OUT_OF_BOUND)
//				continue;
//			if (obj[SCV.y + y][SCV.x + x].name == BLCK_MIN && obj[SCV.y + y][SCV.x + x].state != BEING_GATHERED) {
//				distancePow = x * x + y * y;
//				if (minDistancePow > distancePow) {
//					minDistancePow = distancePow;
//					minCOORD.X = SCV.x + x;
//					minCOORD.Y = SCV.y + y;
//				}
//
//			}
//
//		}
//	}
//
//	return minCOORD;
//}
//
//COORD detectedCOMMAND(Monster SCV) {
//	int range = 8, minDistancePow = range * range + 1, distancePow;
//	COORD target = { NONE, NONE };
//	for (int y = -range; y <= range; y++)
//	{
//		for (int x = -range; x <= range; x++) {
//			if (isBlocked(SCV.x + x, SCV.y + y) == BLOCKED_OUT_OF_BOUND || monsterMap[SCV.y + y][SCV.x + x] == NONE)
//				continue;
//			if (monsterList[monsterMap[SCV.y + y][SCV.x + x]].name == MON_COMMAND_CENTER && !isEnemy(SCV.x + x, SCV.y + y, SCV.x, SCV.y)) {
//				distancePow = x * x + y * y;
//				if (minDistancePow > distancePow) {
//					minDistancePow = distancePow;
//					target.X = SCV.x + x;
//					target.Y = SCV.y + y;
//				}
//				/*target.X = monsterList[monsterMap[SCV.y + y][SCV.x + x]].x;
//				target.Y = monsterList[monsterMap[SCV.y + y][SCV.x + x]].y;*/
//
//			}
//		}
//	}
//
//
//	return target;
//}
//void updateMonsters() {
//	syncMonsterMap();
//
//	spawnMon();
//	monsterUpgrade();
//	if (monsterList[monsterMap[enemyBase.Y][enemyBase.X]].hp <= 0)
//		enemyBaseBroken();
//	if (monsterList[monsterMap[allyBase.Y][allyBase.X]].hp <= 0)
//		loseGame();
//	for (int i = monsterCount - 1; i >= 0; i--) {
//		// 1. 죽어있거나 비활성화된 몬스터는 건너뛰기
//		if (monsterList[i].name == NONE)
//			continue;
//		//if (monsterList[i].name != NONE && monsterMap[monsterList[i].y][monsterList[i].x] == NONE) { // push and pop 보완 코드
//		//	monsterList[i].name = NONE;
//		//	continue;
//		//}
//
//
//
//		//detectedMIN()반환형 COORD 없으면 NONE, abs정의, MON_STATE_MOVETOGATHER 상수 정의, detectedCOMMAND() 반환형 COORD playMoneyUp 플레이어 자원 업글
//		// SCV라면 행동로직
//		if (monsterList[i].name == MON_SCV) { // SCV라면
//
//			if (monsterList[i].state == MON_STATE_IDLE) { // 아무 일도 안하는 상태
//
//				COORD coordMIN = detectedMIN(monsterList[i]);
//				if (coordMIN.X != NONE && coordMIN.Y != NONE) {
//					monsterList[i].state = MON_STATE_MOVETOGATHER;
//					monsterList[i].trace = coordMIN;
//					obj[monsterList[i].trace.Y][monsterList[i].trace.X].state = BEING_GATHERED;
//
//				}
//				continue;
//				/*	monsterList[i].trace.X = hero.x;
//					monsterList[i].trace.Y = hero.y;*/
//			}
//			else if (monsterList[i].state == MON_STATE_MOVETOGATHER) { //자원을 캐러 가는 상태
//
//				if (abs(monsterList[i].x - monsterList[i].trace.X) <= 1 && abs(monsterList[i].y - monsterList[i].trace.Y) <= 1) {
//					monsterList[i].state = MON_STATE_GATHER;
//					monsterList[i].attackedTime = clock();
//					monsterList[i].level = Mix_PlayChannel(-1, gathering, 0);
//				}
//			}
//			else if (monsterList[i].state == MON_STATE_GATHER) { // 자원을 캐는 상태
//				if (clock() - monsterList[i].attackedTime > 1.0f / monsterList[i].attackSpeed * CLOCKS_PER_SEC) {
//					monsterList[i].state = MON_STATE_MOVETOHOME;
//					obj[monsterList[i].trace.Y][monsterList[i].trace.X].state = BEING_EXIST;
//
//					if (monsterList[i].level != NONE)
//						Mix_HaltChannel(monsterList[i].level);
//
//					COORD targetCOMMAND = detectedCOMMAND(monsterList[i]);
//					if (targetCOMMAND.X != NONE)
//						monsterList[i].trace = targetCOMMAND;
//				}
//				continue;
//			}
//			else if (monsterList[i].state == MON_STATE_MOVETOHOME) { // 자원을 캐고 커맨드센터로 귀환하는 상태.
//
//				if (monsterMap[monsterList[i].trace.Y][monsterList[i].trace.X] == NONE) {
//					monsterList[i].state = MON_STATE_IDLE;
//					continue;
//				}
//				if (abs(monsterList[i].x - monsterList[i].trace.X) <= 1 && abs(monsterList[i].y - monsterList[i].trace.Y) <= 1) {
//					monsterList[i].state = MON_STATE_IDLE;
//					if (monsterList[i].force == ENEMY)
//						enemyMoney += RESOURCE * pow(MONEYPER, eUp.moneyUp); //적 scv 채취량
//					else if (monsterList[i].force == ALLY)
//						playerMoney += RESOURCE * pow(MONEYPER, aUp.moneyUp); // 아군 scv 채취량
//					continue;
//				}
//			}
//			else continue;
//		}
//		// 일반 유닛 로직
//		if (monsterList[i].name != MON_SCV) {
//
//
//			if ((frame_count + i) % 15 == 0) {
//				COORD detectedCoord = detectEnemy(monsterList[i], monsterList[i].detectRange);
//				if (detectedCoord.X != NONE && detectedCoord.Y != NONE) {
//					monsterList[i].trace.X = detectedCoord.X;							// 나중에 추적대상좌표 기입
//					monsterList[i].trace.Y = detectedCoord.Y;							// 나중에 추적대상좌표 기입
//				}
//				else
//				{
//					if (monsterList[i].force == ALLY) {
//						monsterList[i].trace.X = enemyBase.X;							// 나중에 추적대상좌표 기입
//						monsterList[i].trace.Y = enemyBase.Y;
//					}
//					else if (monsterList[i].force == ENEMY) {
//						monsterList[i].trace.X = allyBase.X;							// 나중에 추적대상좌표 기입
//						monsterList[i].trace.Y = allyBase.Y;
//					}
//				}
//			}
//		}
//		if (monsterList[i].attackType == RANGED && monsterList[i].type == BUILDING) {
//			int distanceX = abs(monsterList[i].trace.X - monsterList[i].x);
//			int distanceY = abs(monsterList[i].trace.Y - monsterList[i].y);
//			if (isRanged(i) && monsterList[i].range * monsterList[i].range >= distanceX * distanceX + distanceY * distanceY) // 원거리공격
//			{
//				if (clock() - monsterList[i].attackedTime >= (1.0 / monsterList[i].attackSpeed) * CLOCKS_PER_SEC || monsterList[i].attackedTime == 0)
//				{
//					monsterAttack(monsterList[i].trace.X, monsterList[i].trace.Y, &monsterList[i]);
//					checkMonsterDeath(monsterList[i].trace.X, monsterList[i].trace.Y);
//				}
//				continue;
//			}
//		}
//		// 2. 몬스터의 이동 처리
//		for (int j = 0; j < monsterList[i].speed; j++) {
//			if (aiBehavior(i) == END_BEHAVIOR)
//				break;
//		}
//	}
//}
//void loseGame() {
//
//	scr_clear();
//	gotoxy(WIDTH - 5, HEIGHT / 2);
//	printscr("YOU LOSE");
//	scr_switch();
//	Sleep(2000);
//	while (_kbhit()) {
//		getch();
//	}
//	int ch = getch();
//	restart = 1;
//}
//void enemyBaseBroken() {
//	if (coin)
//
//
//	{
//		scr_clear();
//		gotoxy(WIDTH - 12, HEIGHT / 2 - 5);
//		textcolor(MAGENTA1, WHITE);
//		printscr("본인을 영웅이라 생각하나?");
//		gotoxy(WIDTH - 12, HEIGHT / 2 - 4);
//		printscr("고작해야 데이터 쪼가리일 뿐일세.");
//		scr_switch();
//		Sleep(2000);
//		while (kbhit()) {
//			getch();
//		}
//		int a = getch();
//		scr_clear();
//		gotoxy(WIDTH - 12, HEIGHT / 2 - 5);
//		textcolor(MAGENTA1, WHITE);
//		printscr("다 부질 없는 짓이네. 한낱 필멸자여.");
//		scr_switch();
//		Sleep(2000);
//		while (kbhit()) {
//			getch();
//		}
//		int b = getch();
//		generateMon(enemyBase.X, enemyBase.Y, MON_GOD_OF_WISDOM);
//		Mix_VolumeChunk(beep, 128);
//		coin--;
//	}
//
//}
//void achievement() {
//	int b;
//	if (((hero.x == 0 && hero.y == 199) || (hero.x == 49 && hero.y == 199)) && !achieveArray[0]) {
//		char buf[20];
//		int getMoney = 2000;
//		scr_clear();
//		gotoxy(WIDTH - 12, HEIGHT / 2 - 5);
//		textcolor(CYAN2, WHITE);
//		printscr("도전과제 달성 : 겁쟁이");
//		gotoxy(WIDTH - 12, HEIGHT / 2 - 4);
//		sprintf(buf, "$  %6d", getMoney);
//		printscr(buf);
//
//
//		scr_switch();
//		Sleep(1000);
//		while (kbhit()) {
//			getch();
//		}
//		b = getch();
//		playerMoney += getMoney;
//		achieveArray[0]++;
//	}
//	if (kills >= 100 && kills < 110 && !achieveArray[1]) {
//		int getMoney = 5000;
//		char buf[20];
//
//		scr_clear();
//		gotoxy(WIDTH - 12, HEIGHT / 2 - 5);
//		textcolor(CYAN2, WHITE);
//		printscr("도전과제 달성 : 학살자");
//		gotoxy(WIDTH - 12, HEIGHT / 2 - 4);
//		sprintf(buf, "$  %6d", getMoney);
//		printscr(buf);
//		scr_switch();
//		Sleep(1000);
//		while (kbhit()) {
//			getch();
//		}
//		b = getch();
//		playerMoney += getMoney;
//		achieveArray[1]++;
//
//	}
//	if (playerMoney >= 100000 && !achieveArray[2]) {
//		int getMoney = 50000;
//		char buf[20];
//
//		scr_clear();
//		gotoxy(WIDTH - 12, HEIGHT / 2 - 5);
//		textcolor(CYAN2, WHITE);
//		printscr("도전과제 달성 : 부자");
//		gotoxy(WIDTH - 12, HEIGHT / 2 - 4);
//		sprintf(buf, "$  %6d", getMoney);
//		printscr(buf);
//		scr_switch();
//		Sleep(1000);
//		while (kbhit()) {
//			getch();
//		}
//		b = getch();
//		playerMoney += getMoney;
//		achieveArray[2]++;
//	}
//}
//// 플레이어의 이동 및 기타 동작 처리
//void updatePlayer() {
//
//	achievement();
//
//	static int keyState[KEY_COUNT] = { 0 };
//	
//	if (obj[hero.y][hero.x].name == BLCK_HEAL && hero.hp < hero.maxHp && hero.state == PLAY_STATE_ALIVE) { // 만약 플레이어가 힐 블럭 위에 있다면
//		hero.hp += hero.hp * 0.05;
//		if (hero.hp >= hero.maxHp)
//			hero.hp = hero.maxHp;
//	}
//	if (hero.state == PLAY_STATE_ALIVE) {
//		Monster tempHero = { .x = hero.x, .y = hero.y }; // 자동공격을 위한 임시 몬스터형 플레이어
//		COORD detectedEnemy = detectEnemy(tempHero, 3);
//		if (detectedEnemy.X != NONE && detectedEnemy.Y != NONE && clock() - hero.attackedTime > 1.0 / hero.attackSpeed * CLOCKS_PER_SEC) {
//			hero.trace = detectedEnemy;
//			performAttack();
//			hero.attackedTime = clock();
//			hero.trace.X = NONE;
//			hero.trace.Y = NONE;
//		}
//
//		clock_t currentTime = clock();
//		if (currentTime - hero.lastRegenTime >= CLOCKS_PER_SEC / 3 && hero.hp < hero.maxHp) {
//			hero.lastRegenTime = currentTime;
//			hero.hp += hero.hpRegen; //체력회복
//			if (hero.hp > hero.maxHp)
//				hero.hp = hero.maxHp;
//		}
//	}
//	handleUpgradeInput();
//	if (hero.state == PLAY_STATE_ALIVE) {
//		int block = NONE;
//		int mob = NONE;
//		int dx = 0, dy = 0;
//
//		//if (GetAsyncKeyState('1') & 0x8000) { // 인트로 저장
//		// saveIntro();
//		//}
//
//
//
//		if (GetAsyncKeyState(VK_SHIFT) & 0x8000) {
//			if (!keyState[VK_SHIFT]) {
//				keyState[VK_SHIFT] = 1; // 눌림 처리
//				mode = !mode;
//			}
//		}
//		else {
//			keyState[VK_SHIFT] = 0; // 키가 떼어졌을 때 초기화
//		}
//		// 이동 방향 입력 처리
//		if (GetAsyncKeyState(VK_LEFT) & 0x8000) { //왼쪽
//			dx--;
//		}
//		if (GetAsyncKeyState(VK_RIGHT) & 0x8000) { //오른쪽
//			dx++;
//		}
//		if (GetAsyncKeyState(VK_UP) & 0x8000) { //위
//			dy--;
//		}
//		if (GetAsyncKeyState(VK_DOWN) & 0x8000) { //아래
//			dy++;
//		}
//		if (dx != 0 || dy != 0) {
//			hero.last_dx = dx;
//			hero.last_dy = dy;
//		}
//
//
//		//if (GetAsyncKeyState(VK_SPACE) & 0x8000) {
//		//	if (clock() - hero.attackedTime > 1.0f / hero.attackSpeed * CLOCKS_PER_SEC)
//		//		performAttack(); // 공격 실행
//		//}
//		if (mode == 1) {
//			//개발자모드
//			if (GetAsyncKeyState('Z') & 0x8000 && blockIndex < blockTypeCount) blockIndex++;// 벽설치
//			if (GetAsyncKeyState('X') & 0x8000 && blockIndex > 0) blockIndex--;  //별 설치
//			if (GetAsyncKeyState('C') & 0x8000) block = BLCK_EMPTY;
//			if (GetAsyncKeyState('A') & 0x8000) block = blockIndex;
//			if (GetAsyncKeyState('V') & 0x8000 && mobIndex < MON_GOBLIN + mobTypeCount - 1) mobIndex++;
//			if (GetAsyncKeyState('B') & 0x8000 && mobIndex > MON_GOBLIN) mobIndex--;
//			if (GetAsyncKeyState('S') & 0x8000) {
//				if (!keyState['S']) {
//					keyState['S'] = 1; // 눌림 처리
//					mob = mobIndex;
//				}
//			}
//			else {
//				keyState['S'] = 0; // 키가 떼어졌을 때 초기화
//			}
//			if (GetAsyncKeyState(VK_OEM_1) & 0x8000) hero.speed++; // 스피드 증가
//			if (GetAsyncKeyState(VK_OEM_7) & 0x8000) hero.speed--; // 스피드 감소
//			if (GetAsyncKeyState(VK_MENU) & 0x8000) { // ALT 저장
//				saveGame();
//			}
//			if (GetAsyncKeyState('P') & 0x8000) { //
//				if (color > 15)
//					color = 0;
//				color++;
//			}if (GetAsyncKeyState('M') & 0x8000) { //
//				if (color < 0)
//					color = 15;
//				color--;
//			}
//
//		}
//		//  speed 만큼 이동 시도
//		for (int i = 0; i < hero.speed; i++) {
//			generateObj(hero.x, hero.y, block);
//			generateMon(hero.x, hero.y, mob);
//			// 3a. 이동할 '다음' 위치 계산
//			int next_x = hero.x + dx;
//			int next_y = hero.y + dy;
//			// 3b. '다음' 위치가 막혔는지 검사
//			// (obj[next_y][next_x]로 원본 맵을 검사해야 합니다)
//			if (isBlocked(next_x, next_y) && mode == 0) {
//				// (막혔음) 더 이상 전진하지 않고 루프 탈출
//				if (!isEnemy(hero.x, hero.y, next_x, next_y) && isBlocked(next_x, next_y) == BLOCKED_BY_MONSTER) {
//					hero.x = next_x;
//					hero.y = next_y;
//				}
//
//				break;
//			}
//			else {
//				// (안 막혔음) 1칸 전진 (★★ hero의 실제 좌표를 업데이트! ★★)
//				hero.x = next_x;
//				hero.y = next_y;
//			}
//		}
//		
//		//카메라 이동
//		camera_y = hero.y - HEIGHT / 2;
//		// 카메라가 맵 범위를 벗어나지 않도록 제한
//		if (camera_y < 0) {
//			camera_y = 0;  // 맵 위쪽 끝
//		}
//		if (camera_y > MAPHEIGHT - HEIGHT + 1) {
//			camera_y = MAPHEIGHT - HEIGHT + 1;  // 맵 아래쪽 끝
//		}
//	}
//	if (hero.hp <= 0 && hero.state == PLAY_STATE_ALIVE) {
//		hero.hp = 0;
//		hero.state = PLAY_STATE_DEAD;
//		hero.color = RED1;
//		reviveTime = clock() + reviveCool;
//	}
//	else if (hero.hp <= 0 && hero.state == PLAY_STATE_DEAD && clock() > reviveTime) {
//		hero.hp = hero.maxHp;
//		hero.state = PLAY_STATE_ALIVE;
//		hero.color = BLUE1;
//		hero.x = 25;
//		hero.y = 190;
//
//	}
//
//}
//void drawIntro(const Map intro[][MAPWIDTH]) {
//	gotoxy(0, 0);
//	for (int i = 0; i < HEIGHT; i++) {
//		for (int j = 0; j < WIDTH; j++) {
//			if (intro[i][j].name == BLCK_EMPTY) {
//				textcolor(BLACK, WHITE);
//				printscr("  ");
//			}
//			printBlock(intro[i][j]);
//		}
//	}
//}
//void monsterInit() {
//	for (int y = 0; y < MAPHEIGHT; y++) {
//		for (int x = 0; x < MAPWIDTH; x++) {
//			monsterMap[y][x] = NONE;
//		}
//	}
//	for (int i = 0; i < MAX_MONSTERS; i++)
//		monsterList[i].name = NONE;
//}
//int detectedSCV(Monster command) {
//
//	int range = 9, SCV_count = 0;
//	for (int y = -range; y <= range; y++) {
//		for (int x = -range; x <= range; x++) {
//			if (isBlocked(command.x + x, command.y + y) == BLOCKED_OUT_OF_BOUND)
//				continue;
//			if (monsterMap[command.y + y][command.x + x] != NONE)
//				if (monsterList[monsterMap[command.y + y][command.x + x]].name == MON_SCV)
//					SCV_count++;
//		}
//	}
//	return SCV_count;
//}
//
//void resetGame() {
//	aUp = aUpInit;
//	eUp = eUpInit;
//	hero = heroInit;
//	aSpawnTime = aSpawnTimeInit;
//	eSpawnTime = eSpawnTimeInit;
//	aSpawnedTime = clock();
//	eSpawnedTime = clock();
//	frame_count = 0;
//	isOnUpMenu = 0;
//	memset(map, 0, sizeof(map));
//	memset(obj, 0, sizeof(obj));
//	camera_y = 0;
//	enemyMoney = 0;
//	playerMoney = 1750;
//	monsterCount = 0;
//	coin = 1;
//	memset(monsterMap, NONE, sizeof(monsterMap));
//	monsterInit();
//	loadGame();
//	loadIntro();
//	kills = 0;
//	memset(achieveArray, 0, sizeof(achieveArray));
//}
//void syncMonsterMap() {
//	// 1. 맵 전체 초기화 (모든 위치를 NONE으로)
//	memset(monsterMap, NONE, sizeof(monsterMap));
//
//	// 2. monsterList를 보고 맵에 다시 기록
//	for (int i = 0; i < monsterCount; i++) {
//		// 살아있는 몬스터만 처리
//		if (monsterList[i].name != NONE) {
//			int mx = monsterList[i].x;
//			int my = monsterList[i].y;
//			monsterMap[my][mx] = i; // 해당 위치에 리스트 인덱스 저장
//
//		}
//	}
//}
//
//void main()
//{
//	mobTypeCount = sizeof(monsterType) / sizeof(Monster);
//	initSound();
//	cls(BLACK, WHITE);
//	scr_init();
//	while (1) {
//		resetGame();
//		int ch;
//
//		drawIntro(intro);
//		scr_switch();
//		while (1) { // F5가 입력받으면 게임 시작 F5 = 0 + 63
//			if (kbhit()) {
//				ch = getch();
//				if (ch == 0) {
//					ch = getch();
//					if (ch == 63) {
//						break;
//					}
//				}
//			}
//
//		}
//		scr_clear();
//		Mix_PlayMusic(BGM, -1);  // -1은 무한 반복
//		while (1)
//		{
//			scr_switch();
//			updatePlayer();
//			updateMonsters();
//			updateAttackEffect();
//			printMap(); // Hidden 화면에 그리고
//			Sleep(DELAY);
//			frame_count++;
//			if (restart)
//				break;
//		}
//		restart = 0;
//	}
//}
