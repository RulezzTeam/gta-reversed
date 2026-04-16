# Function: `Load`

> **Qualified Name:** `CGangWars::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x681298` |
| **Signature** | `bool Load(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 106 |
| **Body Range** | `0x681298` .. `0x68143f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:4140
DWARF DIE: cf84c2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x681298
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: bool Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: undefined1 | undefined1
 * TYPE: float | float
 * TYPE: undefined1[4] | undefined1[4
 * TYPE: int | int
 */

/* savegame_overlay.cpp:4140
   DWARF DIE: cf84c2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGangWars::Load(void)

{
  undefined1[4] local_78 [4];
  Int32 local_74;
  UInt32 UStack_70;
  int local_6c;
  int local_68;
  RwV3d local_64;
  Int32 local_58;
  Int32 IStack_54;
  Int32 local_50;
  UInt32 UStack_4c;
  Int32 local_48;
  float fStack_44;
  RwV3d local_40;
  Int32 local_34;
  Int32 IStack_30;
  byte local_2c;
  float local_28;
  float fStack_24;
  byte local_20;
  byte local_1f;
  Int32 local_1c;
  undefined1[4] auStack_14 [4];
  
                    /* Unresolved local var: int32 SizeOfSaveStructure@[???]
                       Unresolved local var: CGangWarsSaveStructure GangWarsSaveStructure@[???] */
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(auStack_14,4);
                    /* Begin: inline bool
                       LoadDataFromWorkBuffer<CGangWarsSaveStructure>(CGangWarsSaveStructure *
                       pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(local_78,0x60);
                    /* Begin: inline void Extract(CGangWarsSaveStructure * this) */
  bGangWarsActive = (bool)local_78[0];
  State = local_74;
  TimeStarted = UStack_70;
  CoorsOfPlayerAtStartOfWar.super_RwV3d.z = local_64.z;
  CoorsOfPlayerAtStartOfWar.super_RwV3d.x = local_64.x;
  CoorsOfPlayerAtStartOfWar.super_RwV3d.y = local_64.y;
  Gang1 = local_58;
  Gang2 = IStack_54;
  WarFerocity = local_50;
  LastTimeInArea = UStack_4c;
  State2 = local_48;
  TimeTillNextAttack = fStack_44;
  PointOfAttack.super_RwV3d.z = local_40.z;
  PointOfAttack.super_RwV3d.x = local_40.x;
  PointOfAttack.super_RwV3d.y = local_40.y;
  FightTimer = local_34;
  RadarBlip = IStack_30;
  bPlayerIsCloseby = (bool)local_2c;
  TerritoryUnderControlPercentage = local_28;
  Difficulty = fStack_24;
  bCanTriggerGangWarWhenOnAMission = (bool)local_20;
  bTrainingMission = (bool)local_1f;
  pZoneInfoToFightOver = (CZoneInfo *)0x0;
  if (local_6c != -1) {
    pZoneInfoToFightOver = CTheZones::ZoneInfoArray + local_6c;
  }
  pZoneToFightOver = (CZone *)0x0;
  if (local_68 != -1) {
    pZoneToFightOver = CTheZones::NavigationZoneArray + local_68;
  }
  ZoneInfoForTraining = local_1c;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6812a4` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffec, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6812ac` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 2 | `0x6812ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x6812ac` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x6812ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x6812ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x6812ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x6812ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6812ac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6812ac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6812ac` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6812ac` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6812ac` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6812ac` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6812ac` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6812ac` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6812ac` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6812ac` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6812ac` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6812ac` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x6812ac` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x6812ac` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x6812ac` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x6812ac` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x6812ac` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x6812ac` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x6812ac` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6812ac` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6812ac` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6812ac` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6812ac` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6812ac` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6812ac` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6812ac` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6812ac` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6812ac` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6812ac` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6812ac` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6812ac` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6812ac` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6812ac` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x6812ac` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x6812ac` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x6812ac` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x6812ac` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6812ac` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x6812ac` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6812ac` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x11, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6812b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff88, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6812b8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x60, 4)` | Direct function call |
| 50 | `0x6812b8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 1)` | `(stack, 0xffffffffffffff88, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6812b8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x6812b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x6812b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x6812b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6812b8` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 8)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x6812b8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6812b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x6812b8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6812b8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x6812b8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6812b8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6812b8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x6812b8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x6812b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6812b8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x6812b8` | **INDIRECT** | `(stack, 0xffffffffffffffd0, 4)` | `(stack, 0xffffffffffffffd0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6812b8` | **INDIRECT** | `(stack, 0xffffffffffffffd4, 1)` | `(stack, 0xffffffffffffffd4, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6812b8` | **INDIRECT** | `(stack, 0xffffffffffffffd8, 4)` | `(stack, 0xffffffffffffffd8, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x6812b8` | **INDIRECT** | `(stack, 0xffffffffffffffdc, 4)` | `(stack, 0xffffffffffffffdc, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6812b8` | **INDIRECT** | `(stack, 0xffffffffffffffe0, 1)` | `(stack, 0xffffffffffffffe0, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6812b8` | **INDIRECT** | `(stack, 0xffffffffffffffe1, 1)` | `(stack, 0xffffffffffffffe1, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6812b8` | **INDIRECT** | `(stack, 0xffffffffffffffe4, 4)` | `(stack, 0xffffffffffffffe4, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6812b8` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6812b8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x6812b8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6812b8` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6812b8` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6812b8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6812b8` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6812b8` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x6812b8` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x6812b8` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6812b8` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6812b8` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6812b8` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6812b8` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6812b8` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6812b8` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6812b8` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6812b8` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6812b8` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6812b8` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6812b8` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6812b8` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6812b8` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6812cc` | **COPY** | `(ram, 0xa82508, 1)` | `(unique, 0x1000007c, 1)` | Direct copy/assignment of a value |
| 97 | `0x6812cc` | **CAST** | `(unique, 0x1000007c, 1)` | `(stack, 0xffffffffffffff88, 1)` | Type cast without changing bit representation |
| 98 | `0x6812dc` | **COPY** | `(ram, 0xa82548, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| 99 | `0x6812ec` | **COPY** | `(ram, 0xa8254c, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 100 | `0x6812fc` | **COPY** | `(ram, 0xa8255c, 4)` | `(stack, 0xffffffffffffffa4, 4)` | Direct copy/assignment of a value |
| 101 | `0x681300` | **SUBPIECE** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 102 | `0x681300` | **SUBPIECE** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffff9c, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 103 | `0x681300` | **PIECE** | `(ram, 0xa82554, 8)` | `(ram, 0xa82558, 4), (ram, 0xa82554, 4)` | Concatenate two values into a larger one |
| 104 | `0x681300` | **COPY** | `(ram, 0xa82554, 4)` | `(stack, 0xffffffffffffff9c, 4)` | Direct copy/assignment of a value |
| 105 | `0x681300` | **COPY** | `(ram, 0xa82558, 4)` | `(stack, 0xffffffffffffffa0, 4)` | Direct copy/assignment of a value |
| 106 | `0x681310` | **COPY** | `(ram, 0xa82520, 4)` | `(stack, 0xffffffffffffffa8, 4)` | Direct copy/assignment of a value |
| 107 | `0x68131c` | **COPY** | `(ram, 0xa82568, 4)` | `(stack, 0xffffffffffffffac, 4)` | Direct copy/assignment of a value |
| 108 | `0x68132c` | **COPY** | `(ram, 0xa82560, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Direct copy/assignment of a value |
| 109 | `0x681338` | **COPY** | `(ram, 0xa82564, 4)` | `(stack, 0xffffffffffffffb4, 4)` | Direct copy/assignment of a value |
| 110 | `0x681348` | **COPY** | `(ram, 0xa8256c, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 111 | `0x681358` | **COPY** | `(ram, 0xa82570, 4)` | `(stack, 0xffffffffffffffbc, 4)` | Direct copy/assignment of a value |
| 112 | `0x681368` | **COPY** | `(ram, 0xa8257c, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 113 | `0x68136c` | **SUBPIECE** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x68136c` | **SUBPIECE** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x68136c` | **PIECE** | `(ram, 0xa82574, 8)` | `(ram, 0xa82578, 4), (ram, 0xa82574, 4)` | Concatenate two values into a larger one |
| 116 | `0x68136c` | **COPY** | `(ram, 0xa82574, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 117 | `0x68136c` | **COPY** | `(ram, 0xa82578, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 118 | `0x68137c` | **COPY** | `(ram, 0xa82580, 4)` | `(stack, 0xffffffffffffffcc, 4)` | Direct copy/assignment of a value |
| 119 | `0x68138c` | **COPY** | `(ram, 0xa82584, 4)` | `(stack, 0xffffffffffffffd0, 4)` | Direct copy/assignment of a value |
| 120 | `0x681398` | **COPY** | `(ram, 0xa82524, 1)` | `(unique, 0x1000007d, 1)` | Direct copy/assignment of a value |
| 121 | `0x681398` | **CAST** | `(unique, 0x1000007d, 1)` | `(stack, 0xffffffffffffffd4, 1)` | Type cast without changing bit representation |
| 122 | `0x6813a8` | **COPY** | `(ram, 0xa825a0, 4)` | `(stack, 0xffffffffffffffd8, 4)` | Direct copy/assignment of a value |
| 123 | `0x6813b8` | **COPY** | `(ram, 0xa82528, 4)` | `(stack, 0xffffffffffffffdc, 4)` | Direct copy/assignment of a value |
| 124 | `0x6813c8` | **COPY** | `(ram, 0xa82525, 1)` | `(unique, 0x1000007e, 1)` | Direct copy/assignment of a value |
| 125 | `0x6813c8` | **CAST** | `(unique, 0x1000007e, 1)` | `(stack, 0xffffffffffffffe0, 1)` | Type cast without changing bit representation |
| 126 | `0x6813d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(stack, 0xffffffffffffff94, 4)` | Sign-extend integer to a larger bit-width |
| 127 | `0x6813d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff94, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 128 | `0x6813dc` | **COPY** | `(ram, 0xa82509, 1)` | `(unique, 0x1000007f, 1)` | Direct copy/assignment of a value |
| 129 | `0x6813dc` | **CAST** | `(unique, 0x1000007f, 1)` | `(stack, 0xffffffffffffffe1, 1)` | Type cast without changing bit representation |
| 130 | `0x6813f4` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6813f4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000034, 8), (register, 0x4040, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x6813f8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 133 | `0x6813f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x6813f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000006c, 8), (unique, 0x10000074, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x6813f8` | **COPY** | `(unique, 0x1000006c, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 136 | `0x6813f8` | **COPY** | `(unique, 0x10000074, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 137 | `0x6813fc` | **COPY** | `(ram, 0xa82510, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 138 | `0x681404` | **INT_SEXT** | `(register, 0x4048, 8)` | `(stack, 0xffffffffffffff98, 4)` | Sign-extend integer to a larger bit-width |
| 139 | `0x681414` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff98, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 140 | `0x681418` | **PTRSUB** | `(unique, 0x1000002c, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x681418` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000002c, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x68141c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 143 | `0x68141c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 144 | `0x68141c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000005c, 8), (unique, 0x10000064, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x68141c` | **COPY** | `(unique, 0x1000005c, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 146 | `0x68141c` | **COPY** | `(unique, 0x10000064, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 147 | `0x681420` | **COPY** | `(ram, 0xa82518, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 148 | `0x681434` | **COPY** | `(ram, 0x95f838, 4)` | `(stack, 0xffffffffffffffe4, 4)` | Direct copy/assignment of a value |
| 149 | `0x68143c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 150 | `0x68143c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 151 | `0x68143c` | **COPY** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4)` | Direct copy/assignment of a value |
| 152 | `0x68143c` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 153 | `0x68143c` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 154 | `0x68143c` | **COPY** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 155 | `0x68143c` | **COPY** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8)` | Direct copy/assignment of a value |
| 156 | `0x68143c` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 157 | `0x68143c` | **COPY** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1)` | Direct copy/assignment of a value |
| 158 | `0x68143c` | **COPY** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1)` | Direct copy/assignment of a value |
| 159 | `0x68143c` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 160 | `0x68143c` | **COPY** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4)` | Direct copy/assignment of a value |
| 161 | `0x68143c` | **COPY** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4)` | Direct copy/assignment of a value |
| 162 | `0x68143c` | **COPY** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8)` | Direct copy/assignment of a value |
| 163 | `0x68143c` | **COPY** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4)` | Direct copy/assignment of a value |
| 164 | `0x68143c` | **COPY** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4)` | Direct copy/assignment of a value |
| 165 | `0x68143c` | **COPY** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4)` | Direct copy/assignment of a value |
| 166 | `0x68143c` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4)` | Direct copy/assignment of a value |
| 167 | `0x68143c` | **COPY** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4)` | Direct copy/assignment of a value |
| 168 | `0x68143c` | **COPY** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4)` | Direct copy/assignment of a value |
| 169 | `0x68143c` | **COPY** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8)` | Direct copy/assignment of a value |
| 170 | `0x68143c` | **COPY** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4)` | Direct copy/assignment of a value |
| 171 | `0x68143c` | **COPY** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4)` | Direct copy/assignment of a value |
| 172 | `0x68143c` | **COPY** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4)` | Direct copy/assignment of a value |
| 173 | `0x68143c` | **COPY** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 436 | 436 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 436 | 437 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 4) | ? | — | 118 | 437 | 319 |
| UStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 418 | 418 | 0 |
| UStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 418 | 419 | 1 |
| UStack_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 60 | 419 | 359 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 440 | 440 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 440 | 441 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 441 | 547 | 106 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 428 | 428 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 428 | 429 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 82 | 429 | 347 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 432 | 432 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 432 | 433 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 100 | 433 | 333 |
| local_2c | (stack, 0xffffffffffffffd4, 1) | ? | — | 448 | 448 | 0 |
| local_2c | (stack, 0xffffffffffffffd4, 1) | ? | — | 448 | 449 | 1 |
| local_2c | (stack, 0xffffffffffffffd4, 1) | ? | — | 449 | 556 | 107 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 450 | 450 | 0 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 450 | 451 | 1 |
| local_28 | (stack, 0xffffffffffffffd8, 4) | ? | — | 175 | 451 | 276 |
| IStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 430 | 430 | 0 |
| IStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 430 | 431 | 1 |
| IStack_54 | (stack, 0xffffffffffffffac, 4) | ? | — | 87 | 431 | 344 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 444 | 444 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 444 | 445 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 148 | 445 | 297 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 458 | 458 | 0 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 458 | 459 | 1 |
| local_1c | (stack, 0xffffffffffffffe4, 4) | ? | — | 287 | 459 | 172 |
| local_20 | (stack, 0xffffffffffffffe0, 1) | ? | — | 454 | 454 | 0 |
| local_20 | (stack, 0xffffffffffffffe0, 1) | ? | — | 454 | 455 | 1 |
| local_20 | (stack, 0xffffffffffffffe0, 1) | ? | — | 455 | 557 | 102 |
| local_1f | (stack, 0xffffffffffffffe1, 1) | ? | — | 456 | 456 | 0 |
| local_1f | (stack, 0xffffffffffffffe1, 1) | ? | — | 456 | 457 | 1 |
| local_1f | (stack, 0xffffffffffffffe1, 1) | ? | — | 457 | 558 | 101 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 452 | 452 | 0 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 452 | 453 | 1 |
| fStack_24 | (stack, 0xffffffffffffffdc, 4) | ? | — | 183 | 453 | 270 |
| UStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 434 | 434 | 0 |
| UStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 434 | 435 | 1 |
| UStack_4c | (stack, 0xffffffffffffffb4, 4) | ? | — | 105 | 435 | 330 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 414 | 414 | 0 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 414 | 415 | 1 |
| local_78 | (stack, 0xffffffffffffff88, 1) | ? | — | 415 | 555 | 140 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 416 | 416 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 416 | 417 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 52 | 417 | 365 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 438 | 438 | 0 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 438 | 439 | 1 |
| fStack_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 126 | 439 | 313 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 424 | 424 | 0 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 424 | 425 | 1 |
| local_64 | (stack, 0xffffffffffffff9c, 8) | ? | — | 425 | 542 | 117 |
| IStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 446 | 446 | 0 |
| IStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 446 | 447 | 1 |
| IStack_30 | (stack, 0xffffffffffffffd0, 4) | ? | — | 156 | 447 | 291 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 420 | 420 | 0 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 420 | 421 | 1 |
| local_6c | (stack, 0xffffffffffffff94, 4) | ? | — | 196 | 421 | 225 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 422 | 422 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 422 | 423 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 243 | 423 | 180 |

