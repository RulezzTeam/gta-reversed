# Function: `Construct`

> **Qualified Name:** `CGangWarsSaveStructure::Construct`

| Property | Value |
| -------- | ----- |
| **Address** | `0x676e68` |
| **Signature** | `void Construct(CGangWarsSaveStructure * this)` |
| **Return Type** | `void` |
| **Namespace** | `CGangWarsSaveStructure` |
| **Class** | `CGangWarsSaveStructure` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x676e68` .. `0x67700b` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:828
DWARF DIE: cdeabf
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void Construct(CGangWarsSaveStructure * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x676e68
 * Qualified namespace: CGangWarsSaveStructure
 * Class / struct (namespace): CGangWarsSaveStructure
 * Signature: void Construct(CGangWarsSaveStructure * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: e843419@023d_000035ea_1464 @ 0x6837f0 | (global)
 * TYPE: UInt8 * | UInt8
 * TYPE: long | long
 * TYPE: Int16 * | Int16
 * TYPE: CGangWarsSaveStructure * | CGangWarsSaveStructure
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* savegame_overlay.cpp:828
   DWARF DIE: cdeabf
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void Construct(CGangWarsSaveStructure * this) */

void __thiscall CGangWarsSaveStructure::Construct(CGangWarsSaveStructure *this)

{
  RwReal RVar1;
  long lVar2;
  Int16 *pIVar3;
  UInt8 *pUVar4;
  
                    /* Unresolved local var: int32 i@[???] */
  this->m_bGangWarsActive = CGangWars::bGangWarsActive;
  this->m_State = CGangWars::State;
  this->m_TimeStarted = CGangWars::TimeStarted;
  this->m_ZoneInfoToFightOver = -1;
  if ((CGangWars::pZoneInfoToFightOver != (CZoneInfo *)0x0) &&
     ((ulong)CTheZones::TotalNumberOfZoneInfos != 0)) {
    lVar2 = 0;
    pUVar4 = &CGangWars::pZoneInfoToFightOver[-0xc5696].RadarRed;
    do {
      pUVar4 = pUVar4 + -0x11;
      if (pUVar4 == (UInt8 *)0x0) {
        this->m_ZoneInfoToFightOver = (Int32)lVar2;
        break;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < (long)(ulong)CTheZones::TotalNumberOfZoneInfos);
  }
  this->m_ZoneToFightOver = -1;
  if ((CGangWars::pZoneToFightOver != (CZone *)0x0) &&
     ((ulong)CTheZones::TotalNumberOfNavigationZones != 0)) {
    lVar2 = 0;
    pIVar3 = &CGangWars::pZoneToFightOver[-0x68c80].x1;
    do {
      pIVar3 = pIVar3 + -0x10;
      if (pIVar3 == (Int16 *)0x0) {
        this->m_ZoneToFightOver = (Int32)lVar2;
        break;
      }
      lVar2 = lVar2 + 1;
    } while (lVar2 < (long)(ulong)CTheZones::TotalNumberOfNavigationZones);
  }
  (this->m_CoorsOfPlayerAtStartOfWar).super_RwV3d.z =
       CGangWars::CoorsOfPlayerAtStartOfWar.super_RwV3d.z;
  RVar1 = CGangWars::CoorsOfPlayerAtStartOfWar.super_RwV3d.y;
  (this->m_CoorsOfPlayerAtStartOfWar).super_RwV3d.x =
       CGangWars::CoorsOfPlayerAtStartOfWar.super_RwV3d.x;
  (this->m_CoorsOfPlayerAtStartOfWar).super_RwV3d.y = RVar1;
  this->m_Gang1 = CGangWars::Gang1;
  this->m_Gang2 = CGangWars::Gang2;
  this->m_WarFerocity = CGangWars::WarFerocity;
  this->m_LastTimeInArea = CGangWars::LastTimeInArea;
  this->m_State2 = CGangWars::State2;
  this->m_TimeTillNextAttack = CGangWars::TimeTillNextAttack;
  (this->m_PointOfAttack).super_RwV3d.z = CGangWars::PointOfAttack.super_RwV3d.z;
  RVar1 = CGangWars::PointOfAttack.super_RwV3d.y;
  (this->m_PointOfAttack).super_RwV3d.x = CGangWars::PointOfAttack.super_RwV3d.x;
  (this->m_PointOfAttack).super_RwV3d.y = RVar1;
  this->m_FightTimer = CGangWars::FightTimer;
  this->m_RadarBlip = CGangWars::RadarBlip;
  this->m_bPlayerIsCloseby = CGangWars::bPlayerIsCloseby;
  e843419_023d_000035ea_1464((long)this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x676e7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8), (ram, 0xa82508, 1)` | Store value to memory address |
