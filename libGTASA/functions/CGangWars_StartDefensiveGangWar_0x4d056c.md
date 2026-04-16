# Function: `StartDefensiveGangWar`

> **Qualified Name:** `CGangWars::StartDefensiveGangWar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4d056c` |
| **Signature** | `void StartDefensiveGangWar(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 129 |
| **Body Range** | `0x4d056c` .. `0x4d076f` |

## Function Metadata

**Comment:**

gangwars.cpp:198
DWARF DIE: 56d075
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4d056c
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: void StartDefensiveGangWar(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayerOnAMission @ 0x321000 | CTheScripts
 * CALLEE: PickZoneToAttack @ 0x4d0770 | CGangWars
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: SetHelpMessage @ 0x321a00 | CHud
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: SetCoordBlip @ 0x330800 | CRadar
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: SetBlipSprite @ 0x330170 | CRadar
 * TYPE: ushort | ushort
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CZoneInfo * | CZoneInfo
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: GxtChar * | GxtChar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: Char * | Char
 * TYPE: long | long
 * TYPE: float | float
 */

/* gangwars.cpp:198
   DWARF DIE: 56d075
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGangWars::StartDefensiveGangWar(void)

{
  ushort uVar1;
  CZoneInfo *pCVar2;
  Bool8 BVar3;
  bool bVar4;
  int iVar5;
  GxtChar *pHelpMsg;
  int32 BlipSprite;
  Char *pScriptName;
  long lVar6;
  float fVar7;
  float fVar8;
  CVector CVar9;
  
  BVar3 = CTheScripts::IsPlayerOnAMission();
  if ((BVar3 == '\0') && (bVar4 = PickZoneToAttack(), bVar4)) {
    Difficulty = TerritoryUnderControlPercentage;
    pHelpMsg = CText::Get(&TheText,"GW_ATK");
    pScriptName = (Char *)0x1;
    CHud::SetHelpMessage("GW_ATK",pHelpMsg,true,false,true,0);
    State2 = 1;
    CVar9 = FindPlayerCoors(-1);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar8 = CVar9.super_RwV3d.y - PointOfAttack.super_RwV3d.y;
    fVar7 = CVar9.super_RwV3d.x - PointOfAttack.super_RwV3d.x;
                    /* Begin: inline float Magnitude2D(CVector * this) */
    lVar6 = (long)Gang1;
    CVar9.super_RwV3d.y = PointOfAttack.super_RwV3d.y;
    CVar9.super_RwV3d.x = PointOfAttack.super_RwV3d.x;
    CVar9.super_RwV3d.z = PointOfAttack.super_RwV3d.z;
    FightTimer = (Int32)(SQRT(fVar8 * fVar8 + fVar7 * fVar7) * 200.0 + 240000.0);
    RadarBlip = CRadar::SetCoordBlip
                          ((CRadar *)0x4,
                           (uint)gaGangColoursG[lVar6] << 0x10 | (uint)gaGangColoursR[lVar6] << 0x18
                           | (uint)gaGangColoursB[lVar6] << 8 | 0xff,CVar9,2,0x840613,pScriptName);
    switch(Gang1) {
    case 0:
      BlipSprite = 0x3b;
      break;
    default:
      BlipSprite = 0x13;
      break;
    case 2:
    case 4:
      BlipSprite = 0x3c;
      break;
    case 3:
      BlipSprite = 0x3a;
    }
    CRadar::SetBlipSprite(RadarBlip,BlipSprite);
    pCVar2 = pZoneInfoToFightOver;
    bPlayerIsCloseby = false;
    uVar1 = *(ushort *)&pZoneInfoToFightOver->field_0xf;
    pCVar2->RadarRed = 0xff;
    pCVar2->RadarGreen = '\0';
    pCVar2->RadarBlue = '\0';
    pCVar2->RadarAlpha = 0xa0;
    *(ushort *)&pCVar2->field_0xf = uVar1 & 0xff9f | 0x40;
  }
  else {
                    /* Begin: inline UInt32 CalculateTimeTillNextAttack(void)
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber(void) */
    iVar5 = rand();
    TimeTillNextAttack = (float)(uint)(int)(((float)iVar5 * 4.656613e-10 * 0.9 + 0.6) * 1.08e+06);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4d0578` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 1 | `0x4d0578` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x4d0578` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x4d0578` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x4d0578` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x4d0578` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x4d0578` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x4d0578` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4d0578` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4d0578` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4d0578` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4d0578` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4d0578` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x14, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4d0580` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x4d0580` | **CBRANCH** | `` | `(ram, 0x4d06c8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 15 | `0x4d0584` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x4d0770, 8)` | Direct function call |
| 16 | `0x4d0584` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4d0584` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4d0584` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4d0584` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4d0584` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4d0584` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4d0584` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4d0584` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4d0584` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4d0584` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4d0584` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4d0584` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4d0588` | **CBRANCH** | `` | `(ram, 0x4d06c8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4d05b0` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa825a0, 4)` | Direct copy/assignment of a value |
| 30 | `0x4d05b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100000e4, 8), (unique, 0x100000bc, 8)` | Direct function call |
| 31 | `0x4d05b8` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4d05b8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4d05b8` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4d05b8` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4d05b8` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4d05b8` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4d05b8` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4d05b8` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4d05b8` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4d05b8` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4d05b8` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4d05b8` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4d05b8` | **COPY** | `(unique, 0x100000bc, 8)` | `(const, 0x84060c, 8)` | Direct copy/assignment of a value |
| 44 | `0x4d05b8` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x4d05c4` | **COPY** | `(register, 0x4020, 8)` | `(const, 0x1, 8)` | Direct copy/assignment of a value |
| 46 | `0x4d05d8` | **CALL** | `` | `(ram, 0x321a00, 8), (unique, 0x100000c4, 8), (register, 0x4000, 8), (...` | Direct function call |
| 47 | `0x4d05d8` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4d05d8` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4d05d8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4d05d8` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4d05d8` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4d05d8` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4d05d8` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4d05d8` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4d05d8` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4d05d8` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4d05d8` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4d05d8` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4d05d8` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4d05d8` | **COPY** | `(unique, 0x100000c4, 8)` | `(const, 0x84060c, 8)` | Direct copy/assignment of a value |
| 61 | `0x4d05e8` | **COPY** | `(ram, 0xa8256c, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 62 | `0x4d05ec` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 63 | `0x4d05ec` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x4d05ec` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 65 | `0x4d05ec` | **INDIRECT** | `(register, 0x4020, 8)` | `(register, 0x4020, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4d05ec` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4d05ec` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4d05ec` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4d05ec` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4d05ec` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4d05ec` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4d05ec` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4d05ec` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4d05ec` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4d05ec` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4d05ec` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4d05ec` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4d0614` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (ram, 0xa82578, 4)` | Floating-point subtraction |
| 79 | `0x4d0618` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (ram, 0xa82574, 4)` | Floating-point subtraction |
| 80 | `0x4d061c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 81 | `0x4d0620` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 82 | `0x4d0620` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 83 | `0x4d0634` | **INT_SEXT** | `(register, 0x4050, 8)` | `(ram, 0xa82520, 4)` | Sign-extend integer to a larger bit-width |
| 84 | `0x4d0638` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 85 | `0x4d063c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x43480000, 4)` | Floating-point multiplication |
| 86 | `0x4d063c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x486a6000, 4)` | Floating-point addition |
| 87 | `0x4d0640` | **PIECE** | `(unique, 0x100000a8, 8)` | `(unique, 0x100000ac, 4), (unique, 0x100000a8, 4)` | Concatenate two values into a larger one |
| 88 | `0x4d0640` | **PIECE** | `(unique, 0x100000a8, 12)` | `(unique, 0x100000b0, 4), (unique, 0x100000a8, 8)` | Concatenate two values into a larger one |
| 89 | `0x4d0640` | **COPY** | `(unique, 0x100000b0, 4)` | `(ram, 0xa8257c, 4)` | Direct copy/assignment of a value |
| 90 | `0x4d0640` | **COPY** | `(unique, 0x100000ac, 4)` | `(ram, 0xa82578, 4)` | Direct copy/assignment of a value |
| 91 | `0x4d0640` | **COPY** | `(unique, 0x100000a8, 4)` | `(ram, 0xa82574, 4)` | Direct copy/assignment of a value |
| 92 | `0x4d064c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d4, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x4d064c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 94 | `0x4d064c` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(const, 0x0, 8), (const, 0x98bdda, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x4d0650` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000cc, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x4d0650` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 97 | `0x4d0650` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(const, 0x0, 8), (const, 0x98bdd0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x4d0658` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000dc, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x4d0658` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 100 | `0x4d0658` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0x98bde4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x4d0664` | **INT_LEFT** | `(unique, 0x4fd00, 4)` | `(register, 0x4048, 4), (const, 0x10, 4)` | Left bit shift |
| 102 | `0x4d0664` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 103 | `0x4d0668` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4058, 4), (const, 0x18, 4)` | Left bit shift |
| 104 | `0x4d0668` | **INT_OR** | `(unique, 0x28400, 4)` | `(unique, 0x4fd00, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 105 | `0x4d0668` | **INT_ZEXT** | `(register, 0x4058, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 106 | `0x4d066c` | **INT_LEFT** | `(unique, 0x28200, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Left bit shift |
| 107 | `0x4d066c` | **INT_OR** | `(unique, 0x28800, 4)` | `(unique, 0x28400, 4), (unique, 0x28200, 4)` | Bitwise OR |
| 108 | `0x4d066c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 109 | `0x4d0670` | **TRUNC** | `(register, 0x4058, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 110 | `0x4d0674` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x28800, 4), (const, 0xff, 4)` | Bitwise OR |
| 111 | `0x4d0690` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x330800, 8), (const, 0x4, 8), (unique, 0x59b00, 4), (unique, 0...` | Direct function call |
| 112 | `0x4d0690` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4d0690` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4d0690` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4d0690` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4d0690` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4d0690` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4d0690` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4d0690` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4d0690` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4d0690` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(register, 0x4058, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4d0690` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4d0690` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4d06bc` | **BRANCHIND** | `` | `(ram, 0xa82520, 4)` | Indirect (computed) branch; target from register/memory |
| 125 | `0x4d06c0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3c, 4)` | Direct copy/assignment of a value |
| 126 | `0x4d06c4` | **BRANCH** | `` | `(ram, 0x4d0730, 1)` | Unconditional jump to target address |
| 127 | `0x4d06c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 128 | `0x4d06c8` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4d06c8` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4d06c8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x4d06c8` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4d06c8` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x4d06c8` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4d06c8` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x4d06c8` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4d06c8` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4d06c8` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4d06c8` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4d06c8` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4d06c8` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4d06c8` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4d06c8` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4d06c8` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4d06c8` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4d06c8` | **MULTIEQUAL** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (ram, 0xa8257c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4d06c8` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4d06c8` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4d06c8` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4d06c8` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4d06c8` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4d06c8` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4d06ec` | **INT2FLOAT** | `(register, 0x5080, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 153 | `0x4d06f0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 154 | `0x4d06f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x3f666666, 4)` | Floating-point multiplication |
| 155 | `0x4d06f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| 156 | `0x4d06f8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x4983d600, 4)` | Floating-point multiplication |
| 157 | `0x4d06fc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 158 | `0x4d0700` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(unique, 0x10000134, 4)` | Zero-extend integer to a larger bit-width |
| 159 | `0x4d0700` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 160 | `0x4d0700` | **CAST** | `(unique, 0x10000134, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 161 | `0x4d0710` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4d0710` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4d0710` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x4d0710` | **MULTIEQUAL** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (ram, 0xa82528, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4d0710` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4d0710` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4d0710` | **MULTIEQUAL** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (ram, 0xa82574, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x4d0710` | **MULTIEQUAL** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (ram, 0xa82578, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x4d0710` | **MULTIEQUAL** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (ram, 0xa8257c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x4d0710` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x4d0710` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x4d0710` | **MULTIEQUAL** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (ram, 0xa825a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x4d0718` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 174 | `0x4d0718` | **COPY** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 175 | `0x4d0718` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 176 | `0x4d0718` | **COPY** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1)` | Direct copy/assignment of a value |
| 177 | `0x4d0718` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 178 | `0x4d0718` | **COPY** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4)` | Direct copy/assignment of a value |
| 179 | `0x4d0718` | **COPY** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4)` | Direct copy/assignment of a value |
| 180 | `0x4d0718` | **COPY** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4)` | Direct copy/assignment of a value |
| 181 | `0x4d0718` | **COPY** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4)` | Direct copy/assignment of a value |
| 182 | `0x4d0718` | **COPY** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4)` | Direct copy/assignment of a value |
| 183 | `0x4d0718` | **COPY** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4)` | Direct copy/assignment of a value |
| 184 | `0x4d0718` | **COPY** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4)` | Direct copy/assignment of a value |
| 185 | `0x4d0718` | **COPY** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4)` | Direct copy/assignment of a value |
| 186 | `0x4d071c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3b, 4)` | Direct copy/assignment of a value |
| 187 | `0x4d0720` | **BRANCH** | `` | `(ram, 0x4d0730, 1)` | Unconditional jump to target address |
| 188 | `0x4d0724` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x13, 4)` | Direct copy/assignment of a value |
| 189 | `0x4d0728` | **BRANCH** | `` | `(ram, 0x4d0730, 1)` | Unconditional jump to target address |
| 190 | `0x4d072c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3a, 4)` | Direct copy/assignment of a value |
| 191 | `0x4d0730` | **CALL** | `` | `(ram, 0x330170, 8), (register, 0x4000, 4), (register, 0x4008, 4)` | Direct function call |
| 192 | `0x4d0730` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x4d0730` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4d0730` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4d0730` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4d0730` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4d0730` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4d0730` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4d0730` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4d0730` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4d0730` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4d0730` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4d0730` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(register, 0x4000, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4d0730` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4d0730` | **COPY** | `(unique, 0x1000012c, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 206 | `0x4d0754` | **COPY** | `(ram, 0xa82524, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 207 | `0x4d0758` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x10000138, 8)` | Load value from memory address |
| 208 | `0x4d0758` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(ram, 0xa82510, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x4d0758` | **CAST** | `(unique, 0x10000138, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 210 | `0x4d075c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0xff, 1)` | Store value to memory address |
| 211 | `0x4d075c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4d075c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4d075c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4d075c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4d075c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4d075c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4d075c` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4d075c` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4d075c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4d075c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4d075c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4d075c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4d075c` | **COPY** | `(unique, 0x10000104, 8)` | `(unique, 0x1000012c, 8)` | Direct copy/assignment of a value |
| 224 | `0x4d075c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(unique, 0x10000104, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x4d075c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(unique, 0x10000104, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x4d075c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000104, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x4d075c` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0x10000104, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x4d075c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000114, 8), (const, 0x0, 1)` | Store value to memory address |
| 229 | `0x4d075c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011c, 8), (const, 0x0, 1)` | Store value to memory address |
| 230 | `0x4d075c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0xa0, 1)` | Store value to memory address |
| 231 | `0x4d0760` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4d600, 2), (const, 0xff9f, 2)` | Bitwise AND |
| 232 | `0x4d0764` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x24900, 2), (const, 0x40, 2)` | Bitwise OR |
| 233 | `0x4d0768` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 234 | `0x4d0768` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4d0768` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4d0768` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4d0768` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4d0768` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4d0768` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4d0768` | **INDIRECT** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4d0768` | **INDIRECT** | `(ram, 0xa82578, 4)` | `(ram, 0xa82578, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4d0768` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4d0768` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4d0768` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4d0768` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4d0768` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000012c, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x4d0768` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 248 | `0x4d076c` | **BRANCH** | `` | `(ram, 0x4d0710, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_SQRT | Floating-point square root |
| PIECE | Concatenate two values into a larger one |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_LEFT | Left bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| TRUNC | P-code operation |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT2FLOAT | P-code operation |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x4d600, 2) | ? | — | 297 | 1133 | 836 |
| CVar9 | (unique, 0x100000a8, 12) | ? | — | 230 | 1269 | 1039 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 75 | 415 | 340 |
| pCVar2 | (unique, 0x10000104, 8) | ? | — | 1360 | 1364 | 4 |
| pCVar2 | (unique, 0x1000012c, 8) | ? | — | 1356 | 1368 | 12 |
| BVar3 | (register, 0x4000, 1) | ? | — | 20 | 23 | 3 |
| bVar4 | (register, 0x4000, 1) | ? | — | 26 | 31 | 5 |
| iVar5 | (register, 0x4000, 4) | ? | — | 326 | 355 | 29 |
| pHelpMsg | (register, 0x4000, 8) | ? | — | 56 | 67 | 11 |
| BlipSprite | (register, 0x4008, 4) | ? | — | 278 | 1111 | 833 |
| BlipSprite | (register, 0x4008, 4) | ? | — | 1111 | 1114 | 3 |
| BlipSprite | (register, 0x4008, 4) | ? | — | 1110 | 1111 | 1 |
| BlipSprite | (register, 0x4008, 4) | ? | — | 1111 | 1113 | 2 |
| BlipSprite | (register, 0x4008, 4) | ? | — | 1111 | 1112 | 1 |
| pScriptName | (register, 0x4020, 8) | ? | — | 230 | 676 | 446 |
| pScriptName | (register, 0x4020, 8) | ? | — | 675 | 676 | 1 |
| pScriptName | (register, 0x4020, 8) | ? | — | 59 | 675 | 616 |
| lVar6 | (register, 0x4050, 8) | ? | — | 133 | 166 | 33 |
| fVar7 | (register, 0x5000, 4) | ? | — | 108 | 118 | 10 |
| fVar8 | (register, 0x5020, 4) | ? | — | 103 | 113 | 10 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| BlipSprite | (register, 0x4008, 4) | 0x4d0730 | CALL@0x4d0730 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 49

## Decompiler AST

Nodes: 509 | Edges: 508

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4d056c | — |
| block_1 | BlockNode | B1 | 0x4d0584 | — |
| block_2 | BlockNode | B2 | 0x4d06c8 | — |
| block_3 | BlockNode | B3 | 0x4d058c | — |
| block_4 | BlockNode | B4 | 0x4d072c | — |
| block_5 | BlockNode | B5 | 0x4d06c0 | — |
| block_6 | BlockNode | B6 | 0x4d0724 | — |
| block_7 | BlockNode | B7 | 0x4d071c | — |
| block_8 | BlockNode | B8 | 0x4d0730 | — |
| block_9 | BlockNode | B9 | 0x4d0710 | — |
| stmt_0 | StmtNode | call | 0x4d0578 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x321000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4d0578 | 1 |
| expr_3 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x14, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4d0578 | 2 |
| expr_5 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x14, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x4d0578 | 3 |
| expr_7 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x14, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4d0578 | 4 |
| expr_9 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x14, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x4d0578 | 5 |
| expr_11 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x14, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4d0578 | 6 |
| expr_13 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x14, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4d0578 | 7 |
| expr_15 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (const, 0x14, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4d0578 | 8 |
| expr_17 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (const, 0x14, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4d0578 | 9 |
| expr_19 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x14, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4d0578 | 10 |
| expr_21 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x14, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4d0578 | 11 |
| expr_23 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0x14, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4d0578 | 12 |
| expr_25 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x14, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4d0580 | 13 |
| expr_27 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x4d0580 | 14 |
| expr_29 | ExprNode | None (ram, 0x4d06c8, 1), (unique, 0x31300, 1) | — | — |
| stmt_30 | StmtNode | call | 0x4d0584 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 1) (ram, 0x4d0770, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4d0584 | 16 |
| expr_33 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x1a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4d0584 | 17 |
| expr_35 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x1a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4d0584 | 18 |
| expr_37 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x1a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4d0584 | 19 |
| expr_39 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x1a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4d0584 | 20 |
| expr_41 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x1a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4d0584 | 21 |
| expr_43 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x1a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4d0584 | 22 |
| expr_45 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (const, 0x1a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4d0584 | 23 |
| expr_47 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (const, 0x1a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4d0584 | 24 |
| expr_49 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x1a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4d0584 | 25 |
| expr_51 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x1a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4d0584 | 26 |
| expr_53 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0x1a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4d0584 | 27 |
| expr_55 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x1a, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x4d0588 | 28 |
| expr_57 | ExprNode | None (ram, 0x4d06c8, 1), (register, 0x4000, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x4d05b0 | 29 |
| expr_59 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa825a0, 4) | — | — |
| stmt_60 | StmtNode | call | 0x4d05b8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x100000e4, 8), (unique, 0... | — | — |
| stmt_62 | StmtNode | assignment | 0x4d05b8 | 31 |
| expr_63 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x38, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4d05b8 | 32 |
| expr_65 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x38, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4d05b8 | 33 |
| expr_67 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x38, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4d05b8 | 34 |
| expr_69 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x38, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4d05b8 | 35 |
| expr_71 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x38, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4d05b8 | 36 |
| expr_73 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x38, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4d05b8 | 37 |
| expr_75 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (const, 0x38, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4d05b8 | 38 |
| expr_77 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (const, 0x38, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4d05b8 | 39 |
| expr_79 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x38, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4d05b8 | 40 |
| expr_81 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x38, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4d05b8 | 41 |
| expr_83 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0x38, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4d05b8 | 42 |
| expr_85 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x38, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4d05b8 | 43 |
| expr_87 | ExprNode | (unique, 0x100000bc, 8) (const, 0x84060c, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x4d05b8 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x4d05c4 | 45 |
| expr_91 | ExprNode | (register, 0x4020, 8) (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | call | 0x4d05d8 | 46 |
| expr_93 | ExprNode | None (ram, 0x321a00, 8), (unique, 0x100000c4, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_94 | StmtNode | assignment | 0x4d05d8 | 47 |
| expr_95 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x43, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4d05d8 | 48 |
| expr_97 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x43, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4d05d8 | 49 |
| expr_99 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x43, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4d05d8 | 50 |
| expr_101 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x43, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4d05d8 | 51 |
| expr_103 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x43, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4d05d8 | 52 |
| expr_105 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x43, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4d05d8 | 53 |
| expr_107 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x43, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4d05d8 | 54 |
| expr_109 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (const, 0x43, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4d05d8 | 55 |
| expr_111 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (const, 0x43, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4d05d8 | 56 |
| expr_113 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x43, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4d05d8 | 57 |
| expr_115 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x43, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4d05d8 | 58 |
| expr_117 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0x43, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4d05d8 | 59 |
| expr_119 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x43, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4d05d8 | 60 |
| expr_121 | ExprNode | (unique, 0x100000c4, 8) (const, 0x84060c, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4d05e8 | 61 |
| expr_123 | ExprNode | (ram, 0xa8256c, 4) (const, 0x1, 4) | — | — |
| stmt_124 | StmtNode | call | 0x4d05ec | 62 |
| expr_125 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4d05ec | 63 |
| expr_127 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4d05ec | 64 |
| expr_129 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4d05ec | 65 |
| expr_131 | ExprNode | (register, 0x4020, 8) (register, 0x4020, 8), (const, 0x4b, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4d05ec | 66 |
| expr_133 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x4b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4d05ec | 67 |
| expr_135 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x4b, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4d05ec | 68 |
| expr_137 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x4b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4d05ec | 69 |
| expr_139 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x4b, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4d05ec | 70 |
| expr_141 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x4b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4d05ec | 71 |
| expr_143 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x4b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4d05ec | 72 |
| expr_145 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (const, 0x4b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4d05ec | 73 |
| expr_147 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (const, 0x4b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4d05ec | 74 |
| expr_149 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x4b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4d05ec | 75 |
| expr_151 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x4b, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4d05ec | 76 |
| expr_153 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0x4b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4d05ec | 77 |
| expr_155 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x4b, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4d0614 | 78 |
| expr_157 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (ram, 0xa82578, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4d0618 | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (ram, 0xa82574, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4d061c | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4d0620 | 81 |
| expr_163 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4d0620 | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4d0634 | 83 |
| expr_167 | ExprNode | (register, 0x4050, 8) (ram, 0xa82520, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4d0638 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4d063c | 85 |
| expr_171 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x43480000, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x4d063c | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x486a6000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x4d0640 | 87 |
| expr_175 | ExprNode | (unique, 0x100000a8, 8) (unique, 0x100000ac, 4), (unique, 0x100000a8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x4d0640 | 88 |
| expr_177 | ExprNode | (unique, 0x100000a8, 12) (unique, 0x100000b0, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x4d0640 | 89 |
| expr_179 | ExprNode | (unique, 0x100000b0, 4) (ram, 0xa8257c, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4d0640 | 90 |
| expr_181 | ExprNode | (unique, 0x100000ac, 4) (ram, 0xa82578, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4d0640 | 91 |
| expr_183 | ExprNode | (unique, 0x100000a8, 4) (ram, 0xa82574, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4d064c | 92 |
| expr_185 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d4, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_186 | StmtNode | load | 0x4d064c | 93 |
| expr_187 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x4d064c | 94 |
| expr_189 | ExprNode | (unique, 0x100000d4, 8) (const, 0x0, 8), (const, 0x98bdda, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x4d0650 | 95 |
| expr_191 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000cc, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_192 | StmtNode | load | 0x4d0650 | 96 |
| expr_193 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x4d0650 | 97 |
| expr_195 | ExprNode | (unique, 0x100000cc, 8) (const, 0x0, 8), (const, 0x98bdd0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x4d0658 | 98 |
| expr_197 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000dc, 8), (register, 0x4050, 8), (const, 0... | — | — |
| stmt_198 | StmtNode | load | 0x4d0658 | 99 |
| expr_199 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x4d0658 | 100 |
| expr_201 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0x98bde4, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x4d0664 | 101 |
| expr_203 | ExprNode | (unique, 0x4fd00, 4) (register, 0x4048, 4), (const, 0x10, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4d0664 | 102 |
| expr_205 | ExprNode | (register, 0x4048, 4) (unique, 0x4a300, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x4d0668 | 103 |
| expr_207 | ExprNode | (unique, 0x28200, 4) (register, 0x4058, 4), (const, 0x18, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4d0668 | 104 |
| expr_209 | ExprNode | (unique, 0x28400, 4) (unique, 0x4fd00, 4), (unique, 0x28200, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4d0668 | 105 |
| expr_211 | ExprNode | (register, 0x4058, 4) (unique, 0x4a300, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x4d066c | 106 |
| expr_213 | ExprNode | (unique, 0x28200, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4d066c | 107 |
| expr_215 | ExprNode | (unique, 0x28800, 4) (unique, 0x28400, 4), (unique, 0x28200, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4d066c | 108 |
| expr_217 | ExprNode | (register, 0x4040, 4) (unique, 0x4a300, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x4d0670 | 109 |
| expr_219 | ExprNode | (register, 0x4058, 4) (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4d0674 | 110 |
| expr_221 | ExprNode | (unique, 0x59b00, 4) (unique, 0x28800, 4), (const, 0xff, 4) | — | — |
| stmt_222 | StmtNode | call | 0x4d0690 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 4) (ram, 0x330800, 8), (const, 0x4, 8), (unique, 0x59b00, ... | — | — |
| stmt_224 | StmtNode | assignment | 0x4d0690 | 112 |
| expr_225 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0xe6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4d0690 | 113 |
| expr_227 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0xe6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4d0690 | 114 |
| expr_229 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0xe6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4d0690 | 115 |
| expr_231 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0xe6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4d0690 | 116 |
| expr_233 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0xe6, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4d0690 | 117 |
| expr_235 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0xe6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4d0690 | 118 |
| expr_237 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (const, 0xe6, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4d0690 | 119 |
| expr_239 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (const, 0xe6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4d0690 | 120 |
| expr_241 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0xe6, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4d0690 | 121 |
| expr_243 | ExprNode | (ram, 0xa82580, 4) (register, 0x4058, 4), (const, 0xe6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4d0690 | 122 |
| expr_245 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0xe6, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4d0690 | 123 |
| expr_247 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0xe6, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x4d06bc | 124 |
| expr_249 | ExprNode | None (ram, 0xa82520, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4d06c0 | 125 |
| expr_251 | ExprNode | (register, 0x4008, 4) (const, 0x3c, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x4d06c4 | 126 |
| expr_253 | ExprNode | None (ram, 0x4d0730, 1) | — | — |
| stmt_254 | StmtNode | call | 0x4d06c8 | 127 |
| expr_255 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x4d06c8 | 128 |
| expr_257 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x146, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4d06c8 | 129 |
| expr_259 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (ram, 0xa82510, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x4d06c8 | 130 |
| expr_261 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x146, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4d06c8 | 131 |
| expr_263 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (ram, 0xa82520, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x4d06c8 | 132 |
| expr_265 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x146, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4d06c8 | 133 |
| expr_267 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (ram, 0xa82524, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x4d06c8 | 134 |
| expr_269 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x146, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4d06c8 | 135 |
| expr_271 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (ram, 0xa82528, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4d06c8 | 136 |
| expr_273 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x146, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4d06c8 | 137 |
| expr_275 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (ram, 0xa8256c, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4d06c8 | 138 |
| expr_277 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x146, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4d06c8 | 139 |
| expr_279 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (ram, 0xa82570, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4d06c8 | 140 |
| expr_281 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (const, 0x146, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4d06c8 | 141 |
| expr_283 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (ram, 0xa82574, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4d06c8 | 142 |
| expr_285 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (const, 0x146, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4d06c8 | 143 |
| expr_287 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (ram, 0xa82578, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4d06c8 | 144 |
| expr_289 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x146, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4d06c8 | 145 |
| expr_291 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (ram, 0xa8257c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4d06c8 | 146 |
| expr_293 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x146, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4d06c8 | 147 |
| expr_295 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (ram, 0xa82580, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4d06c8 | 148 |
| expr_297 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0x146, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4d06c8 | 149 |
| expr_299 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (ram, 0xa82584, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4d06c8 | 150 |
| expr_301 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x146, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4d06c8 | 151 |
| expr_303 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (ram, 0xa825a0, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4d06ec | 152 |
| expr_305 | ExprNode | (register, 0x5080, 4) (register, 0x4000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x4d06f0 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (const, 0x30000000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x4d06f4 | 154 |
| expr_309 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x3f666666, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x4d06f4 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0x3f19999a, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x4d06f8 | 156 |
| expr_313 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x4983d600, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x4d06fc | 157 |
| expr_315 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x4d0700 | 158 |
| expr_317 | ExprNode | (unique, 0x2b9700, 8) (unique, 0x10000134, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x4d0700 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4d0700 | 160 |
| expr_321 | ExprNode | (unique, 0x10000134, 4) (register, 0x4040, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x4d0710 | 161 |
| expr_323 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (ram, 0xa82510, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x4d0710 | 162 |
| expr_325 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (ram, 0xa82520, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4d0710 | 163 |
| expr_327 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (ram, 0xa82524, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4d0710 | 164 |
| expr_329 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (ram, 0xa82528, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4d0710 | 165 |
| expr_331 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (ram, 0xa8256c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4d0710 | 166 |
| expr_333 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4d0710 | 167 |
| expr_335 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (ram, 0xa82574, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4d0710 | 168 |
| expr_337 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (ram, 0xa82578, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4d0710 | 169 |
| expr_339 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (ram, 0xa8257c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4d0710 | 170 |
| expr_341 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (ram, 0xa82580, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4d0710 | 171 |
| expr_343 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (ram, 0xa82584, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4d0710 | 172 |
| expr_345 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (ram, 0xa825a0, 4) | — | — |
| stmt_346 | StmtNode | return | 0x4d0718 | 173 |
| expr_347 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x4d0718 | 174 |
| expr_349 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x4d0718 | 175 |
| expr_351 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4d0718 | 176 |
| expr_353 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x4d0718 | 177 |
| expr_355 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4d0718 | 178 |
| expr_357 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4d0718 | 179 |
| expr_359 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4d0718 | 180 |
| expr_361 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4d0718 | 181 |
| expr_363 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4d0718 | 182 |
| expr_365 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4d0718 | 183 |
| expr_367 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4d0718 | 184 |
| expr_369 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4d0718 | 185 |
| expr_371 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4d071c | 186 |
| expr_373 | ExprNode | (register, 0x4008, 4) (const, 0x3b, 4) | — | — |
| stmt_374 | StmtNode | branch | 0x4d0720 | 187 |
| expr_375 | ExprNode | None (ram, 0x4d0730, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x4d0724 | 188 |
| expr_377 | ExprNode | (register, 0x4008, 4) (const, 0x13, 4) | — | — |
| stmt_378 | StmtNode | branch | 0x4d0728 | 189 |
| expr_379 | ExprNode | None (ram, 0x4d0730, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x4d072c | 190 |
| expr_381 | ExprNode | (register, 0x4008, 4) (const, 0x3a, 4) | — | — |
| stmt_382 | StmtNode | call | 0x4d0730 | 191 |
| expr_383 | ExprNode | None (ram, 0x330170, 8), (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4d0730 | 192 |
| expr_385 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_386 | StmtNode | assignment | 0x4d0730 | 193 |
| expr_387 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x116, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4d0730 | 194 |
| expr_389 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x116, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4d0730 | 195 |
| expr_391 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x116, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4d0730 | 196 |
| expr_393 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x116, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4d0730 | 197 |
| expr_395 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x116, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4d0730 | 198 |
| expr_397 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x116, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4d0730 | 199 |
| expr_399 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (const, 0x116, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4d0730 | 200 |
| expr_401 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (const, 0x116, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4d0730 | 201 |
| expr_403 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x116, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4d0730 | 202 |
| expr_405 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x116, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4d0730 | 203 |
| expr_407 | ExprNode | (ram, 0xa82584, 4) (register, 0x4000, 4), (const, 0x116, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4d0730 | 204 |
| expr_409 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x116, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4d0730 | 205 |
| expr_411 | ExprNode | (unique, 0x1000012c, 8) (ram, 0xa82510, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x4d0754 | 206 |
| expr_413 | ExprNode | (ram, 0xa82524, 1) (const, 0x0, 1) | — | — |
| stmt_414 | StmtNode | load | 0x4d0758 | 207 |
| expr_415 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x10000138, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x4d0758 | 208 |
| expr_417 | ExprNode | (unique, 0xcb00, 8) (ram, 0xa82510, 8), (const, 0xf, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x4d0758 | 209 |
| expr_419 | ExprNode | (unique, 0x10000138, 8) (unique, 0xcb00, 8) | — | — |
| stmt_420 | StmtNode | store | 0x4d075c | 210 |
| expr_421 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0xff, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x4d075c | 211 |
| expr_423 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x12d, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4d075c | 212 |
| expr_425 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x12d, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4d075c | 213 |
| expr_427 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x12d, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4d075c | 214 |
| expr_429 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x12d, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4d075c | 215 |
| expr_431 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x12d, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4d075c | 216 |
| expr_433 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x12d, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4d075c | 217 |
| expr_435 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (const, 0x12d, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4d075c | 218 |
| expr_437 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (const, 0x12d, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4d075c | 219 |
| expr_439 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x12d, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4d075c | 220 |
| expr_441 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x12d, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4d075c | 221 |
| expr_443 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0x12d, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4d075c | 222 |
| expr_445 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x12d, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4d075c | 223 |
| expr_447 | ExprNode | (unique, 0x10000104, 8) (unique, 0x1000012c, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x4d075c | 224 |
| expr_449 | ExprNode | (unique, 0x1000010c, 8) (unique, 0x10000104, 8), (const, 0xb, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x4d075c | 225 |
| expr_451 | ExprNode | (unique, 0x10000114, 8) (unique, 0x10000104, 8), (const, 0xc, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x4d075c | 226 |
| expr_453 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000104, 8), (const, 0xd, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x4d075c | 227 |
| expr_455 | ExprNode | (unique, 0x10000124, 8) (unique, 0x10000104, 8), (const, 0xe, 8) | — | — |
| stmt_456 | StmtNode | store | 0x4d075c | 228 |
| expr_457 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000114, 8), (const, 0x0, 1) | — | — |
| stmt_458 | StmtNode | store | 0x4d075c | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011c, 8), (const, 0x0, 1) | — | — |
| stmt_460 | StmtNode | store | 0x4d075c | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0xa0, 1) | — | — |
| stmt_462 | StmtNode | assignment | 0x4d0760 | 231 |
| expr_463 | ExprNode | (unique, 0x24900, 2) (unique, 0x4d600, 2), (const, 0xff9f, 2) | — | — |
| stmt_464 | StmtNode | assignment | 0x4d0764 | 232 |
| expr_465 | ExprNode | (unique, 0x59b00, 2) (unique, 0x24900, 2), (const, 0x40, 2) | — | — |
| stmt_466 | StmtNode | store | 0x4d0768 | 233 |
| expr_467 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (unique, 0x59b00, 2) | — | — |
| stmt_468 | StmtNode | assignment | 0x4d0768 | 234 |
| expr_469 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x134, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4d0768 | 235 |
| expr_471 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x134, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4d0768 | 236 |
| expr_473 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x134, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4d0768 | 237 |
| expr_475 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x134, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x4d0768 | 238 |
| expr_477 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x134, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x4d0768 | 239 |
| expr_479 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x134, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x4d0768 | 240 |
| expr_481 | ExprNode | (ram, 0xa82574, 4) (ram, 0xa82574, 4), (const, 0x134, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x4d0768 | 241 |
| expr_483 | ExprNode | (ram, 0xa82578, 4) (ram, 0xa82578, 4), (const, 0x134, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x4d0768 | 242 |
| expr_485 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x134, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x4d0768 | 243 |
| expr_487 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x134, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x4d0768 | 244 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4d0578 | (register, 0x4000, 1) = (ram, 0x321000, 8)() | (register, 0x4000, 1) | (ram, 0x321000, 8) | inferred |
| 1 | 0x4d0578 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x14, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x14, 4) | inferred |
| 2 | 0x4d0578 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x14, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x14, 4) | inferred |
| 3 | 0x4d0578 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x14, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x14, 4) | inferred |
| 4 | 0x4d0578 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x14, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x14, 4) | inferred |
| 5 | 0x4d0578 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x14, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x14, 4) | inferred |
| 6 | 0x4d0578 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x14, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x14, 4) | inferred |
| 7 | 0x4d0578 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x14, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x14, 4) | inferred |
| 8 | 0x4d0578 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x14, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x14, 4) | inferred |
| 9 | 0x4d0578 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x14, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x14, 4) | inferred |
| 10 | 0x4d0578 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x14, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x14, 4) | inferred |
| 11 | 0x4d0578 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x14, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x14, 4) | inferred |
| 12 | 0x4d0578 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x14, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x14, 4) | inferred |
| 13 | 0x4d0580 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 14 | 0x4d0580 | if ((unique, 0x31300, 1)) goto (ram, 0x4d06c8, 1) |  | (ram, 0x4d06c8, 1), (unique, 0x31300, 1) | inferred |
| 15 | 0x4d0584 | (register, 0x4000, 1) = (ram, 0x4d0770, 8)() | (register, 0x4000, 1) | (ram, 0x4d0770, 8) | inferred |
| 16 | 0x4d0584 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x1a, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x1a, 4) | inferred |
| 17 | 0x4d0584 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x1a, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x1a, 4) | inferred |
| 18 | 0x4d0584 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x1a, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x1a, 4) | inferred |
| 19 | 0x4d0584 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x1a, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x1a, 4) | inferred |
| 20 | 0x4d0584 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x1a, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x1a, 4) | inferred |
| 21 | 0x4d0584 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x1a, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x1a, 4) | inferred |
| 22 | 0x4d0584 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x1a, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x1a, 4) | inferred |
| 23 | 0x4d0584 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x1a, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x1a, 4) | inferred |
| 24 | 0x4d0584 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x1a, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x1a, 4) | inferred |
| 25 | 0x4d0584 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x1a, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x1a, 4) | inferred |
| 26 | 0x4d0584 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x1a, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x1a, 4) | inferred |
| 27 | 0x4d0584 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x1a, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x1a, 4) | inferred |
| 28 | 0x4d0588 | if ((register, 0x4000, 1)) goto (ram, 0x4d06c8, 1) |  | (ram, 0x4d06c8, 1), (register, 0x4000, 1) | inferred |
| 29 | 0x4d05b0 | (ram, 0xa82528, 4) = copy((ram, 0xa825a0, 4)) | (ram, 0xa82528, 4) | (ram, 0xa825a0, 4) | inferred |
| 30 | 0x4d05b8 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x100000e4, 8), (unique, 0x100000bc, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x100000e4, 8), (unique, 0x100000bc, 8) | inferred |
| 31 | 0x4d05b8 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x38, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x38, 4) | inferred |
| 32 | 0x4d05b8 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x38, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x38, 4) | inferred |
| 33 | 0x4d05b8 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x38, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x38, 4) | inferred |
| 34 | 0x4d05b8 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x38, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x38, 4) | inferred |
| 35 | 0x4d05b8 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x38, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x38, 4) | inferred |
| 36 | 0x4d05b8 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x38, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x38, 4) | inferred |
| 37 | 0x4d05b8 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x38, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x38, 4) | inferred |
| 38 | 0x4d05b8 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x38, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x38, 4) | inferred |
| 39 | 0x4d05b8 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x38, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x38, 4) | inferred |
| 40 | 0x4d05b8 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x38, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x38, 4) | inferred |
| 41 | 0x4d05b8 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x38, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x38, 4) | inferred |
| 42 | 0x4d05b8 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x38, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x38, 4) | inferred |
| 43 | 0x4d05b8 | (unique, 0x100000bc, 8) = copy((const, 0x84060c, 8)) | (unique, 0x100000bc, 8) | (const, 0x84060c, 8) | inferred |
| 44 | 0x4d05b8 | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 45 | 0x4d05c4 | (register, 0x4020, 8) = copy((const, 0x1, 8)) | (register, 0x4020, 8) | (const, 0x1, 8) | inferred |
| 46 | 0x4d05d8 | (ram, 0x321a00, 8)((unique, 0x100000c4, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 4)) |  | (ram, 0x321a00, 8), (unique, 0x100000c4, 8), (register, 0x4000, 8),... | inferred |
| 47 | 0x4d05d8 | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0x43, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x43, 4) | inferred |
| 48 | 0x4d05d8 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x43, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x43, 4) | inferred |
| 49 | 0x4d05d8 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x43, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x43, 4) | inferred |
| 50 | 0x4d05d8 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x43, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x43, 4) | inferred |
| 51 | 0x4d05d8 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x43, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x43, 4) | inferred |
| 52 | 0x4d05d8 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x43, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x43, 4) | inferred |
| 53 | 0x4d05d8 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x43, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x43, 4) | inferred |
| 54 | 0x4d05d8 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x43, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x43, 4) | inferred |
| 55 | 0x4d05d8 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x43, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x43, 4) | inferred |
| 56 | 0x4d05d8 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x43, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x43, 4) | inferred |
| 57 | 0x4d05d8 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x43, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x43, 4) | inferred |
| 58 | 0x4d05d8 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x43, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x43, 4) | inferred |
| 59 | 0x4d05d8 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x43, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x43, 4) | inferred |
| 60 | 0x4d05d8 | (unique, 0x100000c4, 8) = copy((const, 0x84060c, 8)) | (unique, 0x100000c4, 8) | (const, 0x84060c, 8) | inferred |
| 61 | 0x4d05e8 | (ram, 0xa8256c, 4) = copy((const, 0x1, 4)) | (ram, 0xa8256c, 4) | (const, 0x1, 4) | inferred |
| 62 | 0x4d05ec | (VARIABLE, 0x0, 12) = (ram, 0x31eb90, 8)((const, 0xffffffff, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x31eb90, 8), (const, 0xffffffff, 4) | inferred |
| 63 | 0x4d05ec | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 64 | 0x4d05ec | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 65 | 0x4d05ec | (register, 0x4020, 8) = indirect((register, 0x4020, 8), (const, 0x4b, 4)) | (register, 0x4020, 8) | (register, 0x4020, 8), (const, 0x4b, 4) | inferred |
| 66 | 0x4d05ec | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x4b, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x4b, 4) | inferred |
| 67 | 0x4d05ec | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x4b, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x4b, 4) | inferred |
| 68 | 0x4d05ec | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x4b, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x4b, 4) | inferred |
| 69 | 0x4d05ec | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x4b, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x4b, 4) | inferred |
| 70 | 0x4d05ec | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x4b, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x4b, 4) | inferred |
| 71 | 0x4d05ec | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x4b, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x4b, 4) | inferred |
| 72 | 0x4d05ec | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x4b, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x4b, 4) | inferred |
| 73 | 0x4d05ec | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x4b, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x4b, 4) | inferred |
| 74 | 0x4d05ec | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x4b, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x4b, 4) | inferred |
| 75 | 0x4d05ec | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x4b, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x4b, 4) | inferred |
| 76 | 0x4d05ec | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x4b, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x4b, 4) | inferred |
| 77 | 0x4d05ec | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x4b, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x4b, 4) | inferred |
| 78 | 0x4d0614 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (ram, 0xa82578, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (ram, 0xa82578, 4) | inferred |
| 79 | 0x4d0618 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (ram, 0xa82574, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (ram, 0xa82574, 4) | inferred |
| 80 | 0x4d061c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 81 | 0x4d0620 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 82 | 0x4d0620 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 83 | 0x4d0634 | (register, 0x4050, 8) = int_sext((ram, 0xa82520, 4)) | (register, 0x4050, 8) | (ram, 0xa82520, 4) | inferred |
| 84 | 0x4d0638 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 85 | 0x4d063c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x43480000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x43480000, 4) | inferred |
| 86 | 0x4d063c | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x486a6000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x486a6000, 4) | inferred |
| 87 | 0x4d0640 | (unique, 0x100000a8, 8) = piece((unique, 0x100000ac, 4), (unique, 0x100000a8, 4)) | (unique, 0x100000a8, 8) | (unique, 0x100000ac, 4), (unique, 0x100000a8, 4) | inferred |
| 88 | 0x4d0640 | (unique, 0x100000a8, 12) = piece((unique, 0x100000b0, 4), (unique, 0x100000a8, 8)) | (unique, 0x100000a8, 12) | (unique, 0x100000b0, 4), (unique, 0x100000a8, 8) | inferred |
| 89 | 0x4d0640 | (unique, 0x100000b0, 4) = copy((ram, 0xa8257c, 4)) | (unique, 0x100000b0, 4) | (ram, 0xa8257c, 4) | inferred |
| 90 | 0x4d0640 | (unique, 0x100000ac, 4) = copy((ram, 0xa82578, 4)) | (unique, 0x100000ac, 4) | (ram, 0xa82578, 4) | inferred |
| 91 | 0x4d0640 | (unique, 0x100000a8, 4) = copy((ram, 0xa82574, 4)) | (unique, 0x100000a8, 4) | (ram, 0xa82574, 4) | inferred |
| 92 | 0x4d064c | (unique, 0xe300, 8) = ptradd((unique, 0x100000d4, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d4, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 93 | 0x4d064c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 94 | 0x4d064c | (unique, 0x100000d4, 8) = ptrsub((const, 0x0, 8), (const, 0x98bdda, 8)) | (unique, 0x100000d4, 8) | (const, 0x0, 8), (const, 0x98bdda, 8) | inferred |
| 95 | 0x4d0650 | (unique, 0xe300, 8) = ptradd((unique, 0x100000cc, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000cc, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 96 | 0x4d0650 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 97 | 0x4d0650 | (unique, 0x100000cc, 8) = ptrsub((const, 0x0, 8), (const, 0x98bdd0, 8)) | (unique, 0x100000cc, 8) | (const, 0x0, 8), (const, 0x98bdd0, 8) | inferred |
| 98 | 0x4d0658 | (unique, 0xe300, 8) = ptradd((unique, 0x100000dc, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000dc, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 99 | 0x4d0658 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 100 | 0x4d0658 | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0x98bde4, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0x98bde4, 8) | inferred |
| 101 | 0x4d0664 | (unique, 0x4fd00, 4) = int_left((register, 0x4048, 4), (const, 0x10, 4)) | (unique, 0x4fd00, 4) | (register, 0x4048, 4), (const, 0x10, 4) | inferred |
| 102 | 0x4d0664 | (register, 0x4048, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4048, 4) | (unique, 0x4a300, 1) | inferred |
| 103 | 0x4d0668 | (unique, 0x28200, 4) = int_left((register, 0x4058, 4), (const, 0x18, 4)) | (unique, 0x28200, 4) | (register, 0x4058, 4), (const, 0x18, 4) | inferred |
| 104 | 0x4d0668 | (unique, 0x28400, 4) = int_or((unique, 0x4fd00, 4), (unique, 0x28200, 4)) | (unique, 0x28400, 4) | (unique, 0x4fd00, 4), (unique, 0x28200, 4) | inferred |
| 105 | 0x4d0668 | (register, 0x4058, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4058, 4) | (unique, 0x4a300, 1) | inferred |
| 106 | 0x4d066c | (unique, 0x28200, 4) = int_left((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x28200, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 107 | 0x4d066c | (unique, 0x28800, 4) = int_or((unique, 0x28400, 4), (unique, 0x28200, 4)) | (unique, 0x28800, 4) | (unique, 0x28400, 4), (unique, 0x28200, 4) | inferred |
| 108 | 0x4d066c | (register, 0x4040, 4) = int_zext((unique, 0x4a300, 1)) | (register, 0x4040, 4) | (unique, 0x4a300, 1) | inferred |
| 109 | 0x4d0670 | (register, 0x4058, 4) = trunc((register, 0x5000, 4)) | (register, 0x4058, 4) | (register, 0x5000, 4) | inferred |
| 110 | 0x4d0674 | (unique, 0x59b00, 4) = int_or((unique, 0x28800, 4), (const, 0xff, 4)) | (unique, 0x59b00, 4) | (unique, 0x28800, 4), (const, 0xff, 4) | inferred |
| 111 | 0x4d0690 | (register, 0x4000, 4) = (ram, 0x330800, 8)((const, 0x4, 8), (unique, 0x59b00, 4), (unique, 0x100000a8, 12), (const, 0x2, 4), (const, 0x840613, 4), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x330800, 8), (const, 0x4, 8), (unique, 0x59b00, 4), (unique,... | inferred |
| 112 | 0x4d0690 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0xe6, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0xe6, 4) | inferred |
| 113 | 0x4d0690 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0xe6, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0xe6, 4) | inferred |
| 114 | 0x4d0690 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0xe6, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0xe6, 4) | inferred |
| 115 | 0x4d0690 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0xe6, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0xe6, 4) | inferred |
| 116 | 0x4d0690 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0xe6, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0xe6, 4) | inferred |
| 117 | 0x4d0690 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0xe6, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0xe6, 4) | inferred |
| 118 | 0x4d0690 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0xe6, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0xe6, 4) | inferred |
| 119 | 0x4d0690 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0xe6, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0xe6, 4) | inferred |
| 120 | 0x4d0690 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0xe6, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0xe6, 4) | inferred |
| 121 | 0x4d0690 | (ram, 0xa82580, 4) = indirect((register, 0x4058, 4), (const, 0xe6, 4)) | (ram, 0xa82580, 4) | (register, 0x4058, 4), (const, 0xe6, 4) | inferred |
| 122 | 0x4d0690 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0xe6, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0xe6, 4) | inferred |
| 123 | 0x4d0690 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0xe6, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0xe6, 4) | inferred |
| 124 | 0x4d06bc | goto *((ram, 0xa82520, 4)) |  | (ram, 0xa82520, 4) | inferred |
| 125 | 0x4d06c0 | (register, 0x4008, 4) = copy((const, 0x3c, 4)) | (register, 0x4008, 4) | (const, 0x3c, 4) | inferred |
| 126 | 0x4d06c4 | branch((ram, 0x4d0730, 1)) |  | (ram, 0x4d0730, 1) | inferred |
| 127 | 0x4d06c8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 128 | 0x4d06c8 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x146, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x146, 4) | inferred |
| 129 | 0x4d06c8 | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8) | inferred |
| 130 | 0x4d06c8 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x146, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x146, 4) | inferred |
| 131 | 0x4d06c8 | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4) | inferred |
| 132 | 0x4d06c8 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x146, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x146, 4) | inferred |
| 133 | 0x4d06c8 | (ram, 0xa82524, 1) = phi((ram, 0xa82524, 1), (ram, 0xa82524, 1)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (ram, 0xa82524, 1) | inferred |
| 134 | 0x4d06c8 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x146, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x146, 4) | inferred |
| 135 | 0x4d06c8 | (ram, 0xa82528, 4) = phi((ram, 0xa82528, 4), (ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (ram, 0xa82528, 4) | inferred |
| 136 | 0x4d06c8 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x146, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x146, 4) | inferred |
| 137 | 0x4d06c8 | (ram, 0xa8256c, 4) = phi((ram, 0xa8256c, 4), (ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (ram, 0xa8256c, 4) | inferred |
| 138 | 0x4d06c8 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x146, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x146, 4) | inferred |
| 139 | 0x4d06c8 | (ram, 0xa82570, 4) = phi((ram, 0xa82570, 4), (ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (ram, 0xa82570, 4) | inferred |
| 140 | 0x4d06c8 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x146, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x146, 4) | inferred |
| 141 | 0x4d06c8 | (ram, 0xa82574, 4) = phi((ram, 0xa82574, 4), (ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (ram, 0xa82574, 4) | inferred |
| 142 | 0x4d06c8 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x146, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x146, 4) | inferred |
| 143 | 0x4d06c8 | (ram, 0xa82578, 4) = phi((ram, 0xa82578, 4), (ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (ram, 0xa82578, 4) | inferred |
| 144 | 0x4d06c8 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x146, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x146, 4) | inferred |
| 145 | 0x4d06c8 | (ram, 0xa8257c, 4) = phi((ram, 0xa8257c, 4), (ram, 0xa8257c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (ram, 0xa8257c, 4) | inferred |
| 146 | 0x4d06c8 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x146, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x146, 4) | inferred |
| 147 | 0x4d06c8 | (ram, 0xa82580, 4) = phi((ram, 0xa82580, 4), (ram, 0xa82580, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (ram, 0xa82580, 4) | inferred |
| 148 | 0x4d06c8 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x146, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x146, 4) | inferred |
| 149 | 0x4d06c8 | (ram, 0xa82584, 4) = phi((ram, 0xa82584, 4), (ram, 0xa82584, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (ram, 0xa82584, 4) | inferred |
| 150 | 0x4d06c8 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x146, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x146, 4) | inferred |
| 151 | 0x4d06c8 | (ram, 0xa825a0, 4) = phi((ram, 0xa825a0, 4), (ram, 0xa825a0, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (ram, 0xa825a0, 4) | inferred |
| 152 | 0x4d06ec | (register, 0x5080, 4) = int2float((register, 0x4000, 4)) | (register, 0x5080, 4) | (register, 0x4000, 4) | inferred |
| 153 | 0x4d06f0 | (register, 0x5000, 4) = float_mult((register, 0x5080, 4), (const, 0x30000000, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (const, 0x30000000, 4) | inferred |
| 154 | 0x4d06f4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x3f666666, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x3f666666, 4) | inferred |
| 155 | 0x4d06f4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x3f19999a, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x3f19999a, 4) | inferred |
| 156 | 0x4d06f8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x4983d600, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x4983d600, 4) | inferred |
| 157 | 0x4d06fc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 158 | 0x4d0700 | (unique, 0x2b9700, 8) = int_zext((unique, 0x10000134, 4)) | (unique, 0x2b9700, 8) | (unique, 0x10000134, 4) | inferred |
| 159 | 0x4d0700 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 160 | 0x4d0700 | (unique, 0x10000134, 4) = cast((register, 0x4040, 4)) | (unique, 0x10000134, 4) | (register, 0x4040, 4) | inferred |
| 161 | 0x4d0710 | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8) | inferred |
| 162 | 0x4d0710 | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4) | inferred |
| 163 | 0x4d0710 | (ram, 0xa82524, 1) = phi((ram, 0xa82524, 1), (ram, 0xa82524, 1)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (ram, 0xa82524, 1) | inferred |
| 164 | 0x4d0710 | (ram, 0xa82528, 4) = phi((ram, 0xa82528, 4), (ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (ram, 0xa82528, 4) | inferred |
| 165 | 0x4d0710 | (ram, 0xa8256c, 4) = phi((ram, 0xa8256c, 4), (ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (ram, 0xa8256c, 4) | inferred |
| 166 | 0x4d0710 | (ram, 0xa82570, 4) = phi((ram, 0xa82570, 4), (register, 0x5000, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (register, 0x5000, 4) | inferred |
| 167 | 0x4d0710 | (ram, 0xa82574, 4) = phi((ram, 0xa82574, 4), (ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (ram, 0xa82574, 4) | inferred |
| 168 | 0x4d0710 | (ram, 0xa82578, 4) = phi((ram, 0xa82578, 4), (ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (ram, 0xa82578, 4) | inferred |
| 169 | 0x4d0710 | (ram, 0xa8257c, 4) = phi((ram, 0xa8257c, 4), (ram, 0xa8257c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (ram, 0xa8257c, 4) | inferred |
| 170 | 0x4d0710 | (ram, 0xa82580, 4) = phi((ram, 0xa82580, 4), (ram, 0xa82580, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (ram, 0xa82580, 4) | inferred |
| 171 | 0x4d0710 | (ram, 0xa82584, 4) = phi((ram, 0xa82584, 4), (ram, 0xa82584, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (ram, 0xa82584, 4) | inferred |
| 172 | 0x4d0710 | (ram, 0xa825a0, 4) = phi((ram, 0xa825a0, 4), (ram, 0xa825a0, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (ram, 0xa825a0, 4) | inferred |
| 173 | 0x4d0718 | return  |  | (const, 0x0, 8) | inferred |
| 174 | 0x4d0718 | (ram, 0xa82510, 8) = copy((ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8) | inferred |
| 175 | 0x4d0718 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 176 | 0x4d0718 | (ram, 0xa82524, 1) = copy((ram, 0xa82524, 1)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1) | inferred |
| 177 | 0x4d0718 | (ram, 0xa82528, 4) = copy((ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4) | inferred |
| 178 | 0x4d0718 | (ram, 0xa8256c, 4) = copy((ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4) | inferred |
| 179 | 0x4d0718 | (ram, 0xa82570, 4) = copy((ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4) | inferred |
| 180 | 0x4d0718 | (ram, 0xa82574, 4) = copy((ram, 0xa82574, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4) | inferred |
| 181 | 0x4d0718 | (ram, 0xa82578, 4) = copy((ram, 0xa82578, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4) | inferred |
| 182 | 0x4d0718 | (ram, 0xa8257c, 4) = copy((ram, 0xa8257c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4) | inferred |
| 183 | 0x4d0718 | (ram, 0xa82580, 4) = copy((ram, 0xa82580, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4) | inferred |
| 184 | 0x4d0718 | (ram, 0xa82584, 4) = copy((ram, 0xa82584, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4) | inferred |
| 185 | 0x4d0718 | (ram, 0xa825a0, 4) = copy((ram, 0xa825a0, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4) | inferred |
| 186 | 0x4d071c | (register, 0x4008, 4) = copy((const, 0x3b, 4)) | (register, 0x4008, 4) | (const, 0x3b, 4) | inferred |
| 187 | 0x4d0720 | branch((ram, 0x4d0730, 1)) |  | (ram, 0x4d0730, 1) | inferred |
| 188 | 0x4d0724 | (register, 0x4008, 4) = copy((const, 0x13, 4)) | (register, 0x4008, 4) | (const, 0x13, 4) | inferred |
| 189 | 0x4d0728 | branch((ram, 0x4d0730, 1)) |  | (ram, 0x4d0730, 1) | inferred |
| 190 | 0x4d072c | (register, 0x4008, 4) = copy((const, 0x3a, 4)) | (register, 0x4008, 4) | (const, 0x3a, 4) | inferred |
| 191 | 0x4d0730 | (ram, 0x330170, 8)((register, 0x4000, 4), (register, 0x4008, 4)) |  | (ram, 0x330170, 8), (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 192 | 0x4d0730 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 193 | 0x4d0730 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x116, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x116, 4) | inferred |
| 194 | 0x4d0730 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x116, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x116, 4) | inferred |
| 195 | 0x4d0730 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x116, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x116, 4) | inferred |
| 196 | 0x4d0730 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x116, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x116, 4) | inferred |
| 197 | 0x4d0730 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x116, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x116, 4) | inferred |
| 198 | 0x4d0730 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x116, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x116, 4) | inferred |
| 199 | 0x4d0730 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x116, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x116, 4) | inferred |
| 200 | 0x4d0730 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x116, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x116, 4) | inferred |
| 201 | 0x4d0730 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x116, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x116, 4) | inferred |
| 202 | 0x4d0730 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x116, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x116, 4) | inferred |
| 203 | 0x4d0730 | (ram, 0xa82584, 4) = indirect((register, 0x4000, 4), (const, 0x116, 4)) | (ram, 0xa82584, 4) | (register, 0x4000, 4), (const, 0x116, 4) | inferred |
| 204 | 0x4d0730 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x116, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x116, 4) | inferred |
| 205 | 0x4d0730 | (unique, 0x1000012c, 8) = copy((ram, 0xa82510, 8)) | (unique, 0x1000012c, 8) | (ram, 0xa82510, 8) | inferred |
| 206 | 0x4d0754 | (ram, 0xa82524, 1) = copy((const, 0x0, 1)) | (ram, 0xa82524, 1) | (const, 0x0, 1) | inferred |
| 207 | 0x4d0758 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x10000138, 8) | exact |
| 208 | 0x4d0758 | (unique, 0xcb00, 8) = ptrsub((ram, 0xa82510, 8), (const, 0xf, 8)) | (unique, 0xcb00, 8) | (ram, 0xa82510, 8), (const, 0xf, 8) | inferred |
| 209 | 0x4d0758 | (unique, 0x10000138, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000138, 8) | (unique, 0xcb00, 8) | inferred |
| 210 | 0x4d075c | *((unique, 0x1000010c, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0x1000010c, 8), (const, 0xff, 1) | exact |
| 211 | 0x4d075c | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x12d, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x12d, 4) | inferred |
| 212 | 0x4d075c | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x12d, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x12d, 4) | inferred |
| 213 | 0x4d075c | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x12d, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x12d, 4) | inferred |
| 214 | 0x4d075c | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x12d, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x12d, 4) | inferred |
| 215 | 0x4d075c | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x12d, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x12d, 4) | inferred |
| 216 | 0x4d075c | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x12d, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x12d, 4) | inferred |
| 217 | 0x4d075c | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x12d, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x12d, 4) | inferred |
| 218 | 0x4d075c | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x12d, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x12d, 4) | inferred |
| 219 | 0x4d075c | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x12d, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x12d, 4) | inferred |
| 220 | 0x4d075c | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x12d, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x12d, 4) | inferred |
| 221 | 0x4d075c | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x12d, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x12d, 4) | inferred |
| 222 | 0x4d075c | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x12d, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x12d, 4) | inferred |
| 223 | 0x4d075c | (unique, 0x10000104, 8) = copy((unique, 0x1000012c, 8)) | (unique, 0x10000104, 8) | (unique, 0x1000012c, 8) | inferred |
| 224 | 0x4d075c | (unique, 0x1000010c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0xb, 8)) | (unique, 0x1000010c, 8) | (unique, 0x10000104, 8), (const, 0xb, 8) | inferred |
| 225 | 0x4d075c | (unique, 0x10000114, 8) = ptrsub((unique, 0x10000104, 8), (const, 0xc, 8)) | (unique, 0x10000114, 8) | (unique, 0x10000104, 8), (const, 0xc, 8) | inferred |
| 226 | 0x4d075c | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0xd, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000104, 8), (const, 0xd, 8) | inferred |
| 227 | 0x4d075c | (unique, 0x10000124, 8) = ptrsub((unique, 0x10000104, 8), (const, 0xe, 8)) | (unique, 0x10000124, 8) | (unique, 0x10000104, 8), (const, 0xe, 8) | inferred |
| 228 | 0x4d075c | *((unique, 0x10000114, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000114, 8), (const, 0x0, 1) | exact |
| 229 | 0x4d075c | *((unique, 0x1000011c, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011c, 8), (const, 0x0, 1) | exact |
| 230 | 0x4d075c | *((unique, 0x10000124, 8)) = (const, 0xa0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000124, 8), (const, 0xa0, 1) | exact |
| 231 | 0x4d0760 | (unique, 0x24900, 2) = int_and((unique, 0x4d600, 2), (const, 0xff9f, 2)) | (unique, 0x24900, 2) | (unique, 0x4d600, 2), (const, 0xff9f, 2) | inferred |
| 232 | 0x4d0764 | (unique, 0x59b00, 2) = int_or((unique, 0x24900, 2), (const, 0x40, 2)) | (unique, 0x59b00, 2) | (unique, 0x24900, 2), (const, 0x40, 2) | inferred |
| 233 | 0x4d0768 | *((unique, 0x10000140, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (unique, 0x59b00, 2) | exact |
| 234 | 0x4d0768 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x134, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x134, 4) | inferred |
| 235 | 0x4d0768 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x134, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x134, 4) | inferred |
| 236 | 0x4d0768 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x134, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x134, 4) | inferred |
| 237 | 0x4d0768 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x134, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x134, 4) | inferred |
| 238 | 0x4d0768 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x134, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x134, 4) | inferred |
| 239 | 0x4d0768 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x134, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x134, 4) | inferred |
| 240 | 0x4d0768 | (ram, 0xa82574, 4) = indirect((ram, 0xa82574, 4), (const, 0x134, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 4), (const, 0x134, 4) | inferred |
| 241 | 0x4d0768 | (ram, 0xa82578, 4) = indirect((ram, 0xa82578, 4), (const, 0x134, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82578, 4), (const, 0x134, 4) | inferred |
| 242 | 0x4d0768 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x134, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x134, 4) | inferred |
| 243 | 0x4d0768 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x134, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x134, 4) | inferred |
| 244 | 0x4d0768 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x134, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x134, 4) | inferred |
| 245 | 0x4d0768 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x134, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x134, 4) | inferred |
| 246 | 0x4d0768 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0xf, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000012c, 8), (const, 0xf, 8) | inferred |
| 247 | 0x4d0768 | (unique, 0x10000140, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000140, 8) | (unique, 0xcb00, 8) | inferred |
| 248 | 0x4d076c | branch((ram, 0x4d0710, 1)) |  | (ram, 0x4d0710, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x4d056c\n0x4d0580"]
    BB1["Block 1\n0x4d0584\n0x4d0588"]
    BB2["Block 2\n0x4d06c8\n0x4d070c"]
    BB3["Block 3\n0x4d058c\n0x4d06bc"]
    BB4["Block 4\n0x4d072c\n0x4d072c"]
    BB5["Block 5\n0x4d06c0\n0x4d06c4"]
    BB6["Block 6\n0x4d0724\n0x4d0728"]
    BB7["Block 7\n0x4d071c\n0x4d0720"]
    BB8["Block 8\n0x4d0730\n0x4d076c"]
    BB9["Block 9\n0x4d0710\n0x4d0718"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB9
    BB3 -->|"switch case"| BB7
    BB3 -->|"switch case"| BB6
    BB3 -->|"switch case"| BB5
    BB3 -->|"switch case"| BB4
    BB4 -->|"fallthrough"| BB8
    BB5 -->|"fallthrough"| BB8
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4d056c | 0x4d0580 | 0 | 2 |
| 1 | 0x4d0584 | 0x4d0588 | 1 | 2 |
| 2 | 0x4d06c8 | 0x4d070c | 2 | 1 |
| 3 | 0x4d058c | 0x4d06bc | 1 | 4 |
| 4 | 0x4d072c | 0x4d072c | 1 | 1 |
| 5 | 0x4d06c0 | 0x4d06c4 | 1 | 1 |
| 6 | 0x4d0724 | 0x4d0728 | 1 | 1 |
| 7 | 0x4d071c | 0x4d0720 | 1 | 1 |
| 8 | 0x4d0730 | 0x4d076c | 4 | 1 |
| 9 | 0x4d0710 | 0x4d0718 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x4d056c\n0x4d0583"]
    BB1["Block 1\n0x4d0584\n0x4d058b"]
    BB2["Block 2\n0x4d058c\n0x4d06ab"]
    BB3["Block 3\n0x4d06ac\n0x4d06bb"]
    BB4["Block 4\n0x4d06bc\n0x4d06bf"]
    BB5["Block 5\n0x4d06c0\n0x4d06c7"]
    BB6["Block 6\n0x4d06c8\n0x4d070f"]
    BB7["Block 7\n0x4d0710\n0x4d071b"]
    BB8["Block 8\n0x4d071c\n0x4d0723"]
    BB9["Block 9\n0x4d0724\n0x4d072b"]
    BB10["Block 10\n0x4d072c\n0x4d072f"]
    BB11["Block 11\n0x4d0730\n0x4d076f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB8
    BB4 -->|"COMPUTED JUMP"| BB9
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB10
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4d056c | 0x4d0583 | 6 |
| 1 | 0x4d0584 | 0x4d058b | 2 |
| 2 | 0x4d058c | 0x4d06ab | 72 |
| 3 | 0x4d06ac | 0x4d06bb | 4 |
| 4 | 0x4d06bc | 0x4d06bf | 1 |
| 5 | 0x4d06c0 | 0x4d06c7 | 2 |
| 6 | 0x4d06c8 | 0x4d070f | 18 |
| 7 | 0x4d0710 | 0x4d071b | 3 |
| 8 | 0x4d071c | 0x4d0723 | 2 |
| 9 | 0x4d0724 | 0x4d072b | 2 |
| 10 | 0x4d072c | 0x4d072f | 1 |
| 11 | 0x4d0730 | 0x4d076f | 16 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 3 | 6 |
| 3 | 7 |
| 3 | 8 |
| 0 | 9 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 4 | 0..3 | 7, 6, 5, 4 | out_edges=4 |
| indirect_branch | 3 | 0x4d06bc | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x321000, 8) |
| call_arg | callee: (ram, 0x4d0770, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x321a00, 8) |
| call_arg | callee: (ram, 0x31eb90, 8) |
| call_arg | callee: (ram, 0x330800, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x330170, 8) |
| global_write | addr: (unique, 0x1000010c, 8) |
| global_write | addr: (unique, 0x10000114, 8) |
| global_write | addr: (unique, 0x1000011c, 8) |
| global_write | addr: (unique, 0x10000124, 8) |
| global_write | addr: (unique, 0x10000140, 8) |

## Call Graph

```mermaid
flowchart LR
    StartDefensiveGangWar["StartDefensiveGangWar"]
    Update_caller["Update"]
    Update_caller --> StartDefensiveGangWar
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    StartDefensiveGangWar -->|"call"| IsPlayerOnAMission_callee
    PickZoneToAttack_callee["PickZoneToAttack"]
    StartDefensiveGangWar -->|"call"| PickZoneToAttack_callee
    Get_callee["Get"]
    StartDefensiveGangWar -->|"call"| Get_callee
    SetHelpMessage_callee["SetHelpMessage"]
    StartDefensiveGangWar -->|"call"| SetHelpMessage_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    StartDefensiveGangWar -->|"call"| FindPlayerCoors_callee
    SetCoordBlip_callee["SetCoordBlip"]
    StartDefensiveGangWar -->|"call"| SetCoordBlip_callee
    rand_callee["rand"]
    StartDefensiveGangWar -->|"call"| rand_callee
    SetBlipSprite_callee["SetBlipSprite"]
    StartDefensiveGangWar -->|"call"| SetBlipSprite_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CGangWars` | `0x4d0fa0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x4d0578` | No | Yes | IsPlayerOnAMission |
| `PickZoneToAttack` | `CGangWars` | `0x4d0770` | `0x4d0584` | No | No |  |
| `Get` | `CText` | `0x319730` | `0x4d05b8` | No | Yes | Get |
| `SetHelpMessage` | `CHud` | `0x321a00` | `0x4d05d8` | No | Yes | SetHelpMessage |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x4d05ec` | No | Yes | FindPlayerCoors |
| `SetCoordBlip` | `CRadar` | `0x330800` | `0x4d0690` | No | Yes | SetCoordBlip |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x4d06c8` | No | Yes | rand |
| `SetBlipSprite` | `CRadar` | `0x330170` | `0x4d0730` | No | Yes | SetBlipSprite |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x871e00` | — | — | INDIRECTION | No | Yes |
| `0x8b5780` | — | — | DATA | No | Yes |
| `0x4d1b64` | CGangWars::Update | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGangWars::StartDefensiveGangWar | CGangWars | WRITE | Yes | Yes |

## Class Context: `CGangWars`

```mermaid
classDiagram
    class CGangWars {
        undefined ?
        GangWarFightingGoingOn()
        TellStreamingWhichGangsAreNeeded()
        AddKillToProvocation()
        GangWarGoingOn()
        Load()
    }
    note "No inheritance relations found"
```

