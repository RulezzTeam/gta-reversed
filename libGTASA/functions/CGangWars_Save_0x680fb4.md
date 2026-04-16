# Function: `Save`

> **Qualified Name:** `CGangWars::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x680fb4` |
| **Signature** | `bool Save(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CGangWars` |
| **Class** | `CGangWars` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 185 |
| **Body Range** | `0x680fb4` .. `0x681297` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:4127
DWARF DIE: cf840a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x680fb4
 * Qualified namespace: CGangWars
 * Class / struct (namespace): CGangWars
 * Signature: bool Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: undefined1 | undefined1
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: undefined2 | undefined2
 * TYPE: undefined4 * | undefined4
 * TYPE: void * | void
 * TYPE: UInt8 * | UInt8
 * TYPE: Int16 * | Int16
 * TYPE: long | long
 * TYPE: bool | bool
 */

/* savegame_overlay.cpp:4127
   DWARF DIE: cf840a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGangWars::Save(void)

{
  Int32 IVar1;
  bool bVar2;
  bool bVar3;
  Int32 IVar4;
  bool bVar5;
  bool bVar6;
  float fVar7;
  Int32 IVar8;
  UInt32 UVar9;
  undefined8 uVar10;
  RwReal RVar11;
  Int32 IVar12;
  UInt32 UVar13;
  Int32 IVar14;
  Int32 IVar15;
  float fVar16;
  undefined8 uVar17;
  RwReal RVar18;
  Int32 IVar19;
  Int32 IVar20;
  float fVar21;
  undefined4 *pData;
  void *pData_00;
  UInt8 *pUVar22;
  Int16 *pIVar23;
  long lVar24;
  long lVar25;
  ushort local_84;
  byte local_82;
  ushort local_64;
  byte local_62;
  
  fVar21 = TerritoryUnderControlPercentage;
  IVar20 = RadarBlip;
  IVar19 = FightTimer;
  RVar18 = PointOfAttack.super_RwV3d.z;
  uVar17 = PointOfAttack.super_RwV3d._0_8_;
  fVar16 = TimeTillNextAttack;
  IVar15 = State2;
  IVar14 = Gang2;
  UVar13 = LastTimeInArea;
  IVar12 = WarFerocity;
  RVar11 = CoorsOfPlayerAtStartOfWar.super_RwV3d.z;
  uVar10 = CoorsOfPlayerAtStartOfWar.super_RwV3d._0_8_;
  UVar9 = TimeStarted;
  IVar8 = State;
  fVar7 = Difficulty;
  bVar6 = bCanTriggerGangWarWhenOnAMission;
  bVar5 = bPlayerIsCloseby;
  IVar4 = Gang1;
  bVar3 = bTrainingMission;
  bVar2 = bGangWarsActive;
                    /* Unresolved local var: int32 SizeOfSaveStructure@[???]
                       Unresolved local var: CGangWarsSaveStructure GangWarsSaveStructure@[???] */
  IVar1 = ZoneInfoForTraining;
                    /* Begin: inline void Construct(CGangWarsSaveStructure * this)
                       Unresolved local var: int32 i@[???] */
  if ((pZoneInfoToFightOver != (CZoneInfo *)0x0) && ((ulong)CTheZones::TotalNumberOfZoneInfos != 0))
  {
    lVar24 = 0;
    pUVar22 = &pZoneInfoToFightOver[-0xc5696].RadarRed;
    do {
      pUVar22 = pUVar22 + -0x11;
      if (pUVar22 == (UInt8 *)0x0) goto LAB_00681044;
      lVar24 = lVar24 + 1;
    } while (lVar24 < (long)(ulong)CTheZones::TotalNumberOfZoneInfos);
  }
  lVar24 = 0xffffffff;
LAB_00681044:
  if ((pZoneToFightOver != (CZone *)0x0) && ((ulong)CTheZones::TotalNumberOfNavigationZones != 0)) {
    lVar25 = 0;
    pIVar23 = &pZoneToFightOver[-0x68c80].x1;
    do {
      pIVar23 = pIVar23 + -0x10;
      if (pIVar23 == (Int16 *)0x0) goto LAB_00681098;
      lVar25 = lVar25 + 1;
    } while (lVar25 < (long)(ulong)CTheZones::TotalNumberOfNavigationZones);
  }
  lVar25 = 0xffffffff;
