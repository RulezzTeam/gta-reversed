# Function: `Extract`

> **Qualified Name:** `CGangWarsSaveStructure::Extract`

| Property | Value |
| -------- | ----- |
| **Address** | `0x677054` |
| **Signature** | `void Extract(CGangWarsSaveStructure * this)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWarsSaveStructure` |
| **Class** | `CGangWarsSaveStructure` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 100 |
| **Body Range** | `0x677054` .. `0x6771e3` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:886
DWARF DIE: cdeae6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Extract(CGangWarsSaveStructure * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x677054
 * Qualified namespace: CGangWarsSaveStructure
 * Class / struct (namespace): CGangWarsSaveStructure
 * Signature: void Extract(CGangWarsSaveStructure * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CGangWarsSaveStructure * | CGangWarsSaveStructure
 */

/* savegame_overlay.cpp:886
   DWARF DIE: cdeae6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Extract(CGangWarsSaveStructure * this) */

void __thiscall CGangWarsSaveStructure::Extract(CGangWarsSaveStructure *this)

{
  CGangWars::bGangWarsActive = this->m_bGangWarsActive;
  CGangWars::State = this->m_State;
  CGangWars::TimeStarted = this->m_TimeStarted;
  CGangWars::pZoneInfoToFightOver = (CZoneInfo *)0x0;
  if (this->m_ZoneInfoToFightOver != -1) {
    CGangWars::pZoneInfoToFightOver = CTheZones::ZoneInfoArray + this->m_ZoneInfoToFightOver;
  }
  CGangWars::pZoneToFightOver = (CZone *)0x0;
  if (this->m_ZoneToFightOver != -1) {
    CGangWars::pZoneToFightOver = CTheZones::NavigationZoneArray + this->m_ZoneToFightOver;
  }
  CGangWars::CoorsOfPlayerAtStartOfWar.super_RwV3d.z =
       (this->m_CoorsOfPlayerAtStartOfWar).super_RwV3d.z;
  CGangWars::CoorsOfPlayerAtStartOfWar.super_RwV3d.x =
       (this->m_CoorsOfPlayerAtStartOfWar).super_RwV3d.x;
  CGangWars::CoorsOfPlayerAtStartOfWar.super_RwV3d.y =
       (this->m_CoorsOfPlayerAtStartOfWar).super_RwV3d.y;
  CGangWars::Gang1 = this->m_Gang1;
  CGangWars::Gang2 = this->m_Gang2;
  CGangWars::WarFerocity = this->m_WarFerocity;
  CGangWars::LastTimeInArea = this->m_LastTimeInArea;
  CGangWars::State2 = this->m_State2;
  CGangWars::TimeTillNextAttack = this->m_TimeTillNextAttack;
  CGangWars::PointOfAttack.super_RwV3d.z = (this->m_PointOfAttack).super_RwV3d.z;
  CGangWars::PointOfAttack.super_RwV3d.x = (this->m_PointOfAttack).super_RwV3d.x;
  CGangWars::PointOfAttack.super_RwV3d.y = (this->m_PointOfAttack).super_RwV3d.y;
  CGangWars::FightTimer = this->m_FightTimer;
  CGangWars::RadarBlip = this->m_RadarBlip;
  CGangWars::bPlayerIsCloseby = this->m_bPlayerIsCloseby;
  CGangWars::TerritoryUnderControlPercentage = this->m_TerritoryUnderControlPercentage;
  CGangWars::Difficulty = this->m_Difficulty;
  CGangWars::bCanTriggerGangWarWhenOnAMission = this->m_CanTriggerGangWarWhenOnAMission;
  CGangWars::bTrainingMission = this->m_bTrainingMission;
  CGangWars::ZoneInfoForTraining = this->m_ZoneInfoForTraining;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x677058` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000001a, 8)` | Load value from memory address |
| 1 | `0x677058` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x677064` | **COPY** | `(ram, 0xa82508, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 3 | `0x67706c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 4 | `0x67706c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x677074` | **COPY** | `(ram, 0xa82548, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 6 | `0x67707c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x67707c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x677084` | **COPY** | `(ram, 0xa8254c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 9 | `0x677088` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x677088` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 11 | `0x677088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x677098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 13 | `0x6770a0` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6770a0` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x6770a4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x6770a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6770a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100001a2, 8), (unique, 0x100001aa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6770a4` | **COPY** | `(unique, 0x100001a2, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 19 | `0x6770a4` | **COPY** | `(unique, 0x100001aa, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 20 | `0x6770a8` | **COPY** | `(ram, 0xa82510, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 21 | `0x6770b0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x6770b0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 23 | `0x6770b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6770b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 25 | `0x6770bc` | **PTRSUB** | `(unique, 0x1000000a, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6770bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x6770c0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 28 | `0x6770c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6770c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000192, 8), (unique, 0x1000019a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x6770c0` | **COPY** | `(unique, 0x10000192, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 31 | `0x6770c0` | **COPY** | `(unique, 0x1000019a, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 32 | `0x6770cc` | **COPY** | `(ram, 0xa82518, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 33 | `0x6770d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x6770d4` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6770d4` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x10000052, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6770d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000102, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x6770dc` | **COPY** | `(ram, 0xa8255c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 38 | `0x6770e0` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6770e0` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6770e0` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6770e0` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6770e0` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6770e0` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6770e4` | **PIECE** | `(ram, 0xa82554, 8)` | `(ram, 0xa82558, 4), (ram, 0xa82554, 4)` | Concatenate two values into a larger one |
| 45 | `0x6770e4` | **LOAD** | `(ram, 0xa82554, 4)` | `(const, 0x1b1, 4), (unique, 0x10000142, 8)` | Load value from memory address |
| 46 | `0x6770e4` | **LOAD** | `(ram, 0xa82558, 4)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 47 | `0x6770ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 48 | `0x6770ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6770f4` | **COPY** | `(ram, 0xa82520, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 50 | `0x6770fc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x6770fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x677104` | **COPY** | `(ram, 0xa82568, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 53 | `0x67710c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x67710c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x677114` | **COPY** | `(ram, 0xa82560, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 56 | `0x67711c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x67711c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x677124` | **COPY** | `(ram, 0xa82564, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 59 | `0x67712c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x67712c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x677134` | **COPY** | `(ram, 0xa8256c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 62 | `0x67713c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 63 | `0x67713c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x677144` | **COPY** | `(ram, 0xa82570, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 65 | `0x67714c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x67714c` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x67714c` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x67714c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000112, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x677154` | **COPY** | `(ram, 0xa8257c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 70 | `0x677158` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x677158` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x677158` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x677158` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x677158` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x677158` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x67715c` | **PIECE** | `(ram, 0xa82574, 8)` | `(ram, 0xa82578, 4), (ram, 0xa82574, 4)` | Concatenate two values into a larger one |
| 77 | `0x67715c` | **LOAD** | `(ram, 0xa82574, 4)` | `(const, 0x1b1, 4), (unique, 0x10000172, 8)` | Load value from memory address |
| 78 | `0x67715c` | **LOAD** | `(ram, 0xa82578, 4)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 79 | `0x677164` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x677164` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x67716c` | **COPY** | `(ram, 0xa82580, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 82 | `0x677174` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 83 | `0x677174` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x67717c` | **COPY** | `(ram, 0xa82584, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 85 | `0x677184` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 86 | `0x677184` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x67718c` | **COPY** | `(ram, 0xa82524, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 88 | `0x677194` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 89 | `0x677194` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x67719c` | **COPY** | `(ram, 0xa825a0, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 91 | `0x6771a4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x6771a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6771ac` | **COPY** | `(ram, 0xa82528, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 94 | `0x6771b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x6771b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6771bc` | **COPY** | `(ram, 0xa82525, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 97 | `0x6771c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x6771c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x59, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6771cc` | **COPY** | `(ram, 0xa82509, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 100 | `0x6771d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x6771d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x5c, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6771dc` | **COPY** | `(ram, 0x95f838, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 103 | `0x6771e0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 104 | `0x6771e0` | **COPY** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4)` | Direct copy/assignment of a value |
| 105 | `0x6771e0` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 106 | `0x6771e0` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 107 | `0x6771e0` | **COPY** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 108 | `0x6771e0` | **COPY** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8)` | Direct copy/assignment of a value |
| 109 | `0x6771e0` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 110 | `0x6771e0` | **COPY** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1)` | Direct copy/assignment of a value |
| 111 | `0x6771e0` | **COPY** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1)` | Direct copy/assignment of a value |
| 112 | `0x6771e0` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 113 | `0x6771e0` | **COPY** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4)` | Direct copy/assignment of a value |
| 114 | `0x6771e0` | **COPY** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4)` | Direct copy/assignment of a value |
| 115 | `0x6771e0` | **COPY** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8)` | Direct copy/assignment of a value |
| 116 | `0x6771e0` | **COPY** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4)` | Direct copy/assignment of a value |
| 117 | `0x6771e0` | **COPY** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4)` | Direct copy/assignment of a value |
| 118 | `0x6771e0` | **COPY** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4)` | Direct copy/assignment of a value |
| 119 | `0x6771e0` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4)` | Direct copy/assignment of a value |
| 120 | `0x6771e0` | **COPY** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4)` | Direct copy/assignment of a value |
| 121 | `0x6771e0` | **COPY** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4)` | Direct copy/assignment of a value |
| 122 | `0x6771e0` | **COPY** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8)` | Direct copy/assignment of a value |
| 123 | `0x6771e0` | **COPY** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4)` | Direct copy/assignment of a value |
| 124 | `0x6771e0` | **COPY** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4)` | Direct copy/assignment of a value |
| 125 | `0x6771e0` | **COPY** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4)` | Direct copy/assignment of a value |
| 126 | `0x6771e0` | **COPY** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 327 | 374 | 47 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGangWarsSaveStructure * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 25

## Decompiler AST

Nodes: 260 | Edges: 259

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x677054 | — |
| block_1 | BlockNode | B1 | 0x6770a4 | — |
| block_2 | BlockNode | B2 | 0x6770a4 | — |
| block_3 | BlockNode | B3 | 0x6770c0 | — |
| block_4 | BlockNode | B4 | 0x6770c0 | — |
| stmt_0 | StmtNode | load | 0x677058 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000001a, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x677058 | 1 |
| expr_3 | ExprNode | (unique, 0x1000001a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x677064 | 2 |
| expr_5 | ExprNode | (ram, 0xa82508, 1) (unique, 0x4a100, 1) | — | — |
| stmt_6 | StmtNode | load | 0x67706c | 3 |
| expr_7 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x67706c | 4 |
| expr_9 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x677074 | 5 |
| expr_11 | ExprNode | (ram, 0xa82548, 4) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | load | 0x67707c | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x67707c | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x677084 | 8 |
| expr_17 | ExprNode | (ram, 0xa8254c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | load | 0x677088 | 9 |
| expr_19 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x677088 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x677088 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x677098 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6770a0 | 13 |
| expr_27 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6770a0 | 14 |
| expr_29 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000012, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_30 | StmtNode | assignment | 0x6770a4 | 15 |
| expr_31 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x6770a4 | 16 |
| expr_33 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6770a4 | 17 |
| expr_35 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100001a2, 8), (unique, 0x100001aa, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6770a4 | 18 |
| expr_37 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x3b500, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6770a4 | 19 |
| expr_39 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x24100, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6770a8 | 20 |
| expr_41 | ExprNode | (ram, 0xa82510, 8) (unique, 0x3b500, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6770b0 | 21 |
| expr_43 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6770b0 | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6770b0 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6770b8 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6770bc | 25 |
| expr_51 | ExprNode | (unique, 0x1000000a, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6770bc | 26 |
| expr_53 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000000a, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_54 | StmtNode | assignment | 0x6770c0 | 27 |
| expr_55 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6770c0 | 28 |
| expr_57 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6770c0 | 29 |
| expr_59 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000192, 8), (unique, 0x1000019a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6770c0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000192, 8) (unique, 0x3b500, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x6770c0 | 31 |
| expr_63 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x24100, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6770cc | 32 |
| expr_65 | ExprNode | (ram, 0xa82518, 8) (unique, 0x3b500, 8) | — | — |
| stmt_66 | StmtNode | load | 0x6770d4 | 33 |
| expr_67 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6770d4 | 34 |
| expr_69 | ExprNode | (unique, 0x10000052, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6770d4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000102, 8) (unique, 0x10000052, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6770d4 | 36 |
| expr_73 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000102, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x6770dc | 37 |
| expr_75 | ExprNode | (ram, 0xa8255c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6770e0 | 38 |
| expr_77 | ExprNode | (unique, 0x10000132, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6770e0 | 39 |
| expr_79 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000132, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6770e0 | 40 |
| expr_81 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6770e0 | 41 |
| expr_83 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6770e0 | 42 |
| expr_85 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6770e0 | 43 |
| expr_87 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000152, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6770e4 | 44 |
| expr_89 | ExprNode | (ram, 0xa82554, 8) (ram, 0xa82558, 4), (ram, 0xa82554, 4) | — | — |
| stmt_90 | StmtNode | load | 0x6770e4 | 45 |
| expr_91 | ExprNode | (ram, 0xa82554, 4) (const, 0x1b1, 4), (unique, 0x10000142, 8) | — | — |
| stmt_92 | StmtNode | load | 0x6770e4 | 46 |
| expr_93 | ExprNode | (ram, 0xa82558, 4) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_94 | StmtNode | load | 0x6770ec | 47 |
| expr_95 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6770ec | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6770f4 | 49 |
| expr_99 | ExprNode | (ram, 0xa82520, 4) (unique, 0x48f00, 4) | — | — |
| stmt_100 | StmtNode | load | 0x6770fc | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6770fc | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x677104 | 52 |
| expr_105 | ExprNode | (ram, 0xa82568, 4) (unique, 0x48f00, 4) | — | — |
| stmt_106 | StmtNode | load | 0x67710c | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x67710c | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x677114 | 55 |
| expr_111 | ExprNode | (ram, 0xa82560, 4) (unique, 0x48f00, 4) | — | — |
| stmt_112 | StmtNode | load | 0x67711c | 56 |
| expr_113 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x67711c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x677124 | 58 |
| expr_117 | ExprNode | (ram, 0xa82564, 4) (unique, 0x48f00, 4) | — | — |
| stmt_118 | StmtNode | load | 0x67712c | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x67712c | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x677134 | 61 |
| expr_123 | ExprNode | (ram, 0xa8256c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_124 | StmtNode | load | 0x67713c | 62 |
| expr_125 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x67713c | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x677144 | 64 |
| expr_129 | ExprNode | (ram, 0xa82570, 4) (unique, 0x48f00, 4) | — | — |
| stmt_130 | StmtNode | load | 0x67714c | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x67714c | 66 |
| expr_133 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x67714c | 67 |
| expr_135 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x67714c | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000112, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x677154 | 69 |
| expr_139 | ExprNode | (ram, 0xa8257c, 4) (unique, 0x48f00, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x677158 | 70 |
| expr_141 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x677158 | 71 |
| expr_143 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x677158 | 72 |
| expr_145 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x677158 | 73 |
| expr_147 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x677158 | 74 |
| expr_149 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x677158 | 75 |
| expr_151 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000182, 8), (const, 0x4, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x67715c | 76 |
| expr_153 | ExprNode | (ram, 0xa82574, 8) (ram, 0xa82578, 4), (ram, 0xa82574, 4) | — | — |
| stmt_154 | StmtNode | load | 0x67715c | 77 |
| expr_155 | ExprNode | (ram, 0xa82574, 4) (const, 0x1b1, 4), (unique, 0x10000172, 8) | — | — |
| stmt_156 | StmtNode | load | 0x67715c | 78 |
| expr_157 | ExprNode | (ram, 0xa82578, 4) (const, 0x1b1, 4), (unique, 0x1000018a, 8) | — | — |
| stmt_158 | StmtNode | load | 0x677164 | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x677164 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x67716c | 81 |
| expr_163 | ExprNode | (ram, 0xa82580, 4) (unique, 0x48f00, 4) | — | — |
| stmt_164 | StmtNode | load | 0x677174 | 82 |
| expr_165 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x677174 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x67717c | 84 |
| expr_169 | ExprNode | (ram, 0xa82584, 4) (unique, 0x48f00, 4) | — | — |
| stmt_170 | StmtNode | load | 0x677184 | 85 |
| expr_171 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x677184 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4c, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x67718c | 87 |
| expr_175 | ExprNode | (ram, 0xa82524, 1) (unique, 0x4a100, 1) | — | — |
| stmt_176 | StmtNode | load | 0x677194 | 88 |
| expr_177 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x677194 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x67719c | 90 |
| expr_181 | ExprNode | (ram, 0xa825a0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | load | 0x6771a4 | 91 |
| expr_183 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6771a4 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6771ac | 93 |
| expr_187 | ExprNode | (ram, 0xa82528, 4) (unique, 0x48f00, 4) | — | — |
| stmt_188 | StmtNode | load | 0x6771b4 | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6771b4 | 95 |
| expr_191 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x58, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6771bc | 96 |
| expr_193 | ExprNode | (ram, 0xa82525, 1) (unique, 0x4a100, 1) | — | — |
| stmt_194 | StmtNode | load | 0x6771c4 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6771c4 | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x59, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6771cc | 99 |
| expr_199 | ExprNode | (ram, 0xa82509, 1) (unique, 0x4a100, 1) | — | — |
| stmt_200 | StmtNode | load | 0x6771d4 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6771d4 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x5c, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6771dc | 102 |
| expr_205 | ExprNode | (ram, 0x95f838, 4) (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | return | 0x6771e0 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6771e0 | 104 |
| expr_209 | ExprNode | (ram, 0x95f838, 4) (ram, 0x95f838, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6771e0 | 105 |
| expr_211 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x6771e0 | 106 |
| expr_213 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6771e0 | 107 |
| expr_215 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6771e0 | 108 |
| expr_217 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6771e0 | 109 |
| expr_219 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6771e0 | 110 |
| expr_221 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x6771e0 | 111 |
| expr_223 | ExprNode | (ram, 0xa82525, 1) (ram, 0xa82525, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6771e0 | 112 |
| expr_225 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6771e0 | 113 |
| expr_227 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6771e0 | 114 |
| expr_229 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6771e0 | 115 |
| expr_231 | ExprNode | (ram, 0xa82554, 8) (ram, 0xa82554, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6771e0 | 116 |
| expr_233 | ExprNode | (ram, 0xa8255c, 4) (ram, 0xa8255c, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6771e0 | 117 |
| expr_235 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6771e0 | 118 |
| expr_237 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6771e0 | 119 |
| expr_239 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6771e0 | 120 |
| expr_241 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6771e0 | 121 |
| expr_243 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6771e0 | 122 |
| expr_245 | ExprNode | (ram, 0xa82574, 8) (ram, 0xa82574, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6771e0 | 123 |
| expr_247 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6771e0 | 124 |
| expr_249 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6771e0 | 125 |
| expr_251 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6771e0 | 126 |
| expr_253 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x677058 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000001a, 8) | exact |
| 1 | 0x677058 | (unique, 0x1000001a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000001a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x677064 | (ram, 0xa82508, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xa82508, 1) | (unique, 0x4a100, 1) | inferred |
| 3 | 0x67706c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 4 | 0x67706c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 5 | 0x677074 | (ram, 0xa82548, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xa82548, 4) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x67707c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x67707c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 8 | 0x677084 | (ram, 0xa8254c, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xa8254c, 4) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x677088 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x677088 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 11 | 0x677088 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 12 | 0x677098 | (register, 0x108, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 13 | 0x6770a0 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 14 | 0x6770a0 | (unique, 0x24100, 8) = ptradd((unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0x11, 8)) | (unique, 0x24100, 8) | (unique, 0x10000012, 8), (register, 0x4040, 8), (const, 0x11, 8) | inferred |
| 15 | 0x6770a4 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x6770a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 17 | 0x6770a4 | (unique, 0x3b500, 8) = phi((unique, 0x100001a2, 8), (unique, 0x100001aa, 8)) | (unique, 0x3b500, 8) | (unique, 0x100001a2, 8), (unique, 0x100001aa, 8) | inferred |
| 18 | 0x6770a4 | (unique, 0x100001a2, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100001a2, 8) | (unique, 0x3b500, 8) | inferred |
| 19 | 0x6770a4 | (unique, 0x100001aa, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100001aa, 8) | (unique, 0x24100, 8) | inferred |
| 20 | 0x6770a8 | (ram, 0xa82510, 8) = copy((unique, 0x3b500, 8)) | (ram, 0xa82510, 8) | (unique, 0x3b500, 8) | inferred |
| 21 | 0x6770b0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x6770b0 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 23 | 0x6770b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 24 | 0x6770b8 | (register, 0x108, 1) = int_notequal((unique, 0x4cd00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0xffffffff, 4) | inferred |
| 25 | 0x6770bc | (unique, 0x1000000a, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (unique, 0x1000000a, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 26 | 0x6770bc | (unique, 0x24100, 8) = ptradd((unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x1000000a, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 27 | 0x6770c0 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 28 | 0x6770c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6770c0 | (unique, 0x3b500, 8) = phi((unique, 0x10000192, 8), (unique, 0x1000019a, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000192, 8), (unique, 0x1000019a, 8) | inferred |
| 30 | 0x6770c0 | (unique, 0x10000192, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000192, 8) | (unique, 0x3b500, 8) | inferred |
| 31 | 0x6770c0 | (unique, 0x1000019a, 8) = copy((unique, 0x24100, 8)) | (unique, 0x1000019a, 8) | (unique, 0x24100, 8) | inferred |
| 32 | 0x6770cc | (ram, 0xa82518, 8) = copy((unique, 0x3b500, 8)) | (ram, 0xa82518, 8) | (unique, 0x3b500, 8) | inferred |
| 33 | 0x6770d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x6770d4 | (unique, 0x10000052, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000052, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 35 | 0x6770d4 | (unique, 0x10000102, 8) = ptrsub((unique, 0x10000052, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x10000052, 8), (const, 0x0, 8) | inferred |
| 36 | 0x6770d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000102, 8), (const, 0x8, 8) | inferred |
| 37 | 0x6770dc | (ram, 0xa8255c, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xa8255c, 4) | (unique, 0x48f00, 4) | inferred |
| 38 | 0x6770e0 | (unique, 0x10000132, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 39 | 0x6770e0 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x10000132, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6770e0 | (unique, 0x10000142, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6770e0 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 42 | 0x6770e0 | (unique, 0x10000152, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 43 | 0x6770e0 | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x4, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x4, 8) | inferred |
| 44 | 0x6770e4 | (ram, 0xa82554, 8) = piece((ram, 0xa82558, 4), (ram, 0xa82554, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82558, 4), (ram, 0xa82554, 4) | inferred |
| 45 | 0x6770e4 | (ram, 0xa82554, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82554, 4) | (const, 0x1b1, 4), (unique, 0x10000142, 8) | exact |
| 46 | 0x6770e4 | (ram, 0xa82558, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82558, 4) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 47 | 0x6770ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 48 | 0x6770ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 49 | 0x6770f4 | (ram, 0xa82520, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xa82520, 4) | (unique, 0x48f00, 4) | inferred |
| 50 | 0x6770fc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x6770fc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 52 | 0x677104 | (ram, 0xa82568, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xa82568, 4) | (unique, 0x48f00, 4) | inferred |
| 53 | 0x67710c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x67710c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 55 | 0x677114 | (ram, 0xa82560, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xa82560, 4) | (unique, 0x48f00, 4) | inferred |
| 56 | 0x67711c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x67711c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 58 | 0x677124 | (ram, 0xa82564, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xa82564, 4) | (unique, 0x48f00, 4) | inferred |
| 59 | 0x67712c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x67712c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 61 | 0x677134 | (ram, 0xa8256c, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xa8256c, 4) | (unique, 0x48f00, 4) | inferred |
| 62 | 0x67713c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 63 | 0x67713c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 64 | 0x677144 | (ram, 0xa82570, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xa82570, 4) | (unique, 0x48f00, 4) | inferred |
| 65 | 0x67714c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x67714c | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 67 | 0x67714c | (unique, 0x10000112, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 68 | 0x67714c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000112, 8), (const, 0x8, 8) | inferred |
| 69 | 0x677154 | (ram, 0xa8257c, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xa8257c, 4) | (unique, 0x48f00, 4) | inferred |
| 70 | 0x677158 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 71 | 0x677158 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 72 | 0x677158 | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 73 | 0x677158 | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 74 | 0x677158 | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x0, 8) | inferred |
| 75 | 0x677158 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x4, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x4, 8) | inferred |
| 76 | 0x67715c | (ram, 0xa82574, 8) = piece((ram, 0xa82578, 4), (ram, 0xa82574, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82578, 4), (ram, 0xa82574, 4) | inferred |
| 77 | 0x67715c | (ram, 0xa82574, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82574, 4) | (const, 0x1b1, 4), (unique, 0x10000172, 8) | exact |
| 78 | 0x67715c | (ram, 0xa82578, 4) = *((const, 0x1b1, 4)) | (ram, 0xa82578, 4) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 79 | 0x677164 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x677164 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 81 | 0x67716c | (ram, 0xa82580, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xa82580, 4) | (unique, 0x48f00, 4) | inferred |
| 82 | 0x677174 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 83 | 0x677174 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 84 | 0x67717c | (ram, 0xa82584, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xa82584, 4) | (unique, 0x48f00, 4) | inferred |
| 85 | 0x677184 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 86 | 0x677184 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4c, 8) | inferred |
| 87 | 0x67718c | (ram, 0xa82524, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xa82524, 1) | (unique, 0x4a100, 1) | inferred |
| 88 | 0x677194 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 89 | 0x677194 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 90 | 0x67719c | (ram, 0xa825a0, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xa825a0, 4) | (unique, 0x48f00, 4) | inferred |
| 91 | 0x6771a4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x6771a4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 93 | 0x6771ac | (ram, 0xa82528, 4) = copy((unique, 0x48f00, 4)) | (ram, 0xa82528, 4) | (unique, 0x48f00, 4) | inferred |
| 94 | 0x6771b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x6771b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x58, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x58, 8) | inferred |
| 96 | 0x6771bc | (ram, 0xa82525, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xa82525, 1) | (unique, 0x4a100, 1) | inferred |
| 97 | 0x6771c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x6771c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x59, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x59, 8) | inferred |
| 99 | 0x6771cc | (ram, 0xa82509, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xa82509, 1) | (unique, 0x4a100, 1) | inferred |
| 100 | 0x6771d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x6771d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x5c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x5c, 8) | inferred |
| 102 | 0x6771dc | (ram, 0x95f838, 4) = copy((unique, 0x48f00, 4)) | (ram, 0x95f838, 4) | (unique, 0x48f00, 4) | inferred |
| 103 | 0x6771e0 | return  |  | (const, 0x0, 8) | inferred |
| 104 | 0x6771e0 | (ram, 0x95f838, 4) = copy((ram, 0x95f838, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4) | inferred |
| 105 | 0x6771e0 | (ram, 0xa82508, 1) = copy((ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1) | inferred |
| 106 | 0x6771e0 | (ram, 0xa82509, 1) = copy((ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1) | inferred |
| 107 | 0x6771e0 | (ram, 0xa82510, 8) = copy((ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8) | inferred |
| 108 | 0x6771e0 | (ram, 0xa82518, 8) = copy((ram, 0xa82518, 8)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8) | inferred |
| 109 | 0x6771e0 | (ram, 0xa82520, 4) = copy((ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4) | inferred |
| 110 | 0x6771e0 | (ram, 0xa82524, 1) = copy((ram, 0xa82524, 1)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1) | inferred |
| 111 | 0x6771e0 | (ram, 0xa82525, 1) = copy((ram, 0xa82525, 1)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1) | inferred |
| 112 | 0x6771e0 | (ram, 0xa82528, 4) = copy((ram, 0xa82528, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4) | inferred |
| 113 | 0x6771e0 | (ram, 0xa82548, 4) = copy((ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4) | inferred |
| 114 | 0x6771e0 | (ram, 0xa8254c, 4) = copy((ram, 0xa8254c, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4) | inferred |
| 115 | 0x6771e0 | (ram, 0xa82554, 8) = copy((ram, 0xa82554, 8)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8) | inferred |
| 116 | 0x6771e0 | (ram, 0xa8255c, 4) = copy((ram, 0xa8255c, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4) | inferred |
| 117 | 0x6771e0 | (ram, 0xa82560, 4) = copy((ram, 0xa82560, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4) | inferred |
| 118 | 0x6771e0 | (ram, 0xa82564, 4) = copy((ram, 0xa82564, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4) | inferred |
| 119 | 0x6771e0 | (ram, 0xa82568, 4) = copy((ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4) | inferred |
| 120 | 0x6771e0 | (ram, 0xa8256c, 4) = copy((ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4) | inferred |
| 121 | 0x6771e0 | (ram, 0xa82570, 4) = copy((ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4) | inferred |
| 122 | 0x6771e0 | (ram, 0xa82574, 8) = copy((ram, 0xa82574, 8)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8) | inferred |
| 123 | 0x6771e0 | (ram, 0xa8257c, 4) = copy((ram, 0xa8257c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4) | inferred |
| 124 | 0x6771e0 | (ram, 0xa82580, 4) = copy((ram, 0xa82580, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4) | inferred |
| 125 | 0x6771e0 | (ram, 0xa82584, 4) = copy((ram, 0xa82584, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4) | inferred |
| 126 | 0x6771e0 | (ram, 0xa825a0, 4) = copy((ram, 0xa825a0, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x677054\n0x6770a4"]
    BB1["Block 1\n0x6770a4\n0x6770a4"]
    BB2["Block 2\n0x6770a4\n0x6770c0"]
    BB3["Block 3\n0x6770c0\n0x6770c0"]
    BB4["Block 4\n0x6770c0\n0x6771e0"]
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
| 0 | 0x677054 | 0x6770a4 | 0 | 2 |
| 1 | 0x6770a4 | 0x6770a4 | 1 | 1 |
| 2 | 0x6770a4 | 0x6770c0 | 2 | 2 |
| 3 | 0x6770c0 | 0x6770c0 | 1 | 1 |
| 4 | 0x6770c0 | 0x6771e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x677054\n0x6771e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x677054 | 0x6771e3 | 100 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGangWarsSaveStructure * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bfd0` | — | — | INDIRECTION | No | Yes |
| `0x8df130` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CGangWarsSaveStructure::Extract | CGangWarsSaveStructure | DATA | Yes | Yes |

## Class Context: `CGangWarsSaveStructure`

```mermaid
classDiagram
    class CGangWarsSaveStructure {
        bool m_bGangWarsActive
        Int32 m_State
        UInt32 m_TimeStarted
        Int32 m_ZoneInfoToFightOver
        Int32 m_ZoneToFightOver
        Construct()
        Extract()
    }
    note "No inheritance relations found"
```