| 1 | `0x676e7c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x676e7c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x676e7c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x676e7c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x676e7c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x676e7c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x676e7c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x676e7c` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x676e7c` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x676e7c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x676e7c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x676e7c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x676e7c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x676e7c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x676e7c` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x676e7c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x676e7c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x676e7c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x676e7c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x676e7c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x676e7c` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x676e8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa82548, 4)` | Store value to memory address |
| 23 | `0x676e8c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x676e8c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x676e8c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x676e8c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x676e8c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x676e8c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x676e8c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x676e8c` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x676e8c` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x676e8c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x676e8c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x676e8c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x676e8c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x676e8c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x676e8c` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x676e8c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x676e8c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x676e8c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x676e8c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x676e8c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x13, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x676e8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x676e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xa8254c, 4)` | Store value to memory address |
| 45 | `0x676e98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 46 | `0x676e98` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x676e98` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x676e98` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x676e98` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x676e98` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x676e98` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x676e98` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x676e98` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x676e98` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x676e98` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x676e98` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x676e98` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x676e98` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x676e98` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x676e98` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x676e98` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x676e98` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x676e98` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x676e98` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x676e98` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x676e98` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x676e98` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x676e98` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x676e98` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x676e98` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x676e98` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x676e98` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x676e98` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x676e98` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x676e98` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x676e98` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x676e98` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x676e98` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x676e98` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x676e98` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x676e98` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x676e98` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x676e98` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x676e98` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x676e98` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x676e98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x676e98` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x676ea8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x676ea8` | **CBRANCH** | `` | `(ram, 0x676eec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x676eb4` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xd1d938, 2)` | Zero-extend integer to a larger bit-width |
| 91 | `0x676eb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x676eb8` | **CBRANCH** | `` | `(ram, 0x676eec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x676ec4` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 94 | `0x676ecc` | **PTRADD** | `(unique, 0x1000005d, 8)` | `(ram, 0xa82510, 8), (const, 0xfffffffffff3a96a, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x676ecc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000005d, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x676ed0` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x676ed0` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x676ed0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x676ed4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 100 | `0x676ed4` | **CBRANCH** | `` | `(ram, 0x676ee8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 101 | `0x676ed8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8)` | Integer addition |
| 102 | `0x676ee0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100001bd, 8)` | Signed integer less-than (<) |
| 103 | `0x676ee0` | **CBRANCH** | `` | `(ram, 0x676ed0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 104 | `0x676ee0` | **CAST** | `(unique, 0x100001bd, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 105 | `0x676ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4)` | Store value to memory address |
| 106 | `0x676ee8` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x676ee8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x676ee8` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x676ee8` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x676ee8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x676ee8` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x676ee8` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x676ee8` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x676ee8` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x676ee8` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x676ee8` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x676ee8` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x676ee8` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x676ee8` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x676ee8` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x676ee8` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x676ee8` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x676ee8` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x676ee8` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x676ee8` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x676ee8` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x676ee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x676eec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 129 | `0x676eec` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x676eec` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x676eec` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x676eec` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x676eec` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x676eec` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x676eec` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x676eec` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x676eec` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x676eec` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x676eec` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x676eec` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x676eec` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x676eec` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x676eec` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x676eec` | **MULTIEQUAL** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (ram, 0xa82554, 8), (ram, 0xa82554, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x676eec` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x676eec` | **MULTIEQUAL** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (ram, 0xa8255c, 4), (ram, 0xa8255c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x676eec` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x676eec` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x676eec` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x676eec` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x676eec` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x676eec` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x676eec` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x676eec` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x676eec` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x676eec` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x676eec` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x676eec` | **MULTIEQUAL** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (ram, 0xa82574, 8), (ram, 0xa82574, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x676eec` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x676eec` | **MULTIEQUAL** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x676eec` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x676eec` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x676eec` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x676eec` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x676eec` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x676eec` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x676eec` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x676eec` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x676eec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x676efc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa82518, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 171 | `0x676efc` | **CBRANCH** | `` | `(ram, 0x676f40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 172 | `0x676f08` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd1bf90, 2)` | Zero-extend integer to a larger bit-width |
| 173 | `0x676f0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 174 | `0x676f0c` | **CBRANCH** | `` | `(ram, 0x676f40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 175 | `0x676f18` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 176 | `0x676f20` | **PTRADD** | `(unique, 0x1000007d, 8)` | `(ram, 0xa82518, 8), (const, 0xfffffffffff97380, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x676f20` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000007d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x676f24` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x676f24` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x676f24` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffff0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x676f28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 182 | `0x676f28` | **CBRANCH** | `` | `(ram, 0x676f3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 183 | `0x676f2c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 184 | `0x676f34` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100001c5, 8)` | Signed integer less-than (<) |
| 185 | `0x676f34` | **CBRANCH** | `` | `(ram, 0x676f24, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 186 | `0x676f34` | **CAST** | `(unique, 0x100001c5, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 187 | `0x676f3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 188 | `0x676f3c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 189 | `0x676f3c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x676f3c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x676f3c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x676f3c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x676f3c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x676f3c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x676f3c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x676f3c` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x676f3c` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x676f3c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x676f3c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x676f3c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x676f3c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x676f3c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x676f3c` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x676f3c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x676f3c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x676f3c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x676f3c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x676f3c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x676f3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x676f40` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x676f40` | **MULTIEQUAL** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x676f40` | **MULTIEQUAL** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x676f40` | **MULTIEQUAL** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x676f40` | **MULTIEQUAL** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x676f40` | **MULTIEQUAL** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x676f40` | **MULTIEQUAL** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x676f40` | **MULTIEQUAL** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (ram, 0xa82554, 8), (ram, 0xa82554, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x676f40` | **MULTIEQUAL** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (ram, 0xa8255c, 4), (ram, 0xa8255c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x676f40` | **MULTIEQUAL** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x676f40` | **MULTIEQUAL** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x676f40` | **MULTIEQUAL** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x676f40` | **MULTIEQUAL** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x676f40` | **MULTIEQUAL** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x676f40` | **MULTIEQUAL** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (ram, 0xa82574, 8), (ram, 0xa82574, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x676f40` | **MULTIEQUAL** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x676f40` | **MULTIEQUAL** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x676f40` | **MULTIEQUAL** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x676f40` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x676f40` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x676f4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8255c, 4)` | Store value to memory address |
| 231 | `0x676f4c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x676f4c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x676f4c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x676f4c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x676f4c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x676f4c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x676f4c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x676f4c` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x676f4c` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x676f4c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x676f4c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x676f4c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x676f4c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x676f4c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x676f4c` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x676f4c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x676f4c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x676f4c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x676f4c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x676f4c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x676f4c` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x676f4c` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x676f4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000125, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x676f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000165, 8), (ram, 0xa82554, 4)` | Store value to memory address |
| 255 | `0x676f5c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x676f5c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x676f5c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x676f5c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x676f5c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x676f5c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x676f5c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x676f5c` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x676f5c` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x676f5c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x676f5c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x676f5c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x676f5c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x676f5c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x676f5c` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x676f5c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x676f5c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x676f5c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x676f5c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x676f5c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x676f5c` | **SUBPIECE** | `(ram, 0xa82554, 4)` | `(ram, 0xa82554, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 276 | `0x676f5c` | **SUBPIECE** | `(ram, 0xa82558, 4)` | `(ram, 0xa82554, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 277 | `0x676f5c` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x676f5c` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x676f5c` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x676f5c` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x676f5c` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x1000016d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x676f5c` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000175, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x676f5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017d, 8), (unique, 0x100001b5, 4)` | Store value to memory address |
| 284 | `0x676f5c` | **COPY** | `(unique, 0x100001b5, 4)` | `(ram, 0xa82558, 4)` | Direct copy/assignment of a value |
| 285 | `0x676f6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa82520, 4)` | Store value to memory address |
| 286 | `0x676f6c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x676f6c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x676f6c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x676f6c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x676f6c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x676f6c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x676f6c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x676f6c` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x676f6c` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x676f6c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x676f6c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x676f6c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x676f6c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x676f6c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x676f6c` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x676f6c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x676f6c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x676f6c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x676f6c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x676f6c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x676f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x676f7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa82568, 4)` | Store value to memory address |
| 308 | `0x676f7c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x676f7c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x676f7c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x676f7c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x676f7c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x676f7c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x676f7c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x676f7c` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x676f7c` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x676f7c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x676f7c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x676f7c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x676f7c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x676f7c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x676f7c` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x676f7c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x676f7c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x676f7c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x676f7c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x676f7c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x676f7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x676f8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa82560, 4)` | Store value to memory address |
| 330 | `0x676f8c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x676f8c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x676f8c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x676f8c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x676f8c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x676f8c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x676f8c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x676f8c` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x676f8c` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x676f8c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x676f8c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x676f8c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x676f8c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x676f8c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x676f8c` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x676f8c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x676f8c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x676f8c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x676f8c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x676f8c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x676f8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x676f9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa82564, 4)` | Store value to memory address |
| 352 | `0x676f9c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x676f9c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x676f9c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x676f9c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x676f9c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x676f9c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x676f9c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x676f9c` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x676f9c` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x676f9c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x676f9c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x676f9c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x676f9c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x676f9c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x676f9c` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x676f9c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x676f9c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x676f9c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x676f9c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x676f9c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x676f9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x676fac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8256c, 4)` | Store value to memory address |
| 374 | `0x676fac` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x676fac` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x676fac` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x676fac` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x676fac` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x676fac` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x676fac` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x676fac` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x676fac` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x676fac` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x676fac` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x676fac` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x676fac` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x676fac` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x676fac` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x676fac` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x676fac` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x676fac` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x676fac` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x676fac` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xb9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x676fac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x676fbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa82570, 4)` | Store value to memory address |
| 396 | `0x676fbc` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x676fbc` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x676fbc` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x676fbc` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x676fbc` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x676fbc` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x676fbc` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x676fbc` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x676fbc` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x676fbc` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x676fbc` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x676fbc` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x676fbc` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x676fbc` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x676fbc` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x676fbc` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x676fbc` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x676fbc` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x676fbc` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x676fbc` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x676fbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x676fc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8257c, 4)` | Store value to memory address |
| 418 | `0x676fc4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x676fc4` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x676fc4` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x676fc4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x676fc4` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x676fc4` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x676fc4` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x676fc4` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x676fc4` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x676fc4` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x676fc4` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x676fc4` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x676fc4` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x676fc4` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x676fc4` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x676fc4` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x676fc4` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x676fc4` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x676fc4` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x676fc4` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x676fc4` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x676fc4` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x100000ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x676fc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000135, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x676fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000195, 8), (ram, 0xa82574, 4)` | Store value to memory address |
| 442 | `0x676fd4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x676fd4` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x676fd4` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x676fd4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x676fd4` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x676fd4` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x676fd4` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x676fd4` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x676fd4` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x676fd4` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x676fd4` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x676fd4` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x676fd4` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x676fd4` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x676fd4` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x676fd4` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x676fd4` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x676fd4` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x676fd4` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x676fd4` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x676fd4` | **SUBPIECE** | `(ram, 0xa82574, 4)` | `(ram, 0xa82574, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 463 | `0x676fd4` | **SUBPIECE** | `(ram, 0xa82578, 4)` | `(ram, 0xa82574, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 464 | `0x676fd4` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x676fd4` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(unique, 0x10000185, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x676fd4` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x676fd4` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x676fd4` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x676fd4` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100001a5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x676fd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ad, 8), (unique, 0x100001b9, 4)` | Store value to memory address |
| 471 | `0x676fd4` | **COPY** | `(unique, 0x100001b9, 4)` | `(ram, 0xa82578, 4)` | Direct copy/assignment of a value |
| 472 | `0x676fe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa82580, 4)` | Store value to memory address |
| 473 | `0x676fe4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x676fe4` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x676fe4` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x676fe4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x676fe4` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x676fe4` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x676fe4` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x676fe4` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x676fe4` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x676fe4` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x676fe4` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x676fe4` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x676fe4` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x676fe4` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x676fe4` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x676fe4` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x676fe4` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x676fe4` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x676fe4` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x676fe4` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x676fe4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x676ff4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa82584, 4)` | Store value to memory address |
| 495 | `0x676ff4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x676ff4` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x676ff4` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x676ff4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x676ff4` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x676ff4` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x676ff4` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x676ff4` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x676ff4` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x676ff4` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x676ff4` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x676ff4` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x676ff4` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x676ff4` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x676ff4` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x676ff4` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x676ff4` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x676ff4` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x676ff4` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x676ff4` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x676ff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x677004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (ram, 0xa82524, 1)` | Store value to memory address |
| 517 | `0x677004` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x677004` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x677004` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x677004` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x677004` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x677004` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x677004` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x677004` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x677004` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x677004` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x677004` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x677004` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x677004` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x677004` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x677004` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x677004` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x677004` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x677004` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x677004` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x677004` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x677004` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4c, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x677008` | **CALL** | `` | `(ram, 0x6837f0, 8), (unique, 0x100001cd, 8)` | Direct function call |
| 539 | `0x677008` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 540 | `0x677008` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x677008` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 542 | `0x677008` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x677008` | **COPY** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 544 | `0x677008` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x677008` | **COPY** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8)` | Direct copy/assignment of a value |
| 546 | `0x677008` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x677008` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 548 | `0x677008` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x677008` | **COPY** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1)` | Direct copy/assignment of a value |
| 550 | `0x677008` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x677008` | **COPY** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4)` | Direct copy/assignment of a value |
| 552 | `0x677008` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x677008` | **COPY** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4)` | Direct copy/assignment of a value |
| 554 | `0x677008` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x677008` | **COPY** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8)` | Direct copy/assignment of a value |
| 556 | `0x677008` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x677008` | **COPY** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4)` | Direct copy/assignment of a value |
| 558 | `0x677008` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x677008` | **COPY** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4)` | Direct copy/assignment of a value |
| 560 | `0x677008` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x677008` | **COPY** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4)` | Direct copy/assignment of a value |
| 562 | `0x677008` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x677008` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4)` | Direct copy/assignment of a value |
| 564 | `0x677008` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x677008` | **COPY** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4)` | Direct copy/assignment of a value |
| 566 | `0x677008` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x677008` | **COPY** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4)` | Direct copy/assignment of a value |
| 568 | `0x677008` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x677008` | **COPY** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8)` | Direct copy/assignment of a value |
| 570 | `0x677008` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x677008` | **COPY** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4)` | Direct copy/assignment of a value |
| 572 | `0x677008` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x677008` | **COPY** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4)` | Direct copy/assignment of a value |
| 574 | `0x677008` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x677008` | **COPY** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4)` | Direct copy/assignment of a value |
| 576 | `0x677008` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x677008` | **COPY** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2)` | Direct copy/assignment of a value |
| 578 | `0x677008` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x677008` | **COPY** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2)` | Direct copy/assignment of a value |
| 580 | `0x677008` | **CAST** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pUVar4 | (unique, 0x23700, 8) | ? | — | 342 | 858 | 516 |
| pUVar4 | (register, 0x4058, 8) | ? | — | 57 | 342 | 285 |
| pUVar4 | (register, 0x4058, 8) | ? | — | 57 | 342 | 285 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 63 | 337 | 274 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 114 | 330 | 216 |
| lVar2 | (register, 0x4048, 8) | ? | — | 114 | 330 | 216 |
| lVar2 | (register, 0x4048, 8) | ? | — | 99 | 330 | 231 |
| lVar2 | (register, 0x4050, 8) | ? | — | 63 | 337 | 274 |
| lVar2 | (register, 0x4050, 8) | ? | — | 48 | 337 | 289 |
| pIVar3 | (unique, 0x23700, 8) | ? | — | 336 | 862 | 526 |
| pIVar3 | (register, 0x4050, 8) | ? | — | 336 | 863 | 527 |
| pIVar3 | (register, 0x4050, 8) | ? | — | 109 | 863 | 754 |
| this | (register, 0x4000, 8) | ? | — | 853 | 910 | 57 |
| RVar1 | (unique, 0x100001b5, 4) | ? | — | 896 | 906 | 10 |
| RVar1 | (unique, 0x100001b9, 4) | ? | — | 905 | 907 | 2 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CGangWarsSaveStructure * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pUVar4 | (register, 0x4058, 8) | 0x676ed0 | PTRADD@0x676ed0 |
| lVar2 | (register, 0x4048, 8) | 0x676f24 | SUBPIECE@0x676f3c, INT_ADD@0x676f2c |
| lVar2 | (register, 0x4050, 8) | 0x676ed0 | SUBPIECE@0x676ee8, INT_ADD@0x676ed8 |
| pIVar3 | (register, 0x4050, 8) | 0x676f24 | PTRADD@0x676f24 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 57

## Decompiler AST

Nodes: 1176 | Edges: 1175

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x676e68 | — |
| block_1 | BlockNode | B1 | 0x676eac | — |
| block_2 | BlockNode | B2 | 0x676ebc | — |
| block_3 | BlockNode | B3 | 0x676ed0 | — |
| block_4 | BlockNode | B4 | 0x676ee8 | — |
| block_5 | BlockNode | B5 | 0x676ed8 | — |
| block_6 | BlockNode | B6 | 0x676eec | — |
| block_7 | BlockNode | B7 | 0x676f00 | — |
| block_8 | BlockNode | B8 | 0x676f10 | — |
| block_9 | BlockNode | B9 | 0x676f24 | — |
| block_10 | BlockNode | B10 | 0x676f3c | — |
| block_11 | BlockNode | B11 | 0x676f2c | — |
| block_12 | BlockNode | B12 | 0x676f40 | — |
| stmt_0 | StmtNode | store | 0x676e7c | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000003d, 8), (ram, 0xa82508, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x676e7c | 1 |
| expr_3 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0xb, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x676e7c | 2 |
| expr_5 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0xb, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x676e7c | 3 |
| expr_7 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0xb, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x676e7c | 4 |
| expr_9 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0xb, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x676e7c | 5 |
| expr_11 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0xb, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x676e7c | 6 |
| expr_13 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0xb, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x676e7c | 7 |
| expr_15 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (const, 0xb, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x676e7c | 8 |
| expr_17 | ExprNode | (ram, 0xa82554, 8) (ram, 0xa82554, 8), (const, 0xb, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x676e7c | 9 |
| expr_19 | ExprNode | (ram, 0xa8255c, 4) (ram, 0xa8255c, 4), (const, 0xb, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x676e7c | 10 |
| expr_21 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (const, 0xb, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x676e7c | 11 |
| expr_23 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4), (const, 0xb, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x676e7c | 12 |
| expr_25 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0xb, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x676e7c | 13 |
| expr_27 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0xb, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x676e7c | 14 |
| expr_29 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0xb, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x676e7c | 15 |
| expr_31 | ExprNode | (ram, 0xa82574, 8) (ram, 0xa82574, 8), (const, 0xb, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x676e7c | 16 |
| expr_33 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0xb, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x676e7c | 17 |
| expr_35 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0xb, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x676e7c | 18 |
| expr_37 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0xb, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x676e7c | 19 |
| expr_39 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0xb, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x676e7c | 20 |
| expr_41 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0xb, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x676e7c | 21 |
| expr_43 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | store | 0x676e8c | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa82548, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x676e8c | 23 |
| expr_47 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x13, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x676e8c | 24 |
| expr_49 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x13, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x676e8c | 25 |
| expr_51 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x13, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x676e8c | 26 |
| expr_53 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x13, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x676e8c | 27 |
| expr_55 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x13, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x676e8c | 28 |
| expr_57 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x13, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x676e8c | 29 |
| expr_59 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (const, 0x13, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x676e8c | 30 |
| expr_61 | ExprNode | (ram, 0xa82554, 8) (ram, 0xa82554, 8), (const, 0x13, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x676e8c | 31 |
| expr_63 | ExprNode | (ram, 0xa8255c, 4) (ram, 0xa8255c, 4), (const, 0x13, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x676e8c | 32 |
| expr_65 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (const, 0x13, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x676e8c | 33 |
| expr_67 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4), (const, 0x13, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x676e8c | 34 |
| expr_69 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0x13, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x676e8c | 35 |
| expr_71 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x13, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x676e8c | 36 |
| expr_73 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x13, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x676e8c | 37 |
| expr_75 | ExprNode | (ram, 0xa82574, 8) (ram, 0xa82574, 8), (const, 0x13, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x676e8c | 38 |
| expr_77 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x13, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x676e8c | 39 |
| expr_79 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x13, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x676e8c | 40 |
| expr_81 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0x13, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x676e8c | 41 |
| expr_83 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x13, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x676e8c | 42 |
| expr_85 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x13, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x676e8c | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | store | 0x676e98 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xa8254c, 4) | — | — |
| stmt_90 | StmtNode | store | 0x676e98 | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x676e98 | 46 |
| expr_93 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x1b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x676e98 | 47 |
| expr_95 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x1d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x676e98 | 48 |
| expr_97 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x1b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x676e98 | 49 |
| expr_99 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x1d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x676e98 | 50 |
| expr_101 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x1b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x676e98 | 51 |
| expr_103 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x1d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x676e98 | 52 |
| expr_105 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x1b, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x676e98 | 53 |
| expr_107 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x1d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x676e98 | 54 |
| expr_109 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x1b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x676e98 | 55 |
| expr_111 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x1d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x676e98 | 56 |
| expr_113 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x1b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x676e98 | 57 |
| expr_115 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x1d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x676e98 | 58 |
| expr_117 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (const, 0x1b, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x676e98 | 59 |
| expr_119 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (const, 0x1d, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x676e98 | 60 |
| expr_121 | ExprNode | (ram, 0xa82554, 8) (ram, 0xa82554, 8), (const, 0x1b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x676e98 | 61 |
| expr_123 | ExprNode | (ram, 0xa82554, 8) (ram, 0xa82554, 8), (const, 0x1d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x676e98 | 62 |
| expr_125 | ExprNode | (ram, 0xa8255c, 4) (ram, 0xa8255c, 4), (const, 0x1b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x676e98 | 63 |
| expr_127 | ExprNode | (ram, 0xa8255c, 4) (ram, 0xa8255c, 4), (const, 0x1d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x676e98 | 64 |
| expr_129 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (const, 0x1b, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x676e98 | 65 |
| expr_131 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (const, 0x1d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x676e98 | 66 |
| expr_133 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4), (const, 0x1b, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x676e98 | 67 |
| expr_135 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4), (const, 0x1d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x676e98 | 68 |
| expr_137 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0x1b, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x676e98 | 69 |
| expr_139 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0x1d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x676e98 | 70 |
| expr_141 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x1b, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x676e98 | 71 |
| expr_143 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x1d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x676e98 | 72 |
| expr_145 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x1b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x676e98 | 73 |
| expr_147 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x1d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x676e98 | 74 |
| expr_149 | ExprNode | (ram, 0xa82574, 8) (ram, 0xa82574, 8), (const, 0x1b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x676e98 | 75 |
| expr_151 | ExprNode | (ram, 0xa82574, 8) (ram, 0xa82574, 8), (const, 0x1d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x676e98 | 76 |
| expr_153 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x1b, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x676e98 | 77 |
| expr_155 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x1d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x676e98 | 78 |
| expr_157 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x1b, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x676e98 | 79 |
| expr_159 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x1d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x676e98 | 80 |
| expr_161 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0x1b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x676e98 | 81 |
| expr_163 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0x1d, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x676e98 | 82 |
| expr_165 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x1b, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x676e98 | 83 |
| expr_167 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x1d, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x676e98 | 84 |
| expr_169 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x1b, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x676e98 | 85 |
| expr_171 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x1d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x676e98 | 86 |
| expr_173 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x676e98 | 87 |
| expr_175 | ExprNode | (unique, 0x73e00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x676ea8 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x676ea8 | 89 |
| expr_179 | ExprNode | None (ram, 0x676eec, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x676eb4 | 90 |
| expr_181 | ExprNode | (register, 0x4048, 8) (ram, 0xd1d938, 2) | — | — |
| stmt_182 | StmtNode | assignment | 0x676eb8 | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x676eb8 | 92 |
| expr_185 | ExprNode | None (ram, 0x676eec, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x676ec4 | 93 |
| expr_187 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x676ecc | 94 |
| expr_189 | ExprNode | (unique, 0x1000005d, 8) (ram, 0xa82510, 8), (const, 0xfffffffffff3a96a, 8), (... | — | — |
| stmt_190 | StmtNode | assignment | 0x676ecc | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000005d, 8), (const, 0xb, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x676ed0 | 96 |
| expr_193 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xffffffffffffffef, 8), ... | — | — |
| stmt_194 | StmtNode | assignment | 0x676ed0 | 97 |
| expr_195 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x676ed0 | 98 |
| expr_197 | ExprNode | (register, 0x4058, 8) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x676ed4 | 99 |
| expr_199 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | branch | 0x676ed4 | 100 |
| expr_201 | ExprNode | None (ram, 0x676ee8, 1), (unique, 0x31600, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x676ed8 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x676ee0 | 102 |
| expr_205 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100001bd, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x676ee0 | 103 |
| expr_207 | ExprNode | None (ram, 0x676ed0, 1), (unique, 0x2400, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x676ee0 | 104 |
| expr_209 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4048, 8) | — | — |
| stmt_210 | StmtNode | store | 0x676ee8 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x676ee8 | 106 |
| expr_213 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x676ee8 | 107 |
| expr_215 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0xec, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x676ee8 | 108 |
| expr_217 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0xec, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x676ee8 | 109 |
| expr_219 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0xec, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x676ee8 | 110 |
| expr_221 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0xec, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x676ee8 | 111 |
| expr_223 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0xec, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x676ee8 | 112 |
| expr_225 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0xec, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x676ee8 | 113 |
| expr_227 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (const, 0xec, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x676ee8 | 114 |
| expr_229 | ExprNode | (ram, 0xa82554, 8) (ram, 0xa82554, 8), (const, 0xec, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x676ee8 | 115 |
| expr_231 | ExprNode | (ram, 0xa8255c, 4) (ram, 0xa8255c, 4), (const, 0xec, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x676ee8 | 116 |
| expr_233 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (const, 0xec, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x676ee8 | 117 |
| expr_235 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4), (const, 0xec, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x676ee8 | 118 |
| expr_237 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0xec, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x676ee8 | 119 |
| expr_239 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0xec, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x676ee8 | 120 |
| expr_241 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0xec, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x676ee8 | 121 |
| expr_243 | ExprNode | (ram, 0xa82574, 8) (ram, 0xa82574, 8), (const, 0xec, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x676ee8 | 122 |
| expr_245 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0xec, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x676ee8 | 123 |
| expr_247 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0xec, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x676ee8 | 124 |
| expr_249 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0xec, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x676ee8 | 125 |
| expr_251 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0xec, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x676ee8 | 126 |
| expr_253 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0xec, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x676ee8 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_256 | StmtNode | store | 0x676eec | 128 |
| expr_257 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x676eec | 129 |
| expr_259 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x50, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x676eec | 130 |
| expr_261 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)... | — | — |
| stmt_262 | StmtNode | assignment | 0x676eec | 131 |
| expr_263 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x50, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x676eec | 132 |
| expr_265 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8)... | — | — |
| stmt_266 | StmtNode | assignment | 0x676eec | 133 |
| expr_267 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x50, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x676eec | 134 |
| expr_269 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8)... | — | — |
| stmt_270 | StmtNode | assignment | 0x676eec | 135 |
| expr_271 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x50, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x676eec | 136 |
| expr_273 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)... | — | — |
| stmt_274 | StmtNode | assignment | 0x676eec | 137 |
| expr_275 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x50, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x676eec | 138 |
| expr_277 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1)... | — | — |
| stmt_278 | StmtNode | assignment | 0x676eec | 139 |
| expr_279 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x50, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x676eec | 140 |
| expr_281 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4)... | — | — |
| stmt_282 | StmtNode | assignment | 0x676eec | 141 |
| expr_283 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (const, 0x50, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x676eec | 142 |
| expr_285 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4)... | — | — |
| stmt_286 | StmtNode | assignment | 0x676eec | 143 |
| expr_287 | ExprNode | (ram, 0xa82554, 8) (ram, 0xa82554, 8), (const, 0x50, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x676eec | 144 |
| expr_289 | ExprNode | (ram, 0xa82554, 8) (ram, 0xa82554, 8), (ram, 0xa82554, 8), (ram, 0xa82554, 8)... | — | — |
| stmt_290 | StmtNode | assignment | 0x676eec | 145 |
| expr_291 | ExprNode | (ram, 0xa8255c, 4) (ram, 0xa8255c, 4), (const, 0x50, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x676eec | 146 |
| expr_293 | ExprNode | (ram, 0xa8255c, 4) (ram, 0xa8255c, 4), (ram, 0xa8255c, 4), (ram, 0xa8255c, 4)... | — | — |
| stmt_294 | StmtNode | assignment | 0x676eec | 147 |
| expr_295 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (const, 0x50, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x676eec | 148 |
| expr_297 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4)... | — | — |
| stmt_298 | StmtNode | assignment | 0x676eec | 149 |
| expr_299 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4), (const, 0x50, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x676eec | 150 |
| expr_301 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4)... | — | — |
| stmt_302 | StmtNode | assignment | 0x676eec | 151 |
| expr_303 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0x50, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x676eec | 152 |
| expr_305 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4)... | — | — |
| stmt_306 | StmtNode | assignment | 0x676eec | 153 |
| expr_307 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x50, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x676eec | 154 |
| expr_309 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4)... | — | — |
| stmt_310 | StmtNode | assignment | 0x676eec | 155 |
| expr_311 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x50, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x676eec | 156 |
| expr_313 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4)... | — | — |
| stmt_314 | StmtNode | assignment | 0x676eec | 157 |
| expr_315 | ExprNode | (ram, 0xa82574, 8) (ram, 0xa82574, 8), (const, 0x50, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x676eec | 158 |
| expr_317 | ExprNode | (ram, 0xa82574, 8) (ram, 0xa82574, 8), (ram, 0xa82574, 8), (ram, 0xa82574, 8)... | — | — |
| stmt_318 | StmtNode | assignment | 0x676eec | 159 |
| expr_319 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x50, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x676eec | 160 |
| expr_321 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa8257c, 4)... | — | — |
| stmt_322 | StmtNode | assignment | 0x676eec | 161 |
| expr_323 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x50, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x676eec | 162 |
| expr_325 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4)... | — | — |
| stmt_326 | StmtNode | assignment | 0x676eec | 163 |
| expr_327 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0x50, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x676eec | 164 |
| expr_329 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4)... | — | — |
| stmt_330 | StmtNode | assignment | 0x676eec | 165 |
| expr_331 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x50, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x676eec | 166 |
| expr_333 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)... | — | — |
| stmt_334 | StmtNode | assignment | 0x676eec | 167 |
| expr_335 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x50, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x676eec | 168 |
| expr_337 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2)... | — | — |
| stmt_338 | StmtNode | assignment | 0x676eec | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x676efc | 170 |
| expr_341 | ExprNode | (unique, 0x31600, 1) (ram, 0xa82518, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x676efc | 171 |
| expr_343 | ExprNode | None (ram, 0x676f40, 1), (unique, 0x31600, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x676f08 | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (ram, 0xd1bf90, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x676f0c | 173 |
| expr_347 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | branch | 0x676f0c | 174 |
| expr_349 | ExprNode | None (ram, 0x676f40, 1), (unique, 0x31600, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x676f18 | 175 |
| expr_351 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x676f20 | 176 |
| expr_353 | ExprNode | (unique, 0x1000007d, 8) (ram, 0xa82518, 8), (const, 0xfffffffffff97380, 8), (... | — | — |
| stmt_354 | StmtNode | assignment | 0x676f20 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000007d, 8), (const, 0x10, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x676f24 | 178 |
| expr_357 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x676f24 | 179 |
| expr_359 | ExprNode | (register, 0x4050, 8) (unique, 0x23700, 8), (register, 0x4050, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x676f24 | 180 |
| expr_361 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffffffffffff0, 8), ... | — | — |
| stmt_362 | StmtNode | assignment | 0x676f28 | 181 |
| expr_363 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | branch | 0x676f28 | 182 |
| expr_365 | ExprNode | None (ram, 0x676f3c, 1), (unique, 0x31600, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x676f2c | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x676f34 | 184 |
| expr_369 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100001c5, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x676f34 | 185 |
| expr_371 | ExprNode | None (ram, 0x676f24, 1), (unique, 0x2400, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x676f34 | 186 |
| expr_373 | ExprNode | (unique, 0x100001c5, 8) (register, 0x4040, 8) | — | — |
| stmt_374 | StmtNode | store | 0x676f3c | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x676f3c | 188 |
| expr_377 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x676f3c | 189 |
| expr_379 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0xea, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x676f3c | 190 |
| expr_381 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0xea, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x676f3c | 191 |
| expr_383 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0xea, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x676f3c | 192 |
| expr_385 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0xea, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x676f3c | 193 |
| expr_387 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0xea, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x676f3c | 194 |
| expr_389 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0xea, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x676f3c | 195 |
| expr_391 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (const, 0xea, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x676f3c | 196 |
| expr_393 | ExprNode | (ram, 0xa82554, 8) (ram, 0xa82554, 8), (const, 0xea, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x676f3c | 197 |
| expr_395 | ExprNode | (ram, 0xa8255c, 4) (ram, 0xa8255c, 4), (const, 0xea, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x676f3c | 198 |
| expr_397 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (const, 0xea, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x676f3c | 199 |
| expr_399 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4), (const, 0xea, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x676f3c | 200 |
| expr_401 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0xea, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x676f3c | 201 |
| expr_403 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0xea, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x676f3c | 202 |
| expr_405 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0xea, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x676f3c | 203 |
| expr_407 | ExprNode | (ram, 0xa82574, 8) (ram, 0xa82574, 8), (const, 0xea, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x676f3c | 204 |
| expr_409 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0xea, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x676f3c | 205 |
| expr_411 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0xea, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x676f3c | 206 |
| expr_413 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0xea, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x676f3c | 207 |
| expr_415 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0xea, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x676f3c | 208 |
| expr_417 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0xea, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x676f3c | 209 |
| expr_419 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x676f40 | 210 |
| expr_421 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)... | — | — |
| stmt_422 | StmtNode | assignment | 0x676f40 | 211 |
| expr_423 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8)... | — | — |
| stmt_424 | StmtNode | assignment | 0x676f40 | 212 |
| expr_425 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8)... | — | — |
| stmt_426 | StmtNode | assignment | 0x676f40 | 213 |
| expr_427 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)... | — | — |
| stmt_428 | StmtNode | assignment | 0x676f40 | 214 |
| expr_429 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1)... | — | — |
| stmt_430 | StmtNode | assignment | 0x676f40 | 215 |
| expr_431 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4)... | — | — |
| stmt_432 | StmtNode | assignment | 0x676f40 | 216 |
| expr_433 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4)... | — | — |
| stmt_434 | StmtNode | assignment | 0x676f40 | 217 |
| expr_435 | ExprNode | (ram, 0xa82554, 8) (ram, 0xa82554, 8), (ram, 0xa82554, 8), (ram, 0xa82554, 8)... | — | — |
| stmt_436 | StmtNode | assignment | 0x676f40 | 218 |
| expr_437 | ExprNode | (ram, 0xa8255c, 4) (ram, 0xa8255c, 4), (ram, 0xa8255c, 4), (ram, 0xa8255c, 4)... | — | — |
| stmt_438 | StmtNode | assignment | 0x676f40 | 219 |
| expr_439 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4)... | — | — |
| stmt_440 | StmtNode | assignment | 0x676f40 | 220 |
| expr_441 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4)... | — | — |
| stmt_442 | StmtNode | assignment | 0x676f40 | 221 |
| expr_443 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4)... | — | — |
| stmt_444 | StmtNode | assignment | 0x676f40 | 222 |
| expr_445 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4)... | — | — |
| stmt_446 | StmtNode | assignment | 0x676f40 | 223 |
| expr_447 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4)... | — | — |
| stmt_448 | StmtNode | assignment | 0x676f40 | 224 |
| expr_449 | ExprNode | (ram, 0xa82574, 8) (ram, 0xa82574, 8), (ram, 0xa82574, 8), (ram, 0xa82574, 8)... | — | — |
| stmt_450 | StmtNode | assignment | 0x676f40 | 225 |
| expr_451 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa8257c, 4)... | — | — |
| stmt_452 | StmtNode | assignment | 0x676f40 | 226 |
| expr_453 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4)... | — | — |
| stmt_454 | StmtNode | assignment | 0x676f40 | 227 |
| expr_455 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4)... | — | — |
| stmt_456 | StmtNode | assignment | 0x676f40 | 228 |
| expr_457 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)... | — | — |
| stmt_458 | StmtNode | assignment | 0x676f40 | 229 |
| expr_459 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2)... | — | — |
| stmt_460 | StmtNode | store | 0x676f4c | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8255c, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x676f4c | 231 |
| expr_463 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x89, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x676f4c | 232 |
| expr_465 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x89, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x676f4c | 233 |
| expr_467 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x89, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x676f4c | 234 |
| expr_469 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x89, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x676f4c | 235 |
| expr_471 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x89, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x676f4c | 236 |
| expr_473 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x89, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x676f4c | 237 |
| expr_475 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (const, 0x89, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x676f4c | 238 |
| expr_477 | ExprNode | (ram, 0xa82554, 8) (ram, 0xa82554, 8), (const, 0x89, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x676f4c | 239 |
| expr_479 | ExprNode | (ram, 0xa8255c, 4) (ram, 0xa8255c, 4), (const, 0x89, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x676f4c | 240 |
| expr_481 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (const, 0x89, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x676f4c | 241 |
| expr_483 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4), (const, 0x89, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x676f4c | 242 |
| expr_485 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0x89, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x676e7c | *((unique, 0x1000003d, 8)) = (ram, 0xa82508, 1) |  | (const, 0x1b1, 4), (unique, 0x1000003d, 8), (ram, 0xa82508, 1) | exact |
| 1 | 0x676e7c | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xb, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xb, 4) | inferred |
| 2 | 0x676e7c | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0xb, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0xb, 4) | inferred |
| 3 | 0x676e7c | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0xb, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0xb, 4) | inferred |
| 4 | 0x676e7c | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0xb, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0xb, 4) | inferred |
| 5 | 0x676e7c | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0xb, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0xb, 4) | inferred |
| 6 | 0x676e7c | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0xb, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0xb, 4) | inferred |
| 7 | 0x676e7c | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0xb, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0xb, 4) | inferred |
| 8 | 0x676e7c | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0xb, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0xb, 4) | inferred |
| 9 | 0x676e7c | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0xb, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0xb, 4) | inferred |
| 10 | 0x676e7c | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0xb, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0xb, 4) | inferred |
| 11 | 0x676e7c | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0xb, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0xb, 4) | inferred |
| 12 | 0x676e7c | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0xb, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0xb, 4) | inferred |
| 13 | 0x676e7c | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0xb, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0xb, 4) | inferred |
| 14 | 0x676e7c | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0xb, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0xb, 4) | inferred |
| 15 | 0x676e7c | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0xb, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0xb, 4) | inferred |
| 16 | 0x676e7c | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0xb, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0xb, 4) | inferred |
| 17 | 0x676e7c | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0xb, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0xb, 4) | inferred |
| 18 | 0x676e7c | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0xb, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0xb, 4) | inferred |
| 19 | 0x676e7c | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xb, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xb, 4) | inferred |
| 20 | 0x676e7c | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xb, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xb, 4) | inferred |
| 21 | 0x676e7c | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x676e8c | *((unique, 0xc000, 8)) = (ram, 0xa82548, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa82548, 4) | exact |
| 23 | 0x676e8c | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x13, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x13, 4) | inferred |
| 24 | 0x676e8c | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x13, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x13, 4) | inferred |
| 25 | 0x676e8c | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x13, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x13, 4) | inferred |
| 26 | 0x676e8c | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x13, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x13, 4) | inferred |
| 27 | 0x676e8c | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x13, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x13, 4) | inferred |
| 28 | 0x676e8c | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x13, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x13, 4) | inferred |
| 29 | 0x676e8c | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x13, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x13, 4) | inferred |
| 30 | 0x676e8c | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x13, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x13, 4) | inferred |
| 31 | 0x676e8c | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x13, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x13, 4) | inferred |
| 32 | 0x676e8c | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x13, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x13, 4) | inferred |
| 33 | 0x676e8c | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x13, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x13, 4) | inferred |
| 34 | 0x676e8c | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x13, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x13, 4) | inferred |
| 35 | 0x676e8c | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x13, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x13, 4) | inferred |
| 36 | 0x676e8c | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x13, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x13, 4) | inferred |
| 37 | 0x676e8c | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x13, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x13, 4) | inferred |
| 38 | 0x676e8c | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x13, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x13, 4) | inferred |
| 39 | 0x676e8c | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x13, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x13, 4) | inferred |
| 40 | 0x676e8c | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x13, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x13, 4) | inferred |
| 41 | 0x676e8c | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x13, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x13, 4) | inferred |
| 42 | 0x676e8c | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x13, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x13, 4) | inferred |
| 43 | 0x676e8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 44 | 0x676e98 | *((unique, 0xef00, 8)) = (ram, 0xa8254c, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (ram, 0xa8254c, 4) | exact |
| 45 | 0x676e98 | *((unique, 0x73e00, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xffffffff, 4) | exact |
| 46 | 0x676e98 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x1b, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x1b, 4) | inferred |
| 47 | 0x676e98 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x1d, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x1d, 4) | inferred |
| 48 | 0x676e98 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x1b, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x1b, 4) | inferred |
| 49 | 0x676e98 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x1d, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x1d, 4) | inferred |
| 50 | 0x676e98 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x1b, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x1b, 4) | inferred |
| 51 | 0x676e98 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x1d, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x1d, 4) | inferred |
| 52 | 0x676e98 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x1b, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x1b, 4) | inferred |
| 53 | 0x676e98 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x1d, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x1d, 4) | inferred |
| 54 | 0x676e98 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x1b, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x1b, 4) | inferred |
| 55 | 0x676e98 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x1d, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x1d, 4) | inferred |
| 56 | 0x676e98 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x1b, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x1b, 4) | inferred |
| 57 | 0x676e98 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x1d, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x1d, 4) | inferred |
| 58 | 0x676e98 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x1b, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x1b, 4) | inferred |
| 59 | 0x676e98 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x1d, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x1d, 4) | inferred |
| 60 | 0x676e98 | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x1b, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x1b, 4) | inferred |
| 61 | 0x676e98 | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x1d, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x1d, 4) | inferred |
| 62 | 0x676e98 | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x1b, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x1b, 4) | inferred |
| 63 | 0x676e98 | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x1d, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x1d, 4) | inferred |
| 64 | 0x676e98 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x1b, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x1b, 4) | inferred |
| 65 | 0x676e98 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x1d, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x1d, 4) | inferred |
| 66 | 0x676e98 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x1b, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x1b, 4) | inferred |
| 67 | 0x676e98 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x1d, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x1d, 4) | inferred |
| 68 | 0x676e98 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x1b, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x1b, 4) | inferred |
| 69 | 0x676e98 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x1d, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x1d, 4) | inferred |
| 70 | 0x676e98 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x1b, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x1b, 4) | inferred |
| 71 | 0x676e98 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x1d, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x1d, 4) | inferred |
| 72 | 0x676e98 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x1b, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x1b, 4) | inferred |
| 73 | 0x676e98 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x1d, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x1d, 4) | inferred |
| 74 | 0x676e98 | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x1b, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x1b, 4) | inferred |
| 75 | 0x676e98 | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x1d, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x1d, 4) | inferred |
| 76 | 0x676e98 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x1b, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x1b, 4) | inferred |
| 77 | 0x676e98 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x1d, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x1d, 4) | inferred |
| 78 | 0x676e98 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x1b, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x1b, 4) | inferred |
| 79 | 0x676e98 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x1d, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x1d, 4) | inferred |
| 80 | 0x676e98 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x1b, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x1b, 4) | inferred |
| 81 | 0x676e98 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x1d, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x1d, 4) | inferred |
| 82 | 0x676e98 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x1b, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x1b, 4) | inferred |
| 83 | 0x676e98 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x1d, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x1d, 4) | inferred |
| 84 | 0x676e98 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x1b, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x1b, 4) | inferred |
| 85 | 0x676e98 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x1d, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x1d, 4) | inferred |
| 86 | 0x676e98 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 87 | 0x676e98 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 88 | 0x676ea8 | (unique, 0x31600, 1) = int_notequal((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 89 | 0x676ea8 | if ((unique, 0x31600, 1)) goto (ram, 0x676eec, 1) |  | (ram, 0x676eec, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x676eb4 | (register, 0x4048, 8) = int_zext((ram, 0xd1d938, 2)) | (register, 0x4048, 8) | (ram, 0xd1d938, 2) | inferred |
| 91 | 0x676eb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 92 | 0x676eb8 | if ((unique, 0x31600, 1)) goto (ram, 0x676eec, 1) |  | (ram, 0x676eec, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x676ec4 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 94 | 0x676ecc | (unique, 0x1000005d, 8) = ptradd((ram, 0xa82510, 8), (const, 0xfffffffffff3a96a, 8), (const, 0x11, 8)) | (unique, 0x1000005d, 8) | (ram, 0xa82510, 8), (const, 0xfffffffffff3a96a, 8), (const, 0x11, 8) | inferred |
| 95 | 0x676ecc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000005d, 8), (const, 0xb, 8)) | (unique, 0x23700, 8) | (unique, 0x1000005d, 8), (const, 0xb, 8) | inferred |
| 96 | 0x676ed0 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8) | inferred |
| 97 | 0x676ed0 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 98 | 0x676ed0 | (register, 0x4058, 8) = phi((unique, 0x23700, 8), (register, 0x4058, 8)) | (register, 0x4058, 8) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 99 | 0x676ed4 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 100 | 0x676ed4 | if ((unique, 0x31600, 1)) goto (ram, 0x676ee8, 1) |  | (ram, 0x676ee8, 1), (unique, 0x31600, 1) | inferred |
| 101 | 0x676ed8 | (unique, 0x23700, 8) = (register, 0x4050, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8) | exact |
| 102 | 0x676ee0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100001bd, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100001bd, 8) | inferred |
| 103 | 0x676ee0 | if ((unique, 0x2400, 1)) goto (ram, 0x676ed0, 1) |  | (ram, 0x676ed0, 1), (unique, 0x2400, 1) | inferred |
| 104 | 0x676ee0 | (unique, 0x100001bd, 8) = cast((register, 0x4048, 8)) | (unique, 0x100001bd, 8) | (register, 0x4048, 8) | inferred |
| 105 | 0x676ee8 | *((unique, 0xc000, 8)) = (register, 0x4050, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4050, 4) | exact |
| 106 | 0x676ee8 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 107 | 0x676ee8 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xec, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xec, 4) | inferred |
| 108 | 0x676ee8 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0xec, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0xec, 4) | inferred |
| 109 | 0x676ee8 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0xec, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0xec, 4) | inferred |
| 110 | 0x676ee8 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0xec, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0xec, 4) | inferred |
| 111 | 0x676ee8 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0xec, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0xec, 4) | inferred |
| 112 | 0x676ee8 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0xec, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0xec, 4) | inferred |
| 113 | 0x676ee8 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0xec, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0xec, 4) | inferred |
| 114 | 0x676ee8 | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0xec, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0xec, 4) | inferred |
| 115 | 0x676ee8 | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0xec, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0xec, 4) | inferred |
| 116 | 0x676ee8 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0xec, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0xec, 4) | inferred |
| 117 | 0x676ee8 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0xec, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0xec, 4) | inferred |
| 118 | 0x676ee8 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0xec, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0xec, 4) | inferred |
| 119 | 0x676ee8 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0xec, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0xec, 4) | inferred |
| 120 | 0x676ee8 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0xec, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0xec, 4) | inferred |
| 121 | 0x676ee8 | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0xec, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0xec, 4) | inferred |
| 122 | 0x676ee8 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0xec, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0xec, 4) | inferred |
| 123 | 0x676ee8 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0xec, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0xec, 4) | inferred |
| 124 | 0x676ee8 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0xec, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0xec, 4) | inferred |
| 125 | 0x676ee8 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xec, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xec, 4) | inferred |
| 126 | 0x676ee8 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xec, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xec, 4) | inferred |
| 127 | 0x676ee8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 128 | 0x676eec | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 129 | 0x676eec | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x50, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x50, 4) | inferred |
| 130 | 0x676eec | (ram, 0xa82508, 1) = phi((ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0... | inferred |
| 131 | 0x676eec | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x50, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x50, 4) | inferred |
| 132 | 0x676eec | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0... | inferred |
| 133 | 0x676eec | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x50, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x50, 4) | inferred |
| 134 | 0x676eec | (ram, 0xa82518, 8) = phi((ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0... | inferred |
| 135 | 0x676eec | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x50, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x50, 4) | inferred |
| 136 | 0x676eec | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0... | inferred |
| 137 | 0x676eec | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x50, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x50, 4) | inferred |
| 138 | 0x676eec | (ram, 0xa82524, 1) = phi((ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0... | inferred |
| 139 | 0x676eec | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x50, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x50, 4) | inferred |
| 140 | 0x676eec | (ram, 0xa82548, 4) = phi((ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0... | inferred |
| 141 | 0x676eec | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x50, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x50, 4) | inferred |
| 142 | 0x676eec | (ram, 0xa8254c, 4) = phi((ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0... | inferred |
| 143 | 0x676eec | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x50, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x50, 4) | inferred |
| 144 | 0x676eec | (ram, 0xa82554, 8) = phi((ram, 0xa82554, 8), (ram, 0xa82554, 8), (ram, 0xa82554, 8), (ram, 0xa82554, 8)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (ram, 0xa82554, 8), (ram, 0xa82554, 8), (ram, 0... | inferred |
| 145 | 0x676eec | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x50, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x50, 4) | inferred |
| 146 | 0x676eec | (ram, 0xa8255c, 4) = phi((ram, 0xa8255c, 4), (ram, 0xa8255c, 4), (ram, 0xa8255c, 4), (ram, 0xa8255c, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (ram, 0xa8255c, 4), (ram, 0xa8255c, 4), (ram, 0... | inferred |
| 147 | 0x676eec | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x50, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x50, 4) | inferred |
| 148 | 0x676eec | (ram, 0xa82560, 4) = phi((ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0... | inferred |
| 149 | 0x676eec | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x50, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x50, 4) | inferred |
| 150 | 0x676eec | (ram, 0xa82564, 4) = phi((ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0... | inferred |
| 151 | 0x676eec | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x50, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x50, 4) | inferred |
| 152 | 0x676eec | (ram, 0xa82568, 4) = phi((ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0... | inferred |
| 153 | 0x676eec | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x50, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x50, 4) | inferred |
| 154 | 0x676eec | (ram, 0xa8256c, 4) = phi((ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0... | inferred |
| 155 | 0x676eec | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x50, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x50, 4) | inferred |
| 156 | 0x676eec | (ram, 0xa82570, 4) = phi((ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0... | inferred |
| 157 | 0x676eec | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x50, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x50, 4) | inferred |
| 158 | 0x676eec | (ram, 0xa82574, 8) = phi((ram, 0xa82574, 8), (ram, 0xa82574, 8), (ram, 0xa82574, 8), (ram, 0xa82574, 8)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (ram, 0xa82574, 8), (ram, 0xa82574, 8), (ram, 0... | inferred |
| 159 | 0x676eec | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x50, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x50, 4) | inferred |
| 160 | 0x676eec | (ram, 0xa8257c, 4) = phi((ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa8257c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0... | inferred |
| 161 | 0x676eec | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x50, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x50, 4) | inferred |
| 162 | 0x676eec | (ram, 0xa82580, 4) = phi((ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0... | inferred |
| 163 | 0x676eec | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x50, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x50, 4) | inferred |
| 164 | 0x676eec | (ram, 0xa82584, 4) = phi((ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0... | inferred |
| 165 | 0x676eec | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x50, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x50, 4) | inferred |
| 166 | 0x676eec | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0... | inferred |
| 167 | 0x676eec | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x50, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x50, 4) | inferred |
| 168 | 0x676eec | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0... | inferred |
| 169 | 0x676eec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 170 | 0x676efc | (unique, 0x31600, 1) = int_notequal((ram, 0xa82518, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa82518, 8), (const, 0x0, 8) | inferred |
| 171 | 0x676efc | if ((unique, 0x31600, 1)) goto (ram, 0x676f40, 1) |  | (ram, 0x676f40, 1), (unique, 0x31600, 1) | inferred |
| 172 | 0x676f08 | (register, 0x4040, 8) = int_zext((ram, 0xd1bf90, 2)) | (register, 0x4040, 8) | (ram, 0xd1bf90, 2) | inferred |
| 173 | 0x676f0c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 174 | 0x676f0c | if ((unique, 0x31600, 1)) goto (ram, 0x676f40, 1) |  | (ram, 0x676f40, 1), (unique, 0x31600, 1) | inferred |
| 175 | 0x676f18 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 176 | 0x676f20 | (unique, 0x1000007d, 8) = ptradd((ram, 0xa82518, 8), (const, 0xfffffffffff97380, 8), (const, 0x20, 8)) | (unique, 0x1000007d, 8) | (ram, 0xa82518, 8), (const, 0xfffffffffff97380, 8), (const, 0x20, 8) | inferred |
| 177 | 0x676f20 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000007d, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x1000007d, 8), (const, 0x10, 8) | inferred |
| 178 | 0x676f24 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 179 | 0x676f24 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (register, 0x4050, 8) | inferred |
| 180 | 0x676f24 | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (const, 0xfffffffffffffff0, 8), (const, 0x2, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffffffffff0, 8), (const, 0x2, 8) | inferred |
| 181 | 0x676f28 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 182 | 0x676f28 | if ((unique, 0x31600, 1)) goto (ram, 0x676f3c, 1) |  | (ram, 0x676f3c, 1), (unique, 0x31600, 1) | inferred |
| 183 | 0x676f2c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 184 | 0x676f34 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100001c5, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100001c5, 8) | inferred |
| 185 | 0x676f34 | if ((unique, 0x2400, 1)) goto (ram, 0x676f24, 1) |  | (ram, 0x676f24, 1), (unique, 0x2400, 1) | inferred |
| 186 | 0x676f34 | (unique, 0x100001c5, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001c5, 8) | (register, 0x4040, 8) | inferred |
| 187 | 0x676f3c | *((unique, 0xc000, 8)) = (register, 0x4048, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4) | exact |
| 188 | 0x676f3c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 189 | 0x676f3c | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xea, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xea, 4) | inferred |
| 190 | 0x676f3c | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0xea, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0xea, 4) | inferred |
| 191 | 0x676f3c | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0xea, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0xea, 4) | inferred |
| 192 | 0x676f3c | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0xea, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0xea, 4) | inferred |
| 193 | 0x676f3c | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0xea, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0xea, 4) | inferred |
| 194 | 0x676f3c | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0xea, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0xea, 4) | inferred |
| 195 | 0x676f3c | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0xea, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0xea, 4) | inferred |
| 196 | 0x676f3c | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0xea, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0xea, 4) | inferred |
| 197 | 0x676f3c | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0xea, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0xea, 4) | inferred |
| 198 | 0x676f3c | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0xea, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0xea, 4) | inferred |
| 199 | 0x676f3c | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0xea, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0xea, 4) | inferred |
| 200 | 0x676f3c | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0xea, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0xea, 4) | inferred |
| 201 | 0x676f3c | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0xea, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0xea, 4) | inferred |
| 202 | 0x676f3c | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0xea, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0xea, 4) | inferred |
| 203 | 0x676f3c | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0xea, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0xea, 4) | inferred |
| 204 | 0x676f3c | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0xea, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0xea, 4) | inferred |
| 205 | 0x676f3c | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0xea, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0xea, 4) | inferred |
| 206 | 0x676f3c | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0xea, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0xea, 4) | inferred |
| 207 | 0x676f3c | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xea, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xea, 4) | inferred |
| 208 | 0x676f3c | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xea, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xea, 4) | inferred |
| 209 | 0x676f3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 210 | 0x676f40 | (ram, 0xa82508, 1) = phi((ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0... | inferred |
| 211 | 0x676f40 | (ram, 0xa82510, 8) = phi((ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0xa82510, 8), (ram, 0... | inferred |
| 212 | 0x676f40 | (ram, 0xa82518, 8) = phi((ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0xa82518, 8), (ram, 0... | inferred |
| 213 | 0x676f40 | (ram, 0xa82520, 4) = phi((ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0xa82520, 4), (ram, 0... | inferred |
| 214 | 0x676f40 | (ram, 0xa82524, 1) = phi((ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0xa82524, 1), (ram, 0... | inferred |
| 215 | 0x676f40 | (ram, 0xa82548, 4) = phi((ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0xa82548, 4), (ram, 0... | inferred |
| 216 | 0x676f40 | (ram, 0xa8254c, 4) = phi((ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0xa8254c, 4), (ram, 0... | inferred |
| 217 | 0x676f40 | (ram, 0xa82554, 8) = phi((ram, 0xa82554, 8), (ram, 0xa82554, 8), (ram, 0xa82554, 8), (ram, 0xa82554, 8)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (ram, 0xa82554, 8), (ram, 0xa82554, 8), (ram, 0... | inferred |
| 218 | 0x676f40 | (ram, 0xa8255c, 4) = phi((ram, 0xa8255c, 4), (ram, 0xa8255c, 4), (ram, 0xa8255c, 4), (ram, 0xa8255c, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (ram, 0xa8255c, 4), (ram, 0xa8255c, 4), (ram, 0... | inferred |
| 219 | 0x676f40 | (ram, 0xa82560, 4) = phi((ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0xa82560, 4), (ram, 0... | inferred |
| 220 | 0x676f40 | (ram, 0xa82564, 4) = phi((ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0xa82564, 4), (ram, 0... | inferred |
| 221 | 0x676f40 | (ram, 0xa82568, 4) = phi((ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0xa82568, 4), (ram, 0... | inferred |
| 222 | 0x676f40 | (ram, 0xa8256c, 4) = phi((ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0xa8256c, 4), (ram, 0... | inferred |
| 223 | 0x676f40 | (ram, 0xa82570, 4) = phi((ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0xa82570, 4), (ram, 0... | inferred |
| 224 | 0x676f40 | (ram, 0xa82574, 8) = phi((ram, 0xa82574, 8), (ram, 0xa82574, 8), (ram, 0xa82574, 8), (ram, 0xa82574, 8)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (ram, 0xa82574, 8), (ram, 0xa82574, 8), (ram, 0... | inferred |
| 225 | 0x676f40 | (ram, 0xa8257c, 4) = phi((ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa8257c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0xa8257c, 4), (ram, 0... | inferred |
| 226 | 0x676f40 | (ram, 0xa82580, 4) = phi((ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0xa82580, 4), (ram, 0... | inferred |
| 227 | 0x676f40 | (ram, 0xa82584, 4) = phi((ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0xa82584, 4), (ram, 0... | inferred |
| 228 | 0x676f40 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2), (ram, 0... | inferred |
| 229 | 0x676f40 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0xd1d938, 2), (ram, 0... | inferred |
| 230 | 0x676f4c | *((unique, 0xc000, 8)) = (ram, 0xa8255c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8255c, 4) | exact |
| 231 | 0x676f4c | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x89, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x89, 4) | inferred |
| 232 | 0x676f4c | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x89, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x89, 4) | inferred |
| 233 | 0x676f4c | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x89, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x89, 4) | inferred |
| 234 | 0x676f4c | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x89, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x89, 4) | inferred |
| 235 | 0x676f4c | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x89, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x89, 4) | inferred |
| 236 | 0x676f4c | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x89, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x89, 4) | inferred |
| 237 | 0x676f4c | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x89, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x89, 4) | inferred |
| 238 | 0x676f4c | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x89, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x89, 4) | inferred |
| 239 | 0x676f4c | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x89, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x89, 4) | inferred |
| 240 | 0x676f4c | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x89, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x89, 4) | inferred |
| 241 | 0x676f4c | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x89, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x89, 4) | inferred |
| 242 | 0x676f4c | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x89, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x89, 4) | inferred |
| 243 | 0x676f4c | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x89, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x89, 4) | inferred |
| 244 | 0x676f4c | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x89, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x89, 4) | inferred |
| 245 | 0x676f4c | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x89, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x89, 4) | inferred |
| 246 | 0x676f4c | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x89, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x89, 4) | inferred |
| 247 | 0x676f4c | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x89, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x89, 4) | inferred |
| 248 | 0x676f4c | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x89, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x89, 4) | inferred |
| 249 | 0x676f4c | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x89, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x89, 4) | inferred |
| 250 | 0x676f4c | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x89, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x89, 4) | inferred |
| 251 | 0x676f4c | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 252 | 0x676f4c | (unique, 0x10000125, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 253 | 0x676f4c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000125, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000125, 8), (const, 0x8, 8) | inferred |
| 254 | 0x676f5c | *((unique, 0x10000165, 8)) = (ram, 0xa82554, 4) |  | (const, 0x1b1, 4), (unique, 0x10000165, 8), (ram, 0xa82554, 4) | exact |
| 255 | 0x676f5c | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x91, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x91, 4) | inferred |
| 256 | 0x676f5c | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x91, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x91, 4) | inferred |
| 257 | 0x676f5c | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x91, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x91, 4) | inferred |
| 258 | 0x676f5c | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x91, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x91, 4) | inferred |
| 259 | 0x676f5c | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x91, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x91, 4) | inferred |
| 260 | 0x676f5c | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x91, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x91, 4) | inferred |
| 261 | 0x676f5c | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x91, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x91, 4) | inferred |
| 262 | 0x676f5c | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x91, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x91, 4) | inferred |
| 263 | 0x676f5c | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x91, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x91, 4) | inferred |
| 264 | 0x676f5c | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x91, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x91, 4) | inferred |
| 265 | 0x676f5c | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x91, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x91, 4) | inferred |
| 266 | 0x676f5c | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x91, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x91, 4) | inferred |
| 267 | 0x676f5c | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x91, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x91, 4) | inferred |
| 268 | 0x676f5c | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x91, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x91, 4) | inferred |
| 269 | 0x676f5c | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x91, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x91, 4) | inferred |
| 270 | 0x676f5c | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x91, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x91, 4) | inferred |
| 271 | 0x676f5c | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x91, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x91, 4) | inferred |
| 272 | 0x676f5c | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x91, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x91, 4) | inferred |
| 273 | 0x676f5c | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x91, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x91, 4) | inferred |
| 274 | 0x676f5c | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x91, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x91, 4) | inferred |
| 275 | 0x676f5c | (ram, 0xa82554, 4) = subpiece((ram, 0xa82554, 8), (const, 0x0, 4)) | (ram, 0xa82554, 4) | (ram, 0xa82554, 8), (const, 0x0, 4) | inferred |
| 276 | 0x676f5c | (ram, 0xa82558, 4) = subpiece((ram, 0xa82554, 8), (const, 0x4, 4)) | (ram, 0xa82558, 4) | (ram, 0xa82554, 8), (const, 0x4, 4) | inferred |
| 277 | 0x676f5c | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 278 | 0x676f5c | (unique, 0x1000015d, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 279 | 0x676f5c | (unique, 0x10000165, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 280 | 0x676f5c | (unique, 0x1000016d, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x1000016d, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 281 | 0x676f5c | (unique, 0x10000175, 8) = ptrsub((unique, 0x1000016d, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x1000016d, 8), (const, 0x0, 8) | inferred |
| 282 | 0x676f5c | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x4, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000175, 8), (const, 0x4, 8) | inferred |
| 283 | 0x676f5c | *((unique, 0x1000017d, 8)) = (unique, 0x100001b5, 4) |  | (const, 0x1b1, 4), (unique, 0x1000017d, 8), (unique, 0x100001b5, 4) | exact |
| 284 | 0x676f5c | (unique, 0x100001b5, 4) = copy((ram, 0xa82558, 4)) | (unique, 0x100001b5, 4) | (ram, 0xa82558, 4) | inferred |
| 285 | 0x676f6c | *((unique, 0xc000, 8)) = (ram, 0xa82520, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa82520, 4) | exact |
| 286 | 0x676f6c | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x99, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x99, 4) | inferred |
| 287 | 0x676f6c | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x99, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x99, 4) | inferred |
| 288 | 0x676f6c | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x99, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x99, 4) | inferred |
| 289 | 0x676f6c | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x99, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x99, 4) | inferred |
| 290 | 0x676f6c | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x99, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x99, 4) | inferred |
| 291 | 0x676f6c | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x99, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x99, 4) | inferred |
| 292 | 0x676f6c | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x99, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x99, 4) | inferred |
| 293 | 0x676f6c | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x99, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x99, 4) | inferred |
| 294 | 0x676f6c | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x99, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x99, 4) | inferred |
| 295 | 0x676f6c | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x99, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x99, 4) | inferred |
| 296 | 0x676f6c | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x99, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x99, 4) | inferred |
| 297 | 0x676f6c | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x99, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x99, 4) | inferred |
| 298 | 0x676f6c | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x99, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x99, 4) | inferred |
| 299 | 0x676f6c | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x99, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x99, 4) | inferred |
| 300 | 0x676f6c | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x99, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x99, 4) | inferred |
| 301 | 0x676f6c | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x99, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x99, 4) | inferred |
| 302 | 0x676f6c | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x99, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x99, 4) | inferred |
| 303 | 0x676f6c | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x99, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x99, 4) | inferred |
| 304 | 0x676f6c | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x99, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x99, 4) | inferred |
| 305 | 0x676f6c | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x99, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x99, 4) | inferred |
| 306 | 0x676f6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 307 | 0x676f7c | *((unique, 0xc000, 8)) = (ram, 0xa82568, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa82568, 4) | exact |
| 308 | 0x676f7c | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xa1, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xa1, 4) | inferred |
| 309 | 0x676f7c | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0xa1, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0xa1, 4) | inferred |
| 310 | 0x676f7c | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0xa1, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0xa1, 4) | inferred |
| 311 | 0x676f7c | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0xa1, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0xa1, 4) | inferred |
| 312 | 0x676f7c | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0xa1, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0xa1, 4) | inferred |
| 313 | 0x676f7c | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0xa1, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0xa1, 4) | inferred |
| 314 | 0x676f7c | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0xa1, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0xa1, 4) | inferred |
| 315 | 0x676f7c | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0xa1, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0xa1, 4) | inferred |
| 316 | 0x676f7c | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0xa1, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0xa1, 4) | inferred |
| 317 | 0x676f7c | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0xa1, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0xa1, 4) | inferred |
| 318 | 0x676f7c | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0xa1, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0xa1, 4) | inferred |
| 319 | 0x676f7c | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0xa1, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0xa1, 4) | inferred |
| 320 | 0x676f7c | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0xa1, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0xa1, 4) | inferred |
| 321 | 0x676f7c | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0xa1, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0xa1, 4) | inferred |
| 322 | 0x676f7c | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0xa1, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0xa1, 4) | inferred |
| 323 | 0x676f7c | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0xa1, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0xa1, 4) | inferred |
| 324 | 0x676f7c | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0xa1, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0xa1, 4) | inferred |
| 325 | 0x676f7c | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0xa1, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0xa1, 4) | inferred |
| 326 | 0x676f7c | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xa1, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xa1, 4) | inferred |
| 327 | 0x676f7c | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xa1, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xa1, 4) | inferred |
| 328 | 0x676f7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 329 | 0x676f8c | *((unique, 0xc000, 8)) = (ram, 0xa82560, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa82560, 4) | exact |
| 330 | 0x676f8c | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xa9, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xa9, 4) | inferred |
| 331 | 0x676f8c | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0xa9, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0xa9, 4) | inferred |
| 332 | 0x676f8c | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0xa9, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0xa9, 4) | inferred |
| 333 | 0x676f8c | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0xa9, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0xa9, 4) | inferred |
| 334 | 0x676f8c | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0xa9, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0xa9, 4) | inferred |
| 335 | 0x676f8c | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0xa9, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0xa9, 4) | inferred |
| 336 | 0x676f8c | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0xa9, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0xa9, 4) | inferred |
| 337 | 0x676f8c | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0xa9, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0xa9, 4) | inferred |
| 338 | 0x676f8c | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0xa9, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0xa9, 4) | inferred |
| 339 | 0x676f8c | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0xa9, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0xa9, 4) | inferred |
| 340 | 0x676f8c | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0xa9, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0xa9, 4) | inferred |
| 341 | 0x676f8c | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0xa9, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0xa9, 4) | inferred |
| 342 | 0x676f8c | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0xa9, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0xa9, 4) | inferred |
| 343 | 0x676f8c | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0xa9, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0xa9, 4) | inferred |
| 344 | 0x676f8c | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0xa9, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0xa9, 4) | inferred |
| 345 | 0x676f8c | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0xa9, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0xa9, 4) | inferred |
| 346 | 0x676f8c | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0xa9, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0xa9, 4) | inferred |
| 347 | 0x676f8c | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0xa9, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0xa9, 4) | inferred |
| 348 | 0x676f8c | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xa9, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xa9, 4) | inferred |
| 349 | 0x676f8c | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xa9, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xa9, 4) | inferred |
| 350 | 0x676f8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 351 | 0x676f9c | *((unique, 0xc000, 8)) = (ram, 0xa82564, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa82564, 4) | exact |
| 352 | 0x676f9c | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xb1, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xb1, 4) | inferred |
| 353 | 0x676f9c | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0xb1, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0xb1, 4) | inferred |
| 354 | 0x676f9c | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0xb1, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0xb1, 4) | inferred |
| 355 | 0x676f9c | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0xb1, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0xb1, 4) | inferred |
| 356 | 0x676f9c | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0xb1, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0xb1, 4) | inferred |
| 357 | 0x676f9c | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0xb1, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0xb1, 4) | inferred |
| 358 | 0x676f9c | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0xb1, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0xb1, 4) | inferred |
| 359 | 0x676f9c | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0xb1, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0xb1, 4) | inferred |
| 360 | 0x676f9c | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0xb1, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0xb1, 4) | inferred |
| 361 | 0x676f9c | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0xb1, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0xb1, 4) | inferred |
| 362 | 0x676f9c | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0xb1, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0xb1, 4) | inferred |
| 363 | 0x676f9c | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0xb1, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0xb1, 4) | inferred |
| 364 | 0x676f9c | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0xb1, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0xb1, 4) | inferred |
| 365 | 0x676f9c | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0xb1, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0xb1, 4) | inferred |
| 366 | 0x676f9c | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0xb1, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0xb1, 4) | inferred |
| 367 | 0x676f9c | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0xb1, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0xb1, 4) | inferred |
| 368 | 0x676f9c | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0xb1, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0xb1, 4) | inferred |
| 369 | 0x676f9c | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0xb1, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0xb1, 4) | inferred |
| 370 | 0x676f9c | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xb1, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xb1, 4) | inferred |
| 371 | 0x676f9c | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xb1, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xb1, 4) | inferred |
| 372 | 0x676f9c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 373 | 0x676fac | *((unique, 0xc000, 8)) = (ram, 0xa8256c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8256c, 4) | exact |
| 374 | 0x676fac | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xb9, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xb9, 4) | inferred |
| 375 | 0x676fac | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0xb9, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0xb9, 4) | inferred |
| 376 | 0x676fac | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0xb9, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0xb9, 4) | inferred |
| 377 | 0x676fac | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0xb9, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0xb9, 4) | inferred |
| 378 | 0x676fac | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0xb9, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0xb9, 4) | inferred |
| 379 | 0x676fac | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0xb9, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0xb9, 4) | inferred |
| 380 | 0x676fac | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0xb9, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0xb9, 4) | inferred |
| 381 | 0x676fac | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0xb9, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0xb9, 4) | inferred |
| 382 | 0x676fac | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0xb9, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0xb9, 4) | inferred |
| 383 | 0x676fac | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0xb9, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0xb9, 4) | inferred |
| 384 | 0x676fac | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0xb9, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0xb9, 4) | inferred |
| 385 | 0x676fac | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0xb9, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0xb9, 4) | inferred |
| 386 | 0x676fac | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0xb9, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0xb9, 4) | inferred |
| 387 | 0x676fac | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0xb9, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0xb9, 4) | inferred |
| 388 | 0x676fac | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0xb9, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0xb9, 4) | inferred |
| 389 | 0x676fac | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0xb9, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0xb9, 4) | inferred |
| 390 | 0x676fac | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0xb9, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0xb9, 4) | inferred |
| 391 | 0x676fac | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0xb9, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0xb9, 4) | inferred |
| 392 | 0x676fac | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xb9, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xb9, 4) | inferred |
| 393 | 0x676fac | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xb9, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xb9, 4) | inferred |
| 394 | 0x676fac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 395 | 0x676fbc | *((unique, 0xc000, 8)) = (ram, 0xa82570, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa82570, 4) | exact |
| 396 | 0x676fbc | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xc1, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xc1, 4) | inferred |
| 397 | 0x676fbc | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0xc1, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0xc1, 4) | inferred |
| 398 | 0x676fbc | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0xc1, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0xc1, 4) | inferred |
| 399 | 0x676fbc | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0xc1, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0xc1, 4) | inferred |
| 400 | 0x676fbc | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0xc1, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0xc1, 4) | inferred |
| 401 | 0x676fbc | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0xc1, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0xc1, 4) | inferred |
| 402 | 0x676fbc | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0xc1, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0xc1, 4) | inferred |
| 403 | 0x676fbc | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0xc1, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0xc1, 4) | inferred |
| 404 | 0x676fbc | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0xc1, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0xc1, 4) | inferred |
| 405 | 0x676fbc | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0xc1, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0xc1, 4) | inferred |
| 406 | 0x676fbc | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0xc1, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0xc1, 4) | inferred |
| 407 | 0x676fbc | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0xc1, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0xc1, 4) | inferred |
| 408 | 0x676fbc | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0xc1, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0xc1, 4) | inferred |
| 409 | 0x676fbc | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0xc1, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0xc1, 4) | inferred |
| 410 | 0x676fbc | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0xc1, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0xc1, 4) | inferred |
| 411 | 0x676fbc | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0xc1, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0xc1, 4) | inferred |
| 412 | 0x676fbc | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0xc1, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0xc1, 4) | inferred |
| 413 | 0x676fbc | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0xc1, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0xc1, 4) | inferred |
| 414 | 0x676fbc | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xc1, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xc1, 4) | inferred |
| 415 | 0x676fbc | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xc1, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xc1, 4) | inferred |
| 416 | 0x676fbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 417 | 0x676fc4 | *((unique, 0xc000, 8)) = (ram, 0xa8257c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa8257c, 4) | exact |
| 418 | 0x676fc4 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xc6, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xc6, 4) | inferred |
| 419 | 0x676fc4 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0xc6, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0xc6, 4) | inferred |
| 420 | 0x676fc4 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0xc6, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0xc6, 4) | inferred |
| 421 | 0x676fc4 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0xc6, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0xc6, 4) | inferred |
| 422 | 0x676fc4 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0xc6, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0xc6, 4) | inferred |
| 423 | 0x676fc4 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0xc6, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0xc6, 4) | inferred |
| 424 | 0x676fc4 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0xc6, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0xc6, 4) | inferred |
| 425 | 0x676fc4 | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0xc6, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0xc6, 4) | inferred |
| 426 | 0x676fc4 | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0xc6, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0xc6, 4) | inferred |
| 427 | 0x676fc4 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0xc6, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0xc6, 4) | inferred |
| 428 | 0x676fc4 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0xc6, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0xc6, 4) | inferred |
| 429 | 0x676fc4 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0xc6, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0xc6, 4) | inferred |
| 430 | 0x676fc4 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0xc6, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0xc6, 4) | inferred |
| 431 | 0x676fc4 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0xc6, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0xc6, 4) | inferred |
| 432 | 0x676fc4 | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0xc6, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0xc6, 4) | inferred |
| 433 | 0x676fc4 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0xc6, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0xc6, 4) | inferred |
| 434 | 0x676fc4 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0xc6, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0xc6, 4) | inferred |
| 435 | 0x676fc4 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0xc6, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0xc6, 4) | inferred |
| 436 | 0x676fc4 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xc6, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xc6, 4) | inferred |
| 437 | 0x676fc4 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xc6, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xc6, 4) | inferred |
| 438 | 0x676fc4 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 439 | 0x676fc4 | (unique, 0x10000135, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x0, 8)) | (unique, 0x10000135, 8) | (unique, 0x100000ed, 8), (const, 0x0, 8) | inferred |
| 440 | 0x676fc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000135, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000135, 8), (const, 0x8, 8) | inferred |
| 441 | 0x676fd4 | *((unique, 0x10000195, 8)) = (ram, 0xa82574, 4) |  | (const, 0x1b1, 4), (unique, 0x10000195, 8), (ram, 0xa82574, 4) | exact |
| 442 | 0x676fd4 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xcd, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xcd, 4) | inferred |
| 443 | 0x676fd4 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0xcd, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0xcd, 4) | inferred |
| 444 | 0x676fd4 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0xcd, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0xcd, 4) | inferred |
| 445 | 0x676fd4 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0xcd, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0xcd, 4) | inferred |
| 446 | 0x676fd4 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0xcd, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0xcd, 4) | inferred |
| 447 | 0x676fd4 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0xcd, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0xcd, 4) | inferred |
| 448 | 0x676fd4 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0xcd, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0xcd, 4) | inferred |
| 449 | 0x676fd4 | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0xcd, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0xcd, 4) | inferred |
| 450 | 0x676fd4 | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0xcd, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0xcd, 4) | inferred |
| 451 | 0x676fd4 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0xcd, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0xcd, 4) | inferred |
| 452 | 0x676fd4 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0xcd, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0xcd, 4) | inferred |
| 453 | 0x676fd4 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0xcd, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0xcd, 4) | inferred |
| 454 | 0x676fd4 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0xcd, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0xcd, 4) | inferred |
| 455 | 0x676fd4 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0xcd, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0xcd, 4) | inferred |
| 456 | 0x676fd4 | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0xcd, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0xcd, 4) | inferred |
| 457 | 0x676fd4 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0xcd, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0xcd, 4) | inferred |
| 458 | 0x676fd4 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0xcd, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0xcd, 4) | inferred |
| 459 | 0x676fd4 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0xcd, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0xcd, 4) | inferred |
| 460 | 0x676fd4 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xcd, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xcd, 4) | inferred |
| 461 | 0x676fd4 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xcd, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xcd, 4) | inferred |
| 462 | 0x676fd4 | (ram, 0xa82574, 4) = subpiece((ram, 0xa82574, 8), (const, 0x0, 4)) | (ram, 0xa82574, 4) | (ram, 0xa82574, 8), (const, 0x0, 4) | inferred |
| 463 | 0x676fd4 | (ram, 0xa82578, 4) = subpiece((ram, 0xa82574, 8), (const, 0x4, 4)) | (ram, 0xa82578, 4) | (ram, 0xa82574, 8), (const, 0x4, 4) | inferred |
| 464 | 0x676fd4 | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 465 | 0x676fd4 | (unique, 0x1000018d, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (unique, 0x10000185, 8), (const, 0x0, 8) | inferred |
| 466 | 0x676fd4 | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 467 | 0x676fd4 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 468 | 0x676fd4 | (unique, 0x100001a5, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x100001a5, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 469 | 0x676fd4 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x4, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100001a5, 8), (const, 0x4, 8) | inferred |
| 470 | 0x676fd4 | *((unique, 0x100001ad, 8)) = (unique, 0x100001b9, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ad, 8), (unique, 0x100001b9, 4) | exact |
| 471 | 0x676fd4 | (unique, 0x100001b9, 4) = copy((ram, 0xa82578, 4)) | (unique, 0x100001b9, 4) | (ram, 0xa82578, 4) | inferred |
| 472 | 0x676fe4 | *((unique, 0xc000, 8)) = (ram, 0xa82580, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa82580, 4) | exact |
| 473 | 0x676fe4 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xd5, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xd5, 4) | inferred |
| 474 | 0x676fe4 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0xd5, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0xd5, 4) | inferred |
| 475 | 0x676fe4 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0xd5, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0xd5, 4) | inferred |
| 476 | 0x676fe4 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0xd5, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0xd5, 4) | inferred |
| 477 | 0x676fe4 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0xd5, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0xd5, 4) | inferred |
| 478 | 0x676fe4 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0xd5, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0xd5, 4) | inferred |
| 479 | 0x676fe4 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0xd5, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0xd5, 4) | inferred |
| 480 | 0x676fe4 | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0xd5, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0xd5, 4) | inferred |
| 481 | 0x676fe4 | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0xd5, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0xd5, 4) | inferred |
| 482 | 0x676fe4 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0xd5, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0xd5, 4) | inferred |
| 483 | 0x676fe4 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0xd5, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0xd5, 4) | inferred |
| 484 | 0x676fe4 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0xd5, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0xd5, 4) | inferred |
| 485 | 0x676fe4 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0xd5, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0xd5, 4) | inferred |
| 486 | 0x676fe4 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0xd5, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0xd5, 4) | inferred |
| 487 | 0x676fe4 | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0xd5, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0xd5, 4) | inferred |
| 488 | 0x676fe4 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0xd5, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0xd5, 4) | inferred |
| 489 | 0x676fe4 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0xd5, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0xd5, 4) | inferred |
| 490 | 0x676fe4 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0xd5, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0xd5, 4) | inferred |
| 491 | 0x676fe4 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xd5, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xd5, 4) | inferred |
| 492 | 0x676fe4 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xd5, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xd5, 4) | inferred |
| 493 | 0x676fe4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 494 | 0x676ff4 | *((unique, 0xc000, 8)) = (ram, 0xa82584, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xa82584, 4) | exact |
| 495 | 0x676ff4 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xdd, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xdd, 4) | inferred |
| 496 | 0x676ff4 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0xdd, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0xdd, 4) | inferred |
| 497 | 0x676ff4 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0xdd, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0xdd, 4) | inferred |
| 498 | 0x676ff4 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0xdd, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0xdd, 4) | inferred |
| 499 | 0x676ff4 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0xdd, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0xdd, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x676e68\n0x676ea8"]
    BB1["Block 1\n0x676eac\n0x676eb8"]
    BB2["Block 2\n0x676ebc\n0x676ecc"]
    BB3["Block 3\n0x676ed0\n0x676ed4"]
    BB4["Block 4\n0x676ee8\n0x676ee8"]
    BB5["Block 5\n0x676ed8\n0x676ee0"]
    BB6["Block 6\n0x676eec\n0x676efc"]
    BB7["Block 7\n0x676f00\n0x676f0c"]
    BB8["Block 8\n0x676f10\n0x676f20"]
    BB9["Block 9\n0x676f24\n0x676f28"]
    BB10["Block 10\n0x676f3c\n0x676f3c"]
    BB11["Block 11\n0x676f2c\n0x676f34"]
    BB12["Block 12\n0x676f40\n0x677008"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB3
    BB6 -->|"branch false"| BB12
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x676e68 | 0x676ea8 | 0 | 2 |
| 1 | 0x676eac | 0x676eb8 | 1 | 2 |
| 2 | 0x676ebc | 0x676ecc | 1 | 1 |
| 3 | 0x676ed0 | 0x676ed4 | 2 | 2 |
| 4 | 0x676ee8 | 0x676ee8 | 1 | 1 |
| 5 | 0x676ed8 | 0x676ee0 | 1 | 2 |
| 6 | 0x676eec | 0x676efc | 4 | 2 |
| 7 | 0x676f00 | 0x676f0c | 1 | 2 |
| 8 | 0x676f10 | 0x676f20 | 1 | 1 |
| 9 | 0x676f24 | 0x676f28 | 2 | 2 |
| 10 | 0x676f3c | 0x676f3c | 1 | 1 |
| 11 | 0x676f2c | 0x676f34 | 1 | 2 |
| 12 | 0x676f40 | 0x677008 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x676e68\n0x676eab"]
    BB1["Block 1\n0x676eac\n0x676ebb"]
    BB2["Block 2\n0x676ebc\n0x676ecf"]
    BB3["Block 3\n0x676ed0\n0x676ed7"]
    BB4["Block 4\n0x676ed8\n0x676ee3"]
    BB5["Block 5\n0x676ee4\n0x676ee7"]
    BB6["Block 6\n0x676ee8\n0x676eeb"]
    BB7["Block 7\n0x676eec\n0x676eff"]
    BB8["Block 8\n0x676f00\n0x676f0f"]
    BB9["Block 9\n0x676f10\n0x676f23"]
    BB10["Block 10\n0x676f24\n0x676f2b"]
    BB11["Block 11\n0x676f2c\n0x676f37"]
    BB12["Block 12\n0x676f38\n0x676f3b"]
    BB13["Block 13\n0x676f3c\n0x676f3f"]
    BB14["Block 14\n0x676f40\n0x67700b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB14
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB14
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x676e68 | 0x676eab | 17 |
| 1 | 0x676eac | 0x676ebb | 4 |
| 2 | 0x676ebc | 0x676ecf | 5 |
| 3 | 0x676ed0 | 0x676ed7 | 2 |
| 4 | 0x676ed8 | 0x676ee3 | 3 |
| 5 | 0x676ee4 | 0x676ee7 | 1 |
| 6 | 0x676ee8 | 0x676eeb | 1 |
| 7 | 0x676eec | 0x676eff | 5 |
| 8 | 0x676f00 | 0x676f0f | 4 |
| 9 | 0x676f10 | 0x676f23 | 5 |
| 10 | 0x676f24 | 0x676f2b | 2 |
| 11 | 0x676f2c | 0x676f37 | 3 |
| 12 | 0x676f38 | 0x676f3b | 1 |
| 13 | 0x676f3c | 0x676f3f | 1 |
| 14 | 0x676f40 | 0x67700b | 51 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 6 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CGangWarsSaveStructure * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x1000003d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000165, 8) |
| global_write | addr: (unique, 0x1000017d, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000195, 8) |
| global_write | addr: (unique, 0x100001ad, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x6837f0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Construct["Construct"]
    e843419_023d_000035ea_1464_callee["e843419@023d_000035ea_1464"]
    Construct -->|"call"| e843419_023d_000035ea_1464_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `e843419@023d_000035ea_1464` | `—` | `0x6837f0` | `0x677008` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87bfc8` | — | — | INDIRECTION | No | Yes |
| `0x8df118` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94e000` | — | CGangWarsSaveStructure::Construct | CGangWarsSaveStructure | DATA | Yes | Yes |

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