LAB_00681098:
                    /* Begin: inline bool SaveDataToWorkBuffer<int>(int * pData, int32 size) */
  pData = malloc(4);
                    /* Begin: inline bool
                       SaveDataToWorkBuffer<CGangWarsSaveStructure>(CGangWarsSaveStructure * pData,
                       int32 size) */
  *pData = 0x60;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
  pData_00 = malloc(0x60);
  *(bool *)pData_00 = bVar2;
  *(float *)((long)pData_00 + 0x50) = fVar21;
  *(Int32 *)((long)pData_00 + 4) = IVar8;
  *(undefined1 *)((long)pData_00 + 3) = local_62;
  *(float *)((long)pData_00 + 0x54) = fVar7;
  *(Int32 *)((long)pData_00 + 0x20) = IVar4;
  *(UInt32 *)((long)pData_00 + 8) = UVar9;
  *(int *)((long)pData_00 + 0xc) = (int)lVar24;
  *(bool *)((long)pData_00 + 0x58) = bVar6;
  *(Int32 *)((long)pData_00 + 0x44) = IVar19;
  *(int *)((long)pData_00 + 0x10) = (int)lVar25;
  *(Int32 *)((long)pData_00 + 0x24) = IVar14;
  *(Int32 *)((long)pData_00 + 0x28) = IVar12;
  *(UInt32 *)((long)pData_00 + 0x2c) = UVar13;
  *(Int32 *)((long)pData_00 + 0x30) = IVar15;
  *(float *)((long)pData_00 + 0x34) = fVar16;
  *(Int32 *)((long)pData_00 + 0x48) = IVar20;
  *(bool *)((long)pData_00 + 0x4c) = bVar5;
  *(bool *)((long)pData_00 + 0x59) = bVar3;
  *(undefined2 *)((long)pData_00 + 1) = local_64;
  *(undefined8 *)((long)pData_00 + 0x14) = uVar10;
  *(RwReal *)((long)pData_00 + 0x1c) = RVar11;
  *(undefined8 *)((long)pData_00 + 0x38) = uVar17;
  *(RwReal *)((long)pData_00 + 0x40) = RVar18;
  *(undefined1 *)((long)pData_00 + 0x4f) = local_82;
  *(undefined2 *)((long)pData_00 + 0x4d) = local_84;
  *(Int32 *)((long)pData_00 + 0x5c) = IVar1;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,0x60);
  free(pData_00);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x680fb4` | **COPY** | `(unique, 0x1000009a, 4)` | `(ram, 0x95f838, 4)` | Direct copy/assignment of a value |
| 1 | `0x680fb4` | **COPY** | `(unique, 0x1000009e, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 2 | `0x680fb4` | **COPY** | `(unique, 0x1000009f, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 3 | `0x680fb4` | **COPY** | `(unique, 0x100000a0, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 4 | `0x680fb4` | **COPY** | `(unique, 0x100000a4, 1)` | `(ram, 0xa82524, 1)` | Direct copy/assignment of a value |
| 5 | `0x680fb4` | **COPY** | `(unique, 0x100000a5, 1)` | `(ram, 0xa82525, 1)` | Direct copy/assignment of a value |
| 6 | `0x680fb4` | **COPY** | `(unique, 0x100000a6, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 7 | `0x680fb4` | **COPY** | `(unique, 0x100000aa, 4)` | `(ram, 0xa82548, 4)` | Direct copy/assignment of a value |
| 8 | `0x680fb4` | **COPY** | `(unique, 0x100000ae, 4)` | `(ram, 0xa8254c, 4)` | Direct copy/assignment of a value |
| 9 | `0x680fb4` | **COPY** | `(unique, 0x100000b2, 8)` | `(ram, 0xa82554, 8)` | Direct copy/assignment of a value |
| 10 | `0x680fb4` | **COPY** | `(unique, 0x100000ba, 4)` | `(ram, 0xa8255c, 4)` | Direct copy/assignment of a value |
| 11 | `0x680fb4` | **COPY** | `(unique, 0x100000be, 4)` | `(ram, 0xa82560, 4)` | Direct copy/assignment of a value |
| 12 | `0x680fb4` | **COPY** | `(unique, 0x100000c2, 4)` | `(ram, 0xa82564, 4)` | Direct copy/assignment of a value |
| 13 | `0x680fb4` | **COPY** | `(unique, 0x100000c6, 4)` | `(ram, 0xa82568, 4)` | Direct copy/assignment of a value |
| 14 | `0x680fb4` | **COPY** | `(unique, 0x100000ca, 4)` | `(ram, 0xa8256c, 4)` | Direct copy/assignment of a value |
| 15 | `0x680fb4` | **COPY** | `(unique, 0x100000ce, 4)` | `(ram, 0xa82570, 4)` | Direct copy/assignment of a value |
| 16 | `0x680fb4` | **COPY** | `(unique, 0x100000d2, 8)` | `(ram, 0xa82574, 8)` | Direct copy/assignment of a value |
| 17 | `0x680fb4` | **COPY** | `(unique, 0x100000da, 4)` | `(ram, 0xa8257c, 4)` | Direct copy/assignment of a value |
| 18 | `0x680fb4` | **COPY** | `(unique, 0x100000de, 4)` | `(ram, 0xa82580, 4)` | Direct copy/assignment of a value |
| 19 | `0x680fb4` | **COPY** | `(unique, 0x100000e2, 4)` | `(ram, 0xa82584, 4)` | Direct copy/assignment of a value |
| 20 | `0x680fb4` | **COPY** | `(unique, 0x100000e6, 4)` | `(ram, 0xa825a0, 4)` | Direct copy/assignment of a value |
| 21 | `0x681004` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa82510, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x681004` | **CBRANCH** | `` | `(ram, 0x681040, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x681010` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd1d938, 2)` | Zero-extend integer to a larger bit-width |
| 24 | `0x681014` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x681014` | **CBRANCH** | `` | `(ram, 0x681040, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 26 | `0x681020` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x681028` | **PTRADD** | `(unique, 0x10000072, 8)` | `(ram, 0xa82510, 8), (const, 0xfffffffffff3a96a, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x681028` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000072, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x68102c` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x68102c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x68102c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x681030` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x681030` | **CBRANCH** | `` | `(ram, 0x681044, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x681034` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 35 | `0x68103c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100000ea, 8)` | Signed integer less-than (<) |
| 36 | `0x68103c` | **CBRANCH** | `` | `(ram, 0x68102c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 37 | `0x68103c` | **CAST** | `(unique, 0x100000ea, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 38 | `0x681040` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 39 | `0x681044` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x681058` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xa82518, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 41 | `0x681058` | **CBRANCH** | `` | `(ram, 0x681094, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x681064` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xd1bf90, 2)` | Zero-extend integer to a larger bit-width |
| 43 | `0x681068` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x681068` | **CBRANCH** | `` | `(ram, 0x681094, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x681074` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x68107c` | **PTRADD** | `(unique, 0x10000082, 8)` | `(ram, 0xa82518, 8), (const, 0xfffffffffff97380, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 47 | `0x68107c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000082, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x681080` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x681080` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x681080` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffff0, 8), (const, 0x2, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x681084` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 52 | `0x681084` | **CBRANCH** | `` | `(ram, 0x681098, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 53 | `0x681088` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 54 | `0x681090` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x100000f2, 8)` | Signed integer less-than (<) |
| 55 | `0x681090` | **CBRANCH** | `` | `(ram, 0x681080, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 56 | `0x681090` | **CAST** | `(unique, 0x100000f2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 57 | `0x681094` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0xffffffff, 8)` | Direct copy/assignment of a value |
| 58 | `0x681098` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x681190` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 60 | `0x681190` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x681190` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x681190` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x681190` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x681190` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x681190` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x681190` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x681190` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x681190` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x681190` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x681190` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x681190` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x681190` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x681190` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x681190` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x681190` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x681190` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x681190` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x681190` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x681190` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x681190` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x681190` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x681190` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x681190` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x681190` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x6811a0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x60, 4)` | Store value to memory address |
| 86 | `0x6811a0` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x6811a0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6811a0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6811a0` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6811a0` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6811a0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x6811a0` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6811a0` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6811a0` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x6811a0` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6811a0` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6811a0` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x6811a0` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x6811a0` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6811a0` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x6811a0` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6811a0` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6811a0` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6811a0` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6811a0` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x6811a0` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x6811a0` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6811a0` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6811a0` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6811a0` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x12b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6811a4` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 112 | `0x6811a4` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6811a4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6811a4` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6811a4` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6811a4` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6811a4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6811a4` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6811a4` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6811a4` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6811a4` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6811a4` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6811a4` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6811a4` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6811a4` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6811a4` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6811a4` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6811a4` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6811a4` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6811a4` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6811a4` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6811a4` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6811a4` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6811a4` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6811a4` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6811a4` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6811ac` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 138 | `0x6811ac` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6811ac` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6811ac` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6811ac` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6811ac` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6811ac` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6811ac` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6811ac` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6811ac` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6811ac` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6811ac` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6811ac` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6811ac` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6811ac` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6811ac` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6811ac` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6811ac` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6811ac` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6811ac` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6811ac` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6811ac` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6811ac` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6811ac` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6811ac` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6811ac` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6811b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x60, 8)` | Direct function call |
| 164 | `0x6811b4` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6811b4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6811b4` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6811b4` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6811b4` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6811b4` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6811b4` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6811b4` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6811b4` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6811b4` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6811b4` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6811b4` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6811b4` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6811b4` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6811b4` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6811b4` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6811b4` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6811b4` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6811b4` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6811b4` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6811b4` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6811b4` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6811b4` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6811b4` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6811b4` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6811c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x1000009e, 1)` | Store value to memory address |
| 190 | `0x6811c8` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6811c8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6811c8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6811c8` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6811c8` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6811c8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6811c8` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6811c8` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6811c8` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6811c8` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x6811c8` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6811c8` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6811c8` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6811c8` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6811c8` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6811c8` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6811c8` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6811c8` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6811c8` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6811c8` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6811c8` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6811c8` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6811c8` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6811c8` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6811c8` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6811c8` | **CAST** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 216 | `0x6811d0` | **INT_ADD** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000102, 8), (const, 0x50, 8)` | Integer addition |
| 217 | `0x6811d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000e6, 4)` | Store value to memory address |
| 218 | `0x6811d0` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x6811d0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x6811d0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x6811d0` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x6811d0` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x6811d0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6811d0` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x6811d0` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6811d0` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x6811d0` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6811d0` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x6811d0` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6811d0` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x6811d0` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x6811d0` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x6811d0` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x6811d0` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x6811d0` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x6811d0` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6811d0` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6811d0` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x6811d0` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6811d0` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6811d0` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6811d0` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x147, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x6811d0` | **CAST** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 244 | `0x6811d0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000010a, 8)` | Type cast without changing bit representation |
| 245 | `0x6811d8` | **INT_ADD** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x4, 8)` | Integer addition |
| 246 | `0x6811d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000aa, 4)` | Store value to memory address |
| 247 | `0x6811d8` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x6811d8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x6811d8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6811d8` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6811d8` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x6811d8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x6811d8` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x6811d8` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6811d8` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6811d8` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x6811d8` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x6811d8` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x6811d8` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x6811d8` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x6811d8` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x6811d8` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x6811d8` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6811d8` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6811d8` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6811d8` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x6811d8` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6811d8` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6811d8` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6811d8` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6811d8` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x14c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x6811d8` | **CAST** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 273 | `0x6811d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000011a, 8)` | Type cast without changing bit representation |
| 274 | `0x6811dc` | **INT_ADD** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0x3, 8)` | Integer addition |
| 275 | `0x6811dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9e, 1)` | Store value to memory address |
| 276 | `0x6811dc` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x6811dc` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x6811dc` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x6811dc` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x6811dc` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6811dc` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6811dc` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6811dc` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6811dc` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6811dc` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x6811dc` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x6811dc` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x6811dc` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x6811dc` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x6811dc` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x6811dc` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x6811dc` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6811dc` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6811dc` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x6811dc` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6811dc` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6811dc` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x6811dc` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6811dc` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6811dc` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x14f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6811dc` | **CAST** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 302 | `0x6811dc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012a, 8)` | Type cast without changing bit representation |
| 303 | `0x6811e8` | **INT_ADD** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000132, 8), (const, 0x54, 8)` | Integer addition |
| 304 | `0x6811e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000a6, 4)` | Store value to memory address |
| 305 | `0x6811e8` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6811e8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6811e8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6811e8` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6811e8` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6811e8` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6811e8` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6811e8` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6811e8` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6811e8` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6811e8` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6811e8` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6811e8` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6811e8` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x6811e8` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6811e8` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6811e8` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6811e8` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6811e8` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6811e8` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6811e8` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6811e8` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6811e8` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6811e8` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6811e8` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6811e8` | **CAST** | `(unique, 0x10000132, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 331 | `0x6811e8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000013a, 8)` | Type cast without changing bit representation |
| 332 | `0x6811f0` | **INT_ADD** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x20, 8)` | Integer addition |
| 333 | `0x6811f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000a0, 4)` | Store value to memory address |
| 334 | `0x6811f0` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6811f0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x6811f0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x6811f0` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x6811f0` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6811f0` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x6811f0` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6811f0` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x6811f0` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x6811f0` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6811f0` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6811f0` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6811f0` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6811f0` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x6811f0` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x6811f0` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x6811f0` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x6811f0` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x6811f0` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x6811f0` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x6811f0` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x6811f0` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x6811f0` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x6811f0` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x6811f0` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x6811f0` | **CAST** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 360 | `0x6811f0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000014a, 8)` | Type cast without changing bit representation |
| 361 | `0x6811fc` | **INT_ADD** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000152, 8), (const, 0x8, 8)` | Integer addition |
| 362 | `0x6811fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000ae, 4)` | Store value to memory address |
| 363 | `0x6811fc` | **INT_ADD** | `(unique, 0x1000016a, 8)` | `(unique, 0x10000162, 8), (const, 0xc, 8)` | Integer addition |
| 364 | `0x6811fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40b8, 4)` | Store value to memory address |
| 365 | `0x6811fc` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 366 | `0x6811fc` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6811fc` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6811fc` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6811fc` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6811fc` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6811fc` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6811fc` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6811fc` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x6811fc` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x6811fc` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x6811fc` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x6811fc` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6811fc` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6811fc` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6811fc` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6811fc` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x6811fc` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x6811fc` | **CAST** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 417 | `0x6811fc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000015a, 8)` | Type cast without changing bit representation |
| 418 | `0x6811fc` | **CAST** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 419 | `0x6811fc` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 420 | `0x681218` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000172, 8), (const, 0x58, 8)` | Integer addition |
| 421 | `0x681218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8), (unique, 0x100000a5, 1)` | Store value to memory address |
| 422 | `0x681218` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x681218` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x681218` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x681218` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x681218` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x681218` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x681218` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x681218` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x681218` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x681218` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x681218` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x681218` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x681218` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x681218` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x681218` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x681218` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x681218` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x681218` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x681218` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x681218` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x681218` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x681218` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x681218` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x681218` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x681218` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x681218` | **CAST** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 448 | `0x681218` | **CAST** | `(unique, 0x1000017a, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 449 | `0x681220` | **INT_ADD** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000182, 8), (const, 0x44, 8)` | Integer addition |
| 450 | `0x681220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000de, 4)` | Store value to memory address |
| 451 | `0x681220` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x681220` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x681220` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x681220` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x681220` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x681220` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x681220` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x681220` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x681220` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x681220` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x681220` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x681220` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x681220` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x681220` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x681220` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x681220` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x681220` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x681220` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x681220` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x681220` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x681220` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x681220` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x681220` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x681220` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x681220` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x681220` | **CAST** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 477 | `0x681220` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000018a, 8)` | Type cast without changing bit representation |
| 478 | `0x68122c` | **INT_ADD** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x10, 8)` | Integer addition |
| 479 | `0x68122c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40c0, 4)` | Store value to memory address |
| 480 | `0x68122c` | **SUBPIECE** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 481 | `0x68122c` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x68122c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x68122c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x68122c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x68122c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x68122c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x68122c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x68122c` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x68122c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x68122c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x68122c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x68122c` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x68122c` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x68122c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x68122c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x68122c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x68122c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x68122c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x68122c` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x68122c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x68122c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x68122c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x68122c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x68122c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x68122c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x68122c` | **CAST** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 507 | `0x68122c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000019a, 8)` | Type cast without changing bit representation |
| 508 | `0x681230` | **INT_ADD** | `(unique, 0x100001aa, 8)` | `(unique, 0x100001a2, 8), (const, 0x24, 8)` | Integer addition |
| 509 | `0x681230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000c6, 4)` | Store value to memory address |
| 510 | `0x681230` | **INT_ADD** | `(unique, 0x100001ba, 8)` | `(unique, 0x100001b2, 8), (const, 0x28, 8)` | Integer addition |
| 511 | `0x681230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100000be, 4)` | Store value to memory address |
| 512 | `0x681230` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x681230` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x681230` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x681230` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x681230` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x681230` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x681230` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x681230` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x681230` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x681230` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x681230` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x681230` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x681230` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x681230` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x681230` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x681230` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x681230` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x681230` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x681230` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x681230` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x681230` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x681230` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x681230` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x681230` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x681230` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x681230` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x681230` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x681230` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x681230` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x681230` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x681230` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x681230` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x681230` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x681230` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x681230` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x681230` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x681230` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x681230` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x681230` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x681230` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x681230` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x681230` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x681230` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x681230` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x681230` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x681230` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x681230` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x681230` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x681230` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x18c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x681230` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x681230` | **CAST** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 563 | `0x681230` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001aa, 8)` | Type cast without changing bit representation |
| 564 | `0x681230` | **CAST** | `(unique, 0x100001b2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 565 | `0x681230` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100001ba, 8)` | Type cast without changing bit representation |
| 566 | `0x681234` | **INT_ADD** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x2c, 8)` | Integer addition |
| 567 | `0x681234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000c2, 4)` | Store value to memory address |
| 568 | `0x681234` | **INT_ADD** | `(unique, 0x100001da, 8)` | `(unique, 0x100001d2, 8), (const, 0x30, 8)` | Integer addition |
| 569 | `0x681234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x100000ca, 4)` | Store value to memory address |
| 570 | `0x681234` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x681234` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x681234` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x681234` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x681234` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x681234` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x681234` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x681234` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x681234` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x681234` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x681234` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x681234` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x681234` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x681234` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x681234` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x681234` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x681234` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x681234` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x681234` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x681234` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x681234` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x681234` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x681234` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x681234` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x681234` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x681234` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x681234` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x681234` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x681234` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x681234` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x681234` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x681234` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x681234` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x681234` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x681234` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x681234` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x681234` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x681234` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x681234` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x681234` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x681234` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x681234` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x681234` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x681234` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x681234` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x681234` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x681234` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x681234` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x681234` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x681234` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x681234` | **CAST** | `(unique, 0x100001c2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 621 | `0x681234` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100001ca, 8)` | Type cast without changing bit representation |
| 622 | `0x681234` | **CAST** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 623 | `0x681234` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 624 | `0x681238` | **INT_ADD** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001e2, 8), (const, 0x34, 8)` | Integer addition |
| 625 | `0x681238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000ce, 4)` | Store value to memory address |
| 626 | `0x681238` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x681238` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x681238` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x681238` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x681238` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x681238` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x681238` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x681238` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x681238` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x681238` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x681238` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x681238` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x681238` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x681238` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x681238` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x681238` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x681238` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x681238` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x681238` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x681238` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x681238` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x681238` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x681238` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x681238` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x681238` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x681238` | **CAST** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 652 | `0x681238` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001ea, 8)` | Type cast without changing bit representation |
| 653 | `0x68123c` | **INT_ADD** | `(unique, 0x100001fa, 8)` | `(unique, 0x100001f2, 8), (const, 0x48, 8)` | Integer addition |
| 654 | `0x68123c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000e2, 4)` | Store value to memory address |
| 655 | `0x68123c` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x68123c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x68123c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x68123c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x68123c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x68123c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x68123c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x68123c` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x68123c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x68123c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x68123c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x68123c` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x68123c` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x68123c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x68123c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x68123c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x68123c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x68123c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x68123c` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x68123c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x68123c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x68123c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x68123c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x68123c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x68123c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x68123c` | **CAST** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 681 | `0x68123c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001fa, 8)` | Type cast without changing bit representation |
| 682 | `0x681240` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000202, 8), (const, 0x4c, 8)` | Integer addition |
| 683 | `0x681240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000020a, 8), (unique, 0x100000a4, 1)` | Store value to memory address |
| 684 | `0x681240` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x681240` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x681240` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x681240` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x681240` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x681240` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x681240` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x681240` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x681240` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x681240` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x681240` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x681240` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x681240` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x681240` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x681240` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x681240` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x681240` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x681240` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x681240` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x681240` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x681240` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x681240` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x681240` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x681240` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x681240` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x681240` | **CAST** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 710 | `0x681240` | **CAST** | `(unique, 0x1000020a, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 711 | `0x681244` | **INT_ADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000212, 8), (const, 0x59, 8)` | Integer addition |
| 712 | `0x681244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8), (unique, 0x1000009f, 1)` | Store value to memory address |
| 713 | `0x681244` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x681244` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x681244` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x681244` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x681244` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x681244` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x681244` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x681244` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x681244` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x681244` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x681244` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x681244` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x681244` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x681244` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x681244` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x681244` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x681244` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x681244` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x681244` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x681244` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x681244` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x681244` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x681244` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x681244` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x681244` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x681244` | **CAST** | `(unique, 0x10000212, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 739 | `0x681244` | **CAST** | `(unique, 0x1000021a, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 740 | `0x681248` | **INT_ADD** | `(unique, 0x1000022a, 8)` | `(unique, 0x10000222, 8), (const, 0x1, 8)` | Integer addition |
| 741 | `0x681248` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff9c, 2)` | Store value to memory address |
| 742 | `0x681248` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x681248` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x681248` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x681248` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x681248` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x681248` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x681248` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x681248` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x681248` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x681248` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x681248` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x681248` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x681248` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x681248` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x681248` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x681248` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x681248` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x681248` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x681248` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x681248` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x681248` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x681248` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x681248` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x681248` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x681248` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x681248` | **CAST** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 768 | `0x681248` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000022a, 8)` | Type cast without changing bit representation |
| 769 | `0x68124c` | **INT_ADD** | `(unique, 0x1000023a, 8)` | `(unique, 0x10000232, 8), (const, 0x14, 8)` | Integer addition |
| 770 | `0x68124c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (unique, 0x100000b2, 8)` | Store value to memory address |
| 771 | `0x68124c` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x68124c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x68124c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x68124c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x68124c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x68124c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x68124c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x68124c` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x68124c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x68124c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x68124c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x68124c` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x68124c` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x68124c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x68124c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x68124c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x68124c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x68124c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x68124c` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x68124c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x68124c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x68124c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x68124c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x68124c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x68124c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x68124c` | **CAST** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 797 | `0x68124c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000023a, 8)` | Type cast without changing bit representation |
| 798 | `0x681250` | **INT_ADD** | `(unique, 0x1000024a, 8)` | `(unique, 0x10000242, 8), (const, 0x1c, 8)` | Integer addition |
| 799 | `0x681250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000ba, 4)` | Store value to memory address |
| 800 | `0x681250` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x681250` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x681250` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x681250` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x681250` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x681250` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x681250` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x681250` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x681250` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x681250` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x681250` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x681250` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x681250` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x681250` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x681250` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x681250` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x681250` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x681250` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x681250` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x681250` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x681250` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x681250` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x681250` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x681250` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x681250` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x681250` | **CAST** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 826 | `0x681250` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000024a, 8)` | Type cast without changing bit representation |
| 827 | `0x681254` | **INT_ADD** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000252, 8), (const, 0x38, 8)` | Integer addition |
| 828 | `0x681254` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100000d2, 8)` | Store value to memory address |
| 829 | `0x681254` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x681254` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x681254` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x681254` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x681254` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x681254` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x681254` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x681254` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x681254` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x681254` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x681254` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x681254` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x681254` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x681254` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x681254` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x681254` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x681254` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x681254` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x681254` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x681254` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x681254` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x681254` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x681254` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x681254` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x681254` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x681254` | **CAST** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 855 | `0x681254` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000025a, 8)` | Type cast without changing bit representation |
| 856 | `0x681258` | **INT_ADD** | `(unique, 0x1000026a, 8)` | `(unique, 0x10000262, 8), (const, 0x40, 8)` | Integer addition |
| 857 | `0x681258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000da, 4)` | Store value to memory address |
| 858 | `0x681258` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x681258` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x681258` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x681258` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x681258` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x681258` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x681258` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x681258` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x681258` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x681258` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x681258` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x681258` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x681258` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x681258` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x681258` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x681258` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x681258` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x681258` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x681258` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x681258` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x681258` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x681258` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x681258` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x681258` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x681258` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x681258` | **CAST** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 884 | `0x681258` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000026a, 8)` | Type cast without changing bit representation |
| 885 | `0x68125c` | **INT_ADD** | `(unique, 0x1000027a, 8)` | `(unique, 0x10000272, 8), (const, 0x4f, 8)` | Integer addition |
| 886 | `0x68125c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff7e, 1)` | Store value to memory address |
| 887 | `0x68125c` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x68125c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x68125c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x68125c` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x68125c` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x68125c` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x68125c` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x68125c` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x68125c` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x68125c` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x68125c` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x68125c` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x68125c` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x68125c` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x68125c` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x68125c` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x68125c` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x68125c` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x68125c` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x68125c` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x68125c` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x68125c` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x68125c` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x68125c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x68125c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x68125c` | **CAST** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 913 | `0x68125c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000027a, 8)` | Type cast without changing bit representation |
| 914 | `0x681260` | **INT_ADD** | `(unique, 0x1000028a, 8)` | `(unique, 0x10000282, 8), (const, 0x4d, 8)` | Integer addition |
| 915 | `0x681260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (stack, 0xffffffffffffff7c, 2)` | Store value to memory address |
| 916 | `0x681260` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x681260` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x681260` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x681260` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x681260` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x681260` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x681260` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x681260` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x681260` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x681260` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x681260` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x681260` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x681260` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x681260` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x681260` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x681260` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x681260` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x681260` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x681260` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x681260` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x681260` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x681260` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x681260` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x681260` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x681260` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x681260` | **CAST** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 942 | `0x681260` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000028a, 8)` | Type cast without changing bit representation |
| 943 | `0x681264` | **INT_ADD** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (const, 0x5c, 8)` | Integer addition |
| 944 | `0x681264` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000009a, 4)` | Store value to memory address |
| 945 | `0x681264` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x681264` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x681264` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x681264` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x681264` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x681264` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x681264` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x681264` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x681264` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x681264` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x681264` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x681264` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x681264` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x681264` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x681264` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x681264` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x681264` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x681264` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x681264` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x681264` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x681264` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x681264` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x681264` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x681264` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x681264` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x681264` | **CAST** | `(unique, 0x10000292, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 971 | `0x681264` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000029a, 8)` | Type cast without changing bit representation |
| 972 | `0x681268` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x60, 4)` | Direct function call |
| 973 | `0x681268` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x681268` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x681268` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x681268` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x681268` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x681268` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x681268` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x681268` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x681268` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x681268` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x681268` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x681268` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x681268` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x681268` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x681268` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x681268` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x681268` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x681268` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x681268` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x681268` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x681268` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x681268` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x681268` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x681268` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x681268` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x681270` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 999 | `0x681270` | **INDIRECT** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x681270` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x681270` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x681270` | **INDIRECT** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x681270` | **INDIRECT** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x681270` | **INDIRECT** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x681270` | **INDIRECT** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x681270` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x681270` | **INDIRECT** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x681270` | **INDIRECT** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x681270` | **INDIRECT** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x681270` | **INDIRECT** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x681270` | **INDIRECT** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x681270` | **INDIRECT** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x681270` | **INDIRECT** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x681270` | **INDIRECT** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x681270` | **INDIRECT** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x681270` | **INDIRECT** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x681270` | **INDIRECT** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x681270` | **INDIRECT** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x681270` | **INDIRECT** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x681270` | **INDIRECT** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x681270` | **INDIRECT** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x681270` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x681270` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x681294` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 1025 | `0x681294` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1026 | `0x681294` | **COPY** | `(ram, 0x95f838, 4)` | `(ram, 0x95f838, 4)` | Direct copy/assignment of a value |
| 1027 | `0x681294` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 1028 | `0x681294` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 1029 | `0x681294` | **COPY** | `(ram, 0xa82510, 8)` | `(ram, 0xa82510, 8)` | Direct copy/assignment of a value |
| 1030 | `0x681294` | **COPY** | `(ram, 0xa82518, 8)` | `(ram, 0xa82518, 8)` | Direct copy/assignment of a value |
| 1031 | `0x681294` | **COPY** | `(ram, 0xa82520, 4)` | `(ram, 0xa82520, 4)` | Direct copy/assignment of a value |
| 1032 | `0x681294` | **COPY** | `(ram, 0xa82524, 1)` | `(ram, 0xa82524, 1)` | Direct copy/assignment of a value |
| 1033 | `0x681294` | **COPY** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1)` | Direct copy/assignment of a value |
| 1034 | `0x681294` | **COPY** | `(ram, 0xa82528, 4)` | `(ram, 0xa82528, 4)` | Direct copy/assignment of a value |
| 1035 | `0x681294` | **COPY** | `(ram, 0xa82548, 4)` | `(ram, 0xa82548, 4)` | Direct copy/assignment of a value |
| 1036 | `0x681294` | **COPY** | `(ram, 0xa8254c, 4)` | `(ram, 0xa8254c, 4)` | Direct copy/assignment of a value |
| 1037 | `0x681294` | **COPY** | `(ram, 0xa82554, 8)` | `(ram, 0xa82554, 8)` | Direct copy/assignment of a value |
| 1038 | `0x681294` | **COPY** | `(ram, 0xa8255c, 4)` | `(ram, 0xa8255c, 4)` | Direct copy/assignment of a value |
| 1039 | `0x681294` | **COPY** | `(ram, 0xa82560, 4)` | `(ram, 0xa82560, 4)` | Direct copy/assignment of a value |
| 1040 | `0x681294` | **COPY** | `(ram, 0xa82564, 4)` | `(ram, 0xa82564, 4)` | Direct copy/assignment of a value |
| 1041 | `0x681294` | **COPY** | `(ram, 0xa82568, 4)` | `(ram, 0xa82568, 4)` | Direct copy/assignment of a value |
| 1042 | `0x681294` | **COPY** | `(ram, 0xa8256c, 4)` | `(ram, 0xa8256c, 4)` | Direct copy/assignment of a value |
| 1043 | `0x681294` | **COPY** | `(ram, 0xa82570, 4)` | `(ram, 0xa82570, 4)` | Direct copy/assignment of a value |
| 1044 | `0x681294` | **COPY** | `(ram, 0xa82574, 8)` | `(ram, 0xa82574, 8)` | Direct copy/assignment of a value |
| 1045 | `0x681294` | **COPY** | `(ram, 0xa8257c, 4)` | `(ram, 0xa8257c, 4)` | Direct copy/assignment of a value |
| 1046 | `0x681294` | **COPY** | `(ram, 0xa82580, 4)` | `(ram, 0xa82580, 4)` | Direct copy/assignment of a value |
| 1047 | `0x681294` | **COPY** | `(ram, 0xa82584, 4)` | `(ram, 0xa82584, 4)` | Direct copy/assignment of a value |
| 1048 | `0x681294` | **COPY** | `(ram, 0xa825a0, 4)` | `(ram, 0xa825a0, 4)` | Direct copy/assignment of a value |
| 1049 | `0x681294` | **COPY** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2)` | Direct copy/assignment of a value |
| 1050 | `0x681294` | **COPY** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| IVar12 | (unique, 0x100000be, 4) | ? | — | 398 | 1945 | 1547 |
| UVar13 | (unique, 0x100000c2, 4) | ? | — | 402 | 1946 | 1544 |
| IVar14 | (unique, 0x100000c6, 4) | ? | — | 396 | 1947 | 1551 |
| local_82 | (stack, 0xffffffffffffff7e, 1) | ? | — | 429 | 429 | 0 |
| IVar15 | (unique, 0x100000ca, 4) | ? | — | 404 | 1948 | 1544 |
| fVar16 | (unique, 0x100000ce, 4) | ? | — | 406 | 1949 | 1543 |
| local_62 | (stack, 0xffffffffffffff9e, 1) | ? | — | 335 | 335 | 0 |
| uVar17 | (unique, 0x100000d2, 8) | ? | — | 424 | 1950 | 1526 |
| RVar18 | (unique, 0x100000da, 4) | ? | — | 426 | 1951 | 1525 |
| IVar19 | (unique, 0x100000de, 4) | ? | — | 384 | 1952 | 1568 |
| local_64 | (stack, 0xffffffffffffff9c, 2) | ? | — | 417 | 417 | 0 |
| IVar20 | (unique, 0x100000e2, 4) | ? | — | 408 | 1953 | 1545 |
| fVar21 | (unique, 0x100000e6, 4) | ? | — | 327 | 1954 | 1627 |
| pData | (register, 0x4000, 8) | ? | — | 292 | 304 | 12 |
| pData_00 | (register, 0x4000, 8) | ? | — | 309 | 2008 | 1699 |
| pUVar22 | (unique, 0x23700, 8) | ? | — | 726 | 1930 | 1204 |
| pUVar22 | (register, 0x4048, 8) | ? | — | 89 | 726 | 637 |
| pUVar22 | (register, 0x4048, 8) | ? | — | 89 | 726 | 637 |
| pIVar23 | (unique, 0x23700, 8) | ? | — | 723 | 1932 | 1209 |
| pIVar23 | (register, 0x4048, 8) | ? | — | 723 | 1933 | 1210 |
| pIVar23 | (register, 0x4048, 8) | ? | — | 147 | 1933 | 1786 |
| lVar24 | (unique, 0x23700, 8) | ? | — | 95 | 809 | 714 |
| lVar24 | (register, 0x40b8, 8) | ? | — | 807 | 810 | 3 |
| lVar24 | (register, 0x40b8, 8) | ? | — | 95 | 810 | 715 |
| lVar24 | (register, 0x40b8, 8) | ? | — | 80 | 809 | 729 |
| lVar24 | (register, 0x40b8, 8) | ? | — | 110 | 810 | 700 |
| lVar25 | (unique, 0x23700, 8) | ? | — | 152 | 813 | 661 |
| lVar25 | (register, 0x40c0, 8) | ? | — | 811 | 814 | 3 |
| lVar25 | (register, 0x40c0, 8) | ? | — | 152 | 814 | 662 |
| lVar25 | (register, 0x40c0, 8) | ? | — | 137 | 813 | 676 |
| lVar25 | (register, 0x40c0, 8) | ? | — | 167 | 814 | 647 |
| IVar1 | (unique, 0x1000009a, 4) | ? | — | 434 | 1934 | 1500 |
| bVar2 | (unique, 0x1000009e, 1) | ? | — | 322 | 1935 | 1613 |
| bVar3 | (unique, 0x1000009f, 1) | ? | — | 414 | 1936 | 1522 |
| IVar4 | (unique, 0x100000a0, 4) | ? | — | 348 | 1937 | 1589 |
| bVar5 | (unique, 0x100000a4, 1) | ? | — | 411 | 1938 | 1527 |
| bVar6 | (unique, 0x100000a5, 1) | ? | — | 379 | 1939 | 1560 |
| fVar7 | (unique, 0x100000a6, 4) | ? | — | 343 | 1940 | 1597 |
| IVar8 | (unique, 0x100000aa, 4) | ? | — | 332 | 1941 | 1609 |
| UVar9 | (unique, 0x100000ae, 4) | ? | — | 358 | 1942 | 1584 |
| uVar10 | (unique, 0x100000b2, 8) | ? | — | 420 | 1943 | 1523 |
| RVar11 | (unique, 0x100000ba, 4) | ? | — | 422 | 1944 | 1522 |
| local_84 | (stack, 0xffffffffffffff7c, 2) | ? | — | 432 | 432 | 0 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pUVar22 | (register, 0x4048, 8) | 0x68102c | PTRADD@0x68102c |
| pIVar23 | (register, 0x4048, 8) | 0x681080 | PTRADD@0x681080 |
| lVar24 | (register, 0x40b8, 8) | 0x681044 | SUBPIECE@0x6811fc |
| lVar24 | (register, 0x40b8, 8) | 0x68102c | INT_ADD@0x681034, MULTIEQUAL@0x681044 |
| lVar25 | (register, 0x40c0, 8) | 0x681098 | SUBPIECE@0x68122c |
| lVar25 | (register, 0x40c0, 8) | 0x681080 | INT_ADD@0x681088, MULTIEQUAL@0x681098 |

### SSA Def-Use Graph

Nodes: 43 | Edges: 118

## Decompiler AST

Nodes: 2116 | Edges: 2115

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x680fb4 | — |
| block_1 | BlockNode | B1 | 0x681008 | — |
| block_2 | BlockNode | B2 | 0x681018 | — |
| block_3 | BlockNode | B3 | 0x68102c | — |
| block_4 | BlockNode | B4 | 0x681034 | — |
| block_5 | BlockNode | B5 | 0x681040 | — |
| block_6 | BlockNode | B6 | 0x681044 | — |
| block_7 | BlockNode | B7 | 0x68105c | — |
| block_8 | BlockNode | B8 | 0x68106c | — |
| block_9 | BlockNode | B9 | 0x681080 | — |
| block_10 | BlockNode | B10 | 0x681088 | — |
| block_11 | BlockNode | B11 | 0x681094 | — |
| block_12 | BlockNode | B12 | 0x681098 | — |
| stmt_0 | StmtNode | assignment | 0x680fb4 | 0 |
| expr_1 | ExprNode | (unique, 0x1000009a, 4) (ram, 0x95f838, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x680fb4 | 1 |
| expr_3 | ExprNode | (unique, 0x1000009e, 1) (ram, 0xa82508, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x680fb4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000009f, 1) (ram, 0xa82509, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x680fb4 | 3 |
| expr_7 | ExprNode | (unique, 0x100000a0, 4) (ram, 0xa82520, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x680fb4 | 4 |
| expr_9 | ExprNode | (unique, 0x100000a4, 1) (ram, 0xa82524, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x680fb4 | 5 |
| expr_11 | ExprNode | (unique, 0x100000a5, 1) (ram, 0xa82525, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x680fb4 | 6 |
| expr_13 | ExprNode | (unique, 0x100000a6, 4) (ram, 0xa82528, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x680fb4 | 7 |
| expr_15 | ExprNode | (unique, 0x100000aa, 4) (ram, 0xa82548, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x680fb4 | 8 |
| expr_17 | ExprNode | (unique, 0x100000ae, 4) (ram, 0xa8254c, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x680fb4 | 9 |
| expr_19 | ExprNode | (unique, 0x100000b2, 8) (ram, 0xa82554, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x680fb4 | 10 |
| expr_21 | ExprNode | (unique, 0x100000ba, 4) (ram, 0xa8255c, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x680fb4 | 11 |
| expr_23 | ExprNode | (unique, 0x100000be, 4) (ram, 0xa82560, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x680fb4 | 12 |
| expr_25 | ExprNode | (unique, 0x100000c2, 4) (ram, 0xa82564, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x680fb4 | 13 |
| expr_27 | ExprNode | (unique, 0x100000c6, 4) (ram, 0xa82568, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x680fb4 | 14 |
| expr_29 | ExprNode | (unique, 0x100000ca, 4) (ram, 0xa8256c, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x680fb4 | 15 |
| expr_31 | ExprNode | (unique, 0x100000ce, 4) (ram, 0xa82570, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x680fb4 | 16 |
| expr_33 | ExprNode | (unique, 0x100000d2, 8) (ram, 0xa82574, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x680fb4 | 17 |
| expr_35 | ExprNode | (unique, 0x100000da, 4) (ram, 0xa8257c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x680fb4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000de, 4) (ram, 0xa82580, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x680fb4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000e2, 4) (ram, 0xa82584, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x680fb4 | 20 |
| expr_41 | ExprNode | (unique, 0x100000e6, 4) (ram, 0xa825a0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x681004 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (ram, 0xa82510, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x681004 | 22 |
| expr_45 | ExprNode | None (ram, 0x681040, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x681010 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (ram, 0xd1d938, 2) | — | — |
| stmt_48 | StmtNode | assignment | 0x681014 | 24 |
| expr_49 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x681014 | 25 |
| expr_51 | ExprNode | None (ram, 0x681040, 1), (unique, 0x31600, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x681020 | 26 |
| expr_53 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x681028 | 27 |
| expr_55 | ExprNode | (unique, 0x10000072, 8) (ram, 0xa82510, 8), (const, 0xfffffffffff3a96a, 8), (... | — | — |
| stmt_56 | StmtNode | assignment | 0x681028 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000072, 8), (const, 0xb, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x68102c | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffef, 8), ... | — | — |
| stmt_60 | StmtNode | assignment | 0x68102c | 30 |
| expr_61 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x68102c | 31 |
| expr_63 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x681030 | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x681030 | 33 |
| expr_67 | ExprNode | None (ram, 0x681044, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x681034 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x68103c | 35 |
| expr_71 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100000ea, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x68103c | 36 |
| expr_73 | ExprNode | None (ram, 0x68102c, 1), (unique, 0x2400, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x68103c | 37 |
| expr_75 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4040, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x681040 | 38 |
| expr_77 | ExprNode | (register, 0x40b8, 8) (const, 0xffffffff, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x681044 | 39 |
| expr_79 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x681058 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (ram, 0xa82518, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x681058 | 41 |
| expr_83 | ExprNode | None (ram, 0x681094, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x681064 | 42 |
| expr_85 | ExprNode | (register, 0x4040, 8) (ram, 0xd1bf90, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x681068 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x681068 | 44 |
| expr_89 | ExprNode | None (ram, 0x681094, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x681074 | 45 |
| expr_91 | ExprNode | (register, 0x40c0, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x68107c | 46 |
| expr_93 | ExprNode | (unique, 0x10000082, 8) (ram, 0xa82518, 8), (const, 0xfffffffffff97380, 8), (... | — | — |
| stmt_94 | StmtNode | assignment | 0x68107c | 47 |
| expr_95 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000082, 8), (const, 0x10, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x681080 | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (unique, 0x23700, 8), (register, 0x4048, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x681080 | 49 |
| expr_99 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x681080 | 50 |
| expr_101 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xfffffffffffffff0, 8), ... | — | — |
| stmt_102 | StmtNode | assignment | 0x681084 | 51 |
| expr_103 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x681084 | 52 |
| expr_105 | ExprNode | None (ram, 0x681098, 1), (unique, 0x31600, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x681088 | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (register, 0x40c0, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x681090 | 54 |
| expr_109 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0x100000f2, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x681090 | 55 |
| expr_111 | ExprNode | None (ram, 0x681080, 1), (unique, 0x2400, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x681090 | 56 |
| expr_113 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4040, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x681094 | 57 |
| expr_115 | ExprNode | (register, 0x40c0, 8) (const, 0xffffffff, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x681098 | 58 |
| expr_117 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_118 | StmtNode | call | 0x681190 | 59 |
| expr_119 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x681190 | 60 |
| expr_121 | ExprNode | (ram, 0x95f838, 4) (ram, 0x95f838, 4), (const, 0x124, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x681190 | 61 |
| expr_123 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x124, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x681190 | 62 |
| expr_125 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x124, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x681190 | 63 |
| expr_127 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x124, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x681190 | 64 |
| expr_129 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x124, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x681190 | 65 |
| expr_131 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x124, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x681190 | 66 |
| expr_133 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x124, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x681190 | 67 |
| expr_135 | ExprNode | (ram, 0xa82525, 1) (ram, 0xa82525, 1), (const, 0x124, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x681190 | 68 |
| expr_137 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x124, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x681190 | 69 |
| expr_139 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x124, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x681190 | 70 |
| expr_141 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (const, 0x124, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x681190 | 71 |
| expr_143 | ExprNode | (ram, 0xa82554, 8) (ram, 0xa82554, 8), (const, 0x124, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x681190 | 72 |
| expr_145 | ExprNode | (ram, 0xa8255c, 4) (ram, 0xa8255c, 4), (const, 0x124, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x681190 | 73 |
| expr_147 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (const, 0x124, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x681190 | 74 |
| expr_149 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4), (const, 0x124, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x681190 | 75 |
| expr_151 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0x124, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x681190 | 76 |
| expr_153 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x124, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x681190 | 77 |
| expr_155 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x124, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x681190 | 78 |
| expr_157 | ExprNode | (ram, 0xa82574, 8) (ram, 0xa82574, 8), (const, 0x124, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x681190 | 79 |
| expr_159 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x124, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x681190 | 80 |
| expr_161 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x124, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x681190 | 81 |
| expr_163 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0x124, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x681190 | 82 |
| expr_165 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x124, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x681190 | 83 |
| expr_167 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x124, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x681190 | 84 |
| expr_169 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x124, 4) | — | — |
| stmt_170 | StmtNode | store | 0x6811a0 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x60, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6811a0 | 86 |
| expr_173 | ExprNode | (ram, 0x95f838, 4) (ram, 0x95f838, 4), (const, 0x12b, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6811a0 | 87 |
| expr_175 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x12b, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6811a0 | 88 |
| expr_177 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x12b, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6811a0 | 89 |
| expr_179 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x12b, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6811a0 | 90 |
| expr_181 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x12b, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6811a0 | 91 |
| expr_183 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x12b, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x6811a0 | 92 |
| expr_185 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x12b, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x6811a0 | 93 |
| expr_187 | ExprNode | (ram, 0xa82525, 1) (ram, 0xa82525, 1), (const, 0x12b, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6811a0 | 94 |
| expr_189 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x12b, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6811a0 | 95 |
| expr_191 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x12b, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6811a0 | 96 |
| expr_193 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (const, 0x12b, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6811a0 | 97 |
| expr_195 | ExprNode | (ram, 0xa82554, 8) (ram, 0xa82554, 8), (const, 0x12b, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6811a0 | 98 |
| expr_197 | ExprNode | (ram, 0xa8255c, 4) (ram, 0xa8255c, 4), (const, 0x12b, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6811a0 | 99 |
| expr_199 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (const, 0x12b, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6811a0 | 100 |
| expr_201 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4), (const, 0x12b, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x6811a0 | 101 |
| expr_203 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0x12b, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6811a0 | 102 |
| expr_205 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x12b, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6811a0 | 103 |
| expr_207 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x12b, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6811a0 | 104 |
| expr_209 | ExprNode | (ram, 0xa82574, 8) (ram, 0xa82574, 8), (const, 0x12b, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6811a0 | 105 |
| expr_211 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x12b, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6811a0 | 106 |
| expr_213 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x12b, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6811a0 | 107 |
| expr_215 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0x12b, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6811a0 | 108 |
| expr_217 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x12b, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6811a0 | 109 |
| expr_219 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x12b, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6811a0 | 110 |
| expr_221 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x12b, 4) | — | — |
| stmt_222 | StmtNode | call | 0x6811a4 | 111 |
| expr_223 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6811a4 | 112 |
| expr_225 | ExprNode | (ram, 0x95f838, 4) (ram, 0x95f838, 4), (const, 0x12d, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6811a4 | 113 |
| expr_227 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x12d, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6811a4 | 114 |
| expr_229 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x12d, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6811a4 | 115 |
| expr_231 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x12d, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6811a4 | 116 |
| expr_233 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x12d, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6811a4 | 117 |
| expr_235 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x12d, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6811a4 | 118 |
| expr_237 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x12d, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6811a4 | 119 |
| expr_239 | ExprNode | (ram, 0xa82525, 1) (ram, 0xa82525, 1), (const, 0x12d, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6811a4 | 120 |
| expr_241 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x12d, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6811a4 | 121 |
| expr_243 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x12d, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6811a4 | 122 |
| expr_245 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (const, 0x12d, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6811a4 | 123 |
| expr_247 | ExprNode | (ram, 0xa82554, 8) (ram, 0xa82554, 8), (const, 0x12d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6811a4 | 124 |
| expr_249 | ExprNode | (ram, 0xa8255c, 4) (ram, 0xa8255c, 4), (const, 0x12d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6811a4 | 125 |
| expr_251 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (const, 0x12d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6811a4 | 126 |
| expr_253 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4), (const, 0x12d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6811a4 | 127 |
| expr_255 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0x12d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6811a4 | 128 |
| expr_257 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x12d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6811a4 | 129 |
| expr_259 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x12d, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6811a4 | 130 |
| expr_261 | ExprNode | (ram, 0xa82574, 8) (ram, 0xa82574, 8), (const, 0x12d, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6811a4 | 131 |
| expr_263 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x12d, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6811a4 | 132 |
| expr_265 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x12d, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6811a4 | 133 |
| expr_267 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0x12d, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6811a4 | 134 |
| expr_269 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x12d, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6811a4 | 135 |
| expr_271 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x12d, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6811a4 | 136 |
| expr_273 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x12d, 4) | — | — |
| stmt_274 | StmtNode | call | 0x6811ac | 137 |
| expr_275 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6811ac | 138 |
| expr_277 | ExprNode | (ram, 0x95f838, 4) (ram, 0x95f838, 4), (const, 0x130, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6811ac | 139 |
| expr_279 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x130, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6811ac | 140 |
| expr_281 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x130, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6811ac | 141 |
| expr_283 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x130, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6811ac | 142 |
| expr_285 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x130, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6811ac | 143 |
| expr_287 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x130, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x6811ac | 144 |
| expr_289 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x130, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6811ac | 145 |
| expr_291 | ExprNode | (ram, 0xa82525, 1) (ram, 0xa82525, 1), (const, 0x130, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6811ac | 146 |
| expr_293 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x130, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6811ac | 147 |
| expr_295 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x130, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6811ac | 148 |
| expr_297 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (const, 0x130, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6811ac | 149 |
| expr_299 | ExprNode | (ram, 0xa82554, 8) (ram, 0xa82554, 8), (const, 0x130, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6811ac | 150 |
| expr_301 | ExprNode | (ram, 0xa8255c, 4) (ram, 0xa8255c, 4), (const, 0x130, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6811ac | 151 |
| expr_303 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (const, 0x130, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6811ac | 152 |
| expr_305 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4), (const, 0x130, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6811ac | 153 |
| expr_307 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0x130, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6811ac | 154 |
| expr_309 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x130, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6811ac | 155 |
| expr_311 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x130, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6811ac | 156 |
| expr_313 | ExprNode | (ram, 0xa82574, 8) (ram, 0xa82574, 8), (const, 0x130, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6811ac | 157 |
| expr_315 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x130, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6811ac | 158 |
| expr_317 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x130, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6811ac | 159 |
| expr_319 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0x130, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6811ac | 160 |
| expr_321 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x130, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6811ac | 161 |
| expr_323 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x130, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6811ac | 162 |
| expr_325 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x130, 4) | — | — |
| stmt_326 | StmtNode | call | 0x6811b4 | 163 |
| expr_327 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x60, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6811b4 | 164 |
| expr_329 | ExprNode | (ram, 0x95f838, 4) (ram, 0x95f838, 4), (const, 0x135, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6811b4 | 165 |
| expr_331 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x135, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6811b4 | 166 |
| expr_333 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x135, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6811b4 | 167 |
| expr_335 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x135, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6811b4 | 168 |
| expr_337 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x135, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6811b4 | 169 |
| expr_339 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x135, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6811b4 | 170 |
| expr_341 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x135, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6811b4 | 171 |
| expr_343 | ExprNode | (ram, 0xa82525, 1) (ram, 0xa82525, 1), (const, 0x135, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6811b4 | 172 |
| expr_345 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x135, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6811b4 | 173 |
| expr_347 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x135, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6811b4 | 174 |
| expr_349 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (const, 0x135, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6811b4 | 175 |
| expr_351 | ExprNode | (ram, 0xa82554, 8) (ram, 0xa82554, 8), (const, 0x135, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6811b4 | 176 |
| expr_353 | ExprNode | (ram, 0xa8255c, 4) (ram, 0xa8255c, 4), (const, 0x135, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6811b4 | 177 |
| expr_355 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (const, 0x135, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6811b4 | 178 |
| expr_357 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4), (const, 0x135, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6811b4 | 179 |
| expr_359 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0x135, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6811b4 | 180 |
| expr_361 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x135, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6811b4 | 181 |
| expr_363 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x135, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x6811b4 | 182 |
| expr_365 | ExprNode | (ram, 0xa82574, 8) (ram, 0xa82574, 8), (const, 0x135, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6811b4 | 183 |
| expr_367 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x135, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6811b4 | 184 |
| expr_369 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x135, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6811b4 | 185 |
| expr_371 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0x135, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6811b4 | 186 |
| expr_373 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x135, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6811b4 | 187 |
| expr_375 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x135, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6811b4 | 188 |
| expr_377 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x135, 4) | — | — |
| stmt_378 | StmtNode | store | 0x6811c8 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x1000009e, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x6811c8 | 190 |
| expr_381 | ExprNode | (ram, 0x95f838, 4) (ram, 0x95f838, 4), (const, 0x142, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6811c8 | 191 |
| expr_383 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x142, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6811c8 | 192 |
| expr_385 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x142, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6811c8 | 193 |
| expr_387 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x142, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6811c8 | 194 |
| expr_389 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x142, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6811c8 | 195 |
| expr_391 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x142, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6811c8 | 196 |
| expr_393 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x142, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6811c8 | 197 |
| expr_395 | ExprNode | (ram, 0xa82525, 1) (ram, 0xa82525, 1), (const, 0x142, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6811c8 | 198 |
| expr_397 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x142, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6811c8 | 199 |
| expr_399 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x142, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x6811c8 | 200 |
| expr_401 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (const, 0x142, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6811c8 | 201 |
| expr_403 | ExprNode | (ram, 0xa82554, 8) (ram, 0xa82554, 8), (const, 0x142, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6811c8 | 202 |
| expr_405 | ExprNode | (ram, 0xa8255c, 4) (ram, 0xa8255c, 4), (const, 0x142, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6811c8 | 203 |
| expr_407 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (const, 0x142, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6811c8 | 204 |
| expr_409 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4), (const, 0x142, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6811c8 | 205 |
| expr_411 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0x142, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6811c8 | 206 |
| expr_413 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x142, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6811c8 | 207 |
| expr_415 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x142, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6811c8 | 208 |
| expr_417 | ExprNode | (ram, 0xa82574, 8) (ram, 0xa82574, 8), (const, 0x142, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6811c8 | 209 |
| expr_419 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x142, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6811c8 | 210 |
| expr_421 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x142, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6811c8 | 211 |
| expr_423 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0x142, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6811c8 | 212 |
| expr_425 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x142, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6811c8 | 213 |
| expr_427 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x142, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6811c8 | 214 |
| expr_429 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x142, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6811c8 | 215 |
| expr_431 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6811d0 | 216 |
| expr_433 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000102, 8), (const, 0x50, 8) | — | — |
| stmt_434 | StmtNode | store | 0x6811d0 | 217 |
| expr_435 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000e6, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x6811d0 | 218 |
| expr_437 | ExprNode | (ram, 0x95f838, 4) (ram, 0x95f838, 4), (const, 0x147, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6811d0 | 219 |
| expr_439 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x147, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x6811d0 | 220 |
| expr_441 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x147, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x6811d0 | 221 |
| expr_443 | ExprNode | (ram, 0xa82510, 8) (ram, 0xa82510, 8), (const, 0x147, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x6811d0 | 222 |
| expr_445 | ExprNode | (ram, 0xa82518, 8) (ram, 0xa82518, 8), (const, 0x147, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x6811d0 | 223 |
| expr_447 | ExprNode | (ram, 0xa82520, 4) (ram, 0xa82520, 4), (const, 0x147, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x6811d0 | 224 |
| expr_449 | ExprNode | (ram, 0xa82524, 1) (ram, 0xa82524, 1), (const, 0x147, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x6811d0 | 225 |
| expr_451 | ExprNode | (ram, 0xa82525, 1) (ram, 0xa82525, 1), (const, 0x147, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x6811d0 | 226 |
| expr_453 | ExprNode | (ram, 0xa82528, 4) (ram, 0xa82528, 4), (const, 0x147, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x6811d0 | 227 |
| expr_455 | ExprNode | (ram, 0xa82548, 4) (ram, 0xa82548, 4), (const, 0x147, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x6811d0 | 228 |
| expr_457 | ExprNode | (ram, 0xa8254c, 4) (ram, 0xa8254c, 4), (const, 0x147, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6811d0 | 229 |
| expr_459 | ExprNode | (ram, 0xa82554, 8) (ram, 0xa82554, 8), (const, 0x147, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6811d0 | 230 |
| expr_461 | ExprNode | (ram, 0xa8255c, 4) (ram, 0xa8255c, 4), (const, 0x147, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6811d0 | 231 |
| expr_463 | ExprNode | (ram, 0xa82560, 4) (ram, 0xa82560, 4), (const, 0x147, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x6811d0 | 232 |
| expr_465 | ExprNode | (ram, 0xa82564, 4) (ram, 0xa82564, 4), (const, 0x147, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x6811d0 | 233 |
| expr_467 | ExprNode | (ram, 0xa82568, 4) (ram, 0xa82568, 4), (const, 0x147, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x6811d0 | 234 |
| expr_469 | ExprNode | (ram, 0xa8256c, 4) (ram, 0xa8256c, 4), (const, 0x147, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x6811d0 | 235 |
| expr_471 | ExprNode | (ram, 0xa82570, 4) (ram, 0xa82570, 4), (const, 0x147, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x6811d0 | 236 |
| expr_473 | ExprNode | (ram, 0xa82574, 8) (ram, 0xa82574, 8), (const, 0x147, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x6811d0 | 237 |
| expr_475 | ExprNode | (ram, 0xa8257c, 4) (ram, 0xa8257c, 4), (const, 0x147, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x6811d0 | 238 |
| expr_477 | ExprNode | (ram, 0xa82580, 4) (ram, 0xa82580, 4), (const, 0x147, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x6811d0 | 239 |
| expr_479 | ExprNode | (ram, 0xa82584, 4) (ram, 0xa82584, 4), (const, 0x147, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x6811d0 | 240 |
| expr_481 | ExprNode | (ram, 0xa825a0, 4) (ram, 0xa825a0, 4), (const, 0x147, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x6811d0 | 241 |
| expr_483 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x147, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x6811d0 | 242 |
| expr_485 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x147, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x680fb4 | (unique, 0x1000009a, 4) = copy((ram, 0x95f838, 4)) | (unique, 0x1000009a, 4) | (ram, 0x95f838, 4) | inferred |
| 1 | 0x680fb4 | (unique, 0x1000009e, 1) = copy((ram, 0xa82508, 1)) | (unique, 0x1000009e, 1) | (ram, 0xa82508, 1) | inferred |
| 2 | 0x680fb4 | (unique, 0x1000009f, 1) = copy((ram, 0xa82509, 1)) | (unique, 0x1000009f, 1) | (ram, 0xa82509, 1) | inferred |
| 3 | 0x680fb4 | (unique, 0x100000a0, 4) = copy((ram, 0xa82520, 4)) | (unique, 0x100000a0, 4) | (ram, 0xa82520, 4) | inferred |
| 4 | 0x680fb4 | (unique, 0x100000a4, 1) = copy((ram, 0xa82524, 1)) | (unique, 0x100000a4, 1) | (ram, 0xa82524, 1) | inferred |
| 5 | 0x680fb4 | (unique, 0x100000a5, 1) = copy((ram, 0xa82525, 1)) | (unique, 0x100000a5, 1) | (ram, 0xa82525, 1) | inferred |
| 6 | 0x680fb4 | (unique, 0x100000a6, 4) = copy((ram, 0xa82528, 4)) | (unique, 0x100000a6, 4) | (ram, 0xa82528, 4) | inferred |
| 7 | 0x680fb4 | (unique, 0x100000aa, 4) = copy((ram, 0xa82548, 4)) | (unique, 0x100000aa, 4) | (ram, 0xa82548, 4) | inferred |
| 8 | 0x680fb4 | (unique, 0x100000ae, 4) = copy((ram, 0xa8254c, 4)) | (unique, 0x100000ae, 4) | (ram, 0xa8254c, 4) | inferred |
| 9 | 0x680fb4 | (unique, 0x100000b2, 8) = copy((ram, 0xa82554, 8)) | (unique, 0x100000b2, 8) | (ram, 0xa82554, 8) | inferred |
| 10 | 0x680fb4 | (unique, 0x100000ba, 4) = copy((ram, 0xa8255c, 4)) | (unique, 0x100000ba, 4) | (ram, 0xa8255c, 4) | inferred |
| 11 | 0x680fb4 | (unique, 0x100000be, 4) = copy((ram, 0xa82560, 4)) | (unique, 0x100000be, 4) | (ram, 0xa82560, 4) | inferred |
| 12 | 0x680fb4 | (unique, 0x100000c2, 4) = copy((ram, 0xa82564, 4)) | (unique, 0x100000c2, 4) | (ram, 0xa82564, 4) | inferred |
| 13 | 0x680fb4 | (unique, 0x100000c6, 4) = copy((ram, 0xa82568, 4)) | (unique, 0x100000c6, 4) | (ram, 0xa82568, 4) | inferred |
| 14 | 0x680fb4 | (unique, 0x100000ca, 4) = copy((ram, 0xa8256c, 4)) | (unique, 0x100000ca, 4) | (ram, 0xa8256c, 4) | inferred |
| 15 | 0x680fb4 | (unique, 0x100000ce, 4) = copy((ram, 0xa82570, 4)) | (unique, 0x100000ce, 4) | (ram, 0xa82570, 4) | inferred |
| 16 | 0x680fb4 | (unique, 0x100000d2, 8) = copy((ram, 0xa82574, 8)) | (unique, 0x100000d2, 8) | (ram, 0xa82574, 8) | inferred |
| 17 | 0x680fb4 | (unique, 0x100000da, 4) = copy((ram, 0xa8257c, 4)) | (unique, 0x100000da, 4) | (ram, 0xa8257c, 4) | inferred |
| 18 | 0x680fb4 | (unique, 0x100000de, 4) = copy((ram, 0xa82580, 4)) | (unique, 0x100000de, 4) | (ram, 0xa82580, 4) | inferred |
| 19 | 0x680fb4 | (unique, 0x100000e2, 4) = copy((ram, 0xa82584, 4)) | (unique, 0x100000e2, 4) | (ram, 0xa82584, 4) | inferred |
| 20 | 0x680fb4 | (unique, 0x100000e6, 4) = copy((ram, 0xa825a0, 4)) | (unique, 0x100000e6, 4) | (ram, 0xa825a0, 4) | inferred |
| 21 | 0x681004 | (unique, 0x31600, 1) = int_notequal((ram, 0xa82510, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa82510, 8), (const, 0x0, 8) | inferred |
| 22 | 0x681004 | if ((unique, 0x31600, 1)) goto (ram, 0x681040, 1) |  | (ram, 0x681040, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x681010 | (register, 0x4040, 8) = int_zext((ram, 0xd1d938, 2)) | (register, 0x4040, 8) | (ram, 0xd1d938, 2) | inferred |
| 24 | 0x681014 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 25 | 0x681014 | if ((unique, 0x31600, 1)) goto (ram, 0x681040, 1) |  | (ram, 0x681040, 1), (unique, 0x31600, 1) | inferred |
| 26 | 0x681020 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x681028 | (unique, 0x10000072, 8) = ptradd((ram, 0xa82510, 8), (const, 0xfffffffffff3a96a, 8), (const, 0x11, 8)) | (unique, 0x10000072, 8) | (ram, 0xa82510, 8), (const, 0xfffffffffff3a96a, 8), (const, 0x11, 8) | inferred |
| 28 | 0x681028 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000072, 8), (const, 0xb, 8)) | (unique, 0x23700, 8) | (unique, 0x10000072, 8), (const, 0xb, 8) | inferred |
| 29 | 0x68102c | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffef, 8), (const, 0x1, 8) | inferred |
| 30 | 0x68102c | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 31 | 0x68102c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x681030 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 33 | 0x681030 | if ((unique, 0x31600, 1)) goto (ram, 0x681044, 1) |  | (ram, 0x681044, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x681034 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 35 | 0x68103c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100000ea, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100000ea, 8) | inferred |
| 36 | 0x68103c | if ((unique, 0x2400, 1)) goto (ram, 0x68102c, 1) |  | (ram, 0x68102c, 1), (unique, 0x2400, 1) | inferred |
| 37 | 0x68103c | (unique, 0x100000ea, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000ea, 8) | (register, 0x4040, 8) | inferred |
| 38 | 0x681040 | (register, 0x40b8, 8) = copy((const, 0xffffffff, 8)) | (register, 0x40b8, 8) | (const, 0xffffffff, 8) | inferred |
| 39 | 0x681044 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 40 | 0x681058 | (unique, 0x31600, 1) = int_notequal((ram, 0xa82518, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xa82518, 8), (const, 0x0, 8) | inferred |
| 41 | 0x681058 | if ((unique, 0x31600, 1)) goto (ram, 0x681094, 1) |  | (ram, 0x681094, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x681064 | (register, 0x4040, 8) = int_zext((ram, 0xd1bf90, 2)) | (register, 0x4040, 8) | (ram, 0xd1bf90, 2) | inferred |
| 43 | 0x681068 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 44 | 0x681068 | if ((unique, 0x31600, 1)) goto (ram, 0x681094, 1) |  | (ram, 0x681094, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x681074 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x68107c | (unique, 0x10000082, 8) = ptradd((ram, 0xa82518, 8), (const, 0xfffffffffff97380, 8), (const, 0x20, 8)) | (unique, 0x10000082, 8) | (ram, 0xa82518, 8), (const, 0xfffffffffff97380, 8), (const, 0x20, 8) | inferred |
| 47 | 0x68107c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000082, 8), (const, 0x10, 8) | inferred |
| 48 | 0x681080 | (register, 0x4048, 8) = phi((unique, 0x23700, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x23700, 8), (register, 0x4048, 8) | inferred |
| 49 | 0x681080 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 50 | 0x681080 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0xfffffffffffffff0, 8), (const, 0x2, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffffffff0, 8), (const, 0x2, 8) | inferred |
| 51 | 0x681084 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 52 | 0x681084 | if ((unique, 0x31600, 1)) goto (ram, 0x681098, 1) |  | (ram, 0x681098, 1), (unique, 0x31600, 1) | inferred |
| 53 | 0x681088 | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 54 | 0x681090 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0x100000f2, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0x100000f2, 8) | inferred |
| 55 | 0x681090 | if ((unique, 0x2400, 1)) goto (ram, 0x681080, 1) |  | (ram, 0x681080, 1), (unique, 0x2400, 1) | inferred |
| 56 | 0x681090 | (unique, 0x100000f2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000f2, 8) | (register, 0x4040, 8) | inferred |
| 57 | 0x681094 | (register, 0x40c0, 8) = copy((const, 0xffffffff, 8)) | (register, 0x40c0, 8) | (const, 0xffffffff, 8) | inferred |
| 58 | 0x681098 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 59 | 0x681190 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 60 | 0x681190 | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x124, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x124, 4) | inferred |
| 61 | 0x681190 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x124, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x124, 4) | inferred |
| 62 | 0x681190 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x124, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x124, 4) | inferred |
| 63 | 0x681190 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x124, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x124, 4) | inferred |
| 64 | 0x681190 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x124, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x124, 4) | inferred |
| 65 | 0x681190 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x124, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x124, 4) | inferred |
| 66 | 0x681190 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x124, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x124, 4) | inferred |
| 67 | 0x681190 | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x124, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x124, 4) | inferred |
| 68 | 0x681190 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x124, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x124, 4) | inferred |
| 69 | 0x681190 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x124, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x124, 4) | inferred |
| 70 | 0x681190 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x124, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x124, 4) | inferred |
| 71 | 0x681190 | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x124, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x124, 4) | inferred |
| 72 | 0x681190 | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x124, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x124, 4) | inferred |
| 73 | 0x681190 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x124, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x124, 4) | inferred |
| 74 | 0x681190 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x124, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x124, 4) | inferred |
| 75 | 0x681190 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x124, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x124, 4) | inferred |
| 76 | 0x681190 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x124, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x124, 4) | inferred |
| 77 | 0x681190 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x124, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x124, 4) | inferred |
| 78 | 0x681190 | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x124, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x124, 4) | inferred |
| 79 | 0x681190 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x124, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x124, 4) | inferred |
| 80 | 0x681190 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x124, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x124, 4) | inferred |
| 81 | 0x681190 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x124, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x124, 4) | inferred |
| 82 | 0x681190 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x124, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x124, 4) | inferred |
| 83 | 0x681190 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x124, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x124, 4) | inferred |
| 84 | 0x681190 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x124, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x124, 4) | inferred |
| 85 | 0x6811a0 | *((register, 0x4000, 8)) = (const, 0x60, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x60, 4) | exact |
| 86 | 0x6811a0 | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x12b, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x12b, 4) | inferred |
| 87 | 0x6811a0 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x12b, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x12b, 4) | inferred |
| 88 | 0x6811a0 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x12b, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x12b, 4) | inferred |
| 89 | 0x6811a0 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x12b, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x12b, 4) | inferred |
| 90 | 0x6811a0 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x12b, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x12b, 4) | inferred |
| 91 | 0x6811a0 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x12b, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x12b, 4) | inferred |
| 92 | 0x6811a0 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x12b, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x12b, 4) | inferred |
| 93 | 0x6811a0 | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x12b, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x12b, 4) | inferred |
| 94 | 0x6811a0 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x12b, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x12b, 4) | inferred |
| 95 | 0x6811a0 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x12b, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x12b, 4) | inferred |
| 96 | 0x6811a0 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x12b, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x12b, 4) | inferred |
| 97 | 0x6811a0 | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x12b, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x12b, 4) | inferred |
| 98 | 0x6811a0 | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x12b, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x12b, 4) | inferred |
| 99 | 0x6811a0 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x12b, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x12b, 4) | inferred |
| 100 | 0x6811a0 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x12b, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x12b, 4) | inferred |
| 101 | 0x6811a0 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x12b, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x12b, 4) | inferred |
| 102 | 0x6811a0 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x12b, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x12b, 4) | inferred |
| 103 | 0x6811a0 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x12b, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x12b, 4) | inferred |
| 104 | 0x6811a0 | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x12b, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x12b, 4) | inferred |
| 105 | 0x6811a0 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x12b, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x12b, 4) | inferred |
| 106 | 0x6811a0 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x12b, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x12b, 4) | inferred |
| 107 | 0x6811a0 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x12b, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x12b, 4) | inferred |
| 108 | 0x6811a0 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x12b, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x12b, 4) | inferred |
| 109 | 0x6811a0 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x12b, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x12b, 4) | inferred |
| 110 | 0x6811a0 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x12b, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x12b, 4) | inferred |
| 111 | 0x6811a4 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 112 | 0x6811a4 | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x12d, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x12d, 4) | inferred |
| 113 | 0x6811a4 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x12d, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x12d, 4) | inferred |
| 114 | 0x6811a4 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x12d, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x12d, 4) | inferred |
| 115 | 0x6811a4 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x12d, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x12d, 4) | inferred |
| 116 | 0x6811a4 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x12d, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x12d, 4) | inferred |
| 117 | 0x6811a4 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x12d, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x12d, 4) | inferred |
| 118 | 0x6811a4 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x12d, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x12d, 4) | inferred |
| 119 | 0x6811a4 | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x12d, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x12d, 4) | inferred |
| 120 | 0x6811a4 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x12d, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x12d, 4) | inferred |
| 121 | 0x6811a4 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x12d, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x12d, 4) | inferred |
| 122 | 0x6811a4 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x12d, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x12d, 4) | inferred |
| 123 | 0x6811a4 | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x12d, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x12d, 4) | inferred |
| 124 | 0x6811a4 | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x12d, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x12d, 4) | inferred |
| 125 | 0x6811a4 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x12d, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x12d, 4) | inferred |
| 126 | 0x6811a4 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x12d, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x12d, 4) | inferred |
| 127 | 0x6811a4 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x12d, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x12d, 4) | inferred |
| 128 | 0x6811a4 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x12d, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x12d, 4) | inferred |
| 129 | 0x6811a4 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x12d, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x12d, 4) | inferred |
| 130 | 0x6811a4 | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x12d, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x12d, 4) | inferred |
| 131 | 0x6811a4 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x12d, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x12d, 4) | inferred |
| 132 | 0x6811a4 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x12d, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x12d, 4) | inferred |
| 133 | 0x6811a4 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x12d, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x12d, 4) | inferred |
| 134 | 0x6811a4 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x12d, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x12d, 4) | inferred |
| 135 | 0x6811a4 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x12d, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x12d, 4) | inferred |
| 136 | 0x6811a4 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x12d, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x12d, 4) | inferred |
| 137 | 0x6811ac | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 138 | 0x6811ac | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x130, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x130, 4) | inferred |
| 139 | 0x6811ac | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x130, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x130, 4) | inferred |
| 140 | 0x6811ac | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x130, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x130, 4) | inferred |
| 141 | 0x6811ac | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x130, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x130, 4) | inferred |
| 142 | 0x6811ac | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x130, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x130, 4) | inferred |
| 143 | 0x6811ac | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x130, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x130, 4) | inferred |
| 144 | 0x6811ac | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x130, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x130, 4) | inferred |
| 145 | 0x6811ac | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x130, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x130, 4) | inferred |
| 146 | 0x6811ac | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x130, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x130, 4) | inferred |
| 147 | 0x6811ac | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x130, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x130, 4) | inferred |
| 148 | 0x6811ac | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x130, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x130, 4) | inferred |
| 149 | 0x6811ac | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x130, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x130, 4) | inferred |
| 150 | 0x6811ac | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x130, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x130, 4) | inferred |
| 151 | 0x6811ac | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x130, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x130, 4) | inferred |
| 152 | 0x6811ac | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x130, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x130, 4) | inferred |
| 153 | 0x6811ac | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x130, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x130, 4) | inferred |
| 154 | 0x6811ac | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x130, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x130, 4) | inferred |
| 155 | 0x6811ac | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x130, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x130, 4) | inferred |
| 156 | 0x6811ac | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x130, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x130, 4) | inferred |
| 157 | 0x6811ac | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x130, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x130, 4) | inferred |
| 158 | 0x6811ac | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x130, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x130, 4) | inferred |
| 159 | 0x6811ac | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x130, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x130, 4) | inferred |
| 160 | 0x6811ac | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x130, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x130, 4) | inferred |
| 161 | 0x6811ac | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x130, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x130, 4) | inferred |
| 162 | 0x6811ac | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x130, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x130, 4) | inferred |
| 163 | 0x6811b4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x60, 8) | inferred |
| 164 | 0x6811b4 | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x135, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x135, 4) | inferred |
| 165 | 0x6811b4 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x135, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x135, 4) | inferred |
| 166 | 0x6811b4 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x135, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x135, 4) | inferred |
| 167 | 0x6811b4 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x135, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x135, 4) | inferred |
| 168 | 0x6811b4 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x135, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x135, 4) | inferred |
| 169 | 0x6811b4 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x135, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x135, 4) | inferred |
| 170 | 0x6811b4 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x135, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x135, 4) | inferred |
| 171 | 0x6811b4 | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x135, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x135, 4) | inferred |
| 172 | 0x6811b4 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x135, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x135, 4) | inferred |
| 173 | 0x6811b4 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x135, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x135, 4) | inferred |
| 174 | 0x6811b4 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x135, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x135, 4) | inferred |
| 175 | 0x6811b4 | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x135, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x135, 4) | inferred |
| 176 | 0x6811b4 | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x135, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x135, 4) | inferred |
| 177 | 0x6811b4 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x135, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x135, 4) | inferred |
| 178 | 0x6811b4 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x135, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x135, 4) | inferred |
| 179 | 0x6811b4 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x135, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x135, 4) | inferred |
| 180 | 0x6811b4 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x135, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x135, 4) | inferred |
| 181 | 0x6811b4 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x135, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x135, 4) | inferred |
| 182 | 0x6811b4 | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x135, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x135, 4) | inferred |
| 183 | 0x6811b4 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x135, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x135, 4) | inferred |
| 184 | 0x6811b4 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x135, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x135, 4) | inferred |
| 185 | 0x6811b4 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x135, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x135, 4) | inferred |
| 186 | 0x6811b4 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x135, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x135, 4) | inferred |
| 187 | 0x6811b4 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x135, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x135, 4) | inferred |
| 188 | 0x6811b4 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x135, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x135, 4) | inferred |
| 189 | 0x6811c8 | *((unique, 0x100000fa, 8)) = (unique, 0x1000009e, 1) |  | (const, 0x1b1, 4), (unique, 0x100000fa, 8), (unique, 0x1000009e, 1) | exact |
| 190 | 0x6811c8 | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x142, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x142, 4) | inferred |
| 191 | 0x6811c8 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x142, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x142, 4) | inferred |
| 192 | 0x6811c8 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x142, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x142, 4) | inferred |
| 193 | 0x6811c8 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x142, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x142, 4) | inferred |
| 194 | 0x6811c8 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x142, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x142, 4) | inferred |
| 195 | 0x6811c8 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x142, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x142, 4) | inferred |
| 196 | 0x6811c8 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x142, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x142, 4) | inferred |
| 197 | 0x6811c8 | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x142, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x142, 4) | inferred |
| 198 | 0x6811c8 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x142, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x142, 4) | inferred |
| 199 | 0x6811c8 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x142, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x142, 4) | inferred |
| 200 | 0x6811c8 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x142, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x142, 4) | inferred |
| 201 | 0x6811c8 | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x142, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x142, 4) | inferred |
| 202 | 0x6811c8 | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x142, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x142, 4) | inferred |
| 203 | 0x6811c8 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x142, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x142, 4) | inferred |
| 204 | 0x6811c8 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x142, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x142, 4) | inferred |
| 205 | 0x6811c8 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x142, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x142, 4) | inferred |
| 206 | 0x6811c8 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x142, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x142, 4) | inferred |
| 207 | 0x6811c8 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x142, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x142, 4) | inferred |
| 208 | 0x6811c8 | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x142, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x142, 4) | inferred |
| 209 | 0x6811c8 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x142, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x142, 4) | inferred |
| 210 | 0x6811c8 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x142, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x142, 4) | inferred |
| 211 | 0x6811c8 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x142, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x142, 4) | inferred |
| 212 | 0x6811c8 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x142, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x142, 4) | inferred |
| 213 | 0x6811c8 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x142, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x142, 4) | inferred |
| 214 | 0x6811c8 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x142, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x142, 4) | inferred |
| 215 | 0x6811c8 | (unique, 0x100000fa, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8) | inferred |
| 216 | 0x6811d0 | (unique, 0x1000010a, 8) = (unique, 0x10000102, 8) + (const, 0x50, 8) | (unique, 0x1000010a, 8) | (unique, 0x10000102, 8), (const, 0x50, 8) | exact |
| 217 | 0x6811d0 | *((unique, 0xc000, 8)) = (unique, 0x100000e6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000e6, 4) | exact |
| 218 | 0x6811d0 | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x147, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x147, 4) | inferred |
| 219 | 0x6811d0 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x147, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x147, 4) | inferred |
| 220 | 0x6811d0 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x147, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x147, 4) | inferred |
| 221 | 0x6811d0 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x147, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x147, 4) | inferred |
| 222 | 0x6811d0 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x147, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x147, 4) | inferred |
| 223 | 0x6811d0 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x147, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x147, 4) | inferred |
| 224 | 0x6811d0 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x147, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x147, 4) | inferred |
| 225 | 0x6811d0 | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x147, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x147, 4) | inferred |
| 226 | 0x6811d0 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x147, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x147, 4) | inferred |
| 227 | 0x6811d0 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x147, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x147, 4) | inferred |
| 228 | 0x6811d0 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x147, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x147, 4) | inferred |
| 229 | 0x6811d0 | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x147, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x147, 4) | inferred |
| 230 | 0x6811d0 | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x147, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x147, 4) | inferred |
| 231 | 0x6811d0 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x147, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x147, 4) | inferred |
| 232 | 0x6811d0 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x147, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x147, 4) | inferred |
| 233 | 0x6811d0 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x147, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x147, 4) | inferred |
| 234 | 0x6811d0 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x147, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x147, 4) | inferred |
| 235 | 0x6811d0 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x147, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x147, 4) | inferred |
| 236 | 0x6811d0 | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x147, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x147, 4) | inferred |
| 237 | 0x6811d0 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x147, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x147, 4) | inferred |
| 238 | 0x6811d0 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x147, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x147, 4) | inferred |
| 239 | 0x6811d0 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x147, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x147, 4) | inferred |
| 240 | 0x6811d0 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x147, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x147, 4) | inferred |
| 241 | 0x6811d0 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x147, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x147, 4) | inferred |
| 242 | 0x6811d0 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x147, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x147, 4) | inferred |
| 243 | 0x6811d0 | (unique, 0x10000102, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8) | inferred |
| 244 | 0x6811d0 | (unique, 0xc000, 8) = cast((unique, 0x1000010a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010a, 8) | inferred |
| 245 | 0x6811d8 | (unique, 0x1000011a, 8) = (unique, 0x10000112, 8) + (const, 0x4, 8) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x4, 8) | exact |
| 246 | 0x6811d8 | *((unique, 0xc000, 8)) = (unique, 0x100000aa, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000aa, 4) | exact |
| 247 | 0x6811d8 | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x14c, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x14c, 4) | inferred |
| 248 | 0x6811d8 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x14c, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x14c, 4) | inferred |
| 249 | 0x6811d8 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x14c, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x14c, 4) | inferred |
| 250 | 0x6811d8 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x14c, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x14c, 4) | inferred |
| 251 | 0x6811d8 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x14c, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x14c, 4) | inferred |
| 252 | 0x6811d8 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x14c, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x14c, 4) | inferred |
| 253 | 0x6811d8 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x14c, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x14c, 4) | inferred |
| 254 | 0x6811d8 | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x14c, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x14c, 4) | inferred |
| 255 | 0x6811d8 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x14c, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x14c, 4) | inferred |
| 256 | 0x6811d8 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x14c, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x14c, 4) | inferred |
| 257 | 0x6811d8 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x14c, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x14c, 4) | inferred |
| 258 | 0x6811d8 | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x14c, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x14c, 4) | inferred |
| 259 | 0x6811d8 | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x14c, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x14c, 4) | inferred |
| 260 | 0x6811d8 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x14c, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x14c, 4) | inferred |
| 261 | 0x6811d8 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x14c, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x14c, 4) | inferred |
| 262 | 0x6811d8 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x14c, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x14c, 4) | inferred |
| 263 | 0x6811d8 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x14c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x14c, 4) | inferred |
| 264 | 0x6811d8 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x14c, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x14c, 4) | inferred |
| 265 | 0x6811d8 | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x14c, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x14c, 4) | inferred |
| 266 | 0x6811d8 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x14c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x14c, 4) | inferred |
| 267 | 0x6811d8 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x14c, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x14c, 4) | inferred |
| 268 | 0x6811d8 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x14c, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x14c, 4) | inferred |
| 269 | 0x6811d8 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x14c, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x14c, 4) | inferred |
| 270 | 0x6811d8 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x14c, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x14c, 4) | inferred |
| 271 | 0x6811d8 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x14c, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x14c, 4) | inferred |
| 272 | 0x6811d8 | (unique, 0x10000112, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8) | inferred |
| 273 | 0x6811d8 | (unique, 0xc000, 8) = cast((unique, 0x1000011a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011a, 8) | inferred |
| 274 | 0x6811dc | (unique, 0x1000012a, 8) = (unique, 0x10000122, 8) + (const, 0x3, 8) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0x3, 8) | exact |
| 275 | 0x6811dc | *((unique, 0xbc00, 8)) = (stack, 0xffffffffffffff9e, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (stack, 0xffffffffffffff9e, 1) | exact |
| 276 | 0x6811dc | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x14f, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x14f, 4) | inferred |
| 277 | 0x6811dc | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x14f, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x14f, 4) | inferred |
| 278 | 0x6811dc | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x14f, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x14f, 4) | inferred |
| 279 | 0x6811dc | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x14f, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x14f, 4) | inferred |
| 280 | 0x6811dc | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x14f, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x14f, 4) | inferred |
| 281 | 0x6811dc | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x14f, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x14f, 4) | inferred |
| 282 | 0x6811dc | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x14f, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x14f, 4) | inferred |
| 283 | 0x6811dc | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x14f, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x14f, 4) | inferred |
| 284 | 0x6811dc | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x14f, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x14f, 4) | inferred |
| 285 | 0x6811dc | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x14f, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x14f, 4) | inferred |
| 286 | 0x6811dc | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x14f, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x14f, 4) | inferred |
| 287 | 0x6811dc | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x14f, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x14f, 4) | inferred |
| 288 | 0x6811dc | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x14f, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x14f, 4) | inferred |
| 289 | 0x6811dc | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x14f, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x14f, 4) | inferred |
| 290 | 0x6811dc | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x14f, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x14f, 4) | inferred |
| 291 | 0x6811dc | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x14f, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x14f, 4) | inferred |
| 292 | 0x6811dc | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x14f, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x14f, 4) | inferred |
| 293 | 0x6811dc | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x14f, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x14f, 4) | inferred |
| 294 | 0x6811dc | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x14f, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x14f, 4) | inferred |
| 295 | 0x6811dc | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x14f, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x14f, 4) | inferred |
| 296 | 0x6811dc | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x14f, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x14f, 4) | inferred |
| 297 | 0x6811dc | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x14f, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x14f, 4) | inferred |
| 298 | 0x6811dc | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x14f, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x14f, 4) | inferred |
| 299 | 0x6811dc | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x14f, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x14f, 4) | inferred |
| 300 | 0x6811dc | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x14f, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x14f, 4) | inferred |
| 301 | 0x6811dc | (unique, 0x10000122, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8) | inferred |
| 302 | 0x6811dc | (unique, 0xbc00, 8) = cast((unique, 0x1000012a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012a, 8) | inferred |
| 303 | 0x6811e8 | (unique, 0x1000013a, 8) = (unique, 0x10000132, 8) + (const, 0x54, 8) | (unique, 0x1000013a, 8) | (unique, 0x10000132, 8), (const, 0x54, 8) | exact |
| 304 | 0x6811e8 | *((unique, 0xc000, 8)) = (unique, 0x100000a6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000a6, 4) | exact |
| 305 | 0x6811e8 | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x157, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x157, 4) | inferred |
| 306 | 0x6811e8 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x157, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x157, 4) | inferred |
| 307 | 0x6811e8 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x157, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x157, 4) | inferred |
| 308 | 0x6811e8 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x157, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x157, 4) | inferred |
| 309 | 0x6811e8 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x157, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x157, 4) | inferred |
| 310 | 0x6811e8 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x157, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x157, 4) | inferred |
| 311 | 0x6811e8 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x157, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x157, 4) | inferred |
| 312 | 0x6811e8 | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x157, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x157, 4) | inferred |
| 313 | 0x6811e8 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x157, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x157, 4) | inferred |
| 314 | 0x6811e8 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x157, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x157, 4) | inferred |
| 315 | 0x6811e8 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x157, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x157, 4) | inferred |
| 316 | 0x6811e8 | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x157, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x157, 4) | inferred |
| 317 | 0x6811e8 | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x157, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x157, 4) | inferred |
| 318 | 0x6811e8 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x157, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x157, 4) | inferred |
| 319 | 0x6811e8 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x157, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x157, 4) | inferred |
| 320 | 0x6811e8 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x157, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x157, 4) | inferred |
| 321 | 0x6811e8 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x157, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x157, 4) | inferred |
| 322 | 0x6811e8 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x157, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x157, 4) | inferred |
| 323 | 0x6811e8 | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x157, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x157, 4) | inferred |
| 324 | 0x6811e8 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x157, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x157, 4) | inferred |
| 325 | 0x6811e8 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x157, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x157, 4) | inferred |
| 326 | 0x6811e8 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x157, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x157, 4) | inferred |
| 327 | 0x6811e8 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x157, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x157, 4) | inferred |
| 328 | 0x6811e8 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x157, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x157, 4) | inferred |
| 329 | 0x6811e8 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x157, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x157, 4) | inferred |
| 330 | 0x6811e8 | (unique, 0x10000132, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000132, 8) | (register, 0x4000, 8) | inferred |
| 331 | 0x6811e8 | (unique, 0xc000, 8) = cast((unique, 0x1000013a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000013a, 8) | inferred |
| 332 | 0x6811f0 | (unique, 0x1000014a, 8) = (unique, 0x10000142, 8) + (const, 0x20, 8) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x20, 8) | exact |
| 333 | 0x6811f0 | *((unique, 0xc000, 8)) = (unique, 0x100000a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000a0, 4) | exact |
| 334 | 0x6811f0 | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x15c, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x15c, 4) | inferred |
| 335 | 0x6811f0 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x15c, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x15c, 4) | inferred |
| 336 | 0x6811f0 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x15c, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x15c, 4) | inferred |
| 337 | 0x6811f0 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x15c, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x15c, 4) | inferred |
| 338 | 0x6811f0 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x15c, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x15c, 4) | inferred |
| 339 | 0x6811f0 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x15c, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x15c, 4) | inferred |
| 340 | 0x6811f0 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x15c, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x15c, 4) | inferred |
| 341 | 0x6811f0 | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x15c, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x15c, 4) | inferred |
| 342 | 0x6811f0 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x15c, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x15c, 4) | inferred |
| 343 | 0x6811f0 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x15c, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x15c, 4) | inferred |
| 344 | 0x6811f0 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x15c, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x15c, 4) | inferred |
| 345 | 0x6811f0 | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x15c, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x15c, 4) | inferred |
| 346 | 0x6811f0 | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x15c, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x15c, 4) | inferred |
| 347 | 0x6811f0 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x15c, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x15c, 4) | inferred |
| 348 | 0x6811f0 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x15c, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x15c, 4) | inferred |
| 349 | 0x6811f0 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x15c, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x15c, 4) | inferred |
| 350 | 0x6811f0 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x15c, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x15c, 4) | inferred |
| 351 | 0x6811f0 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x15c, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x15c, 4) | inferred |
| 352 | 0x6811f0 | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x15c, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x15c, 4) | inferred |
| 353 | 0x6811f0 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x15c, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x15c, 4) | inferred |
| 354 | 0x6811f0 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x15c, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x15c, 4) | inferred |
| 355 | 0x6811f0 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x15c, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x15c, 4) | inferred |
| 356 | 0x6811f0 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x15c, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x15c, 4) | inferred |
| 357 | 0x6811f0 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x15c, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x15c, 4) | inferred |
| 358 | 0x6811f0 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x15c, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x15c, 4) | inferred |
| 359 | 0x6811f0 | (unique, 0x10000142, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8) | inferred |
| 360 | 0x6811f0 | (unique, 0xc000, 8) = cast((unique, 0x1000014a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000014a, 8) | inferred |
| 361 | 0x6811fc | (unique, 0x1000015a, 8) = (unique, 0x10000152, 8) + (const, 0x8, 8) | (unique, 0x1000015a, 8) | (unique, 0x10000152, 8), (const, 0x8, 8) | exact |
| 362 | 0x6811fc | *((unique, 0xef00, 8)) = (unique, 0x100000ae, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x100000ae, 4) | exact |
| 363 | 0x6811fc | (unique, 0x1000016a, 8) = (unique, 0x10000162, 8) + (const, 0xc, 8) | (unique, 0x1000016a, 8) | (unique, 0x10000162, 8), (const, 0xc, 8) | exact |
| 364 | 0x6811fc | *((unique, 0x73e00, 8)) = (register, 0x40b8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (register, 0x40b8, 4) | exact |
| 365 | 0x6811fc | (register, 0x40b8, 4) = subpiece((register, 0x40b8, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 8), (const, 0x0, 4) | inferred |
| 366 | 0x6811fc | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x166, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x166, 4) | inferred |
| 367 | 0x6811fc | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x168, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x168, 4) | inferred |
| 368 | 0x6811fc | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x166, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x166, 4) | inferred |
| 369 | 0x6811fc | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x168, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x168, 4) | inferred |
| 370 | 0x6811fc | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x166, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x166, 4) | inferred |
| 371 | 0x6811fc | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x168, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x168, 4) | inferred |
| 372 | 0x6811fc | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x166, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x166, 4) | inferred |
| 373 | 0x6811fc | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x168, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x168, 4) | inferred |
| 374 | 0x6811fc | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x166, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x166, 4) | inferred |
| 375 | 0x6811fc | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x168, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x168, 4) | inferred |
| 376 | 0x6811fc | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x166, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x166, 4) | inferred |
| 377 | 0x6811fc | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x168, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x168, 4) | inferred |
| 378 | 0x6811fc | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x166, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x166, 4) | inferred |
| 379 | 0x6811fc | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x168, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x168, 4) | inferred |
| 380 | 0x6811fc | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x166, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x166, 4) | inferred |
| 381 | 0x6811fc | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x168, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x168, 4) | inferred |
| 382 | 0x6811fc | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x166, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x166, 4) | inferred |
| 383 | 0x6811fc | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x168, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x168, 4) | inferred |
| 384 | 0x6811fc | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x166, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x166, 4) | inferred |
| 385 | 0x6811fc | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x168, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x168, 4) | inferred |
| 386 | 0x6811fc | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x166, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x166, 4) | inferred |
| 387 | 0x6811fc | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x168, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x168, 4) | inferred |
| 388 | 0x6811fc | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x166, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x166, 4) | inferred |
| 389 | 0x6811fc | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x168, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x168, 4) | inferred |
| 390 | 0x6811fc | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x166, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x166, 4) | inferred |
| 391 | 0x6811fc | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x168, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x168, 4) | inferred |
| 392 | 0x6811fc | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x166, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x166, 4) | inferred |
| 393 | 0x6811fc | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x168, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x168, 4) | inferred |
| 394 | 0x6811fc | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x166, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x166, 4) | inferred |
| 395 | 0x6811fc | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x168, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x168, 4) | inferred |
| 396 | 0x6811fc | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x166, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x166, 4) | inferred |
| 397 | 0x6811fc | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x168, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x168, 4) | inferred |
| 398 | 0x6811fc | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x166, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x166, 4) | inferred |
| 399 | 0x6811fc | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x168, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x168, 4) | inferred |
| 400 | 0x6811fc | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x166, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x166, 4) | inferred |
| 401 | 0x6811fc | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x168, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x168, 4) | inferred |
| 402 | 0x6811fc | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x166, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x166, 4) | inferred |
| 403 | 0x6811fc | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x168, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x168, 4) | inferred |
| 404 | 0x6811fc | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x166, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x166, 4) | inferred |
| 405 | 0x6811fc | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x168, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x168, 4) | inferred |
| 406 | 0x6811fc | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x166, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x166, 4) | inferred |
| 407 | 0x6811fc | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x168, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x168, 4) | inferred |
| 408 | 0x6811fc | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x166, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x166, 4) | inferred |
| 409 | 0x6811fc | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x168, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x168, 4) | inferred |
| 410 | 0x6811fc | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x166, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x166, 4) | inferred |
| 411 | 0x6811fc | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x168, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x168, 4) | inferred |
| 412 | 0x6811fc | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x166, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x166, 4) | inferred |
| 413 | 0x6811fc | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x168, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x168, 4) | inferred |
| 414 | 0x6811fc | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x166, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x166, 4) | inferred |
| 415 | 0x6811fc | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x168, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x168, 4) | inferred |
| 416 | 0x6811fc | (unique, 0x10000152, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8) | inferred |
| 417 | 0x6811fc | (unique, 0xef00, 8) = cast((unique, 0x1000015a, 8)) | (unique, 0xef00, 8) | (unique, 0x1000015a, 8) | inferred |
| 418 | 0x6811fc | (unique, 0x10000162, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8) | inferred |
| 419 | 0x6811fc | (unique, 0x73e00, 8) = cast((unique, 0x1000016a, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000016a, 8) | inferred |
| 420 | 0x681218 | (unique, 0xbc00, 8) = (unique, 0x10000172, 8) + (const, 0x58, 8) | (unique, 0xbc00, 8) | (unique, 0x10000172, 8), (const, 0x58, 8) | exact |
| 421 | 0x681218 | *((unique, 0x1000017a, 8)) = (unique, 0x100000a5, 1) |  | (const, 0x1b1, 4), (unique, 0x1000017a, 8), (unique, 0x100000a5, 1) | exact |
| 422 | 0x681218 | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x17b, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x17b, 4) | inferred |
| 423 | 0x681218 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x17b, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x17b, 4) | inferred |
| 424 | 0x681218 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x17b, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x17b, 4) | inferred |
| 425 | 0x681218 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x17b, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x17b, 4) | inferred |
| 426 | 0x681218 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x17b, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x17b, 4) | inferred |
| 427 | 0x681218 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x17b, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x17b, 4) | inferred |
| 428 | 0x681218 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x17b, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x17b, 4) | inferred |
| 429 | 0x681218 | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x17b, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x17b, 4) | inferred |
| 430 | 0x681218 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x17b, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x17b, 4) | inferred |
| 431 | 0x681218 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x17b, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x17b, 4) | inferred |
| 432 | 0x681218 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x17b, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x17b, 4) | inferred |
| 433 | 0x681218 | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x17b, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x17b, 4) | inferred |
| 434 | 0x681218 | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x17b, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x17b, 4) | inferred |
| 435 | 0x681218 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x17b, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x17b, 4) | inferred |
| 436 | 0x681218 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x17b, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x17b, 4) | inferred |
| 437 | 0x681218 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x17b, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x17b, 4) | inferred |
| 438 | 0x681218 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x17b, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x17b, 4) | inferred |
| 439 | 0x681218 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x17b, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x17b, 4) | inferred |
| 440 | 0x681218 | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x17b, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x17b, 4) | inferred |
| 441 | 0x681218 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x17b, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x17b, 4) | inferred |
| 442 | 0x681218 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x17b, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x17b, 4) | inferred |
| 443 | 0x681218 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x17b, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x17b, 4) | inferred |
| 444 | 0x681218 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x17b, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x17b, 4) | inferred |
| 445 | 0x681218 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x17b, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x17b, 4) | inferred |
| 446 | 0x681218 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x17b, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x17b, 4) | inferred |
| 447 | 0x681218 | (unique, 0x10000172, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8) | inferred |
| 448 | 0x681218 | (unique, 0x1000017a, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x1000017a, 8) | (unique, 0xbc00, 8) | inferred |
| 449 | 0x681220 | (unique, 0x1000018a, 8) = (unique, 0x10000182, 8) + (const, 0x44, 8) | (unique, 0x1000018a, 8) | (unique, 0x10000182, 8), (const, 0x44, 8) | exact |
| 450 | 0x681220 | *((unique, 0xc000, 8)) = (unique, 0x100000de, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100000de, 4) | exact |
| 451 | 0x681220 | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x180, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x180, 4) | inferred |
| 452 | 0x681220 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x180, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x180, 4) | inferred |
| 453 | 0x681220 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x180, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x180, 4) | inferred |
| 454 | 0x681220 | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x180, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x180, 4) | inferred |
| 455 | 0x681220 | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x180, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x180, 4) | inferred |
| 456 | 0x681220 | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x180, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x180, 4) | inferred |
| 457 | 0x681220 | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x180, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x180, 4) | inferred |
| 458 | 0x681220 | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x180, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x180, 4) | inferred |
| 459 | 0x681220 | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x180, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x180, 4) | inferred |
| 460 | 0x681220 | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x180, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x180, 4) | inferred |
| 461 | 0x681220 | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x180, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x180, 4) | inferred |
| 462 | 0x681220 | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x180, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x180, 4) | inferred |
| 463 | 0x681220 | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x180, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x180, 4) | inferred |
| 464 | 0x681220 | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x180, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x180, 4) | inferred |
| 465 | 0x681220 | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x180, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x180, 4) | inferred |
| 466 | 0x681220 | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x180, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x180, 4) | inferred |
| 467 | 0x681220 | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x180, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x180, 4) | inferred |
| 468 | 0x681220 | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x180, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x180, 4) | inferred |
| 469 | 0x681220 | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x180, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x180, 4) | inferred |
| 470 | 0x681220 | (ram, 0xa8257c, 4) = indirect((ram, 0xa8257c, 4), (const, 0x180, 4)) | (ram, 0xa8257c, 4) | (ram, 0xa8257c, 4), (const, 0x180, 4) | inferred |
| 471 | 0x681220 | (ram, 0xa82580, 4) = indirect((ram, 0xa82580, 4), (const, 0x180, 4)) | (ram, 0xa82580, 4) | (ram, 0xa82580, 4), (const, 0x180, 4) | inferred |
| 472 | 0x681220 | (ram, 0xa82584, 4) = indirect((ram, 0xa82584, 4), (const, 0x180, 4)) | (ram, 0xa82584, 4) | (ram, 0xa82584, 4), (const, 0x180, 4) | inferred |
| 473 | 0x681220 | (ram, 0xa825a0, 4) = indirect((ram, 0xa825a0, 4), (const, 0x180, 4)) | (ram, 0xa825a0, 4) | (ram, 0xa825a0, 4), (const, 0x180, 4) | inferred |
| 474 | 0x681220 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x180, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x180, 4) | inferred |
| 475 | 0x681220 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x180, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x180, 4) | inferred |
| 476 | 0x681220 | (unique, 0x10000182, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8) | inferred |
| 477 | 0x681220 | (unique, 0xc000, 8) = cast((unique, 0x1000018a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000018a, 8) | inferred |
| 478 | 0x68122c | (unique, 0x1000019a, 8) = (unique, 0x10000192, 8) + (const, 0x10, 8) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x10, 8) | exact |
| 479 | 0x68122c | *((unique, 0xc000, 8)) = (register, 0x40c0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40c0, 4) | exact |
| 480 | 0x68122c | (register, 0x40c0, 4) = subpiece((register, 0x40c0, 8), (const, 0x0, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 8), (const, 0x0, 4) | inferred |
| 481 | 0x68122c | (ram, 0x95f838, 4) = indirect((ram, 0x95f838, 4), (const, 0x188, 4)) | (ram, 0x95f838, 4) | (ram, 0x95f838, 4), (const, 0x188, 4) | inferred |
| 482 | 0x68122c | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x188, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x188, 4) | inferred |
| 483 | 0x68122c | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x188, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x188, 4) | inferred |
| 484 | 0x68122c | (ram, 0xa82510, 8) = indirect((ram, 0xa82510, 8), (const, 0x188, 4)) | (ram, 0xa82510, 8) | (ram, 0xa82510, 8), (const, 0x188, 4) | inferred |
| 485 | 0x68122c | (ram, 0xa82518, 8) = indirect((ram, 0xa82518, 8), (const, 0x188, 4)) | (ram, 0xa82518, 8) | (ram, 0xa82518, 8), (const, 0x188, 4) | inferred |
| 486 | 0x68122c | (ram, 0xa82520, 4) = indirect((ram, 0xa82520, 4), (const, 0x188, 4)) | (ram, 0xa82520, 4) | (ram, 0xa82520, 4), (const, 0x188, 4) | inferred |
| 487 | 0x68122c | (ram, 0xa82524, 1) = indirect((ram, 0xa82524, 1), (const, 0x188, 4)) | (ram, 0xa82524, 1) | (ram, 0xa82524, 1), (const, 0x188, 4) | inferred |
| 488 | 0x68122c | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x188, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x188, 4) | inferred |
| 489 | 0x68122c | (ram, 0xa82528, 4) = indirect((ram, 0xa82528, 4), (const, 0x188, 4)) | (ram, 0xa82528, 4) | (ram, 0xa82528, 4), (const, 0x188, 4) | inferred |
| 490 | 0x68122c | (ram, 0xa82548, 4) = indirect((ram, 0xa82548, 4), (const, 0x188, 4)) | (ram, 0xa82548, 4) | (ram, 0xa82548, 4), (const, 0x188, 4) | inferred |
| 491 | 0x68122c | (ram, 0xa8254c, 4) = indirect((ram, 0xa8254c, 4), (const, 0x188, 4)) | (ram, 0xa8254c, 4) | (ram, 0xa8254c, 4), (const, 0x188, 4) | inferred |
| 492 | 0x68122c | (ram, 0xa82554, 8) = indirect((ram, 0xa82554, 8), (const, 0x188, 4)) | (ram, 0xa82554, 8) | (ram, 0xa82554, 8), (const, 0x188, 4) | inferred |
| 493 | 0x68122c | (ram, 0xa8255c, 4) = indirect((ram, 0xa8255c, 4), (const, 0x188, 4)) | (ram, 0xa8255c, 4) | (ram, 0xa8255c, 4), (const, 0x188, 4) | inferred |
| 494 | 0x68122c | (ram, 0xa82560, 4) = indirect((ram, 0xa82560, 4), (const, 0x188, 4)) | (ram, 0xa82560, 4) | (ram, 0xa82560, 4), (const, 0x188, 4) | inferred |
| 495 | 0x68122c | (ram, 0xa82564, 4) = indirect((ram, 0xa82564, 4), (const, 0x188, 4)) | (ram, 0xa82564, 4) | (ram, 0xa82564, 4), (const, 0x188, 4) | inferred |
| 496 | 0x68122c | (ram, 0xa82568, 4) = indirect((ram, 0xa82568, 4), (const, 0x188, 4)) | (ram, 0xa82568, 4) | (ram, 0xa82568, 4), (const, 0x188, 4) | inferred |
| 497 | 0x68122c | (ram, 0xa8256c, 4) = indirect((ram, 0xa8256c, 4), (const, 0x188, 4)) | (ram, 0xa8256c, 4) | (ram, 0xa8256c, 4), (const, 0x188, 4) | inferred |
| 498 | 0x68122c | (ram, 0xa82570, 4) = indirect((ram, 0xa82570, 4), (const, 0x188, 4)) | (ram, 0xa82570, 4) | (ram, 0xa82570, 4), (const, 0x188, 4) | inferred |
| 499 | 0x68122c | (ram, 0xa82574, 8) = indirect((ram, 0xa82574, 8), (const, 0x188, 4)) | (ram, 0xa82574, 8) | (ram, 0xa82574, 8), (const, 0x188, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -140 | local_8c | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined2 | local | 0 | 0 | 0 |
| -130 | local_82 | undefined1 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -100 | local_64 | undefined2 | local | 0 | 0 | 0 |
| -98 | local_62 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x680fb4\n0x681004"]
    BB1["Block 1\n0x681008\n0x681014"]
    BB2["Block 2\n0x681018\n0x681028"]
    BB3["Block 3\n0x68102c\n0x681030"]
    BB4["Block 4\n0x681034\n0x68103c"]
    BB5["Block 5\n0x681040\n0x681040"]
    BB6["Block 6\n0x681044\n0x681058"]
    BB7["Block 7\n0x68105c\n0x681068"]
    BB8["Block 8\n0x68106c\n0x68107c"]
    BB9["Block 9\n0x681080\n0x681084"]
    BB10["Block 10\n0x681088\n0x681090"]
    BB11["Block 11\n0x681094\n0x681094"]
    BB12["Block 12\n0x681098\n0x681294"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB9
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x680fb4 | 0x681004 | 0 | 2 |
| 1 | 0x681008 | 0x681014 | 1 | 2 |
| 2 | 0x681018 | 0x681028 | 1 | 1 |
| 3 | 0x68102c | 0x681030 | 2 | 2 |
| 4 | 0x681034 | 0x68103c | 1 | 2 |
| 5 | 0x681040 | 0x681040 | 3 | 1 |
| 6 | 0x681044 | 0x681058 | 2 | 2 |
| 7 | 0x68105c | 0x681068 | 1 | 2 |
| 8 | 0x68106c | 0x68107c | 1 | 1 |
| 9 | 0x681080 | 0x681084 | 2 | 2 |
| 10 | 0x681088 | 0x681090 | 1 | 2 |
| 11 | 0x681094 | 0x681094 | 3 | 1 |
| 12 | 0x681098 | 0x681294 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 20

```mermaid
flowchart TD
    BB0["Block 0\n0x680fb4\n0x681007"]
    BB1["Block 1\n0x681008\n0x681017"]
    BB2["Block 2\n0x681018\n0x68102b"]
    BB3["Block 3\n0x68102c\n0x681033"]
    BB4["Block 4\n0x681034\n0x68103f"]
    BB5["Block 5\n0x681040\n0x681043"]
    BB6["Block 6\n0x681044\n0x68105b"]
    BB7["Block 7\n0x68105c\n0x68106b"]
    BB8["Block 8\n0x68106c\n0x68107f"]
    BB9["Block 9\n0x681080\n0x681087"]
    BB10["Block 10\n0x681088\n0x681093"]
    BB11["Block 11\n0x681094\n0x681097"]
    BB12["Block 12\n0x681098\n0x681297"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB9
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x680fb4 | 0x681007 | 21 |
| 1 | 0x681008 | 0x681017 | 4 |
| 2 | 0x681018 | 0x68102b | 5 |
| 3 | 0x68102c | 0x681033 | 2 |
| 4 | 0x681034 | 0x68103f | 3 |
| 5 | 0x681040 | 0x681043 | 1 |
| 6 | 0x681044 | 0x68105b | 6 |
| 7 | 0x68105c | 0x68106b | 4 |
| 8 | 0x68106c | 0x68107f | 5 |
| 9 | 0x681080 | 0x681087 | 2 |
| 10 | 0x681088 | 0x681093 | 3 |
| 11 | 0x681094 | 0x681097 | 1 |
| 12 | 0x681098 | 0x681297 | 128 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 6 | 11 |
| 6 | 12 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x100000fa, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0x1000017a, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000020a, 8) |
| global_write | addr: (unique, 0x1000021a, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    Save["Save"]
    Save_caller["Save"]
    Save_caller --> Save
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Save` | `CGangWars` | `0x330060` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x681190` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x6811a4` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6811ac` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6811b4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x681268` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x681270` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9490e0` | — | — | DATA | No | Yes |
| `0x33006c` | CGangWars::Save | CGangWars | COMPUTED_CALL | Yes | Yes |
| `0x87c268` | — | — | INDIRECTION | No | Yes |
| `0x8dfd38` | — | — | DATA | No | Yes |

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