### SSA Def-Use Graph

Nodes: 63 | Edges: 109

## Decompiler AST

Nodes: 354 | Edges: 353

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x681298 | — |
| block_1 | BlockNode | B1 | 0x6813f8 | — |
| block_2 | BlockNode | B2 | 0x6813f8 | — |
| block_3 | BlockNode | B3 | 0x68141c | — |
| block_4 | BlockNode | B4 | 0x68141c | — |
| stmt_0 | StmtNode | assignment | 0x6812a4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | — | — |
| stmt_2 | StmtNode | call | 0x6812ac | 1 |
| expr_3 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6812ac | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x11, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x6812ac | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x11, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6812ac | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x11, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6812ac | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x11, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x6812ac | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x11, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6812ac | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x11, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x6812ac | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x11, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6812ac | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x11, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6812ac | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x11, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6812ac | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x11, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6812ac | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x11, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6812ac | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x11, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6812ac | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x11, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6812ac | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x11, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6812ac | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x11, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6812ac | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x11, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6812ac | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x11, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6812ac | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffd4, 1) (stack, 0xffffffffffffffd4, 1), (const, 0x11, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6812ac | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x11, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6812ac | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x11, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6812ac | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffffe0, 1) (stack, 0xffffffffffffffe0, 1), (const, 0x11, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6812ac | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffffe1, 1) (stack, 0xffffffffffffffe1, 1), (const, 0x11, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6812ac | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0x11, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6812ac | 25 |
| expr_51 | ExprNode | (ram, 0x95f838, 4) (ram, 0x95f838, 4), (const, 0x11, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6812ac | 26 |
| expr_53 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x11, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6812ac | 27 |
| expr_55 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x11, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6812ac | 28 |
| expr_57 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x11, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6812ac | 29 |
| expr_59 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x11, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6812ac | 30 |
| expr_61 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x11, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6812ac | 31 |
| expr_63 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x11, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6812ac | 32 |
| expr_65 | ExprNode | (ram, 0xa82525, 1) (ram, 0xa82525, 1), (const, 0x11, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6812ac | 33 |
| expr_67 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x11, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6812ac | 34 |
| expr_69 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x11, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6812ac | 35 |
| expr_71 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (const, 0x11, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6812ac | 36 |
| expr_73 | ExprNode | (ram, 0xa82554, 8) (ram, 0xa82554, 8), (const, 0x11, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6812ac | 37 |
| expr_75 | ExprNode | (ram, 0xa8255c, 4) (ram, 0xa8255c, 4), (const, 0x11, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6812ac | 38 |
| expr_77 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (const, 0x11, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6812ac | 39 |
| expr_79 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4), (const, 0x11, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6812ac | 40 |
| expr_81 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0x11, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6812ac | 41 |
| expr_83 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x11, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6812ac | 42 |
| expr_85 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x11, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x6812ac | 43 |
| expr_87 | ExprNode | (ram, 0xa82574, 8) (ram, 0xa82574, 8), (const, 0x11, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6812ac | 44 |
| expr_89 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x11, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6812ac | 45 |
| expr_91 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x11, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6812ac | 46 |
| expr_93 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0x11, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6812ac | 47 |
| expr_95 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x11, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6812b0 | 48 |
| expr_97 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | — | — |
| stmt_98 | StmtNode | call | 0x6812b8 | 49 |
| expr_99 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x60, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6812b8 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff88, 1) (stack, 0xffffffffffffff88, 1), (const, 0x1d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6812b8 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x1d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6812b8 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x6812b8 | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x6812b8 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6812b8 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff9c, 8) (stack, 0xffffffffffffff9c, 8), (const, 0x1d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6812b8 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6812b8 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x6812b8 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffffac, 4) (stack, 0xffffffffffffffac, 4), (const, 0x1d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6812b8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x1d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6812b8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x1d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6812b8 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x1d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6812b8 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x6812b8 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x1d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x6812b8 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6812b8 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x1d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x6812b8 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffffd0, 4) (stack, 0xffffffffffffffd0, 4), (const, 0x1d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6812b8 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffffd4, 1) (stack, 0xffffffffffffffd4, 1), (const, 0x1d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x6812b8 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffffd8, 4) (stack, 0xffffffffffffffd8, 4), (const, 0x1d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x6812b8 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffdc, 4) (stack, 0xffffffffffffffdc, 4), (const, 0x1d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6812b8 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffe0, 1) (stack, 0xffffffffffffffe0, 1), (const, 0x1d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6812b8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffe1, 1) (stack, 0xffffffffffffffe1, 1), (const, 0x1d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6812b8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffe4, 4) (stack, 0xffffffffffffffe4, 4), (const, 0x1d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6812b8 | 73 |
| expr_147 | ExprNode | (ram, 0x95f838, 4) (ram, 0x95f838, 4), (const, 0x1d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6812b8 | 74 |
| expr_149 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x1d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6812b8 | 75 |
| expr_151 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x1d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6812b8 | 76 |
| expr_153 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x1d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6812b8 | 77 |
| expr_155 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x1d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6812b8 | 78 |
| expr_157 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x1d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6812b8 | 79 |
| expr_159 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x1d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6812b8 | 80 |
| expr_161 | ExprNode | (ram, 0xa82525, 1) (ram, 0xa82525, 1), (const, 0x1d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x6812b8 | 81 |
| expr_163 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x1d, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x6812b8 | 82 |
| expr_165 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x1d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6812b8 | 83 |
| expr_167 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (const, 0x1d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6812b8 | 84 |
| expr_169 | ExprNode | (ram, 0xa82554, 8) (ram, 0xa82554, 8), (const, 0x1d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6812b8 | 85 |
| expr_171 | ExprNode | (ram, 0xa8255c, 4) (ram, 0xa8255c, 4), (const, 0x1d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6812b8 | 86 |
| expr_173 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (const, 0x1d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6812b8 | 87 |
| expr_175 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4), (const, 0x1d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6812b8 | 88 |
| expr_177 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0x1d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6812b8 | 89 |
| expr_179 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x1d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6812b8 | 90 |
| expr_181 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x1d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6812b8 | 91 |
| expr_183 | ExprNode | (ram, 0xa82574, 8) (ram, 0xa82574, 8), (const, 0x1d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6812b8 | 92 |
| expr_185 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x1d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6812b8 | 93 |
| expr_187 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x1d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6812b8 | 94 |
| expr_189 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0x1d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6812b8 | 95 |
| expr_191 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x1d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6812cc | 96 |
| expr_193 | ExprNode | (ram, 0xa82508, 1) (unique, 0x1000007c, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6812cc | 97 |
| expr_195 | ExprNode | (unique, 0x1000007c, 1) (stack, 0xffffffffffffff88, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x6812dc | 98 |
| expr_197 | ExprNode | (ram, 0xa82548, 4) (stack, 0xffffffffffffff8c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6812ec | 99 |
| expr_199 | ExprNode | (ram, 0xa8254c, 4) (stack, 0xffffffffffffff90, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6812fc | 100 |
| expr_201 | ExprNode | (ram, 0xa8255c, 4) (stack, 0xffffffffffffffa4, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x681300 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x681300 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffff9c, 8), (const, 0x4, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x681300 | 103 |
| expr_207 | ExprNode | (ram, 0xa82554, 8) (ram, 0xa82558, 4), (ram, 0xa82554, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x681300 | 104 |
| expr_209 | ExprNode | (ram, 0xa82554, 4) (stack, 0xffffffffffffff9c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x681300 | 105 |
| expr_211 | ExprNode | (ram, 0xa82558, 4) (stack, 0xffffffffffffffa0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x681310 | 106 |
| expr_213 | ExprNode | (ram, 0xa82520, 4) (stack, 0xffffffffffffffa8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x68131c | 107 |
| expr_215 | ExprNode | (ram, 0xa82568, 4) (stack, 0xffffffffffffffac, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x68132c | 108 |
| expr_217 | ExprNode | (ram, 0xa82560, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x681338 | 109 |
| expr_219 | ExprNode | (ram, 0xa82564, 4) (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x681348 | 110 |
| expr_221 | ExprNode | (ram, 0xa8256c, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x681358 | 111 |
| expr_223 | ExprNode | (ram, 0xa82570, 4) (stack, 0xffffffffffffffbc, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x681368 | 112 |
| expr_225 | ExprNode | (ram, 0xa8257c, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x68136c | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x68136c | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc0, 8), (const, 0x4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x68136c | 115 |
| expr_231 | ExprNode | (ram, 0xa82574, 8) (ram, 0xa82578, 4), (ram, 0xa82574, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x68136c | 116 |
| expr_233 | ExprNode | (ram, 0xa82574, 4) (stack, 0xffffffffffffffc0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x68136c | 117 |
| expr_235 | ExprNode | (ram, 0xa82578, 4) (stack, 0xffffffffffffffc4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x68137c | 118 |
| expr_237 | ExprNode | (ram, 0xa82580, 4) (stack, 0xffffffffffffffcc, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x68138c | 119 |
| expr_239 | ExprNode | (ram, 0xa82584, 4) (stack, 0xffffffffffffffd0, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x681398 | 120 |
| expr_241 | ExprNode | (ram, 0xa82524, 1) (unique, 0x1000007d, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x681398 | 121 |
| expr_243 | ExprNode | (unique, 0x1000007d, 1) (stack, 0xffffffffffffffd4, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x6813a8 | 122 |
| expr_245 | ExprNode | (ram, 0xa825a0, 4) (stack, 0xffffffffffffffd8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6813b8 | 123 |
| expr_247 | ExprNode | (ram, 0xa82528, 4) (stack, 0xffffffffffffffdc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6813c8 | 124 |
| expr_249 | ExprNode | (ram, 0xa82525, 1) (unique, 0x1000007e, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x6813c8 | 125 |
| expr_251 | ExprNode | (unique, 0x1000007e, 1) (stack, 0xffffffffffffffe0, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x6813d0 | 126 |
| expr_253 | ExprNode | (register, 0x4040, 8) (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6813d8 | 127 |
| expr_255 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff94, 4), (const, 0xffffffff, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6813dc | 128 |
| expr_257 | ExprNode | (ram, 0xa82509, 1) (unique, 0x1000007f, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x6813dc | 129 |
| expr_259 | ExprNode | (unique, 0x1000007f, 1) (stack, 0xffffffffffffffe1, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x6813f4 | 130 |
| expr_261 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6813f4 | 131 |
| expr_263 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000034, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_264 | StmtNode | assignment | 0x6813f8 | 132 |
| expr_265 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | branch | 0x6813f8 | 133 |
| expr_267 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x6813f8 | 134 |
| expr_269 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6813f8 | 135 |
| expr_271 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x3b500, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6813f8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000074, 8) (unique, 0x24100, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6813fc | 137 |
| expr_275 | ExprNode | (ram, 0xa82510, 8) (unique, 0x3b500, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x681404 | 138 |
| expr_277 | ExprNode | (register, 0x4048, 8) (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x681414 | 139 |
| expr_279 | ExprNode | (register, 0x108, 1) (stack, 0xffffffffffffff98, 4), (const, 0xffffffff, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x681418 | 140 |
| expr_281 | ExprNode | (unique, 0x1000002c, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x681418 | 141 |
| expr_283 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000002c, 8), (register, 0x4048, 8), (const, ... | — | — |
| stmt_284 | StmtNode | assignment | 0x68141c | 142 |
| expr_285 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | branch | 0x68141c | 143 |
| expr_287 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x68141c | 144 |
| expr_289 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000005c, 8), (unique, 0x10000064, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x68141c | 145 |
| expr_291 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x3b500, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x68141c | 146 |
| expr_293 | ExprNode | (unique, 0x10000064, 8) (unique, 0x24100, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x681420 | 147 |
| expr_295 | ExprNode | (ram, 0xa82518, 8) (unique, 0x3b500, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x681434 | 148 |
| expr_297 | ExprNode | (ram, 0x95f838, 4) (stack, 0xffffffffffffffe4, 4) | — | — |
| stmt_298 | StmtNode | return | 0x68143c | 149 |
| expr_299 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x68143c | 150 |
| expr_301 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x68143c | 151 |
| expr_303 | ExprNode | (ram, 0x95f838, 4) (ram, 0x95f838, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x68143c | 152 |
| expr_305 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x68143c | 153 |
| expr_307 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x68143c | 154 |
| expr_309 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x68143c | 155 |
| expr_311 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x68143c | 156 |
| expr_313 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x68143c | 157 |
| expr_315 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x68143c | 158 |
| expr_317 | ExprNode | (ram, 0xa82525, 1) (ram, 0xa82525, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x68143c | 159 |
| expr_319 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x68143c | 160 |
| expr_321 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x68143c | 161 |
| expr_323 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x68143c | 162 |
| expr_325 | ExprNode | (ram, 0xa82554, 8) (ram, 0xa82554, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x68143c | 163 |
| expr_327 | ExprNode | (ram, 0xa8255c, 4) (ram, 0xa8255c, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x68143c | 164 |
| expr_329 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x68143c | 165 |
| expr_331 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x68143c | 166 |
| expr_333 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x68143c | 167 |
| expr_335 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x68143c | 168 |
| expr_337 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x68143c | 169 |
| expr_339 | ExprNode | (ram, 0xa82574, 8) (ram, 0xa82574, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x68143c | 170 |
| expr_341 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x68143c | 171 |
| expr_343 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x68143c | 172 |
| expr_345 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x68143c | 173 |
| expr_347 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6812a4 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffec, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffec, 8) | inferred |
| 1 | 0x6812ac | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 2 | 0x6812ac | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x11, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x11, 4) | inferred |
| 3 | 0x6812ac | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x11, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x11, 4) | inferred |
| 4 | 0x6812ac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x11, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x11, 4) | inferred |
| 5 | 0x6812ac | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x11, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x11, 4) | inferred |
| 6 | 0x6812ac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x11, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x11, 4) | inferred |
| 7 | 0x6812ac | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x11, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x11, 4) | inferred |
| 8 | 0x6812ac | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x11, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x11, 4) | inferred |
| 9 | 0x6812ac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x11, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x11, 4) | inferred |
| 10 | 0x6812ac | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x11, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x11, 4) | inferred |
| 11 | 0x6812ac | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x11, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x11, 4) | inferred |
| 12 | 0x6812ac | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x11, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x11, 4) | inferred |
| 13 | 0x6812ac | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x11, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x11, 4) | inferred |
| 14 | 0x6812ac | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x11, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x11, 4) | inferred |
| 15 | 0x6812ac | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x11, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x11, 4) | inferred |
| 16 | 0x6812ac | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x11, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x11, 4) | inferred |
| 17 | 0x6812ac | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x11, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x11, 4) | inferred |
| 18 | 0x6812ac | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x11, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x11, 4) | inferred |
| 19 | 0x6812ac | (stack, 0xffffffffffffffd4, 1) = indirect((stack, 0xffffffffffffffd4, 1), (const, 0x11, 4)) | (stack, 0xffffffffffffffd4, 1) | (stack, 0xffffffffffffffd4, 1), (const, 0x11, 4) | inferred |
| 20 | 0x6812ac | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x11, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x11, 4) | inferred |
| 21 | 0x6812ac | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x11, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x11, 4) | inferred |
| 22 | 0x6812ac | (stack, 0xffffffffffffffe0, 1) = indirect((stack, 0xffffffffffffffe0, 1), (const, 0x11, 4)) | (stack, 0xffffffffffffffe0, 1) | (stack, 0xffffffffffffffe0, 1), (const, 0x11, 4) | inferred |
| 23 | 0x6812ac | (stack, 0xffffffffffffffe1, 1) = indirect((stack, 0xffffffffffffffe1, 1), (const, 0x11, 4)) | (stack, 0xffffffffffffffe1, 1) | (stack, 0xffffffffffffffe1, 1), (const, 0x11, 4) | inferred |
| 24 | 0x6812ac | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0x11, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0x11, 4) | inferred |
| 25 | 0x6812ac | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x11, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x11, 4) | inferred |
| 26 | 0x6812ac | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x11, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x11, 4) | inferred |
| 27 | 0x6812ac | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x11, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x11, 4) | inferred |
| 28 | 0x6812ac | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x11, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x11, 4) | inferred |
| 29 | 0x6812ac | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x11, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x11, 4) | inferred |
| 30 | 0x6812ac | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x11, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x11, 4) | inferred |
| 31 | 0x6812ac | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x11, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x11, 4) | inferred |
| 32 | 0x6812ac | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x11, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x11, 4) | inferred |
| 33 | 0x6812ac | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x11, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x11, 4) | inferred |
| 34 | 0x6812ac | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x11, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x11, 4) | inferred |
| 35 | 0x6812ac | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x11, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x11, 4) | inferred |
| 36 | 0x6812ac | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x11, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x11, 4) | inferred |
| 37 | 0x6812ac | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x11, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x11, 4) | inferred |
| 38 | 0x6812ac | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x11, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x11, 4) | inferred |
| 39 | 0x6812ac | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x11, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x11, 4) | inferred |
| 40 | 0x6812ac | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x11, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x11, 4) | inferred |
| 41 | 0x6812ac | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x11, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x11, 4) | inferred |
| 42 | 0x6812ac | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x11, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x11, 4) | inferred |
| 43 | 0x6812ac | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x11, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x11, 4) | inferred |
| 44 | 0x6812ac | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x11, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x11, 4) | inferred |
| 45 | 0x6812ac | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x11, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x11, 4) | inferred |
| 46 | 0x6812ac | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x11, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x11, 4) | inferred |
| 47 | 0x6812ac | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x11, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x11, 4) | inferred |
| 48 | 0x6812b0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff88, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff88, 8) | inferred |
| 49 | 0x6812b8 | (ram, 0x3232b0, 8)((unique, 0x23700, 8), (const, 0x60, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x23700, 8), (const, 0x60, 4) | inferred |
| 50 | 0x6812b8 | (stack, 0xffffffffffffff88, 1) = indirect((stack, 0xffffffffffffff88, 1), (const, 0x1d, 4)) | (stack, 0xffffffffffffff88, 1) | (stack, 0xffffffffffffff88, 1), (const, 0x1d, 4) | inferred |
| 51 | 0x6812b8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1d, 4) | inferred |
| 52 | 0x6812b8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1d, 4) | inferred |
| 53 | 0x6812b8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1d, 4) | inferred |
| 54 | 0x6812b8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1d, 4) | inferred |
| 55 | 0x6812b8 | (stack, 0xffffffffffffff9c, 8) = indirect((stack, 0xffffffffffffff9c, 8), (const, 0x1d, 4)) | (stack, 0xffffffffffffff9c, 8) | (stack, 0xffffffffffffff9c, 8), (const, 0x1d, 4) | inferred |
| 56 | 0x6812b8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1d, 4) | inferred |
| 57 | 0x6812b8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1d, 4) | inferred |
| 58 | 0x6812b8 | (stack, 0xffffffffffffffac, 4) = indirect((stack, 0xffffffffffffffac, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffac, 4) | (stack, 0xffffffffffffffac, 4), (const, 0x1d, 4) | inferred |
| 59 | 0x6812b8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1d, 4) | inferred |
| 60 | 0x6812b8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1d, 4) | inferred |
| 61 | 0x6812b8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1d, 4) | inferred |
| 62 | 0x6812b8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1d, 4) | inferred |
| 63 | 0x6812b8 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1d, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1d, 4) | inferred |
| 64 | 0x6812b8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1d, 4) | inferred |
| 65 | 0x6812b8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x1d, 4) | inferred |
| 66 | 0x6812b8 | (stack, 0xffffffffffffffd0, 4) = indirect((stack, 0xffffffffffffffd0, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffd0, 4) | (stack, 0xffffffffffffffd0, 4), (const, 0x1d, 4) | inferred |
| 67 | 0x6812b8 | (stack, 0xffffffffffffffd4, 1) = indirect((stack, 0xffffffffffffffd4, 1), (const, 0x1d, 4)) | (stack, 0xffffffffffffffd4, 1) | (stack, 0xffffffffffffffd4, 1), (const, 0x1d, 4) | inferred |
| 68 | 0x6812b8 | (stack, 0xffffffffffffffd8, 4) = indirect((stack, 0xffffffffffffffd8, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffd8, 4) | (stack, 0xffffffffffffffd8, 4), (const, 0x1d, 4) | inferred |
| 69 | 0x6812b8 | (stack, 0xffffffffffffffdc, 4) = indirect((stack, 0xffffffffffffffdc, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffdc, 4) | (stack, 0xffffffffffffffdc, 4), (const, 0x1d, 4) | inferred |
| 70 | 0x6812b8 | (stack, 0xffffffffffffffe0, 1) = indirect((stack, 0xffffffffffffffe0, 1), (const, 0x1d, 4)) | (stack, 0xffffffffffffffe0, 1) | (stack, 0xffffffffffffffe0, 1), (const, 0x1d, 4) | inferred |
| 71 | 0x6812b8 | (stack, 0xffffffffffffffe1, 1) = indirect((stack, 0xffffffffffffffe1, 1), (const, 0x1d, 4)) | (stack, 0xffffffffffffffe1, 1) | (stack, 0xffffffffffffffe1, 1), (const, 0x1d, 4) | inferred |
| 72 | 0x6812b8 | (stack, 0xffffffffffffffe4, 4) = indirect((stack, 0xffffffffffffffe4, 4), (const, 0x1d, 4)) | (stack, 0xffffffffffffffe4, 4) | (stack, 0xffffffffffffffe4, 4), (const, 0x1d, 4) | inferred |
| 73 | 0x6812b8 | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x1d, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x1d, 4) | inferred |
| 74 | 0x6812b8 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x1d, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x1d, 4) | inferred |
| 75 | 0x6812b8 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x1d, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x1d, 4) | inferred |
| 76 | 0x6812b8 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x1d, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x1d, 4) | inferred |
| 77 | 0x6812b8 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x1d, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x1d, 4) | inferred |
| 78 | 0x6812b8 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x1d, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x1d, 4) | inferred |
| 79 | 0x6812b8 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x1d, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x1d, 4) | inferred |
| 80 | 0x6812b8 | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x1d, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x1d, 4) | inferred |
| 81 | 0x6812b8 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x1d, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x1d, 4) | inferred |
| 82 | 0x6812b8 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x1d, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x1d, 4) | inferred |
| 83 | 0x6812b8 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x1d, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x1d, 4) | inferred |
| 84 | 0x6812b8 | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x1d, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x1d, 4) | inferred |
| 85 | 0x6812b8 | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x1d, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x1d, 4) | inferred |
| 86 | 0x6812b8 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x1d, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x1d, 4) | inferred |
| 87 | 0x6812b8 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x1d, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x1d, 4) | inferred |
| 88 | 0x6812b8 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x1d, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x1d, 4) | inferred |
| 89 | 0x6812b8 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x1d, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x1d, 4) | inferred |
| 90 | 0x6812b8 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x1d, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x1d, 4) | inferred |
| 91 | 0x6812b8 | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x1d, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x1d, 4) | inferred |
| 92 | 0x6812b8 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x1d, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x1d, 4) | inferred |
| 93 | 0x6812b8 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x1d, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x1d, 4) | inferred |
| 94 | 0x6812b8 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x1d, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x1d, 4) | inferred |
| 95 | 0x6812b8 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x1d, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x1d, 4) | inferred |
| 96 | 0x6812cc | (ram, 0xa82508, 1) = copy((unique, 0x1000007c, 1)) | (ram, 0xa82508, 1) | (unique, 0x1000007c, 1) | inferred |
| 97 | 0x6812cc | (unique, 0x1000007c, 1) = cast((stack, 0xffffffffffffff88, 1)) | (unique, 0x1000007c, 1) | (stack, 0xffffffffffffff88, 1) | inferred |
| 98 | 0x6812dc | (ram, 0xa82548, 4) = copy((stack, 0xffffffffffffff8c, 4)) | (ram, 0xa82548, 4) | (stack, 0xffffffffffffff8c, 4) | inferred |
| 99 | 0x6812ec | (ram, 0xa8254c, 4) = copy((stack, 0xffffffffffffff90, 4)) | (ram, 0xa8254c, 4) | (stack, 0xffffffffffffff90, 4) | inferred |
| 100 | 0x6812fc | (ram, 0xa8255c, 4) = copy((stack, 0xffffffffffffffa4, 4)) | (ram, 0xa8255c, 4) | (stack, 0xffffffffffffffa4, 4) | inferred |
| 101 | 0x681300 | (stack, 0xffffffffffffff9c, 4) = subpiece((stack, 0xffffffffffffff9c, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 8), (const, 0x0, 4) | inferred |
| 102 | 0x681300 | (stack, 0xffffffffffffffa0, 4) = subpiece((stack, 0xffffffffffffff9c, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffff9c, 8), (const, 0x4, 4) | inferred |
| 103 | 0x681300 | (ram, 0xa82554, 8) = piece((ram, 0xa82558, 4), (ram, 0xa82554, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82558, 4), (ram, 0xa82554, 4) | inferred |
| 104 | 0x681300 | (ram, 0xa82554, 4) = copy((stack, 0xffffffffffffff9c, 4)) | (ram, 0xa82554, 4) | (stack, 0xffffffffffffff9c, 4) | inferred |
| 105 | 0x681300 | (ram, 0xa82558, 4) = copy((stack, 0xffffffffffffffa0, 4)) | (ram, 0xa82558, 4) | (stack, 0xffffffffffffffa0, 4) | inferred |
| 106 | 0x681310 | (ram, 0xa82520, 4) = copy((stack, 0xffffffffffffffa8, 4)) | (ram, 0xa82520, 4) | (stack, 0xffffffffffffffa8, 4) | inferred |
| 107 | 0x68131c | (ram, 0xa82568, 4) = copy((stack, 0xffffffffffffffac, 4)) | (ram, 0xa82568, 4) | (stack, 0xffffffffffffffac, 4) | inferred |
| 108 | 0x68132c | (ram, 0xa82560, 4) = copy((stack, 0xffffffffffffffb0, 4)) | (ram, 0xa82560, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 109 | 0x681338 | (ram, 0xa82564, 4) = copy((stack, 0xffffffffffffffb4, 4)) | (ram, 0xa82564, 4) | (stack, 0xffffffffffffffb4, 4) | inferred |
| 110 | 0x681348 | (ram, 0xa8256c, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (ram, 0xa8256c, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 111 | 0x681358 | (ram, 0xa82570, 4) = copy((stack, 0xffffffffffffffbc, 4)) | (ram, 0xa82570, 4) | (stack, 0xffffffffffffffbc, 4) | inferred |
| 112 | 0x681368 | (ram, 0xa8257c, 4) = copy((stack, 0xffffffffffffffc8, 4)) | (ram, 0xa8257c, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 113 | 0x68136c | (stack, 0xffffffffffffffc0, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x0, 4) | inferred |
| 114 | 0x68136c | (stack, 0xffffffffffffffc4, 4) = subpiece((stack, 0xffffffffffffffc0, 8), (const, 0x4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc0, 8), (const, 0x4, 4) | inferred |
| 115 | 0x68136c | (ram, 0xa82574, 8) = piece((ram, 0xa82578, 4), (ram, 0xa82574, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82578, 4), (ram, 0xa82574, 4) | inferred |
| 116 | 0x68136c | (ram, 0xa82574, 4) = copy((stack, 0xffffffffffffffc0, 4)) | (ram, 0xa82574, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 117 | 0x68136c | (ram, 0xa82578, 4) = copy((stack, 0xffffffffffffffc4, 4)) | (ram, 0xa82578, 4) | (stack, 0xffffffffffffffc4, 4) | inferred |
| 118 | 0x68137c | (ram, 0xa82580, 4) = copy((stack, 0xffffffffffffffcc, 4)) | (ram, 0xa82580, 4) | (stack, 0xffffffffffffffcc, 4) | inferred |
| 119 | 0x68138c | (ram, 0xa82584, 4) = copy((stack, 0xffffffffffffffd0, 4)) | (ram, 0xa82584, 4) | (stack, 0xffffffffffffffd0, 4) | inferred |
| 120 | 0x681398 | (ram, 0xa82524, 1) = copy((unique, 0x1000007d, 1)) | (ram, 0xa82524, 1) | (unique, 0x1000007d, 1) | inferred |
| 121 | 0x681398 | (unique, 0x1000007d, 1) = cast((stack, 0xffffffffffffffd4, 1)) | (unique, 0x1000007d, 1) | (stack, 0xffffffffffffffd4, 1) | inferred |
| 122 | 0x6813a8 | (ram, 0xa825a0, 4) = copy((stack, 0xffffffffffffffd8, 4)) | (ram, 0xa825a0, 4) | (stack, 0xffffffffffffffd8, 4) | inferred |
| 123 | 0x6813b8 | (ram, 0xa82528, 4) = copy((stack, 0xffffffffffffffdc, 4)) | (ram, 0xa82528, 4) | (stack, 0xffffffffffffffdc, 4) | inferred |
| 124 | 0x6813c8 | (ram, 0xa82525, 1) = copy((unique, 0x1000007e, 1)) | (ram, 0xa82525, 1) | (unique, 0x1000007e, 1) | inferred |
| 125 | 0x6813c8 | (unique, 0x1000007e, 1) = cast((stack, 0xffffffffffffffe0, 1)) | (unique, 0x1000007e, 1) | (stack, 0xffffffffffffffe0, 1) | inferred |
| 126 | 0x6813d0 | (register, 0x4040, 8) = int_sext((stack, 0xffffffffffffff94, 4)) | (register, 0x4040, 8) | (stack, 0xffffffffffffff94, 4) | inferred |
| 127 | 0x6813d8 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff94, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff94, 4), (const, 0xffffffff, 4) | inferred |
| 128 | 0x6813dc | (ram, 0xa82509, 1) = copy((unique, 0x1000007f, 1)) | (ram, 0xa82509, 1) | (unique, 0x1000007f, 1) | inferred |
| 129 | 0x6813dc | (unique, 0x1000007f, 1) = cast((stack, 0xffffffffffffffe1, 1)) | (unique, 0x1000007f, 1) | (stack, 0xffffffffffffffe1, 1) | inferred |
| 130 | 0x6813f4 | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 131 | 0x6813f4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000034, 8), (register, 0x4040, 8), (const, 0x11, 8)) | (unique, 0x24100, 8) | (unique, 0x10000034, 8), (register, 0x4040, 8), (const, 0x11, 8) | inferred |
| 132 | 0x6813f8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 133 | 0x6813f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 134 | 0x6813f8 | (unique, 0x3b500, 8) = phi((unique, 0x1000006c, 8), (unique, 0x10000074, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000006c, 8), (unique, 0x10000074, 8) | inferred |
| 135 | 0x6813f8 | (unique, 0x1000006c, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000006c, 8) | (unique, 0x3b500, 8) | inferred |
| 136 | 0x6813f8 | (unique, 0x10000074, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000074, 8) | (unique, 0x24100, 8) | inferred |
| 137 | 0x6813fc | (ram, 0xa82510, 8) = copy((unique, 0x3b500, 8)) | (ram, 0xa82510, 8) | (unique, 0x3b500, 8) | inferred |
| 138 | 0x681404 | (register, 0x4048, 8) = int_sext((stack, 0xffffffffffffff98, 4)) | (register, 0x4048, 8) | (stack, 0xffffffffffffff98, 4) | inferred |
| 139 | 0x681414 | (register, 0x108, 1) = int_notequal((stack, 0xffffffffffffff98, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (stack, 0xffffffffffffff98, 4), (const, 0xffffffff, 4) | inferred |
| 140 | 0x681418 | (unique, 0x1000002c, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (unique, 0x1000002c, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 141 | 0x681418 | (unique, 0x24100, 8) = ptradd((unique, 0x1000002c, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x1000002c, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 142 | 0x68141c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 143 | 0x68141c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 144 | 0x68141c | (unique, 0x3b500, 8) = phi((unique, 0x1000005c, 8), (unique, 0x10000064, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000005c, 8), (unique, 0x10000064, 8) | inferred |
| 145 | 0x68141c | (unique, 0x1000005c, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000005c, 8) | (unique, 0x3b500, 8) | inferred |
| 146 | 0x68141c | (unique, 0x10000064, 8) = copy((unique, 0x24100, 8)) | (unique, 0x10000064, 8) | (unique, 0x24100, 8) | inferred |
| 147 | 0x681420 | (ram, 0xa82518, 8) = copy((unique, 0x3b500, 8)) | (ram, 0xa82518, 8) | (unique, 0x3b500, 8) | inferred |
| 148 | 0x681434 | (ram, 0x95f838, 4) = copy((stack, 0xffffffffffffffe4, 4)) | (ram, 0x95f838, 4) | (stack, 0xffffffffffffffe4, 4) | inferred |
| 149 | 0x68143c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 150 | 0x68143c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 151 | 0x68143c | (ram, 0x95f838, 4) = copy((ram, 0x95f838, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4) | inferred |
| 152 | 0x68143c | (ram, 0xa82508, 1) = copy((ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1) | inferred |
| 153 | 0x68143c | (ram, 0xa82509, 1) = copy((ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1) | inferred |
| 154 | 0x68143c | (ram, 0xa82510, 8) = copy((ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8) | inferred |
| 155 | 0x68143c | (ram, 0xa82518, 8) = copy((ram, 0xa82518, 8)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8) | inferred |
| 156 | 0x68143c | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 157 | 0x68143c | (ram, 0xa82524, 1) = copy((ram, 0xa82524, 1)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1) | inferred |
| 158 | 0x68143c | (ram, 0xa82525, 1) = copy((ram, 0xa82525, 1)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1) | inferred |
| 159 | 0x68143c | (ram, 0xa82528, 4) = copy((ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4) | inferred |
| 160 | 0x68143c | (ram, 0xa82548, 4) = copy((ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4) | inferred |
| 161 | 0x68143c | (ram, 0xa8254c, 4) = copy((ram, 0xa8254c, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4) | inferred |
| 162 | 0x68143c | (ram, 0xa82554, 8) = copy((ram, 0xa82554, 8)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8) | inferred |
| 163 | 0x68143c | (ram, 0xa8255c, 4) = copy((ram, 0xa8255c, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4) | inferred |
| 164 | 0x68143c | (ram, 0xa82560, 4) = copy((ram, 0xa82560, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4) | inferred |
| 165 | 0x68143c | (ram, 0xa82564, 4) = copy((ram, 0xa82564, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4) | inferred |
| 166 | 0x68143c | (ram, 0xa82568, 4) = copy((ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4) | inferred |
| 167 | 0x68143c | (ram, 0xa8256c, 4) = copy((ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4) | inferred |
| 168 | 0x68143c | (ram, 0xa82570, 4) = copy((ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4) | inferred |
| 169 | 0x68143c | (ram, 0xa82574, 8) = copy((ram, 0xa82574, 8)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8) | inferred |
| 170 | 0x68143c | (ram, 0xa8257c, 4) = copy((ram, 0xa8257c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4) | inferred |
| 171 | 0x68143c | (ram, 0xa82580, 4) = copy((ram, 0xa82580, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4) | inferred |
| 172 | 0x68143c | (ram, 0xa82584, 4) = copy((ram, 0xa82584, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4) | inferred |
| 173 | 0x68143c | (ram, 0xa825a0, 4) = copy((ram, 0xa825a0, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -120 | local_78 | undefined1 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -108 | local_6c | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined8 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -44 | local_2c | undefined1 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined4 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined1 | local | 0 | 0 | 0 |
| -31 | local_1f | undefined1 | local | 0 | 0 | 0 |
| -28 | local_1c | undefined4 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x681298\n0x6813f8"]
    BB1["Block 1\n0x6813f8\n0x6813f8"]
    BB2["Block 2\n0x6813f8\n0x68141c"]
    BB3["Block 3\n0x68141c\n0x68141c"]
    BB4["Block 4\n0x68141c\n0x68143c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x681298 | 0x6813f8 | 0 | 2 |
| 1 | 0x6813f8 | 0x6813f8 | 1 | 1 |
| 2 | 0x6813f8 | 0x68141c | 2 | 2 |
| 3 | 0x68141c | 0x68141c | 1 | 1 |
| 4 | 0x68141c | 0x68143c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x681298\n0x68143f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x681298 | 0x68143f | 106 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CGangWars` | `0x321d50` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6812ac` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x6812b8` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941f58` | — | — | DATA | No | Yes |
| `0x321d5c` | CGangWars::Load | CGangWars | COMPUTED_CALL | Yes | Yes |
| `0x87c270` | — | — | INDIRECTION | No | Yes |
| `0x8dfd68` | — | — | DATA | No | Yes |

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

