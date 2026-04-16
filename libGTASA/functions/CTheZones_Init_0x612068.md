# Function: `Init`

> **Qualified Name:** `CTheZones::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x612068` |
| **Signature** | `void Init(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 97 |
| **Body Range** | `0x612068` .. `0x6121eb` |

## Function Metadata

**Comment:**

zones.cpp:91
DWARF DIE: ae13cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x612068
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: void Init(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memset @ 0x31fff0 | <EXTERNAL>
 * TYPE: long | long
 * TYPE: ushort | ushort
 * TYPE: CZoneInfo * | CZoneInfo
 * TYPE: CZone * | CZone
 */

/* zones.cpp:91
   DWARF DIE: ae13cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTheZones::Init(void)

{
  long lVar1;
  ushort uVar2;
  long lVar3;
  CZoneInfo *pCVar4;
  CZone *pCVar5;
  
                    /* Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: float MaxZCoord@[???] */
  lVar3 = 0x17c;
  pCVar5 = NavigationZoneArray;
  do {
    *(undefined8 *)((long)&pCVar5->x2 + 1) = 0;
    pCVar5->TextLabel = 0;
    pCVar5->x1 = 0;
    pCVar5->y1 = 0;
    pCVar5->z1 = 0;
    pCVar5->x2 = 0;
    pCVar5->InfoLabel = 0;
    lVar3 = lVar3 + -1;
    pCVar5 = pCVar5 + 1;
  } while (lVar3 != 0);
  pCVar4 = ZoneInfoArray;
  lVar3 = 0x17c;
  do {
                    /* Begin: inline void InitZonesPopulationSettings(void) */
    uVar2 = *(ushort *)&pCVar4->field_0xf;
                    /* Begin: lexical_block_0_0
                       Unresolved local var: Int32 C@[???] */
    pCVar4->DealerStrength = '\0';
    pCVar4->aGangStrengths[8] = '\0';
    pCVar4->aGangStrengths[9] = '\0';
    pCVar4->aGangStrengths[0] = '\0';
    pCVar4->aGangStrengths[1] = '\0';
    pCVar4->aGangStrengths[2] = '\0';
    pCVar4->aGangStrengths[3] = '\0';
    pCVar4->aGangStrengths[4] = '\0';
    pCVar4->aGangStrengths[5] = '\0';
    pCVar4->aGangStrengths[6] = '\0';
    pCVar4->aGangStrengths[7] = '\0';
    lVar3 = lVar3 + -1;
    *(ushort *)&pCVar4->field_0xf = uVar2 & 0xf000 | 0xf05;
    pCVar4 = pCVar4 + 1;
  } while (lVar3 != 0);
  TotalNumberOfNavigationZones = 1;
  TotalNumberOfZoneInfos = 1;
  ZonesRevealed = 0;
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: int32 j@[???] */
  memset(ZonesVisited,0,100);
  NavigationZoneArray[0].ZoneType = '\0';
  NavigationZoneArray[0].Level = '\0';
  NavigationZoneArray[0].x1 = -3000;
  NavigationZoneArray[0].y1 = -3000;
  NavigationZoneArray[0].z1 = -2000;
  NavigationZoneArray[0].x2 = 3000;
  NavigationZoneArray[0].y2 = 3000;
  NavigationZoneArray[0].z2 = 2000;
  m_CurrLevel = LEVEL_GENERIC;
  NavigationZoneArray[0].TextLabel = 0x444e415f4e4153;
  NavigationZoneArray[0].InfoLabel = 0x444e415f4e4153;
  lVar3 = 0;
  do {
    lVar1 = lVar3 + 0x20;
    *(undefined4 *)((long)&MapZoneArray[0].y2 + lVar3) = 0;
    *(undefined8 *)((long)&MapZoneArray[0].TextLabel + lVar3) = 0;
    *(undefined8 *)((long)&MapZoneArray[0].x1 + lVar3) = 0;
    *(undefined8 *)((long)&MapZoneArray[0].InfoLabel + lVar3) = 0;
    (&MapZoneArray[0].ZoneType)[lVar3] = '\x03';
    *(undefined2 *)((long)&MapZoneArray[0].ZoneInfoIndex + lVar3) = 0;
    lVar3 = lVar1;
  } while (lVar1 != 0x4e0);
  MapZoneArray[0].InfoLabel._6_1_ = 0;
  TotalNumberOfMapZones = 1;
  MapZoneArray[0].InfoLabel._4_2_ = 0x5041;
  MapZoneArray[0].TextLabel._4_2_ = 0x5041;
  MapZoneArray[0].InfoLabel._0_4_ = 0x4d454854;
  MapZoneArray[0].TextLabel._0_4_ = 0x4d454854;
  MapZoneArray[0].TextLabel._6_1_ = 0;
  MapZoneArray[0].x1 = -3000;
  MapZoneArray[0].y1 = -3000;
  MapZoneArray[0].z1 = -2000;
  MapZoneArray[0].x2 = 3000;
  MapZoneArray[0].y2 = 3000;
  MapZoneArray[0].z2 = 2000;
  MapZoneArray[0].Level = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x612078` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x61207c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x17c, 8)` | Direct copy/assignment of a value |
| 2 | `0x612080` | **COPY** | `(unique, 0x10000291, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 3 | `0x612084` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 4 | `0x612084` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x612084` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000291, 8), (unique, 0x10000299, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x612084` | **INDIRECT** | `(ram, 0xd19010, 8)` | `(ram, 0xd19010, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x612084` | **MULTIEQUAL** | `(ram, 0xd19010, 8)` | `(ram, 0xd19010, 8), (ram, 0xd19010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x612084` | **INDIRECT** | `(ram, 0xd19018, 8)` | `(ram, 0xd19018, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x612084` | **MULTIEQUAL** | `(ram, 0xd19018, 8)` | `(ram, 0xd19018, 8), (ram, 0xd19018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x612084` | **INDIRECT** | `(ram, 0xd19020, 8)` | `(ram, 0xd19020, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x612084` | **MULTIEQUAL** | `(ram, 0xd19020, 8)` | `(ram, 0xd19020, 8), (ram, 0xd19020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x612084` | **INDIRECT** | `(ram, 0xd19028, 4)` | `(ram, 0xd19028, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x612084` | **MULTIEQUAL** | `(ram, 0xd19028, 4)` | `(ram, 0xd19028, 4), (ram, 0xd19028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x612084` | **INDIRECT** | `(ram, 0xd1902e, 2)` | `(ram, 0xd1902e, 2), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x612084` | **MULTIEQUAL** | `(ram, 0xd1902e, 2)` | `(ram, 0xd1902e, 2), (ram, 0xd1902e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x612084` | **INDIRECT** | `(ram, 0xd1d940, 4)` | `(ram, 0xd1d940, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x612084` | **MULTIEQUAL** | `(ram, 0xd1d940, 4)` | `(ram, 0xd1d940, 4), (ram, 0xd1d940, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x612084` | **INDIRECT** | `(ram, 0xd1d944, 2)` | `(ram, 0xd1d944, 2), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x612084` | **MULTIEQUAL** | `(ram, 0xd1d944, 2)` | `(ram, 0xd1d944, 2), (ram, 0xd1d944, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x612084` | **INDIRECT** | `(ram, 0xd1d946, 1)` | `(ram, 0xd1d946, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x612084` | **MULTIEQUAL** | `(ram, 0xd1d946, 1)` | `(ram, 0xd1d946, 1), (ram, 0xd1d946, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x612084` | **INDIRECT** | `(ram, 0xd1d948, 4)` | `(ram, 0xd1d948, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x612084` | **MULTIEQUAL** | `(ram, 0xd1d948, 4)` | `(ram, 0xd1d948, 4), (ram, 0xd1d948, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x612084` | **INDIRECT** | `(ram, 0xd1d94c, 2)` | `(ram, 0xd1d94c, 2), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x612084` | **MULTIEQUAL** | `(ram, 0xd1d94c, 2)` | `(ram, 0xd1d94c, 2), (ram, 0xd1d94c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x612084` | **INDIRECT** | `(ram, 0xd1d94e, 1)` | `(ram, 0xd1d94e, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x612084` | **MULTIEQUAL** | `(ram, 0xd1d94e, 1)` | `(ram, 0xd1d94e, 1), (ram, 0xd1d94e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x612084` | **INDIRECT** | `(ram, 0xd1d950, 8)` | `(ram, 0xd1d950, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x612084` | **MULTIEQUAL** | `(ram, 0xd1d950, 8)` | `(ram, 0xd1d950, 8), (ram, 0xd1d950, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x612084` | **INDIRECT** | `(ram, 0xd1d958, 4)` | `(ram, 0xd1d958, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x612084` | **MULTIEQUAL** | `(ram, 0xd1d958, 4)` | `(ram, 0xd1d958, 4), (ram, 0xd1d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x612084` | **INDIRECT** | `(ram, 0xd1d95f, 1)` | `(ram, 0xd1d95f, 1), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x612084` | **MULTIEQUAL** | `(ram, 0xd1d95f, 1)` | `(ram, 0xd1d95f, 1), (ram, 0xd1d95f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x612084` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x612084` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x612084` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x612084` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x612084` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4048, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x612084` | **INT_ADD** | `(unique, 0x100002a9, 8)` | `(unique, 0x100002a1, 8), (const, 0x1, 8)` | Integer addition |
| 40 | `0x612084` | **CAST** | `(unique, 0x100002a1, 8)` | `(unique, 0x10000159, 8)` | Type cast without changing bit representation |
| 41 | `0x612084` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100002a9, 8)` | Type cast without changing bit representation |
| 42 | `0x612088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 43 | `0x612088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8), (const, 0x0, 2)` | Store value to memory address |
| 44 | `0x612088` | **INDIRECT** | `(ram, 0xd19010, 8)` | `(ram, 0xd19010, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x612088` | **INDIRECT** | `(ram, 0xd19010, 8)` | `(ram, 0xd19010, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x612088` | **INDIRECT** | `(ram, 0xd19018, 8)` | `(ram, 0xd19018, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x612088` | **INDIRECT** | `(ram, 0xd19018, 8)` | `(ram, 0xd19018, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x612088` | **INDIRECT** | `(ram, 0xd19020, 8)` | `(ram, 0xd19020, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x612088` | **INDIRECT** | `(ram, 0xd19020, 8)` | `(ram, 0xd19020, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x612088` | **INDIRECT** | `(ram, 0xd19028, 4)` | `(ram, 0xd19028, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x612088` | **INDIRECT** | `(ram, 0xd19028, 4)` | `(ram, 0xd19028, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x612088` | **INDIRECT** | `(ram, 0xd1902e, 2)` | `(ram, 0xd1902e, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x612088` | **INDIRECT** | `(ram, 0xd1902e, 2)` | `(ram, 0xd1902e, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x612088` | **INDIRECT** | `(ram, 0xd1d940, 4)` | `(ram, 0xd1d940, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x612088` | **INDIRECT** | `(ram, 0xd1d940, 4)` | `(ram, 0xd1d940, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x612088` | **INDIRECT** | `(ram, 0xd1d944, 2)` | `(ram, 0xd1d944, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x612088` | **INDIRECT** | `(ram, 0xd1d944, 2)` | `(ram, 0xd1d944, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x612088` | **INDIRECT** | `(ram, 0xd1d946, 1)` | `(ram, 0xd1d946, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x612088` | **INDIRECT** | `(ram, 0xd1d946, 1)` | `(ram, 0xd1d946, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x612088` | **INDIRECT** | `(ram, 0xd1d948, 4)` | `(ram, 0xd1d948, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x612088` | **INDIRECT** | `(ram, 0xd1d948, 4)` | `(ram, 0xd1d948, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x612088` | **INDIRECT** | `(ram, 0xd1d94c, 2)` | `(ram, 0xd1d94c, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x612088` | **INDIRECT** | `(ram, 0xd1d94c, 2)` | `(ram, 0xd1d94c, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x612088` | **INDIRECT** | `(ram, 0xd1d94e, 1)` | `(ram, 0xd1d94e, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x612088` | **INDIRECT** | `(ram, 0xd1d94e, 1)` | `(ram, 0xd1d94e, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x612088` | **INDIRECT** | `(ram, 0xd1d950, 8)` | `(ram, 0xd1d950, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x612088` | **INDIRECT** | `(ram, 0xd1d950, 8)` | `(ram, 0xd1d950, 8), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x612088` | **INDIRECT** | `(ram, 0xd1d958, 4)` | `(ram, 0xd1d958, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x612088` | **INDIRECT** | `(ram, 0xd1d958, 4)` | `(ram, 0xd1d958, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x612088` | **INDIRECT** | `(ram, 0xd1d95f, 1)` | `(ram, 0xd1d95f, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x612088` | **INDIRECT** | `(ram, 0xd1d95f, 1)` | `(ram, 0xd1d95f, 1), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x612088` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x612088` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x612088` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x612088` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x612088` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x612088` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x612088` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4048, 8), (const, 0x12, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x612088` | **PTRSUB** | `(unique, 0x100001d1, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x612088` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(register, 0x4048, 8), (const, 0x16, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x612088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x0, 2)` | Store value to memory address |
| 82 | `0x612088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d1, 8), (const, 0x0, 2)` | Store value to memory address |
| 83 | `0x612088` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x0, 2)` | Store value to memory address |
| 84 | `0x61208c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0x0, 8)` | Store value to memory address |
| 85 | `0x61208c` | **INDIRECT** | `(ram, 0xd19010, 8)` | `(ram, 0xd19010, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x61208c` | **INDIRECT** | `(ram, 0xd19018, 8)` | `(ram, 0xd19018, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x61208c` | **INDIRECT** | `(ram, 0xd19020, 8)` | `(ram, 0xd19020, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x61208c` | **INDIRECT** | `(ram, 0xd19028, 4)` | `(ram, 0xd19028, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x61208c` | **INDIRECT** | `(ram, 0xd1902e, 2)` | `(ram, 0xd1902e, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x61208c` | **INDIRECT** | `(ram, 0xd1d940, 4)` | `(ram, 0xd1d940, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x61208c` | **INDIRECT** | `(ram, 0xd1d944, 2)` | `(ram, 0xd1d944, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x61208c` | **INDIRECT** | `(ram, 0xd1d946, 1)` | `(ram, 0xd1d946, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x61208c` | **INDIRECT** | `(ram, 0xd1d948, 4)` | `(ram, 0xd1d948, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x61208c` | **INDIRECT** | `(ram, 0xd1d94c, 2)` | `(ram, 0xd1d94c, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x61208c` | **INDIRECT** | `(ram, 0xd1d94e, 1)` | `(ram, 0xd1d94e, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x61208c` | **INDIRECT** | `(ram, 0xd1d950, 8)` | `(ram, 0xd1d950, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x61208c` | **INDIRECT** | `(ram, 0xd1d958, 4)` | `(ram, 0xd1d958, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x61208c` | **INDIRECT** | `(ram, 0xd1d95f, 1)` | `(ram, 0xd1d95f, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x61208c` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x61208c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x61208c` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x61208c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x612090` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 104 | `0x612094` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x612094` | **CBRANCH** | `` | `(ram, 0x612084, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 106 | `0x612094` | **COPY** | `(unique, 0x10000299, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 107 | `0x61209c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6120a0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x17c, 8)` | Direct copy/assignment of a value |
| 109 | `0x6120a8` | **LOAD** | `(unique, 0x4d600, 2)` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8)` | Load value from memory address |
| 110 | `0x6120a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x6120a8` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x6120a8` | **MULTIEQUAL** | `(ram, 0xd19010, 8)` | `(ram, 0xd19010, 8), (ram, 0xd19010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x6120a8` | **MULTIEQUAL** | `(ram, 0xd19018, 8)` | `(ram, 0xd19018, 8), (ram, 0xd19018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6120a8` | **MULTIEQUAL** | `(ram, 0xd19020, 8)` | `(ram, 0xd19020, 8), (ram, 0xd19020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x6120a8` | **MULTIEQUAL** | `(ram, 0xd19028, 4)` | `(ram, 0xd19028, 4), (ram, 0xd19028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x6120a8` | **MULTIEQUAL** | `(ram, 0xd1902e, 2)` | `(ram, 0xd1902e, 2), (ram, 0xd1902e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x6120a8` | **MULTIEQUAL** | `(ram, 0xd1d940, 4)` | `(ram, 0xd1d940, 4), (ram, 0xd1d940, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x6120a8` | **MULTIEQUAL** | `(ram, 0xd1d944, 2)` | `(ram, 0xd1d944, 2), (ram, 0xd1d944, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x6120a8` | **MULTIEQUAL** | `(ram, 0xd1d946, 1)` | `(ram, 0xd1d946, 1), (ram, 0xd1d946, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x6120a8` | **MULTIEQUAL** | `(ram, 0xd1d948, 4)` | `(ram, 0xd1d948, 4), (ram, 0xd1d948, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6120a8` | **MULTIEQUAL** | `(ram, 0xd1d94c, 2)` | `(ram, 0xd1d94c, 2), (ram, 0xd1d94c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6120a8` | **MULTIEQUAL** | `(ram, 0xd1d94e, 1)` | `(ram, 0xd1d94e, 1), (ram, 0xd1d94e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6120a8` | **MULTIEQUAL** | `(ram, 0xd1d950, 8)` | `(ram, 0xd1d950, 8), (ram, 0xd1d950, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6120a8` | **MULTIEQUAL** | `(ram, 0xd1d958, 4)` | `(ram, 0xd1d958, 4), (ram, 0xd1d958, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6120a8` | **MULTIEQUAL** | `(ram, 0xd1d95f, 1)` | `(ram, 0xd1d95f, 1), (ram, 0xd1d95f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x6120a8` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x6120a8` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x6120a8` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6120a8` | **CAST** | `(unique, 0x100002b1, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 130 | `0x6120ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 131 | `0x6120ac` | **INDIRECT** | `(ram, 0xd19010, 8)` | `(ram, 0xd19010, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6120ac` | **INDIRECT** | `(ram, 0xd19018, 8)` | `(ram, 0xd19018, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6120ac` | **INDIRECT** | `(ram, 0xd19020, 8)` | `(ram, 0xd19020, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6120ac` | **INDIRECT** | `(ram, 0xd19028, 4)` | `(ram, 0xd19028, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6120ac` | **INDIRECT** | `(ram, 0xd1902e, 2)` | `(ram, 0xd1902e, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6120ac` | **INDIRECT** | `(ram, 0xd1d940, 4)` | `(ram, 0xd1d940, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6120ac` | **INDIRECT** | `(ram, 0xd1d944, 2)` | `(ram, 0xd1d944, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6120ac` | **INDIRECT** | `(ram, 0xd1d946, 1)` | `(ram, 0xd1d946, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6120ac` | **INDIRECT** | `(ram, 0xd1d948, 4)` | `(ram, 0xd1d948, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6120ac` | **INDIRECT** | `(ram, 0xd1d94c, 2)` | `(ram, 0xd1d94c, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6120ac` | **INDIRECT** | `(ram, 0xd1d94e, 1)` | `(ram, 0xd1d94e, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6120ac` | **INDIRECT** | `(ram, 0xd1d950, 8)` | `(ram, 0xd1d950, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6120ac` | **INDIRECT** | `(ram, 0xd1d958, 4)` | `(ram, 0xd1d958, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6120ac` | **INDIRECT** | `(ram, 0xd1d95f, 1)` | `(ram, 0xd1d95f, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6120ac` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6120ac` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6120ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6120b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x0, 1)` | Store value to memory address |
| 149 | `0x6120b0` | **INDIRECT** | `(ram, 0xd19010, 8)` | `(ram, 0xd19010, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6120b0` | **INDIRECT** | `(ram, 0xd19018, 8)` | `(ram, 0xd19018, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6120b0` | **INDIRECT** | `(ram, 0xd19020, 8)` | `(ram, 0xd19020, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6120b0` | **INDIRECT** | `(ram, 0xd19028, 4)` | `(ram, 0xd19028, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6120b0` | **INDIRECT** | `(ram, 0xd1902e, 2)` | `(ram, 0xd1902e, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6120b0` | **INDIRECT** | `(ram, 0xd1d940, 4)` | `(ram, 0xd1d940, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6120b0` | **INDIRECT** | `(ram, 0xd1d944, 2)` | `(ram, 0xd1d944, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6120b0` | **INDIRECT** | `(ram, 0xd1d946, 1)` | `(ram, 0xd1d946, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6120b0` | **INDIRECT** | `(ram, 0xd1d948, 4)` | `(ram, 0xd1d948, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6120b0` | **INDIRECT** | `(ram, 0xd1d94c, 2)` | `(ram, 0xd1d94c, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6120b0` | **INDIRECT** | `(ram, 0xd1d94e, 1)` | `(ram, 0xd1d94e, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6120b0` | **INDIRECT** | `(ram, 0xd1d950, 8)` | `(ram, 0xd1d950, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6120b0` | **INDIRECT** | `(ram, 0xd1d958, 4)` | `(ram, 0xd1d958, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6120b0` | **INDIRECT** | `(ram, 0xd1d95f, 1)` | `(ram, 0xd1d95f, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6120b0` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6120b0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6120b0` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6120b0` | **PTRADD** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001e1, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x6120b0` | **PTRSUB** | `(unique, 0x100001f1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6120b0` | **PTRADD** | `(unique, 0x100001f9, 8)` | `(unique, 0x100001f1, 8), (const, 0x9, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x6120b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0x0, 1)` | Store value to memory address |
| 170 | `0x6120b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0x0, 1)` | Store value to memory address |
| 171 | `0x6120b4` | **INDIRECT** | `(ram, 0xd19010, 8)` | `(ram, 0xd19010, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6120b4` | **INDIRECT** | `(ram, 0xd19018, 8)` | `(ram, 0xd19018, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6120b4` | **INDIRECT** | `(ram, 0xd19020, 8)` | `(ram, 0xd19020, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6120b4` | **INDIRECT** | `(ram, 0xd19028, 4)` | `(ram, 0xd19028, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6120b4` | **INDIRECT** | `(ram, 0xd1902e, 2)` | `(ram, 0xd1902e, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6120b4` | **INDIRECT** | `(ram, 0xd1d940, 4)` | `(ram, 0xd1d940, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6120b4` | **INDIRECT** | `(ram, 0xd1d944, 2)` | `(ram, 0xd1d944, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6120b4` | **INDIRECT** | `(ram, 0xd1d946, 1)` | `(ram, 0xd1d946, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6120b4` | **INDIRECT** | `(ram, 0xd1d948, 4)` | `(ram, 0xd1d948, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6120b4` | **INDIRECT** | `(ram, 0xd1d94c, 2)` | `(ram, 0xd1d94c, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6120b4` | **INDIRECT** | `(ram, 0xd1d94e, 1)` | `(ram, 0xd1d94e, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6120b4` | **INDIRECT** | `(ram, 0xd1d950, 8)` | `(ram, 0xd1d950, 8), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6120b4` | **INDIRECT** | `(ram, 0xd1d958, 4)` | `(ram, 0xd1d958, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6120b4` | **INDIRECT** | `(ram, 0xd1d95f, 1)` | `(ram, 0xd1d95f, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6120b4` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6120b4` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6120b4` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x6120b4` | **PTRADD** | `(unique, 0x10000209, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x6120b4` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x6120b4` | **PTRADD** | `(unique, 0x10000219, 8)` | `(unique, 0x10000211, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x6120b4` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6120b4` | **PTRADD** | `(unique, 0x10000229, 8)` | `(unique, 0x10000221, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 193 | `0x6120b4` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x6120b4` | **PTRADD** | `(unique, 0x10000239, 8)` | `(unique, 0x10000231, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x6120b4` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6120b4` | **PTRADD** | `(unique, 0x10000249, 8)` | `(unique, 0x10000241, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x6120b4` | **PTRSUB** | `(unique, 0x10000251, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6120b4` | **PTRADD** | `(unique, 0x10000259, 8)` | `(unique, 0x10000251, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x6120b4` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6120b4` | **PTRADD** | `(unique, 0x10000269, 8)` | `(unique, 0x10000261, 8), (const, 0x6, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 201 | `0x6120b4` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6120b4` | **PTRADD** | `(unique, 0x10000279, 8)` | `(unique, 0x10000271, 8), (const, 0x7, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x6120b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0x0, 1)` | Store value to memory address |
| 204 | `0x6120b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000229, 8), (const, 0x0, 1)` | Store value to memory address |
| 205 | `0x6120b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000239, 8), (const, 0x0, 1)` | Store value to memory address |
| 206 | `0x6120b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000249, 8), (const, 0x0, 1)` | Store value to memory address |
| 207 | `0x6120b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000259, 8), (const, 0x0, 1)` | Store value to memory address |
| 208 | `0x6120b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000269, 8), (const, 0x0, 1)` | Store value to memory address |
| 209 | `0x6120b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000279, 8), (const, 0x0, 1)` | Store value to memory address |
| 210 | `0x6120b8` | **INT_AND** | `(unique, 0x24300, 2)` | `(unique, 0x4d600, 2), (const, 0xf000, 2)` | Bitwise AND |
| 211 | `0x6120bc` | **INT_OR** | `(unique, 0x5a100, 2)` | `(unique, 0x24300, 2), (const, 0xf05, 2)` | Bitwise OR |
| 212 | `0x6120c0` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 213 | `0x6120c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002b9, 8), (unique, 0x5a100, 2)` | Store value to memory address |
| 214 | `0x6120c4` | **INDIRECT** | `(ram, 0xd19010, 8)` | `(ram, 0xd19010, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6120c4` | **INDIRECT** | `(ram, 0xd19018, 8)` | `(ram, 0xd19018, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6120c4` | **INDIRECT** | `(ram, 0xd19020, 8)` | `(ram, 0xd19020, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x6120c4` | **INDIRECT** | `(ram, 0xd19028, 4)` | `(ram, 0xd19028, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x6120c4` | **INDIRECT** | `(ram, 0xd1902e, 2)` | `(ram, 0xd1902e, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6120c4` | **INDIRECT** | `(ram, 0xd1d940, 4)` | `(ram, 0xd1d940, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6120c4` | **INDIRECT** | `(ram, 0xd1d944, 2)` | `(ram, 0xd1d944, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6120c4` | **INDIRECT** | `(ram, 0xd1d946, 1)` | `(ram, 0xd1d946, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6120c4` | **INDIRECT** | `(ram, 0xd1d948, 4)` | `(ram, 0xd1d948, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6120c4` | **INDIRECT** | `(ram, 0xd1d94c, 2)` | `(ram, 0xd1d94c, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6120c4` | **INDIRECT** | `(ram, 0xd1d94e, 1)` | `(ram, 0xd1d94e, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6120c4` | **INDIRECT** | `(ram, 0xd1d950, 8)` | `(ram, 0xd1d950, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6120c4` | **INDIRECT** | `(ram, 0xd1d958, 4)` | `(ram, 0xd1d958, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6120c4` | **INDIRECT** | `(ram, 0xd1d95f, 1)` | `(ram, 0xd1d95f, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6120c4` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6120c4` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6120c4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6120c4` | **CAST** | `(unique, 0x100002b9, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 232 | `0x6120c8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 233 | `0x6120cc` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 234 | `0x6120cc` | **CBRANCH** | `` | `(ram, 0x6120a8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 235 | `0x6120ec` | **COPY** | `(ram, 0xd1bf90, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 236 | `0x6120f0` | **COPY** | `(ram, 0xd1d938, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 237 | `0x6120f4` | **COPY** | `(ram, 0xd1bff8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 238 | `0x612108` | **CALL** | `` | `(ram, 0x31fff0, 8), (unique, 0x10000029, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 239 | `0x612108` | **INDIRECT** | `(ram, 0xd19010, 8)` | `(ram, 0xd19010, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x612108` | **INDIRECT** | `(ram, 0xd19018, 8)` | `(ram, 0xd19018, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x612108` | **INDIRECT** | `(ram, 0xd19020, 8)` | `(ram, 0xd19020, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x612108` | **INDIRECT** | `(ram, 0xd19028, 4)` | `(ram, 0xd19028, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x612108` | **INDIRECT** | `(ram, 0xd1902e, 2)` | `(ram, 0xd1902e, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x612108` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x612108` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x612108` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x612108` | **INDIRECT** | `(ram, 0xd1d940, 4)` | `(ram, 0xd1d940, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x612108` | **INDIRECT** | `(ram, 0xd1d944, 2)` | `(ram, 0xd1d944, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x612108` | **INDIRECT** | `(ram, 0xd1d946, 1)` | `(ram, 0xd1d946, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x612108` | **INDIRECT** | `(ram, 0xd1d948, 4)` | `(ram, 0xd1d948, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x612108` | **INDIRECT** | `(ram, 0xd1d94c, 2)` | `(ram, 0xd1d94c, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x612108` | **INDIRECT** | `(ram, 0xd1d94e, 1)` | `(ram, 0xd1d94e, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x612108` | **INDIRECT** | `(ram, 0xd1d950, 8)` | `(ram, 0xd1d950, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x612108` | **INDIRECT** | `(ram, 0xd1d958, 4)` | `(ram, 0xd1d958, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x612108` | **INDIRECT** | `(ram, 0xd1d95f, 1)` | `(ram, 0xd1d95f, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x612108` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x612108` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x612108` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(const, 0x0, 8), (const, 0xd1bf92, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x612110` | **PIECE** | `(ram, 0xd1902e, 2)` | `(ram, 0xd1902f, 1), (ram, 0xd1902e, 1)` | Concatenate two values into a larger one |
| 260 | `0x612110` | **COPY** | `(ram, 0xd1902e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 261 | `0x612110` | **COPY** | `(ram, 0xd1902f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 262 | `0x612140` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 263 | `0x612154` | **PIECE** | `(ram, 0xd19024, 4)` | `(ram, 0xd19026, 2), (ram, 0xd19024, 2)` | Concatenate two values into a larger one |
| 264 | `0x612154` | **PIECE** | `(ram, 0xd19022, 6)` | `(ram, 0xd19024, 4), (ram, 0xd19022, 2)` | Concatenate two values into a larger one |
| 265 | `0x612154` | **PIECE** | `(ram, 0xd19020, 8)` | `(ram, 0xd19022, 6), (ram, 0xd19020, 2)` | Concatenate two values into a larger one |
| 266 | `0x612154` | **COPY** | `(ram, 0xd19020, 2)` | `(const, 0xf448, 2)` | Direct copy/assignment of a value |
| 267 | `0x612154` | **COPY** | `(ram, 0xd19022, 2)` | `(const, 0xf448, 2)` | Direct copy/assignment of a value |
| 268 | `0x612154` | **COPY** | `(ram, 0xd19024, 2)` | `(const, 0xf830, 2)` | Direct copy/assignment of a value |
| 269 | `0x612154` | **COPY** | `(ram, 0xd19026, 2)` | `(const, 0xbb8, 2)` | Direct copy/assignment of a value |
| 270 | `0x612158` | **PIECE** | `(ram, 0xd19028, 4)` | `(ram, 0xd1902a, 2), (ram, 0xd19028, 2)` | Concatenate two values into a larger one |
| 271 | `0x612158` | **COPY** | `(ram, 0xd19028, 2)` | `(const, 0xbb8, 2)` | Direct copy/assignment of a value |
| 272 | `0x612158` | **COPY** | `(ram, 0xd1902a, 2)` | `(const, 0x7d0, 2)` | Direct copy/assignment of a value |
| 273 | `0x61215c` | **COPY** | `(ram, 0xd1de24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 274 | `0x612160` | **COPY** | `(ram, 0xd19018, 8)` | `(const, 0x444e415f4e4153, 8)` | Direct copy/assignment of a value |
| 275 | `0x612160` | **COPY** | `(ram, 0xd19010, 8)` | `(const, 0x444e415f4e4153, 8)` | Direct copy/assignment of a value |
| 276 | `0x612160` | **COPY** | `(unique, 0x10000281, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 277 | `0x612164` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000281, 8), (unique, 0x10000289, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x612164` | **MULTIEQUAL** | `(ram, 0xd19010, 8)` | `(ram, 0xd19010, 8), (ram, 0xd19010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x612164` | **MULTIEQUAL** | `(ram, 0xd19018, 8)` | `(ram, 0xd19018, 8), (ram, 0xd19018, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x612164` | **MULTIEQUAL** | `(ram, 0xd19020, 8)` | `(ram, 0xd19020, 8), (ram, 0xd19020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x612164` | **MULTIEQUAL** | `(ram, 0xd19028, 4)` | `(ram, 0xd19028, 4), (ram, 0xd19028, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x612164` | **MULTIEQUAL** | `(ram, 0xd1902e, 2)` | `(ram, 0xd1902e, 2), (ram, 0xd1902e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x612164` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x612164` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x612164` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x612164` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x612164` | **PTRSUB** | `(unique, 0x10000031, 8)` | `(const, 0x0, 8), (const, 0xd1d940, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x612164` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000031, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x612164` | **INT_ADD** | `(unique, 0x100002c9, 8)` | `(unique, 0x100002c1, 8), (register, 0x4048, 8)` | Integer addition |
| 290 | `0x612164` | **CAST** | `(unique, 0x100002c1, 8)` | `(unique, 0x100000a9, 8)` | Type cast without changing bit representation |
| 291 | `0x612164` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100002c9, 8)` | Type cast without changing bit representation |
| 292 | `0x612168` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 293 | `0x61216c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x4e0, 8)` | Integer inequality comparison (!=) |
| 294 | `0x612170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 295 | `0x612170` | **INDIRECT** | `(ram, 0xd19010, 8)` | `(ram, 0xd19010, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x612170` | **INDIRECT** | `(ram, 0xd19018, 8)` | `(ram, 0xd19018, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x612170` | **INDIRECT** | `(ram, 0xd19020, 8)` | `(ram, 0xd19020, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x612170` | **INDIRECT** | `(ram, 0xd19028, 4)` | `(ram, 0xd19028, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x612170` | **INDIRECT** | `(ram, 0xd1902e, 2)` | `(ram, 0xd1902e, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x612170` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x612170` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x612170` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x612170` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x612170` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(const, 0x0, 8), (const, 0xd1d940, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x612170` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(unique, 0x10000059, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x612170` | **INT_ADD** | `(unique, 0x100002d9, 8)` | `(unique, 0x100002d1, 8), (register, 0x4048, 8)` | Integer addition |
| 307 | `0x612170` | **CAST** | `(unique, 0x100002d1, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 308 | `0x612170` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100002d9, 8)` | Type cast without changing bit representation |
| 309 | `0x612174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 310 | `0x612174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 311 | `0x612174` | **INDIRECT** | `(ram, 0xd19010, 8)` | `(ram, 0xd19010, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x612174` | **INDIRECT** | `(ram, 0xd19010, 8)` | `(ram, 0xd19010, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x612174` | **INDIRECT** | `(ram, 0xd19018, 8)` | `(ram, 0xd19018, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x612174` | **INDIRECT** | `(ram, 0xd19018, 8)` | `(ram, 0xd19018, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x612174` | **INDIRECT** | `(ram, 0xd19020, 8)` | `(ram, 0xd19020, 8), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x612174` | **INDIRECT** | `(ram, 0xd19020, 8)` | `(ram, 0xd19020, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x612174` | **INDIRECT** | `(ram, 0xd19028, 4)` | `(ram, 0xd19028, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x612174` | **INDIRECT** | `(ram, 0xd19028, 4)` | `(ram, 0xd19028, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x612174` | **INDIRECT** | `(ram, 0xd1902e, 2)` | `(ram, 0xd1902e, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x612174` | **INDIRECT** | `(ram, 0xd1902e, 2)` | `(ram, 0xd1902e, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x612174` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x612174` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x612174` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x612174` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x612174` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x612174` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x612174` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x612174` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x612174` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(const, 0x0, 8), (const, 0xd1d940, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x612174` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(const, 0x0, 8), (const, 0xd1d940, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x612174` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(unique, 0x10000039, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x612174` | **INT_ADD** | `(unique, 0x100002e9, 8)` | `(unique, 0x100002e1, 8), (register, 0x4048, 8)` | Integer addition |
| 333 | `0x612174` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x10000049, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x612174` | **INT_ADD** | `(unique, 0x100002f9, 8)` | `(unique, 0x100002f1, 8), (register, 0x4048, 8)` | Integer addition |
| 335 | `0x612174` | **CAST** | `(unique, 0x100002e1, 8)` | `(unique, 0x10000101, 8)` | Type cast without changing bit representation |
| 336 | `0x612174` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100002e9, 8)` | Type cast without changing bit representation |
| 337 | `0x612174` | **CAST** | `(unique, 0x100002f1, 8)` | `(unique, 0x10000119, 8)` | Type cast without changing bit representation |
| 338 | `0x612174` | **CAST** | `(unique, 0x74100, 8)` | `(unique, 0x100002f9, 8)` | Type cast without changing bit representation |
| 339 | `0x612178` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8)` | Store value to memory address |
| 340 | `0x612178` | **INDIRECT** | `(ram, 0xd19010, 8)` | `(ram, 0xd19010, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x612178` | **INDIRECT** | `(ram, 0xd19018, 8)` | `(ram, 0xd19018, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x612178` | **INDIRECT** | `(ram, 0xd19020, 8)` | `(ram, 0xd19020, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x612178` | **INDIRECT** | `(ram, 0xd19028, 4)` | `(ram, 0xd19028, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x612178` | **INDIRECT** | `(ram, 0xd1902e, 2)` | `(ram, 0xd1902e, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x612178` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x612178` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x612178` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x612178` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x61217c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 350 | `0x61217c` | **INDIRECT** | `(ram, 0xd19010, 8)` | `(ram, 0xd19010, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x61217c` | **INDIRECT** | `(ram, 0xd19018, 8)` | `(ram, 0xd19018, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x61217c` | **INDIRECT** | `(ram, 0xd19020, 8)` | `(ram, 0xd19020, 8), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x61217c` | **INDIRECT** | `(ram, 0xd19028, 4)` | `(ram, 0xd19028, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x61217c` | **INDIRECT** | `(ram, 0xd1902e, 2)` | `(ram, 0xd1902e, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x61217c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x61217c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x61217c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x61217c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x61217c` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(const, 0x0, 8), (const, 0xd1d940, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x61217c` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(unique, 0x10000079, 8), (const, 0x1e, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x61217c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000131, 8), (register, 0x4048, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x612180` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 363 | `0x612180` | **INDIRECT** | `(ram, 0xd19010, 8)` | `(ram, 0xd19010, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x612180` | **INDIRECT** | `(ram, 0xd19018, 8)` | `(ram, 0xd19018, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x612180` | **INDIRECT** | `(ram, 0xd19020, 8)` | `(ram, 0xd19020, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x612180` | **INDIRECT** | `(ram, 0xd19028, 4)` | `(ram, 0xd19028, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x612180` | **INDIRECT** | `(ram, 0xd1902e, 2)` | `(ram, 0xd1902e, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x612180` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x612180` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x612180` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x612180` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x612180` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(const, 0x0, 8), (const, 0xd1d940, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x612180` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000069, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x612180` | **INT_ADD** | `(unique, 0x10000309, 8)` | `(unique, 0x10000301, 8), (register, 0x4048, 8)` | Integer addition |
| 375 | `0x612180` | **CAST** | `(unique, 0x10000301, 8)` | `(unique, 0x10000149, 8)` | Type cast without changing bit representation |
| 376 | `0x612180` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10000309, 8)` | Type cast without changing bit representation |
| 377 | `0x612184` | **CBRANCH** | `` | `(ram, 0x612164, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 378 | `0x612184` | **COPY** | `(unique, 0x10000289, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 379 | `0x612198` | **COPY** | `(ram, 0xd1d946, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 380 | `0x61219c` | **COPY** | `(ram, 0xd1de20, 2)` | `(const, 0x1, 2)` | Direct copy/assignment of a value |
| 381 | `0x6121a8` | **COPY** | `(ram, 0xd1d944, 2)` | `(const, 0x5041, 2)` | Direct copy/assignment of a value |
| 382 | `0x6121ac` | **COPY** | `(ram, 0xd1d94c, 2)` | `(const, 0x5041, 2)` | Direct copy/assignment of a value |
| 383 | `0x6121c0` | **COPY** | `(ram, 0xd1d940, 4)` | `(const, 0x4d454854, 4)` | Direct copy/assignment of a value |
| 384 | `0x6121c4` | **COPY** | `(ram, 0xd1d948, 4)` | `(const, 0x4d454854, 4)` | Direct copy/assignment of a value |
| 385 | `0x6121d4` | **COPY** | `(ram, 0xd1d94e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 386 | `0x6121d8` | **PIECE** | `(ram, 0xd1d954, 4)` | `(ram, 0xd1d956, 2), (ram, 0xd1d954, 2)` | Concatenate two values into a larger one |
| 387 | `0x6121d8` | **PIECE** | `(ram, 0xd1d952, 6)` | `(ram, 0xd1d954, 4), (ram, 0xd1d952, 2)` | Concatenate two values into a larger one |
| 388 | `0x6121d8` | **PIECE** | `(ram, 0xd1d950, 8)` | `(ram, 0xd1d952, 6), (ram, 0xd1d950, 2)` | Concatenate two values into a larger one |
| 389 | `0x6121d8` | **COPY** | `(ram, 0xd1d950, 2)` | `(const, 0xf448, 2)` | Direct copy/assignment of a value |
| 390 | `0x6121d8` | **COPY** | `(ram, 0xd1d952, 2)` | `(const, 0xf448, 2)` | Direct copy/assignment of a value |
| 391 | `0x6121d8` | **COPY** | `(ram, 0xd1d954, 2)` | `(const, 0xf830, 2)` | Direct copy/assignment of a value |
| 392 | `0x6121d8` | **COPY** | `(ram, 0xd1d956, 2)` | `(const, 0xbb8, 2)` | Direct copy/assignment of a value |
| 393 | `0x6121dc` | **PIECE** | `(ram, 0xd1d958, 4)` | `(ram, 0xd1d95a, 2), (ram, 0xd1d958, 2)` | Concatenate two values into a larger one |
| 394 | `0x6121dc` | **COPY** | `(ram, 0xd1d958, 2)` | `(const, 0xbb8, 2)` | Direct copy/assignment of a value |
| 395 | `0x6121dc` | **COPY** | `(ram, 0xd1d95a, 2)` | `(const, 0x7d0, 2)` | Direct copy/assignment of a value |
| 396 | `0x6121e0` | **COPY** | `(ram, 0xd1d95f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 397 | `0x6121e8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 398 | `0x6121e8` | **COPY** | `(ram, 0xd19010, 8)` | `(ram, 0xd19010, 8)` | Direct copy/assignment of a value |
| 399 | `0x6121e8` | **COPY** | `(ram, 0xd19018, 8)` | `(ram, 0xd19018, 8)` | Direct copy/assignment of a value |
| 400 | `0x6121e8` | **COPY** | `(ram, 0xd19020, 8)` | `(ram, 0xd19020, 8)` | Direct copy/assignment of a value |
| 401 | `0x6121e8` | **COPY** | `(ram, 0xd19028, 4)` | `(ram, 0xd19028, 4)` | Direct copy/assignment of a value |
| 402 | `0x6121e8` | **COPY** | `(ram, 0xd1902e, 2)` | `(ram, 0xd1902e, 2)` | Direct copy/assignment of a value |
| 403 | `0x6121e8` | **COPY** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2)` | Direct copy/assignment of a value |
| 404 | `0x6121e8` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 405 | `0x6121e8` | **COPY** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2)` | Direct copy/assignment of a value |
| 406 | `0x6121e8` | **COPY** | `(ram, 0xd1d940, 4)` | `(ram, 0xd1d940, 4)` | Direct copy/assignment of a value |
| 407 | `0x6121e8` | **COPY** | `(ram, 0xd1d944, 2)` | `(ram, 0xd1d944, 2)` | Direct copy/assignment of a value |
| 408 | `0x6121e8` | **COPY** | `(ram, 0xd1d946, 1)` | `(ram, 0xd1d946, 1)` | Direct copy/assignment of a value |
| 409 | `0x6121e8` | **COPY** | `(ram, 0xd1d948, 4)` | `(ram, 0xd1d948, 4)` | Direct copy/assignment of a value |
| 410 | `0x6121e8` | **COPY** | `(ram, 0xd1d94c, 2)` | `(ram, 0xd1d94c, 2)` | Direct copy/assignment of a value |
| 411 | `0x6121e8` | **COPY** | `(ram, 0xd1d94e, 1)` | `(ram, 0xd1d94e, 1)` | Direct copy/assignment of a value |
| 412 | `0x6121e8` | **COPY** | `(ram, 0xd1d950, 8)` | `(ram, 0xd1d950, 8)` | Direct copy/assignment of a value |
| 413 | `0x6121e8` | **COPY** | `(ram, 0xd1d958, 4)` | `(ram, 0xd1d958, 4)` | Direct copy/assignment of a value |
| 414 | `0x6121e8` | **COPY** | `(ram, 0xd1d95f, 1)` | `(ram, 0xd1d95f, 1)` | Direct copy/assignment of a value |
| 415 | `0x6121e8` | **COPY** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2)` | Direct copy/assignment of a value |
| 416 | `0x6121e8` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar1 | (unique, 0x23700, 8) | ? | — | 159 | 887 | 728 |
| uVar2 | (unique, 0x4d600, 2) | ? | — | 47 | 382 | 335 |
| lVar3 | (unique, 0x10000281, 8) | ? | — | 353 | 886 | 533 |
| lVar3 | (unique, 0x10000289, 8) | ? | — | 353 | 887 | 534 |
| lVar3 | (register, 0x4040, 8) | ? | — | 38 | 347 | 309 |
| lVar3 | (register, 0x4040, 8) | ? | — | 19 | 347 | 328 |
| lVar3 | (register, 0x4040, 8) | ? | — | 38 | 347 | 309 |
| lVar3 | (register, 0x4048, 8) | ? | — | 64 | 354 | 290 |
| lVar3 | (register, 0x4048, 8) | ? | — | 44 | 354 | 310 |
| lVar3 | (register, 0x4048, 8) | ? | — | 64 | 354 | 290 |
| lVar3 | (register, 0x4048, 8) | ? | — | 159 | 814 | 655 |
| pCVar4 | (unique, 0x23700, 8) | ? | — | 346 | 827 | 481 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 346 | 854 | 508 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 43 | 346 | 303 |
| pCVar5 | (unique, 0x10000291, 8) | ? | — | 355 | 888 | 533 |
| pCVar5 | (unique, 0x10000299, 8) | ? | — | 355 | 889 | 534 |
| pCVar5 | (register, 0x4048, 8) | ? | — | 355 | 831 | 476 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4040, 8) | 0x612084 | INT_ADD@0x612090 |
| lVar3 | (register, 0x4048, 8) | 0x6120a8 | INT_ADD@0x6120c0 |
| lVar3 | (register, 0x4048, 8) | 0x612164 | INT_ADD@0x612164, INT_ADD@0x612168, INT_ADD@0x612170, INT_ADD@0x612174, INT_ADD@0x61217... |
| pCVar4 | (register, 0x4040, 8) | 0x6120a8 | PTRSUB@0x6120a8, PTRSUB@0x6120ac, PTRSUB@0x6120b0, PTRSUB@0x6120b0, PTRSUB@0x6120b4, PT... |
| pCVar5 | (register, 0x4048, 8) | 0x612084 | PTRSUB@0x612084, PTRSUB@0x612088, PTRSUB@0x612088, PTRSUB@0x612088, PTRSUB@0x612088, PT... |

### SSA Def-Use Graph

Nodes: 17 | Edges: 63

## Decompiler AST

Nodes: 842 | Edges: 841

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x612068 | — |
| block_1 | BlockNode | B1 | 0x612084 | — |
| block_2 | BlockNode | B2 | 0x612098 | — |
| block_3 | BlockNode | B3 | 0x6120a8 | — |
| block_4 | BlockNode | B4 | 0x6120d0 | — |
| block_5 | BlockNode | B5 | 0x612164 | — |
| block_6 | BlockNode | B6 | 0x612188 | — |
| stmt_0 | StmtNode | assignment | 0x612078 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x61207c | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x17c, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x612080 | 2 |
| expr_5 | ExprNode | (unique, 0x10000291, 8) (register, 0x4098, 8) | — | — |
| stmt_6 | StmtNode | store | 0x612084 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x612084 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x612084 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x10000291, 8), (unique, 0x10000299, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x612084 | 6 |
| expr_13 | ExprNode | (ram, 0xd19010, 8) (ram, 0xd19010, 8), (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x612084 | 7 |
| expr_15 | ExprNode | (ram, 0xd19010, 8) (ram, 0xd19010, 8), (ram, 0xd19010, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x612084 | 8 |
| expr_17 | ExprNode | (ram, 0xd19018, 8) (ram, 0xd19018, 8), (const, 0x18, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x612084 | 9 |
| expr_19 | ExprNode | (ram, 0xd19018, 8) (ram, 0xd19018, 8), (ram, 0xd19018, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x612084 | 10 |
| expr_21 | ExprNode | (ram, 0xd19020, 8) (ram, 0xd19020, 8), (const, 0x18, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x612084 | 11 |
| expr_23 | ExprNode | (ram, 0xd19020, 8) (ram, 0xd19020, 8), (ram, 0xd19020, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x612084 | 12 |
| expr_25 | ExprNode | (ram, 0xd19028, 4) (ram, 0xd19028, 4), (const, 0x18, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x612084 | 13 |
| expr_27 | ExprNode | (ram, 0xd19028, 4) (ram, 0xd19028, 4), (ram, 0xd19028, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x612084 | 14 |
| expr_29 | ExprNode | (ram, 0xd1902e, 2) (ram, 0xd1902e, 2), (const, 0x18, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x612084 | 15 |
| expr_31 | ExprNode | (ram, 0xd1902e, 2) (ram, 0xd1902e, 2), (ram, 0xd1902e, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x612084 | 16 |
| expr_33 | ExprNode | (ram, 0xd1d940, 4) (ram, 0xd1d940, 4), (const, 0x18, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x612084 | 17 |
| expr_35 | ExprNode | (ram, 0xd1d940, 4) (ram, 0xd1d940, 4), (ram, 0xd1d940, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x612084 | 18 |
| expr_37 | ExprNode | (ram, 0xd1d944, 2) (ram, 0xd1d944, 2), (const, 0x18, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x612084 | 19 |
| expr_39 | ExprNode | (ram, 0xd1d944, 2) (ram, 0xd1d944, 2), (ram, 0xd1d944, 2) | — | — |
| stmt_40 | StmtNode | assignment | 0x612084 | 20 |
| expr_41 | ExprNode | (ram, 0xd1d946, 1) (ram, 0xd1d946, 1), (const, 0x18, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x612084 | 21 |
| expr_43 | ExprNode | (ram, 0xd1d946, 1) (ram, 0xd1d946, 1), (ram, 0xd1d946, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x612084 | 22 |
| expr_45 | ExprNode | (ram, 0xd1d948, 4) (ram, 0xd1d948, 4), (const, 0x18, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x612084 | 23 |
| expr_47 | ExprNode | (ram, 0xd1d948, 4) (ram, 0xd1d948, 4), (ram, 0xd1d948, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x612084 | 24 |
| expr_49 | ExprNode | (ram, 0xd1d94c, 2) (ram, 0xd1d94c, 2), (const, 0x18, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x612084 | 25 |
| expr_51 | ExprNode | (ram, 0xd1d94c, 2) (ram, 0xd1d94c, 2), (ram, 0xd1d94c, 2) | — | — |
| stmt_52 | StmtNode | assignment | 0x612084 | 26 |
| expr_53 | ExprNode | (ram, 0xd1d94e, 1) (ram, 0xd1d94e, 1), (const, 0x18, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x612084 | 27 |
| expr_55 | ExprNode | (ram, 0xd1d94e, 1) (ram, 0xd1d94e, 1), (ram, 0xd1d94e, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x612084 | 28 |
| expr_57 | ExprNode | (ram, 0xd1d950, 8) (ram, 0xd1d950, 8), (const, 0x18, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x612084 | 29 |
| expr_59 | ExprNode | (ram, 0xd1d950, 8) (ram, 0xd1d950, 8), (ram, 0xd1d950, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x612084 | 30 |
| expr_61 | ExprNode | (ram, 0xd1d958, 4) (ram, 0xd1d958, 4), (const, 0x18, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x612084 | 31 |
| expr_63 | ExprNode | (ram, 0xd1d958, 4) (ram, 0xd1d958, 4), (ram, 0xd1d958, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x612084 | 32 |
| expr_65 | ExprNode | (ram, 0xd1d95f, 1) (ram, 0xd1d95f, 1), (const, 0x18, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x612084 | 33 |
| expr_67 | ExprNode | (ram, 0xd1d95f, 1) (ram, 0xd1d95f, 1), (ram, 0xd1d95f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x612084 | 34 |
| expr_69 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x18, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x612084 | 35 |
| expr_71 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x612084 | 36 |
| expr_73 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x18, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x612084 | 37 |
| expr_75 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (ram, 0xd1de24, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x612084 | 38 |
| expr_77 | ExprNode | (unique, 0x10000159, 8) (register, 0x4048, 8), (const, 0x16, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x612084 | 39 |
| expr_79 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100002a1, 8), (const, 0x1, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x612084 | 40 |
| expr_81 | ExprNode | (unique, 0x100002a1, 8) (unique, 0x10000159, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x612084 | 41 |
| expr_83 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100002a9, 8) | — | — |
| stmt_84 | StmtNode | store | 0x612088 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | store | 0x612088 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c1, 8), (const, 0x0, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x612088 | 44 |
| expr_89 | ExprNode | (ram, 0xd19010, 8) (ram, 0xd19010, 8), (const, 0x1e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x612088 | 45 |
| expr_91 | ExprNode | (ram, 0xd19010, 8) (ram, 0xd19010, 8), (const, 0x20, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x612088 | 46 |
| expr_93 | ExprNode | (ram, 0xd19018, 8) (ram, 0xd19018, 8), (const, 0x1e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x612088 | 47 |
| expr_95 | ExprNode | (ram, 0xd19018, 8) (ram, 0xd19018, 8), (const, 0x20, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x612088 | 48 |
| expr_97 | ExprNode | (ram, 0xd19020, 8) (ram, 0xd19020, 8), (const, 0x1e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x612088 | 49 |
| expr_99 | ExprNode | (ram, 0xd19020, 8) (ram, 0xd19020, 8), (const, 0x20, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x612088 | 50 |
| expr_101 | ExprNode | (ram, 0xd19028, 4) (ram, 0xd19028, 4), (const, 0x1e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x612088 | 51 |
| expr_103 | ExprNode | (ram, 0xd19028, 4) (ram, 0xd19028, 4), (const, 0x20, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x612088 | 52 |
| expr_105 | ExprNode | (ram, 0xd1902e, 2) (ram, 0xd1902e, 2), (const, 0x1e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x612088 | 53 |
| expr_107 | ExprNode | (ram, 0xd1902e, 2) (ram, 0xd1902e, 2), (const, 0x20, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x612088 | 54 |
| expr_109 | ExprNode | (ram, 0xd1d940, 4) (ram, 0xd1d940, 4), (const, 0x1e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x612088 | 55 |
| expr_111 | ExprNode | (ram, 0xd1d940, 4) (ram, 0xd1d940, 4), (const, 0x20, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x612088 | 56 |
| expr_113 | ExprNode | (ram, 0xd1d944, 2) (ram, 0xd1d944, 2), (const, 0x1e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x612088 | 57 |
| expr_115 | ExprNode | (ram, 0xd1d944, 2) (ram, 0xd1d944, 2), (const, 0x20, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x612088 | 58 |
| expr_117 | ExprNode | (ram, 0xd1d946, 1) (ram, 0xd1d946, 1), (const, 0x1e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x612088 | 59 |
| expr_119 | ExprNode | (ram, 0xd1d946, 1) (ram, 0xd1d946, 1), (const, 0x20, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x612088 | 60 |
| expr_121 | ExprNode | (ram, 0xd1d948, 4) (ram, 0xd1d948, 4), (const, 0x1e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x612088 | 61 |
| expr_123 | ExprNode | (ram, 0xd1d948, 4) (ram, 0xd1d948, 4), (const, 0x20, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x612088 | 62 |
| expr_125 | ExprNode | (ram, 0xd1d94c, 2) (ram, 0xd1d94c, 2), (const, 0x1e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x612088 | 63 |
| expr_127 | ExprNode | (ram, 0xd1d94c, 2) (ram, 0xd1d94c, 2), (const, 0x20, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x612088 | 64 |
| expr_129 | ExprNode | (ram, 0xd1d94e, 1) (ram, 0xd1d94e, 1), (const, 0x1e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x612088 | 65 |
| expr_131 | ExprNode | (ram, 0xd1d94e, 1) (ram, 0xd1d94e, 1), (const, 0x20, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x612088 | 66 |
| expr_133 | ExprNode | (ram, 0xd1d950, 8) (ram, 0xd1d950, 8), (const, 0x1e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x612088 | 67 |
| expr_135 | ExprNode | (ram, 0xd1d950, 8) (ram, 0xd1d950, 8), (const, 0x20, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x612088 | 68 |
| expr_137 | ExprNode | (ram, 0xd1d958, 4) (ram, 0xd1d958, 4), (const, 0x1e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x612088 | 69 |
| expr_139 | ExprNode | (ram, 0xd1d958, 4) (ram, 0xd1d958, 4), (const, 0x20, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x612088 | 70 |
| expr_141 | ExprNode | (ram, 0xd1d95f, 1) (ram, 0xd1d95f, 1), (const, 0x1e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x612088 | 71 |
| expr_143 | ExprNode | (ram, 0xd1d95f, 1) (ram, 0xd1d95f, 1), (const, 0x20, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x612088 | 72 |
| expr_145 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x1e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x612088 | 73 |
| expr_147 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x20, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x612088 | 74 |
| expr_149 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x1e, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x612088 | 75 |
| expr_151 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x20, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x612088 | 76 |
| expr_153 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x612088 | 77 |
| expr_155 | ExprNode | (unique, 0x100001c1, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x612088 | 78 |
| expr_157 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4048, 8), (const, 0x12, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x612088 | 79 |
| expr_159 | ExprNode | (unique, 0x100001d1, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x612088 | 80 |
| expr_161 | ExprNode | (unique, 0x100001d9, 8) (register, 0x4048, 8), (const, 0x16, 8) | — | — |
| stmt_162 | StmtNode | store | 0x612088 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x0, 2) | — | — |
| stmt_164 | StmtNode | store | 0x612088 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d1, 8), (const, 0x0, 2) | — | — |
| stmt_166 | StmtNode | store | 0x612088 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x0, 2) | — | — |
| stmt_168 | StmtNode | store | 0x61208c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x61208c | 85 |
| expr_171 | ExprNode | (ram, 0xd19010, 8) (ram, 0xd19010, 8), (const, 0x25, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x61208c | 86 |
| expr_173 | ExprNode | (ram, 0xd19018, 8) (ram, 0xd19018, 8), (const, 0x25, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x61208c | 87 |
| expr_175 | ExprNode | (ram, 0xd19020, 8) (ram, 0xd19020, 8), (const, 0x25, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x61208c | 88 |
| expr_177 | ExprNode | (ram, 0xd19028, 4) (ram, 0xd19028, 4), (const, 0x25, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x61208c | 89 |
| expr_179 | ExprNode | (ram, 0xd1902e, 2) (ram, 0xd1902e, 2), (const, 0x25, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x61208c | 90 |
| expr_181 | ExprNode | (ram, 0xd1d940, 4) (ram, 0xd1d940, 4), (const, 0x25, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x61208c | 91 |
| expr_183 | ExprNode | (ram, 0xd1d944, 2) (ram, 0xd1d944, 2), (const, 0x25, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x61208c | 92 |
| expr_185 | ExprNode | (ram, 0xd1d946, 1) (ram, 0xd1d946, 1), (const, 0x25, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x61208c | 93 |
| expr_187 | ExprNode | (ram, 0xd1d948, 4) (ram, 0xd1d948, 4), (const, 0x25, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x61208c | 94 |
| expr_189 | ExprNode | (ram, 0xd1d94c, 2) (ram, 0xd1d94c, 2), (const, 0x25, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x61208c | 95 |
| expr_191 | ExprNode | (ram, 0xd1d94e, 1) (ram, 0xd1d94e, 1), (const, 0x25, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x61208c | 96 |
| expr_193 | ExprNode | (ram, 0xd1d950, 8) (ram, 0xd1d950, 8), (const, 0x25, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x61208c | 97 |
| expr_195 | ExprNode | (ram, 0xd1d958, 4) (ram, 0xd1d958, 4), (const, 0x25, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x61208c | 98 |
| expr_197 | ExprNode | (ram, 0xd1d95f, 1) (ram, 0xd1d95f, 1), (const, 0x25, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x61208c | 99 |
| expr_199 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x25, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x61208c | 100 |
| expr_201 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x25, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x61208c | 101 |
| expr_203 | ExprNode | (unique, 0x10000179, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x61208c | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x612090 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x612094 | 104 |
| expr_209 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x612094 | 105 |
| expr_211 | ExprNode | None (ram, 0x612084, 1), (unique, 0x31400, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x612094 | 106 |
| expr_213 | ExprNode | (unique, 0x10000299, 8) (register, 0x4048, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x61209c | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6120a0 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 8) (const, 0x17c, 8) | — | — |
| stmt_218 | StmtNode | load | 0x6120a8 | 109 |
| expr_219 | ExprNode | (unique, 0x4d600, 2) (const, 0x1b1, 4), (unique, 0x100002b1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6120a8 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6120a8 | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6120a8 | 112 |
| expr_225 | ExprNode | (ram, 0xd19010, 8) (ram, 0xd19010, 8), (ram, 0xd19010, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6120a8 | 113 |
| expr_227 | ExprNode | (ram, 0xd19018, 8) (ram, 0xd19018, 8), (ram, 0xd19018, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6120a8 | 114 |
| expr_229 | ExprNode | (ram, 0xd19020, 8) (ram, 0xd19020, 8), (ram, 0xd19020, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6120a8 | 115 |
| expr_231 | ExprNode | (ram, 0xd19028, 4) (ram, 0xd19028, 4), (ram, 0xd19028, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6120a8 | 116 |
| expr_233 | ExprNode | (ram, 0xd1902e, 2) (ram, 0xd1902e, 2), (ram, 0xd1902e, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x6120a8 | 117 |
| expr_235 | ExprNode | (ram, 0xd1d940, 4) (ram, 0xd1d940, 4), (ram, 0xd1d940, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6120a8 | 118 |
| expr_237 | ExprNode | (ram, 0xd1d944, 2) (ram, 0xd1d944, 2), (ram, 0xd1d944, 2) | — | — |
| stmt_238 | StmtNode | assignment | 0x6120a8 | 119 |
| expr_239 | ExprNode | (ram, 0xd1d946, 1) (ram, 0xd1d946, 1), (ram, 0xd1d946, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x6120a8 | 120 |
| expr_241 | ExprNode | (ram, 0xd1d948, 4) (ram, 0xd1d948, 4), (ram, 0xd1d948, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6120a8 | 121 |
| expr_243 | ExprNode | (ram, 0xd1d94c, 2) (ram, 0xd1d94c, 2), (ram, 0xd1d94c, 2) | — | — |
| stmt_244 | StmtNode | assignment | 0x6120a8 | 122 |
| expr_245 | ExprNode | (ram, 0xd1d94e, 1) (ram, 0xd1d94e, 1), (ram, 0xd1d94e, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6120a8 | 123 |
| expr_247 | ExprNode | (ram, 0xd1d950, 8) (ram, 0xd1d950, 8), (ram, 0xd1d950, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6120a8 | 124 |
| expr_249 | ExprNode | (ram, 0xd1d958, 4) (ram, 0xd1d958, 4), (ram, 0xd1d958, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6120a8 | 125 |
| expr_251 | ExprNode | (ram, 0xd1d95f, 1) (ram, 0xd1d95f, 1), (ram, 0xd1d95f, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6120a8 | 126 |
| expr_253 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | — | — |
| stmt_254 | StmtNode | assignment | 0x6120a8 | 127 |
| expr_255 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (ram, 0xd1de24, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6120a8 | 128 |
| expr_257 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xf, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6120a8 | 129 |
| expr_259 | ExprNode | (unique, 0x100002b1, 8) (unique, 0xcb00, 8) | — | — |
| stmt_260 | StmtNode | store | 0x6120ac | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x6120ac | 131 |
| expr_263 | ExprNode | (ram, 0xd19010, 8) (ram, 0xd19010, 8), (const, 0x34, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6120ac | 132 |
| expr_265 | ExprNode | (ram, 0xd19018, 8) (ram, 0xd19018, 8), (const, 0x34, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6120ac | 133 |
| expr_267 | ExprNode | (ram, 0xd19020, 8) (ram, 0xd19020, 8), (const, 0x34, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6120ac | 134 |
| expr_269 | ExprNode | (ram, 0xd19028, 4) (ram, 0xd19028, 4), (const, 0x34, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6120ac | 135 |
| expr_271 | ExprNode | (ram, 0xd1902e, 2) (ram, 0xd1902e, 2), (const, 0x34, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6120ac | 136 |
| expr_273 | ExprNode | (ram, 0xd1d940, 4) (ram, 0xd1d940, 4), (const, 0x34, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6120ac | 137 |
| expr_275 | ExprNode | (ram, 0xd1d944, 2) (ram, 0xd1d944, 2), (const, 0x34, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6120ac | 138 |
| expr_277 | ExprNode | (ram, 0xd1d946, 1) (ram, 0xd1d946, 1), (const, 0x34, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6120ac | 139 |
| expr_279 | ExprNode | (ram, 0xd1d948, 4) (ram, 0xd1d948, 4), (const, 0x34, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6120ac | 140 |
| expr_281 | ExprNode | (ram, 0xd1d94c, 2) (ram, 0xd1d94c, 2), (const, 0x34, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6120ac | 141 |
| expr_283 | ExprNode | (ram, 0xd1d94e, 1) (ram, 0xd1d94e, 1), (const, 0x34, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6120ac | 142 |
| expr_285 | ExprNode | (ram, 0xd1d950, 8) (ram, 0xd1d950, 8), (const, 0x34, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6120ac | 143 |
| expr_287 | ExprNode | (ram, 0xd1d958, 4) (ram, 0xd1d958, 4), (const, 0x34, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6120ac | 144 |
| expr_289 | ExprNode | (ram, 0xd1d95f, 1) (ram, 0xd1d95f, 1), (const, 0x34, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6120ac | 145 |
| expr_291 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x34, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6120ac | 146 |
| expr_293 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x34, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6120ac | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xa, 8) | — | — |
| stmt_296 | StmtNode | store | 0x6120b0 | 148 |
| expr_297 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x6120b0 | 149 |
| expr_299 | ExprNode | (ram, 0xd19010, 8) (ram, 0xd19010, 8), (const, 0x38, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6120b0 | 150 |
| expr_301 | ExprNode | (ram, 0xd19018, 8) (ram, 0xd19018, 8), (const, 0x38, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6120b0 | 151 |
| expr_303 | ExprNode | (ram, 0xd19020, 8) (ram, 0xd19020, 8), (const, 0x38, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6120b0 | 152 |
| expr_305 | ExprNode | (ram, 0xd19028, 4) (ram, 0xd19028, 4), (const, 0x38, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6120b0 | 153 |
| expr_307 | ExprNode | (ram, 0xd1902e, 2) (ram, 0xd1902e, 2), (const, 0x38, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6120b0 | 154 |
| expr_309 | ExprNode | (ram, 0xd1d940, 4) (ram, 0xd1d940, 4), (const, 0x38, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6120b0 | 155 |
| expr_311 | ExprNode | (ram, 0xd1d944, 2) (ram, 0xd1d944, 2), (const, 0x38, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6120b0 | 156 |
| expr_313 | ExprNode | (ram, 0xd1d946, 1) (ram, 0xd1d946, 1), (const, 0x38, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6120b0 | 157 |
| expr_315 | ExprNode | (ram, 0xd1d948, 4) (ram, 0xd1d948, 4), (const, 0x38, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6120b0 | 158 |
| expr_317 | ExprNode | (ram, 0xd1d94c, 2) (ram, 0xd1d94c, 2), (const, 0x38, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6120b0 | 159 |
| expr_319 | ExprNode | (ram, 0xd1d94e, 1) (ram, 0xd1d94e, 1), (const, 0x38, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6120b0 | 160 |
| expr_321 | ExprNode | (ram, 0xd1d950, 8) (ram, 0xd1d950, 8), (const, 0x38, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6120b0 | 161 |
| expr_323 | ExprNode | (ram, 0xd1d958, 4) (ram, 0xd1d958, 4), (const, 0x38, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6120b0 | 162 |
| expr_325 | ExprNode | (ram, 0xd1d95f, 1) (ram, 0xd1d95f, 1), (const, 0x38, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6120b0 | 163 |
| expr_327 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x38, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6120b0 | 164 |
| expr_329 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x38, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6120b0 | 165 |
| expr_331 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6120b0 | 166 |
| expr_333 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001e1, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_334 | StmtNode | assignment | 0x6120b0 | 167 |
| expr_335 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6120b0 | 168 |
| expr_337 | ExprNode | (unique, 0x100001f9, 8) (unique, 0x100001f1, 8), (const, 0x9, 8), (const, 0x1... | — | — |
| stmt_338 | StmtNode | store | 0x6120b0 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0x0, 1) | — | — |
| stmt_340 | StmtNode | store | 0x6120b4 | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0x0, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x6120b4 | 171 |
| expr_343 | ExprNode | (ram, 0xd19010, 8) (ram, 0xd19010, 8), (const, 0x3b, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6120b4 | 172 |
| expr_345 | ExprNode | (ram, 0xd19018, 8) (ram, 0xd19018, 8), (const, 0x3b, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6120b4 | 173 |
| expr_347 | ExprNode | (ram, 0xd19020, 8) (ram, 0xd19020, 8), (const, 0x3b, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6120b4 | 174 |
| expr_349 | ExprNode | (ram, 0xd19028, 4) (ram, 0xd19028, 4), (const, 0x3b, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6120b4 | 175 |
| expr_351 | ExprNode | (ram, 0xd1902e, 2) (ram, 0xd1902e, 2), (const, 0x3b, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6120b4 | 176 |
| expr_353 | ExprNode | (ram, 0xd1d940, 4) (ram, 0xd1d940, 4), (const, 0x3b, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6120b4 | 177 |
| expr_355 | ExprNode | (ram, 0xd1d944, 2) (ram, 0xd1d944, 2), (const, 0x3b, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6120b4 | 178 |
| expr_357 | ExprNode | (ram, 0xd1d946, 1) (ram, 0xd1d946, 1), (const, 0x3b, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6120b4 | 179 |
| expr_359 | ExprNode | (ram, 0xd1d948, 4) (ram, 0xd1d948, 4), (const, 0x3b, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6120b4 | 180 |
| expr_361 | ExprNode | (ram, 0xd1d94c, 2) (ram, 0xd1d94c, 2), (const, 0x3b, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6120b4 | 181 |
| expr_363 | ExprNode | (ram, 0xd1d94e, 1) (ram, 0xd1d94e, 1), (const, 0x3b, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6120b4 | 182 |
| expr_365 | ExprNode | (ram, 0xd1d950, 8) (ram, 0xd1d950, 8), (const, 0x3b, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6120b4 | 183 |
| expr_367 | ExprNode | (ram, 0xd1d958, 4) (ram, 0xd1d958, 4), (const, 0x3b, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6120b4 | 184 |
| expr_369 | ExprNode | (ram, 0xd1d95f, 1) (ram, 0xd1d95f, 1), (const, 0x3b, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6120b4 | 185 |
| expr_371 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x3b, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6120b4 | 186 |
| expr_373 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x3b, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6120b4 | 187 |
| expr_375 | ExprNode | (unique, 0x10000201, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6120b4 | 188 |
| expr_377 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000201, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_378 | StmtNode | assignment | 0x6120b4 | 189 |
| expr_379 | ExprNode | (unique, 0x10000211, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6120b4 | 190 |
| expr_381 | ExprNode | (unique, 0x10000219, 8) (unique, 0x10000211, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_382 | StmtNode | assignment | 0x6120b4 | 191 |
| expr_383 | ExprNode | (unique, 0x10000221, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x6120b4 | 192 |
| expr_385 | ExprNode | (unique, 0x10000229, 8) (unique, 0x10000221, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_386 | StmtNode | assignment | 0x6120b4 | 193 |
| expr_387 | ExprNode | (unique, 0x10000231, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6120b4 | 194 |
| expr_389 | ExprNode | (unique, 0x10000239, 8) (unique, 0x10000231, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_390 | StmtNode | assignment | 0x6120b4 | 195 |
| expr_391 | ExprNode | (unique, 0x10000241, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6120b4 | 196 |
| expr_393 | ExprNode | (unique, 0x10000249, 8) (unique, 0x10000241, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_394 | StmtNode | assignment | 0x6120b4 | 197 |
| expr_395 | ExprNode | (unique, 0x10000251, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6120b4 | 198 |
| expr_397 | ExprNode | (unique, 0x10000259, 8) (unique, 0x10000251, 8), (const, 0x5, 8), (const, 0x1... | — | — |
| stmt_398 | StmtNode | assignment | 0x6120b4 | 199 |
| expr_399 | ExprNode | (unique, 0x10000261, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6120b4 | 200 |
| expr_401 | ExprNode | (unique, 0x10000269, 8) (unique, 0x10000261, 8), (const, 0x6, 8), (const, 0x1... | — | — |
| stmt_402 | StmtNode | assignment | 0x6120b4 | 201 |
| expr_403 | ExprNode | (unique, 0x10000271, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6120b4 | 202 |
| expr_405 | ExprNode | (unique, 0x10000279, 8) (unique, 0x10000271, 8), (const, 0x7, 8), (const, 0x1... | — | — |
| stmt_406 | StmtNode | store | 0x6120b4 | 203 |
| expr_407 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | store | 0x6120b4 | 204 |
| expr_409 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000229, 8), (const, 0x0, 1) | — | — |
| stmt_410 | StmtNode | store | 0x6120b4 | 205 |
| expr_411 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000239, 8), (const, 0x0, 1) | — | — |
| stmt_412 | StmtNode | store | 0x6120b4 | 206 |
| expr_413 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000249, 8), (const, 0x0, 1) | — | — |
| stmt_414 | StmtNode | store | 0x6120b4 | 207 |
| expr_415 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000259, 8), (const, 0x0, 1) | — | — |
| stmt_416 | StmtNode | store | 0x6120b4 | 208 |
| expr_417 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000269, 8), (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | store | 0x6120b4 | 209 |
| expr_419 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000279, 8), (const, 0x0, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x6120b8 | 210 |
| expr_421 | ExprNode | (unique, 0x24300, 2) (unique, 0x4d600, 2), (const, 0xf000, 2) | — | — |
| stmt_422 | StmtNode | assignment | 0x6120bc | 211 |
| expr_423 | ExprNode | (unique, 0x5a100, 2) (unique, 0x24300, 2), (const, 0xf05, 2) | — | — |
| stmt_424 | StmtNode | assignment | 0x6120c0 | 212 |
| expr_425 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_426 | StmtNode | store | 0x6120c4 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002b9, 8), (unique, 0x5a100, 2) | — | — |
| stmt_428 | StmtNode | assignment | 0x6120c4 | 214 |
| expr_429 | ExprNode | (ram, 0xd19010, 8) (ram, 0xd19010, 8), (const, 0x43, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6120c4 | 215 |
| expr_431 | ExprNode | (ram, 0xd19018, 8) (ram, 0xd19018, 8), (const, 0x43, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6120c4 | 216 |
| expr_433 | ExprNode | (ram, 0xd19020, 8) (ram, 0xd19020, 8), (const, 0x43, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x6120c4 | 217 |
| expr_435 | ExprNode | (ram, 0xd19028, 4) (ram, 0xd19028, 4), (const, 0x43, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6120c4 | 218 |
| expr_437 | ExprNode | (ram, 0xd1902e, 2) (ram, 0xd1902e, 2), (const, 0x43, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6120c4 | 219 |
| expr_439 | ExprNode | (ram, 0xd1d940, 4) (ram, 0xd1d940, 4), (const, 0x43, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6120c4 | 220 |
| expr_441 | ExprNode | (ram, 0xd1d944, 2) (ram, 0xd1d944, 2), (const, 0x43, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6120c4 | 221 |
| expr_443 | ExprNode | (ram, 0xd1d946, 1) (ram, 0xd1d946, 1), (const, 0x43, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6120c4 | 222 |
| expr_445 | ExprNode | (ram, 0xd1d948, 4) (ram, 0xd1d948, 4), (const, 0x43, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6120c4 | 223 |
| expr_447 | ExprNode | (ram, 0xd1d94c, 2) (ram, 0xd1d94c, 2), (const, 0x43, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6120c4 | 224 |
| expr_449 | ExprNode | (ram, 0xd1d94e, 1) (ram, 0xd1d94e, 1), (const, 0x43, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6120c4 | 225 |
| expr_451 | ExprNode | (ram, 0xd1d950, 8) (ram, 0xd1d950, 8), (const, 0x43, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6120c4 | 226 |
| expr_453 | ExprNode | (ram, 0xd1d958, 4) (ram, 0xd1d958, 4), (const, 0x43, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6120c4 | 227 |
| expr_455 | ExprNode | (ram, 0xd1d95f, 1) (ram, 0xd1d95f, 1), (const, 0x43, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6120c4 | 228 |
| expr_457 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x43, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6120c4 | 229 |
| expr_459 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x43, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6120c4 | 230 |
| expr_461 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xf, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x6120c4 | 231 |
| expr_463 | ExprNode | (unique, 0x100002b9, 8) (unique, 0xcb00, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x6120c8 | 232 |
| expr_465 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x11, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x6120cc | 233 |
| expr_467 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | branch | 0x6120cc | 234 |
| expr_469 | ExprNode | None (ram, 0x6120a8, 1), (unique, 0x31400, 1) | — | — |
| stmt_470 | StmtNode | assignment | 0x6120ec | 235 |
| expr_471 | ExprNode | (ram, 0xd1bf90, 2) (const, 0x1, 2) | — | — |
| stmt_472 | StmtNode | assignment | 0x6120f0 | 236 |
| expr_473 | ExprNode | (ram, 0xd1d938, 2) (const, 0x1, 2) | — | — |
| stmt_474 | StmtNode | assignment | 0x6120f4 | 237 |
| expr_475 | ExprNode | (ram, 0xd1bff8, 4) (const, 0x0, 4) | — | — |
| stmt_476 | StmtNode | call | 0x612108 | 238 |
| expr_477 | ExprNode | None (ram, 0x31fff0, 8), (unique, 0x10000029, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_478 | StmtNode | assignment | 0x612108 | 239 |
| expr_479 | ExprNode | (ram, 0xd19010, 8) (ram, 0xd19010, 8), (const, 0x67, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x612108 | 240 |
| expr_481 | ExprNode | (ram, 0xd19018, 8) (ram, 0xd19018, 8), (const, 0x67, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x612108 | 241 |
| expr_483 | ExprNode | (ram, 0xd19020, 8) (ram, 0xd19020, 8), (const, 0x67, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x612108 | 242 |
| expr_485 | ExprNode | (ram, 0xd19028, 4) (ram, 0xd19028, 4), (const, 0x67, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x612108 | 243 |
| expr_487 | ExprNode | (ram, 0xd1902e, 2) (ram, 0xd1902e, 2), (const, 0x67, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x612108 | 244 |
| expr_489 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x67, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x612108 | 245 |
| expr_491 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x67, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x612078 | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 1 | 0x61207c | (register, 0x4040, 8) = copy((const, 0x17c, 8)) | (register, 0x4040, 8) | (const, 0x17c, 8) | inferred |
| 2 | 0x612080 | (unique, 0x10000291, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000291, 8) | (register, 0x4098, 8) | inferred |
| 3 | 0x612084 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 4 | 0x612084 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 5 | 0x612084 | (register, 0x4048, 8) = phi((unique, 0x10000291, 8), (unique, 0x10000299, 8)) | (register, 0x4048, 8) | (unique, 0x10000291, 8), (unique, 0x10000299, 8) | inferred |
| 6 | 0x612084 | (ram, 0xd19010, 8) = indirect((ram, 0xd19010, 8), (const, 0x18, 4)) | (ram, 0xd19010, 8) | (ram, 0xd19010, 8), (const, 0x18, 4) | inferred |
| 7 | 0x612084 | (ram, 0xd19010, 8) = phi((ram, 0xd19010, 8), (ram, 0xd19010, 8)) | (ram, 0xd19010, 8) | (ram, 0xd19010, 8), (ram, 0xd19010, 8) | inferred |
| 8 | 0x612084 | (ram, 0xd19018, 8) = indirect((ram, 0xd19018, 8), (const, 0x18, 4)) | (ram, 0xd19018, 8) | (ram, 0xd19018, 8), (const, 0x18, 4) | inferred |
| 9 | 0x612084 | (ram, 0xd19018, 8) = phi((ram, 0xd19018, 8), (ram, 0xd19018, 8)) | (ram, 0xd19018, 8) | (ram, 0xd19018, 8), (ram, 0xd19018, 8) | inferred |
| 10 | 0x612084 | (ram, 0xd19020, 8) = indirect((ram, 0xd19020, 8), (const, 0x18, 4)) | (ram, 0xd19020, 8) | (ram, 0xd19020, 8), (const, 0x18, 4) | inferred |
| 11 | 0x612084 | (ram, 0xd19020, 8) = phi((ram, 0xd19020, 8), (ram, 0xd19020, 8)) | (ram, 0xd19020, 8) | (ram, 0xd19020, 8), (ram, 0xd19020, 8) | inferred |
| 12 | 0x612084 | (ram, 0xd19028, 4) = indirect((ram, 0xd19028, 4), (const, 0x18, 4)) | (ram, 0xd19028, 4) | (ram, 0xd19028, 4), (const, 0x18, 4) | inferred |
| 13 | 0x612084 | (ram, 0xd19028, 4) = phi((ram, 0xd19028, 4), (ram, 0xd19028, 4)) | (ram, 0xd19028, 4) | (ram, 0xd19028, 4), (ram, 0xd19028, 4) | inferred |
| 14 | 0x612084 | (ram, 0xd1902e, 2) = indirect((ram, 0xd1902e, 2), (const, 0x18, 4)) | (ram, 0xd1902e, 2) | (ram, 0xd1902e, 2), (const, 0x18, 4) | inferred |
| 15 | 0x612084 | (ram, 0xd1902e, 2) = phi((ram, 0xd1902e, 2), (ram, 0xd1902e, 2)) | (ram, 0xd1902e, 2) | (ram, 0xd1902e, 2), (ram, 0xd1902e, 2) | inferred |
| 16 | 0x612084 | (ram, 0xd1d940, 4) = indirect((ram, 0xd1d940, 4), (const, 0x18, 4)) | (ram, 0xd1d940, 4) | (ram, 0xd1d940, 4), (const, 0x18, 4) | inferred |
| 17 | 0x612084 | (ram, 0xd1d940, 4) = phi((ram, 0xd1d940, 4), (ram, 0xd1d940, 4)) | (ram, 0xd1d940, 4) | (ram, 0xd1d940, 4), (ram, 0xd1d940, 4) | inferred |
| 18 | 0x612084 | (ram, 0xd1d944, 2) = indirect((ram, 0xd1d944, 2), (const, 0x18, 4)) | (ram, 0xd1d944, 2) | (ram, 0xd1d944, 2), (const, 0x18, 4) | inferred |
| 19 | 0x612084 | (ram, 0xd1d944, 2) = phi((ram, 0xd1d944, 2), (ram, 0xd1d944, 2)) | (ram, 0xd1d944, 2) | (ram, 0xd1d944, 2), (ram, 0xd1d944, 2) | inferred |
| 20 | 0x612084 | (ram, 0xd1d946, 1) = indirect((ram, 0xd1d946, 1), (const, 0x18, 4)) | (ram, 0xd1d946, 1) | (ram, 0xd1d946, 1), (const, 0x18, 4) | inferred |
| 21 | 0x612084 | (ram, 0xd1d946, 1) = phi((ram, 0xd1d946, 1), (ram, 0xd1d946, 1)) | (ram, 0xd1d946, 1) | (ram, 0xd1d946, 1), (ram, 0xd1d946, 1) | inferred |
| 22 | 0x612084 | (ram, 0xd1d948, 4) = indirect((ram, 0xd1d948, 4), (const, 0x18, 4)) | (ram, 0xd1d948, 4) | (ram, 0xd1d948, 4), (const, 0x18, 4) | inferred |
| 23 | 0x612084 | (ram, 0xd1d948, 4) = phi((ram, 0xd1d948, 4), (ram, 0xd1d948, 4)) | (ram, 0xd1d948, 4) | (ram, 0xd1d948, 4), (ram, 0xd1d948, 4) | inferred |
| 24 | 0x612084 | (ram, 0xd1d94c, 2) = indirect((ram, 0xd1d94c, 2), (const, 0x18, 4)) | (ram, 0xd1d94c, 2) | (ram, 0xd1d94c, 2), (const, 0x18, 4) | inferred |
| 25 | 0x612084 | (ram, 0xd1d94c, 2) = phi((ram, 0xd1d94c, 2), (ram, 0xd1d94c, 2)) | (ram, 0xd1d94c, 2) | (ram, 0xd1d94c, 2), (ram, 0xd1d94c, 2) | inferred |
| 26 | 0x612084 | (ram, 0xd1d94e, 1) = indirect((ram, 0xd1d94e, 1), (const, 0x18, 4)) | (ram, 0xd1d94e, 1) | (ram, 0xd1d94e, 1), (const, 0x18, 4) | inferred |
| 27 | 0x612084 | (ram, 0xd1d94e, 1) = phi((ram, 0xd1d94e, 1), (ram, 0xd1d94e, 1)) | (ram, 0xd1d94e, 1) | (ram, 0xd1d94e, 1), (ram, 0xd1d94e, 1) | inferred |
| 28 | 0x612084 | (ram, 0xd1d950, 8) = indirect((ram, 0xd1d950, 8), (const, 0x18, 4)) | (ram, 0xd1d950, 8) | (ram, 0xd1d950, 8), (const, 0x18, 4) | inferred |
| 29 | 0x612084 | (ram, 0xd1d950, 8) = phi((ram, 0xd1d950, 8), (ram, 0xd1d950, 8)) | (ram, 0xd1d950, 8) | (ram, 0xd1d950, 8), (ram, 0xd1d950, 8) | inferred |
| 30 | 0x612084 | (ram, 0xd1d958, 4) = indirect((ram, 0xd1d958, 4), (const, 0x18, 4)) | (ram, 0xd1d958, 4) | (ram, 0xd1d958, 4), (const, 0x18, 4) | inferred |
| 31 | 0x612084 | (ram, 0xd1d958, 4) = phi((ram, 0xd1d958, 4), (ram, 0xd1d958, 4)) | (ram, 0xd1d958, 4) | (ram, 0xd1d958, 4), (ram, 0xd1d958, 4) | inferred |
| 32 | 0x612084 | (ram, 0xd1d95f, 1) = indirect((ram, 0xd1d95f, 1), (const, 0x18, 4)) | (ram, 0xd1d95f, 1) | (ram, 0xd1d95f, 1), (const, 0x18, 4) | inferred |
| 33 | 0x612084 | (ram, 0xd1d95f, 1) = phi((ram, 0xd1d95f, 1), (ram, 0xd1d95f, 1)) | (ram, 0xd1d95f, 1) | (ram, 0xd1d95f, 1), (ram, 0xd1d95f, 1) | inferred |
| 34 | 0x612084 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x18, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x18, 4) | inferred |
| 35 | 0x612084 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 36 | 0x612084 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x18, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x18, 4) | inferred |
| 37 | 0x612084 | (ram, 0xd1de24, 4) = phi((ram, 0xd1de24, 4), (ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (ram, 0xd1de24, 4) | inferred |
| 38 | 0x612084 | (unique, 0x10000159, 8) = ptrsub((register, 0x4048, 8), (const, 0x16, 8)) | (unique, 0x10000159, 8) | (register, 0x4048, 8), (const, 0x16, 8) | inferred |
| 39 | 0x612084 | (unique, 0x100002a9, 8) = (unique, 0x100002a1, 8) + (const, 0x1, 8) | (unique, 0x100002a9, 8) | (unique, 0x100002a1, 8), (const, 0x1, 8) | exact |
| 40 | 0x612084 | (unique, 0x100002a1, 8) = cast((unique, 0x10000159, 8)) | (unique, 0x100002a1, 8) | (unique, 0x10000159, 8) | inferred |
| 41 | 0x612084 | (unique, 0xcb00, 8) = cast((unique, 0x100002a9, 8)) | (unique, 0xcb00, 8) | (unique, 0x100002a9, 8) | inferred |
| 42 | 0x612088 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 43 | 0x612088 | *((unique, 0x100001c1, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001c1, 8), (const, 0x0, 2) | exact |
| 44 | 0x612088 | (ram, 0xd19010, 8) = indirect((ram, 0xd19010, 8), (const, 0x1e, 4)) | (ram, 0xd19010, 8) | (ram, 0xd19010, 8), (const, 0x1e, 4) | inferred |
| 45 | 0x612088 | (ram, 0xd19010, 8) = indirect((ram, 0xd19010, 8), (const, 0x20, 4)) | (ram, 0xd19010, 8) | (ram, 0xd19010, 8), (const, 0x20, 4) | inferred |
| 46 | 0x612088 | (ram, 0xd19018, 8) = indirect((ram, 0xd19018, 8), (const, 0x1e, 4)) | (ram, 0xd19018, 8) | (ram, 0xd19018, 8), (const, 0x1e, 4) | inferred |
| 47 | 0x612088 | (ram, 0xd19018, 8) = indirect((ram, 0xd19018, 8), (const, 0x20, 4)) | (ram, 0xd19018, 8) | (ram, 0xd19018, 8), (const, 0x20, 4) | inferred |
| 48 | 0x612088 | (ram, 0xd19020, 8) = indirect((ram, 0xd19020, 8), (const, 0x1e, 4)) | (ram, 0xd19020, 8) | (ram, 0xd19020, 8), (const, 0x1e, 4) | inferred |
| 49 | 0x612088 | (ram, 0xd19020, 8) = indirect((ram, 0xd19020, 8), (const, 0x20, 4)) | (ram, 0xd19020, 8) | (ram, 0xd19020, 8), (const, 0x20, 4) | inferred |
| 50 | 0x612088 | (ram, 0xd19028, 4) = indirect((ram, 0xd19028, 4), (const, 0x1e, 4)) | (ram, 0xd19028, 4) | (ram, 0xd19028, 4), (const, 0x1e, 4) | inferred |
| 51 | 0x612088 | (ram, 0xd19028, 4) = indirect((ram, 0xd19028, 4), (const, 0x20, 4)) | (ram, 0xd19028, 4) | (ram, 0xd19028, 4), (const, 0x20, 4) | inferred |
| 52 | 0x612088 | (ram, 0xd1902e, 2) = indirect((ram, 0xd1902e, 2), (const, 0x1e, 4)) | (ram, 0xd1902e, 2) | (ram, 0xd1902e, 2), (const, 0x1e, 4) | inferred |
| 53 | 0x612088 | (ram, 0xd1902e, 2) = indirect((ram, 0xd1902e, 2), (const, 0x20, 4)) | (ram, 0xd1902e, 2) | (ram, 0xd1902e, 2), (const, 0x20, 4) | inferred |
| 54 | 0x612088 | (ram, 0xd1d940, 4) = indirect((ram, 0xd1d940, 4), (const, 0x1e, 4)) | (ram, 0xd1d940, 4) | (ram, 0xd1d940, 4), (const, 0x1e, 4) | inferred |
| 55 | 0x612088 | (ram, 0xd1d940, 4) = indirect((ram, 0xd1d940, 4), (const, 0x20, 4)) | (ram, 0xd1d940, 4) | (ram, 0xd1d940, 4), (const, 0x20, 4) | inferred |
| 56 | 0x612088 | (ram, 0xd1d944, 2) = indirect((ram, 0xd1d944, 2), (const, 0x1e, 4)) | (ram, 0xd1d944, 2) | (ram, 0xd1d944, 2), (const, 0x1e, 4) | inferred |
| 57 | 0x612088 | (ram, 0xd1d944, 2) = indirect((ram, 0xd1d944, 2), (const, 0x20, 4)) | (ram, 0xd1d944, 2) | (ram, 0xd1d944, 2), (const, 0x20, 4) | inferred |
| 58 | 0x612088 | (ram, 0xd1d946, 1) = indirect((ram, 0xd1d946, 1), (const, 0x1e, 4)) | (ram, 0xd1d946, 1) | (ram, 0xd1d946, 1), (const, 0x1e, 4) | inferred |
| 59 | 0x612088 | (ram, 0xd1d946, 1) = indirect((ram, 0xd1d946, 1), (const, 0x20, 4)) | (ram, 0xd1d946, 1) | (ram, 0xd1d946, 1), (const, 0x20, 4) | inferred |
| 60 | 0x612088 | (ram, 0xd1d948, 4) = indirect((ram, 0xd1d948, 4), (const, 0x1e, 4)) | (ram, 0xd1d948, 4) | (ram, 0xd1d948, 4), (const, 0x1e, 4) | inferred |
| 61 | 0x612088 | (ram, 0xd1d948, 4) = indirect((ram, 0xd1d948, 4), (const, 0x20, 4)) | (ram, 0xd1d948, 4) | (ram, 0xd1d948, 4), (const, 0x20, 4) | inferred |
| 62 | 0x612088 | (ram, 0xd1d94c, 2) = indirect((ram, 0xd1d94c, 2), (const, 0x1e, 4)) | (ram, 0xd1d94c, 2) | (ram, 0xd1d94c, 2), (const, 0x1e, 4) | inferred |
| 63 | 0x612088 | (ram, 0xd1d94c, 2) = indirect((ram, 0xd1d94c, 2), (const, 0x20, 4)) | (ram, 0xd1d94c, 2) | (ram, 0xd1d94c, 2), (const, 0x20, 4) | inferred |
| 64 | 0x612088 | (ram, 0xd1d94e, 1) = indirect((ram, 0xd1d94e, 1), (const, 0x1e, 4)) | (ram, 0xd1d94e, 1) | (ram, 0xd1d94e, 1), (const, 0x1e, 4) | inferred |
| 65 | 0x612088 | (ram, 0xd1d94e, 1) = indirect((ram, 0xd1d94e, 1), (const, 0x20, 4)) | (ram, 0xd1d94e, 1) | (ram, 0xd1d94e, 1), (const, 0x20, 4) | inferred |
| 66 | 0x612088 | (ram, 0xd1d950, 8) = indirect((ram, 0xd1d950, 8), (const, 0x1e, 4)) | (ram, 0xd1d950, 8) | (ram, 0xd1d950, 8), (const, 0x1e, 4) | inferred |
| 67 | 0x612088 | (ram, 0xd1d950, 8) = indirect((ram, 0xd1d950, 8), (const, 0x20, 4)) | (ram, 0xd1d950, 8) | (ram, 0xd1d950, 8), (const, 0x20, 4) | inferred |
| 68 | 0x612088 | (ram, 0xd1d958, 4) = indirect((ram, 0xd1d958, 4), (const, 0x1e, 4)) | (ram, 0xd1d958, 4) | (ram, 0xd1d958, 4), (const, 0x1e, 4) | inferred |
| 69 | 0x612088 | (ram, 0xd1d958, 4) = indirect((ram, 0xd1d958, 4), (const, 0x20, 4)) | (ram, 0xd1d958, 4) | (ram, 0xd1d958, 4), (const, 0x20, 4) | inferred |
| 70 | 0x612088 | (ram, 0xd1d95f, 1) = indirect((ram, 0xd1d95f, 1), (const, 0x1e, 4)) | (ram, 0xd1d95f, 1) | (ram, 0xd1d95f, 1), (const, 0x1e, 4) | inferred |
| 71 | 0x612088 | (ram, 0xd1d95f, 1) = indirect((ram, 0xd1d95f, 1), (const, 0x20, 4)) | (ram, 0xd1d95f, 1) | (ram, 0xd1d95f, 1), (const, 0x20, 4) | inferred |
| 72 | 0x612088 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x1e, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x1e, 4) | inferred |
| 73 | 0x612088 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x20, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x20, 4) | inferred |
| 74 | 0x612088 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x1e, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x1e, 4) | inferred |
| 75 | 0x612088 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x20, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x20, 4) | inferred |
| 76 | 0x612088 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 77 | 0x612088 | (unique, 0x100001c1, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0x100001c1, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 78 | 0x612088 | (unique, 0x100001c9, 8) = ptrsub((register, 0x4048, 8), (const, 0x12, 8)) | (unique, 0x100001c9, 8) | (register, 0x4048, 8), (const, 0x12, 8) | inferred |
| 79 | 0x612088 | (unique, 0x100001d1, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x100001d1, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 80 | 0x612088 | (unique, 0x100001d9, 8) = ptrsub((register, 0x4048, 8), (const, 0x16, 8)) | (unique, 0x100001d9, 8) | (register, 0x4048, 8), (const, 0x16, 8) | inferred |
| 81 | 0x612088 | *((unique, 0x100001c9, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001c9, 8), (const, 0x0, 2) | exact |
| 82 | 0x612088 | *((unique, 0x100001d1, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001d1, 8), (const, 0x0, 2) | exact |
| 83 | 0x612088 | *((unique, 0x100001d9, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001d9, 8), (const, 0x0, 2) | exact |
| 84 | 0x61208c | *((unique, 0x10000179, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000179, 8), (const, 0x0, 8) | exact |
| 85 | 0x61208c | (ram, 0xd19010, 8) = indirect((ram, 0xd19010, 8), (const, 0x25, 4)) | (ram, 0xd19010, 8) | (ram, 0xd19010, 8), (const, 0x25, 4) | inferred |
| 86 | 0x61208c | (ram, 0xd19018, 8) = indirect((ram, 0xd19018, 8), (const, 0x25, 4)) | (ram, 0xd19018, 8) | (ram, 0xd19018, 8), (const, 0x25, 4) | inferred |
| 87 | 0x61208c | (ram, 0xd19020, 8) = indirect((ram, 0xd19020, 8), (const, 0x25, 4)) | (ram, 0xd19020, 8) | (ram, 0xd19020, 8), (const, 0x25, 4) | inferred |
| 88 | 0x61208c | (ram, 0xd19028, 4) = indirect((ram, 0xd19028, 4), (const, 0x25, 4)) | (ram, 0xd19028, 4) | (ram, 0xd19028, 4), (const, 0x25, 4) | inferred |
| 89 | 0x61208c | (ram, 0xd1902e, 2) = indirect((ram, 0xd1902e, 2), (const, 0x25, 4)) | (ram, 0xd1902e, 2) | (ram, 0xd1902e, 2), (const, 0x25, 4) | inferred |
| 90 | 0x61208c | (ram, 0xd1d940, 4) = indirect((ram, 0xd1d940, 4), (const, 0x25, 4)) | (ram, 0xd1d940, 4) | (ram, 0xd1d940, 4), (const, 0x25, 4) | inferred |
| 91 | 0x61208c | (ram, 0xd1d944, 2) = indirect((ram, 0xd1d944, 2), (const, 0x25, 4)) | (ram, 0xd1d944, 2) | (ram, 0xd1d944, 2), (const, 0x25, 4) | inferred |
| 92 | 0x61208c | (ram, 0xd1d946, 1) = indirect((ram, 0xd1d946, 1), (const, 0x25, 4)) | (ram, 0xd1d946, 1) | (ram, 0xd1d946, 1), (const, 0x25, 4) | inferred |
| 93 | 0x61208c | (ram, 0xd1d948, 4) = indirect((ram, 0xd1d948, 4), (const, 0x25, 4)) | (ram, 0xd1d948, 4) | (ram, 0xd1d948, 4), (const, 0x25, 4) | inferred |
| 94 | 0x61208c | (ram, 0xd1d94c, 2) = indirect((ram, 0xd1d94c, 2), (const, 0x25, 4)) | (ram, 0xd1d94c, 2) | (ram, 0xd1d94c, 2), (const, 0x25, 4) | inferred |
| 95 | 0x61208c | (ram, 0xd1d94e, 1) = indirect((ram, 0xd1d94e, 1), (const, 0x25, 4)) | (ram, 0xd1d94e, 1) | (ram, 0xd1d94e, 1), (const, 0x25, 4) | inferred |
| 96 | 0x61208c | (ram, 0xd1d950, 8) = indirect((ram, 0xd1d950, 8), (const, 0x25, 4)) | (ram, 0xd1d950, 8) | (ram, 0xd1d950, 8), (const, 0x25, 4) | inferred |
| 97 | 0x61208c | (ram, 0xd1d958, 4) = indirect((ram, 0xd1d958, 4), (const, 0x25, 4)) | (ram, 0xd1d958, 4) | (ram, 0xd1d958, 4), (const, 0x25, 4) | inferred |
| 98 | 0x61208c | (ram, 0xd1d95f, 1) = indirect((ram, 0xd1d95f, 1), (const, 0x25, 4)) | (ram, 0xd1d95f, 1) | (ram, 0xd1d95f, 1), (const, 0x25, 4) | inferred |
| 99 | 0x61208c | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x25, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x25, 4) | inferred |
| 100 | 0x61208c | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x25, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x25, 4) | inferred |
| 101 | 0x61208c | (unique, 0x10000179, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 102 | 0x61208c | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x20, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 103 | 0x612090 | (register, 0x4040, 8) = (register, 0x4040, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8) | exact |
| 104 | 0x612094 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x612094 | if ((unique, 0x31400, 1)) goto (ram, 0x612084, 1) |  | (ram, 0x612084, 1), (unique, 0x31400, 1) | inferred |
| 106 | 0x612094 | (unique, 0x10000299, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000299, 8) | (register, 0x4048, 8) | inferred |
| 107 | 0x61209c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 108 | 0x6120a0 | (register, 0x4048, 8) = copy((const, 0x17c, 8)) | (register, 0x4048, 8) | (const, 0x17c, 8) | inferred |
| 109 | 0x6120a8 | (unique, 0x4d600, 2) = *((const, 0x1b1, 4)) | (unique, 0x4d600, 2) | (const, 0x1b1, 4), (unique, 0x100002b1, 8) | exact |
| 110 | 0x6120a8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 111 | 0x6120a8 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 112 | 0x6120a8 | (ram, 0xd19010, 8) = phi((ram, 0xd19010, 8), (ram, 0xd19010, 8)) | (ram, 0xd19010, 8) | (ram, 0xd19010, 8), (ram, 0xd19010, 8) | inferred |
| 113 | 0x6120a8 | (ram, 0xd19018, 8) = phi((ram, 0xd19018, 8), (ram, 0xd19018, 8)) | (ram, 0xd19018, 8) | (ram, 0xd19018, 8), (ram, 0xd19018, 8) | inferred |
| 114 | 0x6120a8 | (ram, 0xd19020, 8) = phi((ram, 0xd19020, 8), (ram, 0xd19020, 8)) | (ram, 0xd19020, 8) | (ram, 0xd19020, 8), (ram, 0xd19020, 8) | inferred |
| 115 | 0x6120a8 | (ram, 0xd19028, 4) = phi((ram, 0xd19028, 4), (ram, 0xd19028, 4)) | (ram, 0xd19028, 4) | (ram, 0xd19028, 4), (ram, 0xd19028, 4) | inferred |
| 116 | 0x6120a8 | (ram, 0xd1902e, 2) = phi((ram, 0xd1902e, 2), (ram, 0xd1902e, 2)) | (ram, 0xd1902e, 2) | (ram, 0xd1902e, 2), (ram, 0xd1902e, 2) | inferred |
| 117 | 0x6120a8 | (ram, 0xd1d940, 4) = phi((ram, 0xd1d940, 4), (ram, 0xd1d940, 4)) | (ram, 0xd1d940, 4) | (ram, 0xd1d940, 4), (ram, 0xd1d940, 4) | inferred |
| 118 | 0x6120a8 | (ram, 0xd1d944, 2) = phi((ram, 0xd1d944, 2), (ram, 0xd1d944, 2)) | (ram, 0xd1d944, 2) | (ram, 0xd1d944, 2), (ram, 0xd1d944, 2) | inferred |
| 119 | 0x6120a8 | (ram, 0xd1d946, 1) = phi((ram, 0xd1d946, 1), (ram, 0xd1d946, 1)) | (ram, 0xd1d946, 1) | (ram, 0xd1d946, 1), (ram, 0xd1d946, 1) | inferred |
| 120 | 0x6120a8 | (ram, 0xd1d948, 4) = phi((ram, 0xd1d948, 4), (ram, 0xd1d948, 4)) | (ram, 0xd1d948, 4) | (ram, 0xd1d948, 4), (ram, 0xd1d948, 4) | inferred |
| 121 | 0x6120a8 | (ram, 0xd1d94c, 2) = phi((ram, 0xd1d94c, 2), (ram, 0xd1d94c, 2)) | (ram, 0xd1d94c, 2) | (ram, 0xd1d94c, 2), (ram, 0xd1d94c, 2) | inferred |
| 122 | 0x6120a8 | (ram, 0xd1d94e, 1) = phi((ram, 0xd1d94e, 1), (ram, 0xd1d94e, 1)) | (ram, 0xd1d94e, 1) | (ram, 0xd1d94e, 1), (ram, 0xd1d94e, 1) | inferred |
| 123 | 0x6120a8 | (ram, 0xd1d950, 8) = phi((ram, 0xd1d950, 8), (ram, 0xd1d950, 8)) | (ram, 0xd1d950, 8) | (ram, 0xd1d950, 8), (ram, 0xd1d950, 8) | inferred |
| 124 | 0x6120a8 | (ram, 0xd1d958, 4) = phi((ram, 0xd1d958, 4), (ram, 0xd1d958, 4)) | (ram, 0xd1d958, 4) | (ram, 0xd1d958, 4), (ram, 0xd1d958, 4) | inferred |
| 125 | 0x6120a8 | (ram, 0xd1d95f, 1) = phi((ram, 0xd1d95f, 1), (ram, 0xd1d95f, 1)) | (ram, 0xd1d95f, 1) | (ram, 0xd1d95f, 1), (ram, 0xd1d95f, 1) | inferred |
| 126 | 0x6120a8 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 127 | 0x6120a8 | (ram, 0xd1de24, 4) = phi((ram, 0xd1de24, 4), (ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (ram, 0xd1de24, 4) | inferred |
| 128 | 0x6120a8 | (unique, 0xcb00, 8) = ptrsub((register, 0x4040, 8), (const, 0xf, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xf, 8) | inferred |
| 129 | 0x6120a8 | (unique, 0x100002b1, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002b1, 8) | (unique, 0xcb00, 8) | inferred |
| 130 | 0x6120ac | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 131 | 0x6120ac | (ram, 0xd19010, 8) = indirect((ram, 0xd19010, 8), (const, 0x34, 4)) | (ram, 0xd19010, 8) | (ram, 0xd19010, 8), (const, 0x34, 4) | inferred |
| 132 | 0x6120ac | (ram, 0xd19018, 8) = indirect((ram, 0xd19018, 8), (const, 0x34, 4)) | (ram, 0xd19018, 8) | (ram, 0xd19018, 8), (const, 0x34, 4) | inferred |
| 133 | 0x6120ac | (ram, 0xd19020, 8) = indirect((ram, 0xd19020, 8), (const, 0x34, 4)) | (ram, 0xd19020, 8) | (ram, 0xd19020, 8), (const, 0x34, 4) | inferred |
| 134 | 0x6120ac | (ram, 0xd19028, 4) = indirect((ram, 0xd19028, 4), (const, 0x34, 4)) | (ram, 0xd19028, 4) | (ram, 0xd19028, 4), (const, 0x34, 4) | inferred |
| 135 | 0x6120ac | (ram, 0xd1902e, 2) = indirect((ram, 0xd1902e, 2), (const, 0x34, 4)) | (ram, 0xd1902e, 2) | (ram, 0xd1902e, 2), (const, 0x34, 4) | inferred |
| 136 | 0x6120ac | (ram, 0xd1d940, 4) = indirect((ram, 0xd1d940, 4), (const, 0x34, 4)) | (ram, 0xd1d940, 4) | (ram, 0xd1d940, 4), (const, 0x34, 4) | inferred |
| 137 | 0x6120ac | (ram, 0xd1d944, 2) = indirect((ram, 0xd1d944, 2), (const, 0x34, 4)) | (ram, 0xd1d944, 2) | (ram, 0xd1d944, 2), (const, 0x34, 4) | inferred |
| 138 | 0x6120ac | (ram, 0xd1d946, 1) = indirect((ram, 0xd1d946, 1), (const, 0x34, 4)) | (ram, 0xd1d946, 1) | (ram, 0xd1d946, 1), (const, 0x34, 4) | inferred |
| 139 | 0x6120ac | (ram, 0xd1d948, 4) = indirect((ram, 0xd1d948, 4), (const, 0x34, 4)) | (ram, 0xd1d948, 4) | (ram, 0xd1d948, 4), (const, 0x34, 4) | inferred |
| 140 | 0x6120ac | (ram, 0xd1d94c, 2) = indirect((ram, 0xd1d94c, 2), (const, 0x34, 4)) | (ram, 0xd1d94c, 2) | (ram, 0xd1d94c, 2), (const, 0x34, 4) | inferred |
| 141 | 0x6120ac | (ram, 0xd1d94e, 1) = indirect((ram, 0xd1d94e, 1), (const, 0x34, 4)) | (ram, 0xd1d94e, 1) | (ram, 0xd1d94e, 1), (const, 0x34, 4) | inferred |
| 142 | 0x6120ac | (ram, 0xd1d950, 8) = indirect((ram, 0xd1d950, 8), (const, 0x34, 4)) | (ram, 0xd1d950, 8) | (ram, 0xd1d950, 8), (const, 0x34, 4) | inferred |
| 143 | 0x6120ac | (ram, 0xd1d958, 4) = indirect((ram, 0xd1d958, 4), (const, 0x34, 4)) | (ram, 0xd1d958, 4) | (ram, 0xd1d958, 4), (const, 0x34, 4) | inferred |
| 144 | 0x6120ac | (ram, 0xd1d95f, 1) = indirect((ram, 0xd1d95f, 1), (const, 0x34, 4)) | (ram, 0xd1d95f, 1) | (ram, 0xd1d95f, 1), (const, 0x34, 4) | inferred |
| 145 | 0x6120ac | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x34, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x34, 4) | inferred |
| 146 | 0x6120ac | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x34, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x34, 4) | inferred |
| 147 | 0x6120ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xa, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xa, 8) | inferred |
| 148 | 0x6120b0 | *((unique, 0x100001e9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e9, 8), (const, 0x0, 1) | exact |
| 149 | 0x6120b0 | (ram, 0xd19010, 8) = indirect((ram, 0xd19010, 8), (const, 0x38, 4)) | (ram, 0xd19010, 8) | (ram, 0xd19010, 8), (const, 0x38, 4) | inferred |
| 150 | 0x6120b0 | (ram, 0xd19018, 8) = indirect((ram, 0xd19018, 8), (const, 0x38, 4)) | (ram, 0xd19018, 8) | (ram, 0xd19018, 8), (const, 0x38, 4) | inferred |
| 151 | 0x6120b0 | (ram, 0xd19020, 8) = indirect((ram, 0xd19020, 8), (const, 0x38, 4)) | (ram, 0xd19020, 8) | (ram, 0xd19020, 8), (const, 0x38, 4) | inferred |
| 152 | 0x6120b0 | (ram, 0xd19028, 4) = indirect((ram, 0xd19028, 4), (const, 0x38, 4)) | (ram, 0xd19028, 4) | (ram, 0xd19028, 4), (const, 0x38, 4) | inferred |
| 153 | 0x6120b0 | (ram, 0xd1902e, 2) = indirect((ram, 0xd1902e, 2), (const, 0x38, 4)) | (ram, 0xd1902e, 2) | (ram, 0xd1902e, 2), (const, 0x38, 4) | inferred |
| 154 | 0x6120b0 | (ram, 0xd1d940, 4) = indirect((ram, 0xd1d940, 4), (const, 0x38, 4)) | (ram, 0xd1d940, 4) | (ram, 0xd1d940, 4), (const, 0x38, 4) | inferred |
| 155 | 0x6120b0 | (ram, 0xd1d944, 2) = indirect((ram, 0xd1d944, 2), (const, 0x38, 4)) | (ram, 0xd1d944, 2) | (ram, 0xd1d944, 2), (const, 0x38, 4) | inferred |
| 156 | 0x6120b0 | (ram, 0xd1d946, 1) = indirect((ram, 0xd1d946, 1), (const, 0x38, 4)) | (ram, 0xd1d946, 1) | (ram, 0xd1d946, 1), (const, 0x38, 4) | inferred |
| 157 | 0x6120b0 | (ram, 0xd1d948, 4) = indirect((ram, 0xd1d948, 4), (const, 0x38, 4)) | (ram, 0xd1d948, 4) | (ram, 0xd1d948, 4), (const, 0x38, 4) | inferred |
| 158 | 0x6120b0 | (ram, 0xd1d94c, 2) = indirect((ram, 0xd1d94c, 2), (const, 0x38, 4)) | (ram, 0xd1d94c, 2) | (ram, 0xd1d94c, 2), (const, 0x38, 4) | inferred |
| 159 | 0x6120b0 | (ram, 0xd1d94e, 1) = indirect((ram, 0xd1d94e, 1), (const, 0x38, 4)) | (ram, 0xd1d94e, 1) | (ram, 0xd1d94e, 1), (const, 0x38, 4) | inferred |
| 160 | 0x6120b0 | (ram, 0xd1d950, 8) = indirect((ram, 0xd1d950, 8), (const, 0x38, 4)) | (ram, 0xd1d950, 8) | (ram, 0xd1d950, 8), (const, 0x38, 4) | inferred |
| 161 | 0x6120b0 | (ram, 0xd1d958, 4) = indirect((ram, 0xd1d958, 4), (const, 0x38, 4)) | (ram, 0xd1d958, 4) | (ram, 0xd1d958, 4), (const, 0x38, 4) | inferred |
| 162 | 0x6120b0 | (ram, 0xd1d95f, 1) = indirect((ram, 0xd1d95f, 1), (const, 0x38, 4)) | (ram, 0xd1d95f, 1) | (ram, 0xd1d95f, 1), (const, 0x38, 4) | inferred |
| 163 | 0x6120b0 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x38, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x38, 4) | inferred |
| 164 | 0x6120b0 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x38, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x38, 4) | inferred |
| 165 | 0x6120b0 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001e1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 166 | 0x6120b0 | (unique, 0x100001e9, 8) = ptradd((unique, 0x100001e1, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001e1, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 167 | 0x6120b0 | (unique, 0x100001f1, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001f1, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 168 | 0x6120b0 | (unique, 0x100001f9, 8) = ptradd((unique, 0x100001f1, 8), (const, 0x9, 8), (const, 0x1, 8)) | (unique, 0x100001f9, 8) | (unique, 0x100001f1, 8), (const, 0x9, 8), (const, 0x1, 8) | inferred |
| 169 | 0x6120b0 | *((unique, 0x100001f9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100001f9, 8), (const, 0x0, 1) | exact |
| 170 | 0x6120b4 | *((unique, 0x10000209, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000209, 8), (const, 0x0, 1) | exact |
| 171 | 0x6120b4 | (ram, 0xd19010, 8) = indirect((ram, 0xd19010, 8), (const, 0x3b, 4)) | (ram, 0xd19010, 8) | (ram, 0xd19010, 8), (const, 0x3b, 4) | inferred |
| 172 | 0x6120b4 | (ram, 0xd19018, 8) = indirect((ram, 0xd19018, 8), (const, 0x3b, 4)) | (ram, 0xd19018, 8) | (ram, 0xd19018, 8), (const, 0x3b, 4) | inferred |
| 173 | 0x6120b4 | (ram, 0xd19020, 8) = indirect((ram, 0xd19020, 8), (const, 0x3b, 4)) | (ram, 0xd19020, 8) | (ram, 0xd19020, 8), (const, 0x3b, 4) | inferred |
| 174 | 0x6120b4 | (ram, 0xd19028, 4) = indirect((ram, 0xd19028, 4), (const, 0x3b, 4)) | (ram, 0xd19028, 4) | (ram, 0xd19028, 4), (const, 0x3b, 4) | inferred |
| 175 | 0x6120b4 | (ram, 0xd1902e, 2) = indirect((ram, 0xd1902e, 2), (const, 0x3b, 4)) | (ram, 0xd1902e, 2) | (ram, 0xd1902e, 2), (const, 0x3b, 4) | inferred |
| 176 | 0x6120b4 | (ram, 0xd1d940, 4) = indirect((ram, 0xd1d940, 4), (const, 0x3b, 4)) | (ram, 0xd1d940, 4) | (ram, 0xd1d940, 4), (const, 0x3b, 4) | inferred |
| 177 | 0x6120b4 | (ram, 0xd1d944, 2) = indirect((ram, 0xd1d944, 2), (const, 0x3b, 4)) | (ram, 0xd1d944, 2) | (ram, 0xd1d944, 2), (const, 0x3b, 4) | inferred |
| 178 | 0x6120b4 | (ram, 0xd1d946, 1) = indirect((ram, 0xd1d946, 1), (const, 0x3b, 4)) | (ram, 0xd1d946, 1) | (ram, 0xd1d946, 1), (const, 0x3b, 4) | inferred |
| 179 | 0x6120b4 | (ram, 0xd1d948, 4) = indirect((ram, 0xd1d948, 4), (const, 0x3b, 4)) | (ram, 0xd1d948, 4) | (ram, 0xd1d948, 4), (const, 0x3b, 4) | inferred |
| 180 | 0x6120b4 | (ram, 0xd1d94c, 2) = indirect((ram, 0xd1d94c, 2), (const, 0x3b, 4)) | (ram, 0xd1d94c, 2) | (ram, 0xd1d94c, 2), (const, 0x3b, 4) | inferred |
| 181 | 0x6120b4 | (ram, 0xd1d94e, 1) = indirect((ram, 0xd1d94e, 1), (const, 0x3b, 4)) | (ram, 0xd1d94e, 1) | (ram, 0xd1d94e, 1), (const, 0x3b, 4) | inferred |
| 182 | 0x6120b4 | (ram, 0xd1d950, 8) = indirect((ram, 0xd1d950, 8), (const, 0x3b, 4)) | (ram, 0xd1d950, 8) | (ram, 0xd1d950, 8), (const, 0x3b, 4) | inferred |
| 183 | 0x6120b4 | (ram, 0xd1d958, 4) = indirect((ram, 0xd1d958, 4), (const, 0x3b, 4)) | (ram, 0xd1d958, 4) | (ram, 0xd1d958, 4), (const, 0x3b, 4) | inferred |
| 184 | 0x6120b4 | (ram, 0xd1d95f, 1) = indirect((ram, 0xd1d95f, 1), (const, 0x3b, 4)) | (ram, 0xd1d95f, 1) | (ram, 0xd1d95f, 1), (const, 0x3b, 4) | inferred |
| 185 | 0x6120b4 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x3b, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x3b, 4) | inferred |
| 186 | 0x6120b4 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x3b, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x3b, 4) | inferred |
| 187 | 0x6120b4 | (unique, 0x10000201, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 188 | 0x6120b4 | (unique, 0x10000209, 8) = ptradd((unique, 0x10000201, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000201, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 189 | 0x6120b4 | (unique, 0x10000211, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 190 | 0x6120b4 | (unique, 0x10000219, 8) = ptradd((unique, 0x10000211, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000219, 8) | (unique, 0x10000211, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 191 | 0x6120b4 | (unique, 0x10000221, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 192 | 0x6120b4 | (unique, 0x10000229, 8) = ptradd((unique, 0x10000221, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000229, 8) | (unique, 0x10000221, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 193 | 0x6120b4 | (unique, 0x10000231, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 194 | 0x6120b4 | (unique, 0x10000239, 8) = ptradd((unique, 0x10000231, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000239, 8) | (unique, 0x10000231, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 195 | 0x6120b4 | (unique, 0x10000241, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 196 | 0x6120b4 | (unique, 0x10000249, 8) = ptradd((unique, 0x10000241, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000249, 8) | (unique, 0x10000241, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 197 | 0x6120b4 | (unique, 0x10000251, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000251, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 198 | 0x6120b4 | (unique, 0x10000259, 8) = ptradd((unique, 0x10000251, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0x10000259, 8) | (unique, 0x10000251, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 199 | 0x6120b4 | (unique, 0x10000261, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 200 | 0x6120b4 | (unique, 0x10000269, 8) = ptradd((unique, 0x10000261, 8), (const, 0x6, 8), (const, 0x1, 8)) | (unique, 0x10000269, 8) | (unique, 0x10000261, 8), (const, 0x6, 8), (const, 0x1, 8) | inferred |
| 201 | 0x6120b4 | (unique, 0x10000271, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 202 | 0x6120b4 | (unique, 0x10000279, 8) = ptradd((unique, 0x10000271, 8), (const, 0x7, 8), (const, 0x1, 8)) | (unique, 0x10000279, 8) | (unique, 0x10000271, 8), (const, 0x7, 8), (const, 0x1, 8) | inferred |
| 203 | 0x6120b4 | *((unique, 0x10000219, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000219, 8), (const, 0x0, 1) | exact |
| 204 | 0x6120b4 | *((unique, 0x10000229, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000229, 8), (const, 0x0, 1) | exact |
| 205 | 0x6120b4 | *((unique, 0x10000239, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000239, 8), (const, 0x0, 1) | exact |
| 206 | 0x6120b4 | *((unique, 0x10000249, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000249, 8), (const, 0x0, 1) | exact |
| 207 | 0x6120b4 | *((unique, 0x10000259, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000259, 8), (const, 0x0, 1) | exact |
| 208 | 0x6120b4 | *((unique, 0x10000269, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000269, 8), (const, 0x0, 1) | exact |
| 209 | 0x6120b4 | *((unique, 0x10000279, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000279, 8), (const, 0x0, 1) | exact |
| 210 | 0x6120b8 | (unique, 0x24300, 2) = int_and((unique, 0x4d600, 2), (const, 0xf000, 2)) | (unique, 0x24300, 2) | (unique, 0x4d600, 2), (const, 0xf000, 2) | inferred |
| 211 | 0x6120bc | (unique, 0x5a100, 2) = int_or((unique, 0x24300, 2), (const, 0xf05, 2)) | (unique, 0x5a100, 2) | (unique, 0x24300, 2), (const, 0xf05, 2) | inferred |
| 212 | 0x6120c0 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 213 | 0x6120c4 | *((unique, 0x100002b9, 8)) = (unique, 0x5a100, 2) |  | (const, 0x1b1, 4), (unique, 0x100002b9, 8), (unique, 0x5a100, 2) | exact |
| 214 | 0x6120c4 | (ram, 0xd19010, 8) = indirect((ram, 0xd19010, 8), (const, 0x43, 4)) | (ram, 0xd19010, 8) | (ram, 0xd19010, 8), (const, 0x43, 4) | inferred |
| 215 | 0x6120c4 | (ram, 0xd19018, 8) = indirect((ram, 0xd19018, 8), (const, 0x43, 4)) | (ram, 0xd19018, 8) | (ram, 0xd19018, 8), (const, 0x43, 4) | inferred |
| 216 | 0x6120c4 | (ram, 0xd19020, 8) = indirect((ram, 0xd19020, 8), (const, 0x43, 4)) | (ram, 0xd19020, 8) | (ram, 0xd19020, 8), (const, 0x43, 4) | inferred |
| 217 | 0x6120c4 | (ram, 0xd19028, 4) = indirect((ram, 0xd19028, 4), (const, 0x43, 4)) | (ram, 0xd19028, 4) | (ram, 0xd19028, 4), (const, 0x43, 4) | inferred |
| 218 | 0x6120c4 | (ram, 0xd1902e, 2) = indirect((ram, 0xd1902e, 2), (const, 0x43, 4)) | (ram, 0xd1902e, 2) | (ram, 0xd1902e, 2), (const, 0x43, 4) | inferred |
| 219 | 0x6120c4 | (ram, 0xd1d940, 4) = indirect((ram, 0xd1d940, 4), (const, 0x43, 4)) | (ram, 0xd1d940, 4) | (ram, 0xd1d940, 4), (const, 0x43, 4) | inferred |
| 220 | 0x6120c4 | (ram, 0xd1d944, 2) = indirect((ram, 0xd1d944, 2), (const, 0x43, 4)) | (ram, 0xd1d944, 2) | (ram, 0xd1d944, 2), (const, 0x43, 4) | inferred |
| 221 | 0x6120c4 | (ram, 0xd1d946, 1) = indirect((ram, 0xd1d946, 1), (const, 0x43, 4)) | (ram, 0xd1d946, 1) | (ram, 0xd1d946, 1), (const, 0x43, 4) | inferred |
| 222 | 0x6120c4 | (ram, 0xd1d948, 4) = indirect((ram, 0xd1d948, 4), (const, 0x43, 4)) | (ram, 0xd1d948, 4) | (ram, 0xd1d948, 4), (const, 0x43, 4) | inferred |
| 223 | 0x6120c4 | (ram, 0xd1d94c, 2) = indirect((ram, 0xd1d94c, 2), (const, 0x43, 4)) | (ram, 0xd1d94c, 2) | (ram, 0xd1d94c, 2), (const, 0x43, 4) | inferred |
| 224 | 0x6120c4 | (ram, 0xd1d94e, 1) = indirect((ram, 0xd1d94e, 1), (const, 0x43, 4)) | (ram, 0xd1d94e, 1) | (ram, 0xd1d94e, 1), (const, 0x43, 4) | inferred |
| 225 | 0x6120c4 | (ram, 0xd1d950, 8) = indirect((ram, 0xd1d950, 8), (const, 0x43, 4)) | (ram, 0xd1d950, 8) | (ram, 0xd1d950, 8), (const, 0x43, 4) | inferred |
| 226 | 0x6120c4 | (ram, 0xd1d958, 4) = indirect((ram, 0xd1d958, 4), (const, 0x43, 4)) | (ram, 0xd1d958, 4) | (ram, 0xd1d958, 4), (const, 0x43, 4) | inferred |
| 227 | 0x6120c4 | (ram, 0xd1d95f, 1) = indirect((ram, 0xd1d95f, 1), (const, 0x43, 4)) | (ram, 0xd1d95f, 1) | (ram, 0xd1d95f, 1), (const, 0x43, 4) | inferred |
| 228 | 0x6120c4 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x43, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x43, 4) | inferred |
| 229 | 0x6120c4 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x43, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x43, 4) | inferred |
| 230 | 0x6120c4 | (unique, 0xcb00, 8) = ptrsub((register, 0x4040, 8), (const, 0xf, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xf, 8) | inferred |
| 231 | 0x6120c4 | (unique, 0x100002b9, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100002b9, 8) | (unique, 0xcb00, 8) | inferred |
| 232 | 0x6120c8 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x11, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x11, 8) | inferred |
| 233 | 0x6120cc | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 234 | 0x6120cc | if ((unique, 0x31400, 1)) goto (ram, 0x6120a8, 1) |  | (ram, 0x6120a8, 1), (unique, 0x31400, 1) | inferred |
| 235 | 0x6120ec | (ram, 0xd1bf90, 2) = copy((const, 0x1, 2)) | (ram, 0xd1bf90, 2) | (const, 0x1, 2) | inferred |
| 236 | 0x6120f0 | (ram, 0xd1d938, 2) = copy((const, 0x1, 2)) | (ram, 0xd1d938, 2) | (const, 0x1, 2) | inferred |
| 237 | 0x6120f4 | (ram, 0xd1bff8, 4) = copy((const, 0x0, 4)) | (ram, 0xd1bff8, 4) | (const, 0x0, 4) | inferred |
| 238 | 0x612108 | (ram, 0x31fff0, 8)((unique, 0x10000029, 8), (const, 0x0, 4), (const, 0x64, 8)) |  | (ram, 0x31fff0, 8), (unique, 0x10000029, 8), (const, 0x0, 4), (cons... | inferred |
| 239 | 0x612108 | (ram, 0xd19010, 8) = indirect((ram, 0xd19010, 8), (const, 0x67, 4)) | (ram, 0xd19010, 8) | (ram, 0xd19010, 8), (const, 0x67, 4) | inferred |
| 240 | 0x612108 | (ram, 0xd19018, 8) = indirect((ram, 0xd19018, 8), (const, 0x67, 4)) | (ram, 0xd19018, 8) | (ram, 0xd19018, 8), (const, 0x67, 4) | inferred |
| 241 | 0x612108 | (ram, 0xd19020, 8) = indirect((ram, 0xd19020, 8), (const, 0x67, 4)) | (ram, 0xd19020, 8) | (ram, 0xd19020, 8), (const, 0x67, 4) | inferred |
| 242 | 0x612108 | (ram, 0xd19028, 4) = indirect((ram, 0xd19028, 4), (const, 0x67, 4)) | (ram, 0xd19028, 4) | (ram, 0xd19028, 4), (const, 0x67, 4) | inferred |
| 243 | 0x612108 | (ram, 0xd1902e, 2) = indirect((ram, 0xd1902e, 2), (const, 0x67, 4)) | (ram, 0xd1902e, 2) | (ram, 0xd1902e, 2), (const, 0x67, 4) | inferred |
| 244 | 0x612108 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x67, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x67, 4) | inferred |
| 245 | 0x612108 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x67, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x67, 4) | inferred |
| 246 | 0x612108 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x67, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x67, 4) | inferred |
| 247 | 0x612108 | (ram, 0xd1d940, 4) = indirect((ram, 0xd1d940, 4), (const, 0x67, 4)) | (ram, 0xd1d940, 4) | (ram, 0xd1d940, 4), (const, 0x67, 4) | inferred |
| 248 | 0x612108 | (ram, 0xd1d944, 2) = indirect((ram, 0xd1d944, 2), (const, 0x67, 4)) | (ram, 0xd1d944, 2) | (ram, 0xd1d944, 2), (const, 0x67, 4) | inferred |
| 249 | 0x612108 | (ram, 0xd1d946, 1) = indirect((ram, 0xd1d946, 1), (const, 0x67, 4)) | (ram, 0xd1d946, 1) | (ram, 0xd1d946, 1), (const, 0x67, 4) | inferred |
| 250 | 0x612108 | (ram, 0xd1d948, 4) = indirect((ram, 0xd1d948, 4), (const, 0x67, 4)) | (ram, 0xd1d948, 4) | (ram, 0xd1d948, 4), (const, 0x67, 4) | inferred |
| 251 | 0x612108 | (ram, 0xd1d94c, 2) = indirect((ram, 0xd1d94c, 2), (const, 0x67, 4)) | (ram, 0xd1d94c, 2) | (ram, 0xd1d94c, 2), (const, 0x67, 4) | inferred |
| 252 | 0x612108 | (ram, 0xd1d94e, 1) = indirect((ram, 0xd1d94e, 1), (const, 0x67, 4)) | (ram, 0xd1d94e, 1) | (ram, 0xd1d94e, 1), (const, 0x67, 4) | inferred |
| 253 | 0x612108 | (ram, 0xd1d950, 8) = indirect((ram, 0xd1d950, 8), (const, 0x67, 4)) | (ram, 0xd1d950, 8) | (ram, 0xd1d950, 8), (const, 0x67, 4) | inferred |
| 254 | 0x612108 | (ram, 0xd1d958, 4) = indirect((ram, 0xd1d958, 4), (const, 0x67, 4)) | (ram, 0xd1d958, 4) | (ram, 0xd1d958, 4), (const, 0x67, 4) | inferred |
| 255 | 0x612108 | (ram, 0xd1d95f, 1) = indirect((ram, 0xd1d95f, 1), (const, 0x67, 4)) | (ram, 0xd1d95f, 1) | (ram, 0xd1d95f, 1), (const, 0x67, 4) | inferred |
| 256 | 0x612108 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x67, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x67, 4) | inferred |
| 257 | 0x612108 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x67, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x67, 4) | inferred |
| 258 | 0x612108 | (unique, 0x10000029, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bf92, 8)) | (unique, 0x10000029, 8) | (const, 0x0, 8), (const, 0xd1bf92, 8) | inferred |
| 259 | 0x612110 | (ram, 0xd1902e, 2) = piece((ram, 0xd1902f, 1), (ram, 0xd1902e, 1)) | (ram, 0xd1902e, 2) | (ram, 0xd1902f, 1), (ram, 0xd1902e, 1) | inferred |
| 260 | 0x612110 | (ram, 0xd1902e, 1) = copy((const, 0x0, 1)) | (ram, 0xd1902e, 1) | (const, 0x0, 1) | inferred |
| 261 | 0x612110 | (ram, 0xd1902f, 1) = copy((const, 0x0, 1)) | (ram, 0xd1902f, 1) | (const, 0x0, 1) | inferred |
| 262 | 0x612140 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 263 | 0x612154 | (ram, 0xd19024, 4) = piece((ram, 0xd19026, 2), (ram, 0xd19024, 2)) | (ram, 0xd19024, 4) | (ram, 0xd19026, 2), (ram, 0xd19024, 2) | inferred |
| 264 | 0x612154 | (ram, 0xd19022, 6) = piece((ram, 0xd19024, 4), (ram, 0xd19022, 2)) | (ram, 0xd19022, 6) | (ram, 0xd19024, 4), (ram, 0xd19022, 2) | inferred |
| 265 | 0x612154 | (ram, 0xd19020, 8) = piece((ram, 0xd19022, 6), (ram, 0xd19020, 2)) | (ram, 0xd19020, 8) | (ram, 0xd19022, 6), (ram, 0xd19020, 2) | inferred |
| 266 | 0x612154 | (ram, 0xd19020, 2) = copy((const, 0xf448, 2)) | (ram, 0xd19020, 2) | (const, 0xf448, 2) | inferred |
| 267 | 0x612154 | (ram, 0xd19022, 2) = copy((const, 0xf448, 2)) | (ram, 0xd19022, 2) | (const, 0xf448, 2) | inferred |
| 268 | 0x612154 | (ram, 0xd19024, 2) = copy((const, 0xf830, 2)) | (ram, 0xd19024, 2) | (const, 0xf830, 2) | inferred |
| 269 | 0x612154 | (ram, 0xd19026, 2) = copy((const, 0xbb8, 2)) | (ram, 0xd19026, 2) | (const, 0xbb8, 2) | inferred |
| 270 | 0x612158 | (ram, 0xd19028, 4) = piece((ram, 0xd1902a, 2), (ram, 0xd19028, 2)) | (ram, 0xd19028, 4) | (ram, 0xd1902a, 2), (ram, 0xd19028, 2) | inferred |
| 271 | 0x612158 | (ram, 0xd19028, 2) = copy((const, 0xbb8, 2)) | (ram, 0xd19028, 2) | (const, 0xbb8, 2) | inferred |
| 272 | 0x612158 | (ram, 0xd1902a, 2) = copy((const, 0x7d0, 2)) | (ram, 0xd1902a, 2) | (const, 0x7d0, 2) | inferred |
| 273 | 0x61215c | (ram, 0xd1de24, 4) = copy((const, 0x0, 4)) | (ram, 0xd1de24, 4) | (const, 0x0, 4) | inferred |
| 274 | 0x612160 | (ram, 0xd19018, 8) = copy((const, 0x444e415f4e4153, 8)) | (ram, 0xd19018, 8) | (const, 0x444e415f4e4153, 8) | inferred |
| 275 | 0x612160 | (ram, 0xd19010, 8) = copy((const, 0x444e415f4e4153, 8)) | (ram, 0xd19010, 8) | (const, 0x444e415f4e4153, 8) | inferred |
| 276 | 0x612160 | (unique, 0x10000281, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000281, 8) | (register, 0x4048, 8) | inferred |
| 277 | 0x612164 | (register, 0x4048, 8) = phi((unique, 0x10000281, 8), (unique, 0x10000289, 8)) | (register, 0x4048, 8) | (unique, 0x10000281, 8), (unique, 0x10000289, 8) | inferred |
| 278 | 0x612164 | (ram, 0xd19010, 8) = phi((ram, 0xd19010, 8), (ram, 0xd19010, 8)) | (ram, 0xd19010, 8) | (ram, 0xd19010, 8), (ram, 0xd19010, 8) | inferred |
| 279 | 0x612164 | (ram, 0xd19018, 8) = phi((ram, 0xd19018, 8), (ram, 0xd19018, 8)) | (ram, 0xd19018, 8) | (ram, 0xd19018, 8), (ram, 0xd19018, 8) | inferred |
| 280 | 0x612164 | (ram, 0xd19020, 8) = phi((ram, 0xd19020, 8), (ram, 0xd19020, 8)) | (ram, 0xd19020, 8) | (ram, 0xd19020, 8), (ram, 0xd19020, 8) | inferred |
| 281 | 0x612164 | (ram, 0xd19028, 4) = phi((ram, 0xd19028, 4), (ram, 0xd19028, 4)) | (ram, 0xd19028, 4) | (ram, 0xd19028, 4), (ram, 0xd19028, 4) | inferred |
| 282 | 0x612164 | (ram, 0xd1902e, 2) = phi((ram, 0xd1902e, 2), (ram, 0xd1902e, 2)) | (ram, 0xd1902e, 2) | (ram, 0xd1902e, 2), (ram, 0xd1902e, 2) | inferred |
| 283 | 0x612164 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 284 | 0x612164 | (ram, 0xd1bff8, 4) = phi((ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4) | inferred |
| 285 | 0x612164 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 286 | 0x612164 | (ram, 0xd1de24, 4) = phi((ram, 0xd1de24, 4), (ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (ram, 0xd1de24, 4) | inferred |
| 287 | 0x612164 | (unique, 0x10000031, 8) = ptrsub((const, 0x0, 8), (const, 0xd1d940, 8)) | (unique, 0x10000031, 8) | (const, 0x0, 8), (const, 0xd1d940, 8) | inferred |
| 288 | 0x612164 | (unique, 0x100000a9, 8) = ptrsub((unique, 0x10000031, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000031, 8), (const, 0x0, 8) | inferred |
| 289 | 0x612164 | (unique, 0x100002c9, 8) = (unique, 0x100002c1, 8) + (register, 0x4048, 8) | (unique, 0x100002c9, 8) | (unique, 0x100002c1, 8), (register, 0x4048, 8) | exact |
| 290 | 0x612164 | (unique, 0x100002c1, 8) = cast((unique, 0x100000a9, 8)) | (unique, 0x100002c1, 8) | (unique, 0x100000a9, 8) | inferred |
| 291 | 0x612164 | (unique, 0x24100, 8) = cast((unique, 0x100002c9, 8)) | (unique, 0x24100, 8) | (unique, 0x100002c9, 8) | inferred |
| 292 | 0x612168 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 293 | 0x61216c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x4e0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x4e0, 8) | inferred |
| 294 | 0x612170 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 295 | 0x612170 | (ram, 0xd19010, 8) = indirect((ram, 0xd19010, 8), (const, 0xaf, 4)) | (ram, 0xd19010, 8) | (ram, 0xd19010, 8), (const, 0xaf, 4) | inferred |
| 296 | 0x612170 | (ram, 0xd19018, 8) = indirect((ram, 0xd19018, 8), (const, 0xaf, 4)) | (ram, 0xd19018, 8) | (ram, 0xd19018, 8), (const, 0xaf, 4) | inferred |
| 297 | 0x612170 | (ram, 0xd19020, 8) = indirect((ram, 0xd19020, 8), (const, 0xaf, 4)) | (ram, 0xd19020, 8) | (ram, 0xd19020, 8), (const, 0xaf, 4) | inferred |
| 298 | 0x612170 | (ram, 0xd19028, 4) = indirect((ram, 0xd19028, 4), (const, 0xaf, 4)) | (ram, 0xd19028, 4) | (ram, 0xd19028, 4), (const, 0xaf, 4) | inferred |
| 299 | 0x612170 | (ram, 0xd1902e, 2) = indirect((ram, 0xd1902e, 2), (const, 0xaf, 4)) | (ram, 0xd1902e, 2) | (ram, 0xd1902e, 2), (const, 0xaf, 4) | inferred |
| 300 | 0x612170 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xaf, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xaf, 4) | inferred |
| 301 | 0x612170 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0xaf, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0xaf, 4) | inferred |
| 302 | 0x612170 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xaf, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xaf, 4) | inferred |
| 303 | 0x612170 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0xaf, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0xaf, 4) | inferred |
| 304 | 0x612170 | (unique, 0x10000059, 8) = ptrsub((const, 0x0, 8), (const, 0xd1d940, 8)) | (unique, 0x10000059, 8) | (const, 0x0, 8), (const, 0xd1d940, 8) | inferred |
| 305 | 0x612170 | (unique, 0x100000e9, 8) = ptrsub((unique, 0x10000059, 8), (const, 0x18, 8)) | (unique, 0x100000e9, 8) | (unique, 0x10000059, 8), (const, 0x18, 8) | inferred |
| 306 | 0x612170 | (unique, 0x100002d9, 8) = (unique, 0x100002d1, 8) + (register, 0x4048, 8) | (unique, 0x100002d9, 8) | (unique, 0x100002d1, 8), (register, 0x4048, 8) | exact |
| 307 | 0x612170 | (unique, 0x100002d1, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100000e9, 8) | inferred |
| 308 | 0x612170 | (unique, 0xc000, 8) = cast((unique, 0x100002d9, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d9, 8) | inferred |
| 309 | 0x612174 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 310 | 0x612174 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 311 | 0x612174 | (ram, 0xd19010, 8) = indirect((ram, 0xd19010, 8), (const, 0xb5, 4)) | (ram, 0xd19010, 8) | (ram, 0xd19010, 8), (const, 0xb5, 4) | inferred |
| 312 | 0x612174 | (ram, 0xd19010, 8) = indirect((ram, 0xd19010, 8), (const, 0xb7, 4)) | (ram, 0xd19010, 8) | (ram, 0xd19010, 8), (const, 0xb7, 4) | inferred |
| 313 | 0x612174 | (ram, 0xd19018, 8) = indirect((ram, 0xd19018, 8), (const, 0xb5, 4)) | (ram, 0xd19018, 8) | (ram, 0xd19018, 8), (const, 0xb5, 4) | inferred |
| 314 | 0x612174 | (ram, 0xd19018, 8) = indirect((ram, 0xd19018, 8), (const, 0xb7, 4)) | (ram, 0xd19018, 8) | (ram, 0xd19018, 8), (const, 0xb7, 4) | inferred |
| 315 | 0x612174 | (ram, 0xd19020, 8) = indirect((ram, 0xd19020, 8), (const, 0xb5, 4)) | (ram, 0xd19020, 8) | (ram, 0xd19020, 8), (const, 0xb5, 4) | inferred |
| 316 | 0x612174 | (ram, 0xd19020, 8) = indirect((ram, 0xd19020, 8), (const, 0xb7, 4)) | (ram, 0xd19020, 8) | (ram, 0xd19020, 8), (const, 0xb7, 4) | inferred |
| 317 | 0x612174 | (ram, 0xd19028, 4) = indirect((ram, 0xd19028, 4), (const, 0xb5, 4)) | (ram, 0xd19028, 4) | (ram, 0xd19028, 4), (const, 0xb5, 4) | inferred |
| 318 | 0x612174 | (ram, 0xd19028, 4) = indirect((ram, 0xd19028, 4), (const, 0xb7, 4)) | (ram, 0xd19028, 4) | (ram, 0xd19028, 4), (const, 0xb7, 4) | inferred |
| 319 | 0x612174 | (ram, 0xd1902e, 2) = indirect((ram, 0xd1902e, 2), (const, 0xb5, 4)) | (ram, 0xd1902e, 2) | (ram, 0xd1902e, 2), (const, 0xb5, 4) | inferred |
| 320 | 0x612174 | (ram, 0xd1902e, 2) = indirect((ram, 0xd1902e, 2), (const, 0xb7, 4)) | (ram, 0xd1902e, 2) | (ram, 0xd1902e, 2), (const, 0xb7, 4) | inferred |
| 321 | 0x612174 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xb5, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xb5, 4) | inferred |
| 322 | 0x612174 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xb7, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xb7, 4) | inferred |
| 323 | 0x612174 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0xb5, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0xb5, 4) | inferred |
| 324 | 0x612174 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0xb7, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0xb7, 4) | inferred |
| 325 | 0x612174 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xb5, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xb5, 4) | inferred |
| 326 | 0x612174 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xb7, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xb7, 4) | inferred |
| 327 | 0x612174 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0xb5, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0xb5, 4) | inferred |
| 328 | 0x612174 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0xb7, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0xb7, 4) | inferred |
| 329 | 0x612174 | (unique, 0x10000039, 8) = ptrsub((const, 0x0, 8), (const, 0xd1d940, 8)) | (unique, 0x10000039, 8) | (const, 0x0, 8), (const, 0xd1d940, 8) | inferred |
| 330 | 0x612174 | (unique, 0x10000049, 8) = ptrsub((const, 0x0, 8), (const, 0xd1d940, 8)) | (unique, 0x10000049, 8) | (const, 0x0, 8), (const, 0xd1d940, 8) | inferred |
| 331 | 0x612174 | (unique, 0x10000101, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x8, 8)) | (unique, 0x10000101, 8) | (unique, 0x10000039, 8), (const, 0x8, 8) | inferred |
| 332 | 0x612174 | (unique, 0x100002e9, 8) = (unique, 0x100002e1, 8) + (register, 0x4048, 8) | (unique, 0x100002e9, 8) | (unique, 0x100002e1, 8), (register, 0x4048, 8) | exact |
| 333 | 0x612174 | (unique, 0x10000119, 8) = ptrsub((unique, 0x10000049, 8), (const, 0x10, 8)) | (unique, 0x10000119, 8) | (unique, 0x10000049, 8), (const, 0x10, 8) | inferred |
| 334 | 0x612174 | (unique, 0x100002f9, 8) = (unique, 0x100002f1, 8) + (register, 0x4048, 8) | (unique, 0x100002f9, 8) | (unique, 0x100002f1, 8), (register, 0x4048, 8) | exact |
| 335 | 0x612174 | (unique, 0x100002e1, 8) = cast((unique, 0x10000101, 8)) | (unique, 0x100002e1, 8) | (unique, 0x10000101, 8) | inferred |
| 336 | 0x612174 | (unique, 0xef00, 8) = cast((unique, 0x100002e9, 8)) | (unique, 0xef00, 8) | (unique, 0x100002e9, 8) | inferred |
| 337 | 0x612174 | (unique, 0x100002f1, 8) = cast((unique, 0x10000119, 8)) | (unique, 0x100002f1, 8) | (unique, 0x10000119, 8) | inferred |
| 338 | 0x612174 | (unique, 0x74100, 8) = cast((unique, 0x100002f9, 8)) | (unique, 0x74100, 8) | (unique, 0x100002f9, 8) | inferred |
| 339 | 0x612178 | *((unique, 0x24100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x24100, 8), (const, 0x0, 8) | exact |
| 340 | 0x612178 | (ram, 0xd19010, 8) = indirect((ram, 0xd19010, 8), (const, 0xba, 4)) | (ram, 0xd19010, 8) | (ram, 0xd19010, 8), (const, 0xba, 4) | inferred |
| 341 | 0x612178 | (ram, 0xd19018, 8) = indirect((ram, 0xd19018, 8), (const, 0xba, 4)) | (ram, 0xd19018, 8) | (ram, 0xd19018, 8), (const, 0xba, 4) | inferred |
| 342 | 0x612178 | (ram, 0xd19020, 8) = indirect((ram, 0xd19020, 8), (const, 0xba, 4)) | (ram, 0xd19020, 8) | (ram, 0xd19020, 8), (const, 0xba, 4) | inferred |
| 343 | 0x612178 | (ram, 0xd19028, 4) = indirect((ram, 0xd19028, 4), (const, 0xba, 4)) | (ram, 0xd19028, 4) | (ram, 0xd19028, 4), (const, 0xba, 4) | inferred |
| 344 | 0x612178 | (ram, 0xd1902e, 2) = indirect((ram, 0xd1902e, 2), (const, 0xba, 4)) | (ram, 0xd1902e, 2) | (ram, 0xd1902e, 2), (const, 0xba, 4) | inferred |
| 345 | 0x612178 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xba, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xba, 4) | inferred |
| 346 | 0x612178 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0xba, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0xba, 4) | inferred |
| 347 | 0x612178 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xba, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xba, 4) | inferred |
| 348 | 0x612178 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0xba, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0xba, 4) | inferred |
| 349 | 0x61217c | *((unique, 0xbc00, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | exact |
| 350 | 0x61217c | (ram, 0xd19010, 8) = indirect((ram, 0xd19010, 8), (const, 0xbd, 4)) | (ram, 0xd19010, 8) | (ram, 0xd19010, 8), (const, 0xbd, 4) | inferred |
| 351 | 0x61217c | (ram, 0xd19018, 8) = indirect((ram, 0xd19018, 8), (const, 0xbd, 4)) | (ram, 0xd19018, 8) | (ram, 0xd19018, 8), (const, 0xbd, 4) | inferred |
| 352 | 0x61217c | (ram, 0xd19020, 8) = indirect((ram, 0xd19020, 8), (const, 0xbd, 4)) | (ram, 0xd19020, 8) | (ram, 0xd19020, 8), (const, 0xbd, 4) | inferred |
| 353 | 0x61217c | (ram, 0xd19028, 4) = indirect((ram, 0xd19028, 4), (const, 0xbd, 4)) | (ram, 0xd19028, 4) | (ram, 0xd19028, 4), (const, 0xbd, 4) | inferred |
| 354 | 0x61217c | (ram, 0xd1902e, 2) = indirect((ram, 0xd1902e, 2), (const, 0xbd, 4)) | (ram, 0xd1902e, 2) | (ram, 0xd1902e, 2), (const, 0xbd, 4) | inferred |
| 355 | 0x61217c | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xbd, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xbd, 4) | inferred |
| 356 | 0x61217c | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0xbd, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0xbd, 4) | inferred |
| 357 | 0x61217c | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xbd, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xbd, 4) | inferred |
| 358 | 0x61217c | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0xbd, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0xbd, 4) | inferred |
| 359 | 0x61217c | (unique, 0x10000079, 8) = ptrsub((const, 0x0, 8), (const, 0xd1d940, 8)) | (unique, 0x10000079, 8) | (const, 0x0, 8), (const, 0xd1d940, 8) | inferred |
| 360 | 0x61217c | (unique, 0x10000131, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x1e, 8)) | (unique, 0x10000131, 8) | (unique, 0x10000079, 8), (const, 0x1e, 8) | inferred |
| 361 | 0x61217c | (unique, 0xbc00, 8) = ptradd((unique, 0x10000131, 8), (register, 0x4048, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000131, 8), (register, 0x4048, 8), (const, 0x1, 8) | inferred |
| 362 | 0x612180 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 363 | 0x612180 | (ram, 0xd19010, 8) = indirect((ram, 0xd19010, 8), (const, 0xc1, 4)) | (ram, 0xd19010, 8) | (ram, 0xd19010, 8), (const, 0xc1, 4) | inferred |
| 364 | 0x612180 | (ram, 0xd19018, 8) = indirect((ram, 0xd19018, 8), (const, 0xc1, 4)) | (ram, 0xd19018, 8) | (ram, 0xd19018, 8), (const, 0xc1, 4) | inferred |
| 365 | 0x612180 | (ram, 0xd19020, 8) = indirect((ram, 0xd19020, 8), (const, 0xc1, 4)) | (ram, 0xd19020, 8) | (ram, 0xd19020, 8), (const, 0xc1, 4) | inferred |
| 366 | 0x612180 | (ram, 0xd19028, 4) = indirect((ram, 0xd19028, 4), (const, 0xc1, 4)) | (ram, 0xd19028, 4) | (ram, 0xd19028, 4), (const, 0xc1, 4) | inferred |
| 367 | 0x612180 | (ram, 0xd1902e, 2) = indirect((ram, 0xd1902e, 2), (const, 0xc1, 4)) | (ram, 0xd1902e, 2) | (ram, 0xd1902e, 2), (const, 0xc1, 4) | inferred |
| 368 | 0x612180 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xc1, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xc1, 4) | inferred |
| 369 | 0x612180 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0xc1, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0xc1, 4) | inferred |
| 370 | 0x612180 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xc1, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xc1, 4) | inferred |
| 371 | 0x612180 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0xc1, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0xc1, 4) | inferred |
| 372 | 0x612180 | (unique, 0x10000069, 8) = ptrsub((const, 0x0, 8), (const, 0xd1d940, 8)) | (unique, 0x10000069, 8) | (const, 0x0, 8), (const, 0xd1d940, 8) | inferred |
| 373 | 0x612180 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000069, 8), (const, 0x1c, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000069, 8), (const, 0x1c, 8) | inferred |
| 374 | 0x612180 | (unique, 0x10000309, 8) = (unique, 0x10000301, 8) + (register, 0x4048, 8) | (unique, 0x10000309, 8) | (unique, 0x10000301, 8), (register, 0x4048, 8) | exact |
| 375 | 0x612180 | (unique, 0x10000301, 8) = cast((unique, 0x10000149, 8)) | (unique, 0x10000301, 8) | (unique, 0x10000149, 8) | inferred |
| 376 | 0x612180 | (unique, 0xbe00, 8) = cast((unique, 0x10000309, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000309, 8) | inferred |
| 377 | 0x612184 | if ((register, 0x108, 1)) goto (ram, 0x612164, 1) |  | (ram, 0x612164, 1), (register, 0x108, 1) | inferred |
| 378 | 0x612184 | (unique, 0x10000289, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000289, 8) | (unique, 0x23700, 8) | inferred |
| 379 | 0x612198 | (ram, 0xd1d946, 1) = copy((const, 0x0, 1)) | (ram, 0xd1d946, 1) | (const, 0x0, 1) | inferred |
| 380 | 0x61219c | (ram, 0xd1de20, 2) = copy((const, 0x1, 2)) | (ram, 0xd1de20, 2) | (const, 0x1, 2) | inferred |
| 381 | 0x6121a8 | (ram, 0xd1d944, 2) = copy((const, 0x5041, 2)) | (ram, 0xd1d944, 2) | (const, 0x5041, 2) | inferred |
| 382 | 0x6121ac | (ram, 0xd1d94c, 2) = copy((const, 0x5041, 2)) | (ram, 0xd1d94c, 2) | (const, 0x5041, 2) | inferred |
| 383 | 0x6121c0 | (ram, 0xd1d940, 4) = copy((const, 0x4d454854, 4)) | (ram, 0xd1d940, 4) | (const, 0x4d454854, 4) | inferred |
| 384 | 0x6121c4 | (ram, 0xd1d948, 4) = copy((const, 0x4d454854, 4)) | (ram, 0xd1d948, 4) | (const, 0x4d454854, 4) | inferred |
| 385 | 0x6121d4 | (ram, 0xd1d94e, 1) = copy((const, 0x0, 1)) | (ram, 0xd1d94e, 1) | (const, 0x0, 1) | inferred |
| 386 | 0x6121d8 | (ram, 0xd1d954, 4) = piece((ram, 0xd1d956, 2), (ram, 0xd1d954, 2)) | (ram, 0xd1d954, 4) | (ram, 0xd1d956, 2), (ram, 0xd1d954, 2) | inferred |
| 387 | 0x6121d8 | (ram, 0xd1d952, 6) = piece((ram, 0xd1d954, 4), (ram, 0xd1d952, 2)) | (ram, 0xd1d952, 6) | (ram, 0xd1d954, 4), (ram, 0xd1d952, 2) | inferred |
| 388 | 0x6121d8 | (ram, 0xd1d950, 8) = piece((ram, 0xd1d952, 6), (ram, 0xd1d950, 2)) | (ram, 0xd1d950, 8) | (ram, 0xd1d952, 6), (ram, 0xd1d950, 2) | inferred |
| 389 | 0x6121d8 | (ram, 0xd1d950, 2) = copy((const, 0xf448, 2)) | (ram, 0xd1d950, 2) | (const, 0xf448, 2) | inferred |
| 390 | 0x6121d8 | (ram, 0xd1d952, 2) = copy((const, 0xf448, 2)) | (ram, 0xd1d952, 2) | (const, 0xf448, 2) | inferred |
| 391 | 0x6121d8 | (ram, 0xd1d954, 2) = copy((const, 0xf830, 2)) | (ram, 0xd1d954, 2) | (const, 0xf830, 2) | inferred |
| 392 | 0x6121d8 | (ram, 0xd1d956, 2) = copy((const, 0xbb8, 2)) | (ram, 0xd1d956, 2) | (const, 0xbb8, 2) | inferred |
| 393 | 0x6121dc | (ram, 0xd1d958, 4) = piece((ram, 0xd1d95a, 2), (ram, 0xd1d958, 2)) | (ram, 0xd1d958, 4) | (ram, 0xd1d95a, 2), (ram, 0xd1d958, 2) | inferred |
| 394 | 0x6121dc | (ram, 0xd1d958, 2) = copy((const, 0xbb8, 2)) | (ram, 0xd1d958, 2) | (const, 0xbb8, 2) | inferred |
| 395 | 0x6121dc | (ram, 0xd1d95a, 2) = copy((const, 0x7d0, 2)) | (ram, 0xd1d95a, 2) | (const, 0x7d0, 2) | inferred |
| 396 | 0x6121e0 | (ram, 0xd1d95f, 1) = copy((const, 0x0, 1)) | (ram, 0xd1d95f, 1) | (const, 0x0, 1) | inferred |
| 397 | 0x6121e8 | return  |  | (const, 0x0, 8) | inferred |
| 398 | 0x6121e8 | (ram, 0xd19010, 8) = copy((ram, 0xd19010, 8)) | (ram, 0xd19010, 8) | (ram, 0xd19010, 8) | inferred |
| 399 | 0x6121e8 | (ram, 0xd19018, 8) = copy((ram, 0xd19018, 8)) | (ram, 0xd19018, 8) | (ram, 0xd19018, 8) | inferred |
| 400 | 0x6121e8 | (ram, 0xd19020, 8) = copy((ram, 0xd19020, 8)) | (ram, 0xd19020, 8) | (ram, 0xd19020, 8) | inferred |
| 401 | 0x6121e8 | (ram, 0xd19028, 4) = copy((ram, 0xd19028, 4)) | (ram, 0xd19028, 4) | (ram, 0xd19028, 4) | inferred |
| 402 | 0x6121e8 | (ram, 0xd1902e, 2) = copy((ram, 0xd1902e, 2)) | (ram, 0xd1902e, 2) | (ram, 0xd1902e, 2) | inferred |
| 403 | 0x6121e8 | (ram, 0xd1bf90, 2) = copy((ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2) | inferred |
| 404 | 0x6121e8 | (ram, 0xd1bff8, 4) = copy((ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4) | inferred |
| 405 | 0x6121e8 | (ram, 0xd1d938, 2) = copy((ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2) | inferred |
| 406 | 0x6121e8 | (ram, 0xd1d940, 4) = copy((ram, 0xd1d940, 4)) | (ram, 0xd1d940, 4) | (ram, 0xd1d940, 4) | inferred |
| 407 | 0x6121e8 | (ram, 0xd1d944, 2) = copy((ram, 0xd1d944, 2)) | (ram, 0xd1d944, 2) | (ram, 0xd1d944, 2) | inferred |
| 408 | 0x6121e8 | (ram, 0xd1d946, 1) = copy((ram, 0xd1d946, 1)) | (ram, 0xd1d946, 1) | (ram, 0xd1d946, 1) | inferred |
| 409 | 0x6121e8 | (ram, 0xd1d948, 4) = copy((ram, 0xd1d948, 4)) | (ram, 0xd1d948, 4) | (ram, 0xd1d948, 4) | inferred |
| 410 | 0x6121e8 | (ram, 0xd1d94c, 2) = copy((ram, 0xd1d94c, 2)) | (ram, 0xd1d94c, 2) | (ram, 0xd1d94c, 2) | inferred |
| 411 | 0x6121e8 | (ram, 0xd1d94e, 1) = copy((ram, 0xd1d94e, 1)) | (ram, 0xd1d94e, 1) | (ram, 0xd1d94e, 1) | inferred |
| 412 | 0x6121e8 | (ram, 0xd1d950, 8) = copy((ram, 0xd1d950, 8)) | (ram, 0xd1d950, 8) | (ram, 0xd1d950, 8) | inferred |
| 413 | 0x6121e8 | (ram, 0xd1d958, 4) = copy((ram, 0xd1d958, 4)) | (ram, 0xd1d958, 4) | (ram, 0xd1d958, 4) | inferred |
| 414 | 0x6121e8 | (ram, 0xd1d95f, 1) = copy((ram, 0xd1d95f, 1)) | (ram, 0xd1d95f, 1) | (ram, 0xd1d95f, 1) | inferred |
| 415 | 0x6121e8 | (ram, 0xd1de20, 2) = copy((ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2) | inferred |
| 416 | 0x6121e8 | (ram, 0xd1de24, 4) = copy((ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x612068\n0x612080"]
    BB1["Block 1\n0x612084\n0x612094"]
    BB2["Block 2\n0x612098\n0x6120a4"]
    BB3["Block 3\n0x6120a8\n0x6120cc"]
    BB4["Block 4\n0x6120d0\n0x612160"]
    BB5["Block 5\n0x612164\n0x612184"]
    BB6["Block 6\n0x612188\n0x6121e8"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB3
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x612068 | 0x612080 | 0 | 1 |
| 1 | 0x612084 | 0x612094 | 2 | 2 |
| 2 | 0x612098 | 0x6120a4 | 1 | 1 |
| 3 | 0x6120a8 | 0x6120cc | 2 | 2 |
| 4 | 0x6120d0 | 0x612160 | 1 | 1 |
| 5 | 0x612164 | 0x612184 | 2 | 2 |
| 6 | 0x612188 | 0x6121e8 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 9

```mermaid
flowchart TD
    BB0["Block 0\n0x612068\n0x612083"]
    BB1["Block 1\n0x612084\n0x612097"]
    BB2["Block 2\n0x612098\n0x6120a7"]
    BB3["Block 3\n0x6120a8\n0x6120cf"]
    BB4["Block 4\n0x6120d0\n0x612163"]
    BB5["Block 5\n0x612164\n0x612187"]
    BB6["Block 6\n0x612188\n0x6121eb"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x612068 | 0x612083 | 7 |
| 1 | 0x612084 | 0x612097 | 5 |
| 2 | 0x612098 | 0x6120a7 | 4 |
| 3 | 0x6120a8 | 0x6120cf | 10 |
| 4 | 0x6120d0 | 0x612163 | 37 |
| 5 | 0x612164 | 0x612187 | 9 |
| 6 | 0x612188 | 0x6121eb | 25 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100001c1, 8) |
| global_write | addr: (unique, 0x100001c9, 8) |
| global_write | addr: (unique, 0x100001d1, 8) |
| global_write | addr: (unique, 0x100001d9, 8) |
| global_write | addr: (unique, 0x10000179, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001e9, 8) |
| global_write | addr: (unique, 0x100001f9, 8) |
| global_write | addr: (unique, 0x10000209, 8) |
| global_write | addr: (unique, 0x10000219, 8) |
| global_write | addr: (unique, 0x10000229, 8) |
| global_write | addr: (unique, 0x10000239, 8) |
| global_write | addr: (unique, 0x10000249, 8) |
| global_write | addr: (unique, 0x10000259, 8) |
| global_write | addr: (unique, 0x10000269, 8) |
| global_write | addr: (unique, 0x10000279, 8) |
| global_write | addr: (unique, 0x100002b9, 8) |
| call_arg | callee: (ram, 0x31fff0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    Init_caller["Init"]
    Init_caller --> Init
    memset_callee["memset"]
    Init -->|"call"| memset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init` | `CTheZones` | `0x3282b0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `memset` | `<EXTERNAL>` | `0x31fff0` | `0x612108` | No | Yes | memset |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945208` | — | — | DATA | No | Yes |
| `0x3282bc` | CTheZones::Init | CTheZones | COMPUTED_CALL | Yes | Yes |
| `0x879e48` | — | — | INDIRECTION | No | Yes |
| `0x8d5e70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTheZones::Init | CTheZones | WRITE | Yes | Yes |

## Class Context: `CTheZones`

```mermaid
classDiagram
    class CTheZones {
        undefined ?
        DoesPointLieWithinZoneWithGivenName()
        Calc2DDistanceBetween2Zones()
        ResetZonesRevealed()
        Update()
        Load()
    }
    note "No inheritance relations found"
```

