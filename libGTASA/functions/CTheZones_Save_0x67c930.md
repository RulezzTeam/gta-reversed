# Function: `Save`

> **Qualified Name:** `CTheZones::Save`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67c930` |
| **Signature** | `bool Save(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 138 |
| **Body Range** | `0x67c930` .. `0x67cb57` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:2165
DWARF DIE: cefbf7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67c930
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: bool Save(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: _SaveDataToWorkBuffer @ 0x32eaa0 | CGenericGameStorage
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * TYPE: typedef UInt64 qword | typedef UInt64 qword
 * TYPE: ushort | ushort
 * TYPE: uint32 * | uint32
 * TYPE: undefined8 * | undefined8
 * TYPE: UInt64 * | UInt64
 * TYPE: UInt16 * | UInt16
 * TYPE: eLevelName * | eLevelName
 */

/* savegame_overlay.cpp:2165
   DWARF DIE: cefbf7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CTheZones::Save(void)

{
  eLevelName *pData;
  UInt16 *pUVar1;
  UInt64 *pUVar2;
  undefined8 *pData_00;
  uint32 *pData_01;
  ushort uVar3;
  UInt64 UVar4;
  undefined8 uVar5;
  UInt64 UVar6;
  undefined8 uVar7;
  UInt64 UVar8;
  
                    /* Unresolved local var: UInt16 loop@[???] */
                    /* Begin: inline bool SaveDataToWorkBuffer<eLevelName>(eLevelName * pData, int32
                       size) */
  pData = malloc(4);
  *pData = m_CurrLevel;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData,4);
  free(pData);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
  pUVar1 = malloc(2);
  *pUVar1 = TotalNumberOfNavigationZones;
  CGenericGameStorage::_SaveDataToWorkBuffer(pUVar1,2);
  free(pUVar1);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
  pUVar1 = malloc(2);
  *pUVar1 = TotalNumberOfZoneInfos;
  CGenericGameStorage::_SaveDataToWorkBuffer(pUVar1,2);
  free(pUVar1);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
  pUVar1 = malloc(2);
  *pUVar1 = TotalNumberOfMapZones;
  CGenericGameStorage::_SaveDataToWorkBuffer(pUVar1,2);
  free(pUVar1);
  if (TotalNumberOfNavigationZones != 0) {
    uVar3 = 0;
    do {
                    /* Begin: inline bool SaveDataToWorkBuffer<CZone>(CZone * pData, int32 size) */
      pUVar2 = malloc(0x20);
      UVar8 = NavigationZoneArray[uVar3].InfoLabel;
      UVar6 = *(UInt64 *)&NavigationZoneArray[uVar3].y2;
      UVar4 = *(UInt64 *)&NavigationZoneArray[uVar3].x1;
      pUVar2[1] = NavigationZoneArray[uVar3].TextLabel;
      *pUVar2 = UVar8;
      pUVar2[3] = UVar6;
      pUVar2[2] = UVar4;
      CGenericGameStorage::_SaveDataToWorkBuffer(pUVar2,0x20);
      free(pUVar2);
      uVar3 = uVar3 + 1;
    } while (uVar3 < TotalNumberOfNavigationZones);
  }
  if (TotalNumberOfZoneInfos != 0) {
    uVar3 = 0;
    do {
                    /* Begin: inline bool SaveDataToWorkBuffer<CZoneInfo>(CZoneInfo * pData, int32
                       size) */
      pData_00 = malloc(0x11);
      uVar7 = *(undefined8 *)(ZoneInfoArray[uVar3].aGangStrengths + 8);
      uVar5 = *(undefined8 *)ZoneInfoArray[uVar3].aGangStrengths;
      *(undefined1 *)(pData_00 + 2) = ZoneInfoArray[uVar3].field_0x10;
      pData_00[1] = uVar7;
      *pData_00 = uVar5;
      CGenericGameStorage::_SaveDataToWorkBuffer(pData_00,0x11);
      free(pData_00);
      uVar3 = uVar3 + 1;
    } while (uVar3 < TotalNumberOfZoneInfos);
  }
  if (TotalNumberOfMapZones != 0) {
    uVar3 = 0;
    do {
                    /* Begin: inline bool SaveDataToWorkBuffer<CZone>(CZone * pData, int32 size) */
      pUVar2 = malloc(0x20);
      UVar8 = MapZoneArray[uVar3].InfoLabel;
      UVar6 = *(UInt64 *)&MapZoneArray[uVar3].y2;
      UVar4 = *(UInt64 *)&MapZoneArray[uVar3].x1;
      pUVar2[1] = MapZoneArray[uVar3].TextLabel;
      *pUVar2 = UVar8;
      pUVar2[3] = UVar6;
      pUVar2[2] = UVar4;
      CGenericGameStorage::_SaveDataToWorkBuffer(pUVar2,0x20);
      free(pUVar2);
      uVar3 = uVar3 + 1;
    } while (uVar3 < TotalNumberOfMapZones);
  }
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_char>(uchar * pData, int32
                       size)
                       Unresolved local var: uchar * pDataCopy@[???] */
  CGenericGameStorage::_SaveDataToWorkBuffer(ZonesVisited,100);
                    /* Begin: inline bool SaveDataToWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  pData_01 = malloc(4);
  *pData_01 = ZonesRevealed;
  CGenericGameStorage::_SaveDataToWorkBuffer(pData_01,4);
  free(pData_01);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67c94c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 1 | `0x67c94c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x67c94c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x67c94c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x67c94c` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x67c94c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x67c964` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xd1de24, 4)` | Store value to memory address |
| 7 | `0x67c964` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x67c964` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x67c964` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x67c964` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x67c964` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x67c968` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 13 | `0x67c968` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x67c968` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x67c968` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x67c968` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x67c968` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x67c970` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 19 | `0x67c970` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x67c970` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x67c970` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x67c970` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x67c970` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x67c978` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 25 | `0x67c978` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x67c978` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x67c978` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x67c978` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x67c978` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x67c990` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xd1bf90, 2)` | Store value to memory address |
| 31 | `0x67c990` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x67c990` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x67c990` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x67c990` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x67c990` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x67c994` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 37 | `0x67c994` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x67c994` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x67c994` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x67c994` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x67c994` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x67c99c` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 43 | `0x67c99c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x67c99c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x67c99c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x67c99c` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x67c99c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x67c9a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 49 | `0x67c9a4` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x67c9a4` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x67c9a4` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x67c9a4` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x67c9a4` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x67c9bc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xd1d938, 2)` | Store value to memory address |
| 55 | `0x67c9bc` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x67c9bc` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x67c9bc` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x67c9bc` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x67c9bc` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x67c9c0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 61 | `0x67c9c0` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x67c9c0` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x67c9c0` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x67c9c0` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x67c9c0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x67c9c8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 67 | `0x67c9c8` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x67c9c8` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x67c9c8` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x67c9c8` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x67c9c8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x67c9d0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x2, 8)` | Direct function call |
| 73 | `0x67c9d0` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x67c9d0` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x67c9d0` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x67c9d0` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x67c9d0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x67c9e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xd1de20, 2)` | Store value to memory address |
| 79 | `0x67c9e8` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x67c9e8` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x67c9e8` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x67c9e8` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x67c9e8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x67c9ec` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 85 | `0x67c9ec` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x67c9ec` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x67c9ec` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x67c9ec` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x67c9ec` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x67c9f4` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 91 | `0x67c9f4` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x67c9f4` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x67c9f4` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x67c9f4` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x67c9f4` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x67c9fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1bf90, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 97 | `0x67c9fc` | **CBRANCH** | `` | `(ram, 0x67ca4c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 98 | `0x67ca08` | **COPY** | `(register, 0x40b8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 99 | `0x67ca0c` | **MULTIEQUAL** | `(register, 0x40b8, 2)` | `(register, 0x40b8, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x67ca0c` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x67ca0c` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x67ca0c` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x67ca0c` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x67ca0c` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x67ca0c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 2)` | Zero-extend integer to a larger bit-width |
| 106 | `0x67ca0c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 2)` | Zero-extend integer to a larger bit-width |
| 107 | `0x67ca0c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 2)` | Zero-extend integer to a larger bit-width |
| 108 | `0x67ca0c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40b8, 2)` | Zero-extend integer to a larger bit-width |
| 109 | `0x67ca14` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x67ca14` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000013c, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x67ca18` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x20, 8)` | Direct function call |
| 112 | `0x67ca18` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x67ca18` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x67ca18` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x67ca18` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x67ca18` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x67ca1c` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000314, 8)` | Load value from memory address |
| 118 | `0x67ca1c` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031c, 8)` | Load value from memory address |
| 119 | `0x67ca1c` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000111, 8)` | Load value from memory address |
| 120 | `0x67ca1c` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x100002fc, 8)` | Load value from memory address |
| 121 | `0x67ca1c` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x67ca1c` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x67ca1c` | **PTRSUB** | `(unique, 0x10000164, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x67ca1c` | **PTRADD** | `(unique, 0x10000274, 8)` | `(unique, 0x10000154, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x67ca1c` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x10000274, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x67ca1c` | **PTRADD** | `(unique, 0x10000284, 8)` | `(unique, 0x10000164, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x67ca1c` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000284, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x67ca1c` | **PTRADD** | `(unique, 0x10000294, 8)` | `(unique, 0x10000144, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x67ca1c` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(unique, 0x10000294, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x67ca1c` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x67ca1c` | **CAST** | `(unique, 0x10000314, 8)` | `(unique, 0x100000e1, 8)` | Type cast without changing bit representation |
| 132 | `0x67ca1c` | **CAST** | `(unique, 0x1000031c, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 133 | `0x67ca28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8), (register, 0x5008, 8)` | Store value to memory address |
| 134 | `0x67ca28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5000, 8)` | Store value to memory address |
| 135 | `0x67ca28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000121, 8), (register, 0x5028, 8)` | Store value to memory address |
| 136 | `0x67ca28` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5020, 8)` | Store value to memory address |
| 137 | `0x67ca28` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x67ca28` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x67ca28` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x67ca28` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x67ca28` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x67ca28` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x67ca28` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x67ca28` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x67ca28` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x67ca28` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x67ca28` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x67ca28` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x67ca28` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x67ca28` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x67ca28` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x67ca28` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x67ca28` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x67ca28` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x67ca28` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x67ca28` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x67ca28` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x67ca28` | **PTRADD** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x67ca28` | **PTRADD** | `(unique, 0x10000121, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x67ca2c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x20, 4)` | Direct function call |
| 161 | `0x67ca2c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x67ca2c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x67ca2c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x67ca2c` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x67ca2c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x67ca34` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 167 | `0x67ca34` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x67ca34` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x67ca34` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x67ca34` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x67ca34` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x67ca3c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40b8, 2), (const, 0x1, 2)` | Integer addition |
| 173 | `0x67ca44` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (ram, 0xd1bf90, 2)` | Unsigned integer less-than (<) |
| 174 | `0x67ca48` | **CBRANCH** | `` | `(ram, 0x67ca0c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 175 | `0x67ca4c` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x67ca4c` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x67ca4c` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x67ca4c` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x67ca4c` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x67ca50` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1d938, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 181 | `0x67ca50` | **CBRANCH** | `` | `(ram, 0x67caac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 182 | `0x67ca5c` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 183 | `0x67ca60` | **MULTIEQUAL** | `(register, 0x40b0, 2)` | `(register, 0x40b0, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x67ca60` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x67ca60` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x67ca60` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x67ca60` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x67ca60` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x67ca64` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(register, 0x40b0, 2)` | Zero-extend integer to a larger bit-width |
| 190 | `0x67ca64` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(register, 0x40b0, 2)` | Zero-extend integer to a larger bit-width |
| 191 | `0x67ca64` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(register, 0x40b0, 2)` | Zero-extend integer to a larger bit-width |
| 192 | `0x67ca68` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x11, 8)` | Direct function call |
| 193 | `0x67ca68` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x67ca68` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x67ca68` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x67ca68` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x67ca68` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x67ca70` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x67ca70` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000017c, 8), (register, 0x40c0, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 200 | `0x67ca74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 201 | `0x67ca74` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x67ca74` | **PTRADD** | `(unique, 0x100002a4, 8)` | `(unique, 0x10000194, 8), (register, 0x40c0, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 203 | `0x67ca74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x67ca78` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000324, 8)` | Load value from memory address |
| 205 | `0x67ca78` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032c, 8)` | Load value from memory address |
| 206 | `0x67ca78` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x67ca78` | **PTRADD** | `(unique, 0x100002b4, 8)` | `(unique, 0x10000184, 8), (register, 0x40c0, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x67ca78` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x67ca78` | **PTRADD** | `(unique, 0x100000e9, 8)` | `(unique, 0x100002bc, 8), (const, 0x8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 210 | `0x67ca78` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x67ca78` | **CAST** | `(unique, 0x10000324, 8)` | `(unique, 0x100000e9, 8)` | Type cast without changing bit representation |
| 212 | `0x67ca78` | **CAST** | `(unique, 0x1000032c, 8)` | `(unique, 0x10000304, 8)` | Type cast without changing bit representation |
| 213 | `0x67ca84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000334, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 214 | `0x67ca84` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x67ca84` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x67ca84` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x67ca84` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x67ca84` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x67ca84` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x67ca84` | **CAST** | `(unique, 0x10000334, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 221 | `0x67ca88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000101, 8), (register, 0x5008, 8)` | Store value to memory address |
| 222 | `0x67ca88` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8)` | Store value to memory address |
| 223 | `0x67ca88` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x67ca88` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x67ca88` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x67ca88` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x67ca88` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x67ca88` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x67ca88` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x67ca88` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x67ca88` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x67ca88` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x67ca88` | **PTRADD** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x67ca8c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x11, 4)` | Direct function call |
| 235 | `0x67ca8c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x67ca8c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x67ca8c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x67ca8c` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x67ca8c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x67ca94` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 241 | `0x67ca94` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x67ca94` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x67ca94` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x67ca94` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x67ca94` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x67ca9c` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40b0, 2), (const, 0x1, 2)` | Integer addition |
| 247 | `0x67caa4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (ram, 0xd1d938, 2)` | Unsigned integer less-than (<) |
| 248 | `0x67caa8` | **CBRANCH** | `` | `(ram, 0x67ca60, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 249 | `0x67caac` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x67caac` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x67caac` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x67caac` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x67caac` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x67cab0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1de20, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 255 | `0x67cab0` | **CBRANCH** | `` | `(ram, 0x67cb00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 256 | `0x67cabc` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 257 | `0x67cac0` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x67cac0` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x67cac0` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x67cac0` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x67cac0` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x67cac0` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x67cac0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40a8, 2)` | Zero-extend integer to a larger bit-width |
| 264 | `0x67cac0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40a8, 2)` | Zero-extend integer to a larger bit-width |
| 265 | `0x67cac0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40a8, 2)` | Zero-extend integer to a larger bit-width |
| 266 | `0x67cac0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40a8, 2)` | Zero-extend integer to a larger bit-width |
| 267 | `0x67cac8` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(const, 0x0, 8), (const, 0xd1d940, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x67cac8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001a4, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x67cacc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x20, 8)` | Direct function call |
| 270 | `0x67cacc` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x67cacc` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x67cacc` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x67cacc` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x67cacc` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x67cad0` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033c, 8)` | Load value from memory address |
| 276 | `0x67cad0` | **LOAD** | `(register, 0x5000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000344, 8)` | Load value from memory address |
| 277 | `0x67cad0` | **LOAD** | `(register, 0x5028, 8)` | `(const, 0x1b1, 4), (unique, 0x10000119, 8)` | Load value from memory address |
| 278 | `0x67cad0` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000030c, 8)` | Load value from memory address |
| 279 | `0x67cad0` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(const, 0x0, 8), (const, 0xd1d940, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x67cad0` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(const, 0x0, 8), (const, 0xd1d940, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x67cad0` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(const, 0x0, 8), (const, 0xd1d940, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x67cad0` | **PTRADD** | `(unique, 0x100002cc, 8)` | `(unique, 0x100001bc, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x67cad0` | **PTRSUB** | `(unique, 0x1a1f00, 8)` | `(unique, 0x100002cc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x67cad0` | **PTRADD** | `(unique, 0x100002dc, 8)` | `(unique, 0x100001cc, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x67cad0` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(unique, 0x100002dc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x67cad0` | **PTRADD** | `(unique, 0x100002ec, 8)` | `(unique, 0x100001ac, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x67cad0` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(unique, 0x100002ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x67cad0` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x67cad0` | **CAST** | `(unique, 0x1000033c, 8)` | `(unique, 0x100000f1, 8)` | Type cast without changing bit representation |
| 290 | `0x67cad0` | **CAST** | `(unique, 0x10000344, 8)` | `(unique, 0x1a1f00, 8)` | Type cast without changing bit representation |
| 291 | `0x67cadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000109, 8), (register, 0x5008, 8)` | Store value to memory address |
| 292 | `0x67cadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5000, 8)` | Store value to memory address |
| 293 | `0x67cadc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (register, 0x5028, 8)` | Store value to memory address |
| 294 | `0x67cadc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5020, 8)` | Store value to memory address |
| 295 | `0x67cadc` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x67cadc` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x67cadc` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x67cadc` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x67cadc` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x67cadc` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x67cadc` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x67cadc` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x67cadc` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x67cadc` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x67cadc` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x67cadc` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x67cadc` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x67cadc` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x67cadc` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x67cadc` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x67cadc` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x67cadc` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x67cadc` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x67cadc` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x67cadc` | **PTRADD** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 316 | `0x67cadc` | **PTRADD** | `(unique, 0x10000109, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x67cadc` | **PTRADD** | `(unique, 0x10000129, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 318 | `0x67cae0` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x20, 4)` | Direct function call |
| 319 | `0x67cae0` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x67cae0` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x67cae0` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x67cae0` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x67cae0` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x67cae8` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 325 | `0x67cae8` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x67cae8` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x67cae8` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x67cae8` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x67cae8` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x67caf0` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a8, 2), (const, 0x1, 2)` | Integer addition |
| 331 | `0x67caf8` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (ram, 0xd1de20, 2)` | Unsigned integer less-than (<) |
| 332 | `0x67cafc` | **CBRANCH** | `` | `(ram, 0x67cac0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 333 | `0x67cb00` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x67cb00` | **MULTIEQUAL** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x67cb00` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x67cb00` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x67cb00` | **MULTIEQUAL** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (ram, 0xd1de24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x67cb0c` | **CALL** | `` | `(ram, 0x32eaa0, 8), (unique, 0x10000174, 8), (const, 0x64, 4)` | Direct function call |
| 339 | `0x67cb0c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x67cb0c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x67cb0c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x67cb0c` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x67cb0c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x67cb0c` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(const, 0x0, 8), (const, 0xd1bf92, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x67cb14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (const, 0x4, 8)` | Direct function call |
| 346 | `0x67cb14` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x67cb14` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x67cb14` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x67cb14` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x67cb14` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x67cb2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xd1bff8, 4)` | Store value to memory address |
| 352 | `0x67cb2c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x67cb2c` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x67cb2c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x67cb2c` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x67cb2c` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x67cb30` | **CALL** | `` | `(ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4)` | Direct function call |
| 358 | `0x67cb30` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x67cb30` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x67cb30` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x67cb30` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x67cb30` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x67cb38` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x4000, 8)` | Direct function call |
| 364 | `0x67cb38` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x67cb38` | **INDIRECT** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x67cb38` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x67cb38` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x67cb38` | **INDIRECT** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x67cb54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 370 | `0x67cb54` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 371 | `0x67cb54` | **COPY** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2)` | Direct copy/assignment of a value |
| 372 | `0x67cb54` | **COPY** | `(ram, 0xd1bff8, 4)` | `(ram, 0xd1bff8, 4)` | Direct copy/assignment of a value |
| 373 | `0x67cb54` | **COPY** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2)` | Direct copy/assignment of a value |
| 374 | `0x67cb54` | **COPY** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2)` | Direct copy/assignment of a value |
| 375 | `0x67cb54` | **COPY** | `(ram, 0xd1de24, 4)` | `(ram, 0xd1de24, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UVar4 | (register, 0x5000, 8) | ? | — | 427 | 436 | 9 |
| UVar4 | (register, 0x5000, 8) | ? | — | 433 | 442 | 9 |
| uVar3 | (unique, 0x22f00, 2) | ? | — | 163 | 1612 | 1449 |
| uVar3 | (unique, 0x22f00, 2) | ? | — | 237 | 1618 | 1381 |
| uVar3 | (unique, 0x22f00, 2) | ? | — | 302 | 1624 | 1322 |
| uVar3 | (register, 0x40a8, 2) | ? | — | 1621 | 1935 | 314 |
| uVar3 | (register, 0x40a8, 2) | ? | — | 1624 | 1625 | 1 |
| uVar3 | (register, 0x40b0, 2) | ? | — | 1615 | 1931 | 316 |
| uVar3 | (register, 0x40b0, 2) | ? | — | 1618 | 1619 | 1 |
| uVar3 | (register, 0x40b8, 2) | ? | — | 1609 | 1928 | 319 |
| uVar3 | (register, 0x40b8, 2) | ? | — | 1612 | 1613 | 1 |
| pData_01 | (register, 0x4000, 8) | ? | — | 321 | 336 | 15 |
| pData_00 | (register, 0x4000, 8) | ? | — | 188 | 1897 | 1709 |
| pUVar2 | (register, 0x4000, 8) | ? | — | 131 | 1892 | 1761 |
| pUVar2 | (register, 0x4000, 8) | ? | — | 270 | 1904 | 1634 |
| pUVar1 | (register, 0x4000, 8) | ? | — | 54 | 70 | 16 |
| pUVar1 | (register, 0x4000, 8) | ? | — | 73 | 89 | 16 |
| pUVar1 | (register, 0x4000, 8) | ? | — | 92 | 108 | 16 |
| pData | (register, 0x4000, 8) | ? | — | 36 | 51 | 15 |
| UVar8 | (register, 0x5020, 8) | ? | — | 445 | 451 | 6 |
| UVar8 | (register, 0x5020, 8) | ? | — | 448 | 454 | 6 |
| uVar7 | (register, 0x5008, 8) | ? | — | 429 | 438 | 9 |
| UVar6 | (register, 0x5008, 8) | ? | — | 426 | 435 | 9 |
| UVar6 | (register, 0x5008, 8) | ? | — | 432 | 441 | 9 |
| uVar5 | (register, 0x5000, 8) | ? | — | 430 | 439 | 9 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar3 | (register, 0x40a8, 2) | 0x67cac0 | INT_ZEXT@0x67cac0, INT_ZEXT@0x67cac0, INT_ZEXT@0x67cac0, INT_ZEXT@0x67cac0, INT_ADD@0x6... |
| uVar3 | (register, 0x40b0, 2) | 0x67ca60 | INT_ZEXT@0x67ca64, INT_ZEXT@0x67ca64, INT_ZEXT@0x67ca64, INT_ADD@0x67ca9c |
| uVar3 | (register, 0x40b8, 2) | 0x67ca0c | INT_ZEXT@0x67ca0c, INT_ZEXT@0x67ca0c, INT_ZEXT@0x67ca0c, INT_ZEXT@0x67ca0c, INT_ADD@0x6... |

### SSA Def-Use Graph

Nodes: 25 | Edges: 88

## Decompiler AST

Nodes: 763 | Edges: 762

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67c930 | — |
| block_1 | BlockNode | B1 | 0x67ca00 | — |
| block_2 | BlockNode | B2 | 0x67ca0c | — |
| block_3 | BlockNode | B3 | 0x67ca4c | — |
| block_4 | BlockNode | B4 | 0x67ca54 | — |
| block_5 | BlockNode | B5 | 0x67ca60 | — |
| block_6 | BlockNode | B6 | 0x67caac | — |
| block_7 | BlockNode | B7 | 0x67cab4 | — |
| block_8 | BlockNode | B8 | 0x67cac0 | — |
| block_9 | BlockNode | B9 | 0x67cb00 | — |
| stmt_0 | StmtNode | call | 0x67c94c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x4, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x67c94c | 1 |
| expr_3 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x67c94c | 2 |
| expr_5 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x24, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x67c94c | 3 |
| expr_7 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x24, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x67c94c | 4 |
| expr_9 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x24, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x67c94c | 5 |
| expr_11 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | store | 0x67c964 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xd1de24, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x67c964 | 7 |
| expr_15 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x2e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x67c964 | 8 |
| expr_17 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x2e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x67c964 | 9 |
| expr_19 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x2e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x67c964 | 10 |
| expr_21 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x2e, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67c964 | 11 |
| expr_23 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x2e, 4) | — | — |
| stmt_24 | StmtNode | call | 0x67c968 | 12 |
| expr_25 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x67c968 | 13 |
| expr_27 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x30, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x67c968 | 14 |
| expr_29 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x30, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x67c968 | 15 |
| expr_31 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x30, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x67c968 | 16 |
| expr_33 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x30, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x67c968 | 17 |
| expr_35 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x30, 4) | — | — |
| stmt_36 | StmtNode | call | 0x67c970 | 18 |
| expr_37 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x67c970 | 19 |
| expr_39 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x33, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x67c970 | 20 |
| expr_41 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x33, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x67c970 | 21 |
| expr_43 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x33, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x67c970 | 22 |
| expr_45 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x33, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x67c970 | 23 |
| expr_47 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x33, 4) | — | — |
| stmt_48 | StmtNode | call | 0x67c978 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x67c978 | 25 |
| expr_51 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x36, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x67c978 | 26 |
| expr_53 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x36, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x67c978 | 27 |
| expr_55 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x36, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x67c978 | 28 |
| expr_57 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x36, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x67c978 | 29 |
| expr_59 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x36, 4) | — | — |
| stmt_60 | StmtNode | store | 0x67c990 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xd1bf90, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x67c990 | 31 |
| expr_63 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x41, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x67c990 | 32 |
| expr_65 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x41, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x67c990 | 33 |
| expr_67 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x41, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x67c990 | 34 |
| expr_69 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x41, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x67c990 | 35 |
| expr_71 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x41, 4) | — | — |
| stmt_72 | StmtNode | call | 0x67c994 | 36 |
| expr_73 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x67c994 | 37 |
| expr_75 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x43, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67c994 | 38 |
| expr_77 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x43, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x67c994 | 39 |
| expr_79 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x43, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x67c994 | 40 |
| expr_81 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x43, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x67c994 | 41 |
| expr_83 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x43, 4) | — | — |
| stmt_84 | StmtNode | call | 0x67c99c | 42 |
| expr_85 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x67c99c | 43 |
| expr_87 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x46, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x67c99c | 44 |
| expr_89 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x46, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x67c99c | 45 |
| expr_91 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x46, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x67c99c | 46 |
| expr_93 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x46, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x67c99c | 47 |
| expr_95 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x46, 4) | — | — |
| stmt_96 | StmtNode | call | 0x67c9a4 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x67c9a4 | 49 |
| expr_99 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x49, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x67c9a4 | 50 |
| expr_101 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x49, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x67c9a4 | 51 |
| expr_103 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x49, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x67c9a4 | 52 |
| expr_105 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x49, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x67c9a4 | 53 |
| expr_107 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x49, 4) | — | — |
| stmt_108 | StmtNode | store | 0x67c9bc | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xd1d938, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x67c9bc | 55 |
| expr_111 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x54, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x67c9bc | 56 |
| expr_113 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x54, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x67c9bc | 57 |
| expr_115 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x54, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x67c9bc | 58 |
| expr_117 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x54, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x67c9bc | 59 |
| expr_119 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x54, 4) | — | — |
| stmt_120 | StmtNode | call | 0x67c9c0 | 60 |
| expr_121 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x67c9c0 | 61 |
| expr_123 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x56, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x67c9c0 | 62 |
| expr_125 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x56, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x67c9c0 | 63 |
| expr_127 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x56, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x67c9c0 | 64 |
| expr_129 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x56, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x67c9c0 | 65 |
| expr_131 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x56, 4) | — | — |
| stmt_132 | StmtNode | call | 0x67c9c8 | 66 |
| expr_133 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x67c9c8 | 67 |
| expr_135 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x59, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x67c9c8 | 68 |
| expr_137 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x59, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x67c9c8 | 69 |
| expr_139 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x59, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x67c9c8 | 70 |
| expr_141 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x59, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x67c9c8 | 71 |
| expr_143 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x59, 4) | — | — |
| stmt_144 | StmtNode | call | 0x67c9d0 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x2, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x67c9d0 | 73 |
| expr_147 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x5c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x67c9d0 | 74 |
| expr_149 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x5c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x67c9d0 | 75 |
| expr_151 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x5c, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x67c9d0 | 76 |
| expr_153 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x5c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x67c9d0 | 77 |
| expr_155 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x5c, 4) | — | — |
| stmt_156 | StmtNode | store | 0x67c9e8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xd1de20, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x67c9e8 | 79 |
| expr_159 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x67, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x67c9e8 | 80 |
| expr_161 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x67, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x67c9e8 | 81 |
| expr_163 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x67, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x67c9e8 | 82 |
| expr_165 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x67, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x67c9e8 | 83 |
| expr_167 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x67, 4) | — | — |
| stmt_168 | StmtNode | call | 0x67c9ec | 84 |
| expr_169 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x67c9ec | 85 |
| expr_171 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x69, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x67c9ec | 86 |
| expr_173 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x69, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x67c9ec | 87 |
| expr_175 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x69, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x67c9ec | 88 |
| expr_177 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x69, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x67c9ec | 89 |
| expr_179 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x69, 4) | — | — |
| stmt_180 | StmtNode | call | 0x67c9f4 | 90 |
| expr_181 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x67c9f4 | 91 |
| expr_183 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x6c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x67c9f4 | 92 |
| expr_185 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x6c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x67c9f4 | 93 |
| expr_187 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x6c, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x67c9f4 | 94 |
| expr_189 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x6c, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x67c9f4 | 95 |
| expr_191 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x6c, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x67c9fc | 96 |
| expr_193 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1bf90, 2), (const, 0x0, 2) | — | — |
| stmt_194 | StmtNode | branch | 0x67c9fc | 97 |
| expr_195 | ExprNode | None (ram, 0x67ca4c, 1), (unique, 0x31500, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x67ca08 | 98 |
| expr_197 | ExprNode | (register, 0x40b8, 2) (const, 0x0, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x67ca0c | 99 |
| expr_199 | ExprNode | (register, 0x40b8, 2) (register, 0x40b8, 2), (unique, 0x22f00, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x67ca0c | 100 |
| expr_201 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x67ca0c | 101 |
| expr_203 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x67ca0c | 102 |
| expr_205 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | — | — |
| stmt_206 | StmtNode | assignment | 0x67ca0c | 103 |
| expr_207 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x67ca0c | 104 |
| expr_209 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (ram, 0xd1de24, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x67ca0c | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (register, 0x40b8, 2) | — | — |
| stmt_212 | StmtNode | assignment | 0x67ca0c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (register, 0x40b8, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x67ca0c | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (register, 0x40b8, 2) | — | — |
| stmt_216 | StmtNode | assignment | 0x67ca0c | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (register, 0x40b8, 2) | — | — |
| stmt_218 | StmtNode | assignment | 0x67ca14 | 109 |
| expr_219 | ExprNode | (unique, 0x1000013c, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x67ca14 | 110 |
| expr_221 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000013c, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_222 | StmtNode | call | 0x67ca18 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x20, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x67ca18 | 112 |
| expr_225 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x83, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x67ca18 | 113 |
| expr_227 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x83, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x67ca18 | 114 |
| expr_229 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x83, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x67ca18 | 115 |
| expr_231 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x83, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x67ca18 | 116 |
| expr_233 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x83, 4) | — | — |
| stmt_234 | StmtNode | load | 0x67ca1c | 117 |
| expr_235 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000314, 8) | — | — |
| stmt_236 | StmtNode | load | 0x67ca1c | 118 |
| expr_237 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000031c, 8) | — | — |
| stmt_238 | StmtNode | load | 0x67ca1c | 119 |
| expr_239 | ExprNode | (register, 0x5028, 8) (const, 0x1b1, 4), (unique, 0x10000111, 8) | — | — |
| stmt_240 | StmtNode | load | 0x67ca1c | 120 |
| expr_241 | ExprNode | (register, 0x5020, 8) (const, 0x1b1, 4), (unique, 0x100002fc, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x67ca1c | 121 |
| expr_243 | ExprNode | (unique, 0x10000144, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x67ca1c | 122 |
| expr_245 | ExprNode | (unique, 0x10000154, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x67ca1c | 123 |
| expr_247 | ExprNode | (unique, 0x10000164, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x67ca1c | 124 |
| expr_249 | ExprNode | (unique, 0x10000274, 8) (unique, 0x10000154, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_250 | StmtNode | assignment | 0x67ca1c | 125 |
| expr_251 | ExprNode | (unique, 0x1a1f00, 8) (unique, 0x10000274, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x67ca1c | 126 |
| expr_253 | ExprNode | (unique, 0x10000284, 8) (unique, 0x10000164, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_254 | StmtNode | assignment | 0x67ca1c | 127 |
| expr_255 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000284, 8), (const, 0x18, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x67ca1c | 128 |
| expr_257 | ExprNode | (unique, 0x10000294, 8) (unique, 0x10000144, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_258 | StmtNode | assignment | 0x67ca1c | 129 |
| expr_259 | ExprNode | (unique, 0x10000111, 8) (unique, 0x10000294, 8), (const, 0x8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x67ca1c | 130 |
| expr_261 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x67ca1c | 131 |
| expr_263 | ExprNode | (unique, 0x10000314, 8) (unique, 0x100000e1, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x67ca1c | 132 |
| expr_265 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x1a1f00, 8) | — | — |
| stmt_266 | StmtNode | store | 0x67ca28 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f9, 8), (register, 0x5008, 8) | — | — |
| stmt_268 | StmtNode | store | 0x67ca28 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5000, 8) | — | — |
| stmt_270 | StmtNode | store | 0x67ca28 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000121, 8), (register, 0x5028, 8) | — | — |
| stmt_272 | StmtNode | store | 0x67ca28 | 136 |
| expr_273 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5020, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x67ca28 | 137 |
| expr_275 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x1b3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x67ca28 | 138 |
| expr_277 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x1b4, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x67ca28 | 139 |
| expr_279 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x1c2, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x67ca28 | 140 |
| expr_281 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x1c3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x67ca28 | 141 |
| expr_283 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x1b3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x67ca28 | 142 |
| expr_285 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x1b4, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x67ca28 | 143 |
| expr_287 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x1c2, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x67ca28 | 144 |
| expr_289 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x1c3, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x67ca28 | 145 |
| expr_291 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x1b3, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x67ca28 | 146 |
| expr_293 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x1b4, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x67ca28 | 147 |
| expr_295 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x1c2, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x67ca28 | 148 |
| expr_297 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x1c3, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x67ca28 | 149 |
| expr_299 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x1b3, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x67ca28 | 150 |
| expr_301 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x1b4, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x67ca28 | 151 |
| expr_303 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x1c2, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x67ca28 | 152 |
| expr_305 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x1c3, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x67ca28 | 153 |
| expr_307 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x1b3, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x67ca28 | 154 |
| expr_309 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x1b4, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x67ca28 | 155 |
| expr_311 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x1c2, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x67ca28 | 156 |
| expr_313 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x1c3, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x67ca28 | 157 |
| expr_315 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x67ca28 | 158 |
| expr_317 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x67ca28 | 159 |
| expr_319 | ExprNode | (unique, 0x10000121, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | call | 0x67ca2c | 160 |
| expr_321 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x20, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x67ca2c | 161 |
| expr_323 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x93, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x67ca2c | 162 |
| expr_325 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x93, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x67ca2c | 163 |
| expr_327 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x93, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x67ca2c | 164 |
| expr_329 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x93, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x67ca2c | 165 |
| expr_331 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x93, 4) | — | — |
| stmt_332 | StmtNode | call | 0x67ca34 | 166 |
| expr_333 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x67ca34 | 167 |
| expr_335 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x96, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x67ca34 | 168 |
| expr_337 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x96, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x67ca34 | 169 |
| expr_339 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x96, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x67ca34 | 170 |
| expr_341 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x96, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x67ca34 | 171 |
| expr_343 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x96, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x67ca3c | 172 |
| expr_345 | ExprNode | (unique, 0x22f00, 2) (register, 0x40b8, 2), (const, 0x1, 2) | — | — |
| stmt_346 | StmtNode | assignment | 0x67ca44 | 173 |
| expr_347 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_348 | StmtNode | branch | 0x67ca48 | 174 |
| expr_349 | ExprNode | None (ram, 0x67ca0c, 1), (register, 0x105, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x67ca4c | 175 |
| expr_351 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x67ca4c | 176 |
| expr_353 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x67ca4c | 177 |
| expr_355 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | — | — |
| stmt_356 | StmtNode | assignment | 0x67ca4c | 178 |
| expr_357 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x67ca4c | 179 |
| expr_359 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (ram, 0xd1de24, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x67ca50 | 180 |
| expr_361 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1d938, 2), (const, 0x0, 2) | — | — |
| stmt_362 | StmtNode | branch | 0x67ca50 | 181 |
| expr_363 | ExprNode | None (ram, 0x67caac, 1), (unique, 0x31500, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x67ca5c | 182 |
| expr_365 | ExprNode | (register, 0x40b0, 2) (const, 0x0, 2) | — | — |
| stmt_366 | StmtNode | assignment | 0x67ca60 | 183 |
| expr_367 | ExprNode | (register, 0x40b0, 2) (register, 0x40b0, 2), (unique, 0x22f00, 2) | — | — |
| stmt_368 | StmtNode | assignment | 0x67ca60 | 184 |
| expr_369 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_370 | StmtNode | assignment | 0x67ca60 | 185 |
| expr_371 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x67ca60 | 186 |
| expr_373 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | — | — |
| stmt_374 | StmtNode | assignment | 0x67ca60 | 187 |
| expr_375 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | — | — |
| stmt_376 | StmtNode | assignment | 0x67ca60 | 188 |
| expr_377 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (ram, 0xd1de24, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x67ca64 | 189 |
| expr_379 | ExprNode | (register, 0x40c0, 8) (register, 0x40b0, 2) | — | — |
| stmt_380 | StmtNode | assignment | 0x67ca64 | 190 |
| expr_381 | ExprNode | (register, 0x40c0, 8) (register, 0x40b0, 2) | — | — |
| stmt_382 | StmtNode | assignment | 0x67ca64 | 191 |
| expr_383 | ExprNode | (register, 0x40c0, 8) (register, 0x40b0, 2) | — | — |
| stmt_384 | StmtNode | call | 0x67ca68 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (const, 0x11, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x67ca68 | 193 |
| expr_387 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0xbc, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x67ca68 | 194 |
| expr_389 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0xbc, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x67ca68 | 195 |
| expr_391 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0xbc, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x67ca68 | 196 |
| expr_393 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0xbc, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x67ca68 | 197 |
| expr_395 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0xbc, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x67ca70 | 198 |
| expr_397 | ExprNode | (unique, 0x1000017c, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x67ca70 | 199 |
| expr_399 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000017c, 8), (register, 0x40c0, 8), (const, ... | — | — |
| stmt_400 | StmtNode | load | 0x67ca74 | 200 |
| expr_401 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x67ca74 | 201 |
| expr_403 | ExprNode | (unique, 0x10000194, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x67ca74 | 202 |
| expr_405 | ExprNode | (unique, 0x100002a4, 8) (unique, 0x10000194, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_406 | StmtNode | assignment | 0x67ca74 | 203 |
| expr_407 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a4, 8), (const, 0x10, 8) | — | — |
| stmt_408 | StmtNode | load | 0x67ca78 | 204 |
| expr_409 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10000324, 8) | — | — |
| stmt_410 | StmtNode | load | 0x67ca78 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 8) (const, 0x1b1, 4), (unique, 0x1000032c, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x67ca78 | 206 |
| expr_413 | ExprNode | (unique, 0x10000184, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x67ca78 | 207 |
| expr_415 | ExprNode | (unique, 0x100002b4, 8) (unique, 0x10000184, 8), (register, 0x40c0, 8), (cons... | — | — |
| stmt_416 | StmtNode | assignment | 0x67ca78 | 208 |
| expr_417 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100002b4, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x67ca78 | 209 |
| expr_419 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x100002bc, 8), (const, 0x8, 8), (const, 0x1... | — | — |
| stmt_420 | StmtNode | assignment | 0x67ca78 | 210 |
| expr_421 | ExprNode | (unique, 0x10000304, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x67ca78 | 211 |
| expr_423 | ExprNode | (unique, 0x10000324, 8) (unique, 0x100000e9, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x67ca78 | 212 |
| expr_425 | ExprNode | (unique, 0x1000032c, 8) (unique, 0x10000304, 8) | — | — |
| stmt_426 | StmtNode | store | 0x67ca84 | 213 |
| expr_427 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000334, 8), (unique, 0x4a100, 1) | — | — |
| stmt_428 | StmtNode | assignment | 0x67ca84 | 214 |
| expr_429 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0xd9, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x67ca84 | 215 |
| expr_431 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0xd9, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x67ca84 | 216 |
| expr_433 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0xd9, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x67ca84 | 217 |
| expr_435 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0xd9, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x67ca84 | 218 |
| expr_437 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0xd9, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x67ca84 | 219 |
| expr_439 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x67ca84 | 220 |
| expr_441 | ExprNode | (unique, 0x10000334, 8) (unique, 0xbc00, 8) | — | — |
| stmt_442 | StmtNode | store | 0x67ca88 | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000101, 8), (register, 0x5008, 8) | — | — |
| stmt_444 | StmtNode | store | 0x67ca88 | 222 |
| expr_445 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x67ca88 | 223 |
| expr_447 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x1b6, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x67ca88 | 224 |
| expr_449 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x1b7, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x67ca88 | 225 |
| expr_451 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x1b6, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x67ca88 | 226 |
| expr_453 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0x1b7, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x67ca88 | 227 |
| expr_455 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x1b6, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x67ca88 | 228 |
| expr_457 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x1b7, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x67ca88 | 229 |
| expr_459 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x1b6, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x67ca88 | 230 |
| expr_461 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x1b7, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x67ca88 | 231 |
| expr_463 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x1b6, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x67ca88 | 232 |
| expr_465 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0x1b7, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x67ca88 | 233 |
| expr_467 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_468 | StmtNode | call | 0x67ca8c | 234 |
| expr_469 | ExprNode | None (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x11, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x67ca8c | 235 |
| expr_471 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0xdd, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x67ca8c | 236 |
| expr_473 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0xdd, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x67ca8c | 237 |
| expr_475 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0xdd, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x67ca8c | 238 |
| expr_477 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0xdd, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x67ca8c | 239 |
| expr_479 | ExprNode | (ram, 0xd1de24, 4) (ram, 0xd1de24, 4), (const, 0xdd, 4) | — | — |
| stmt_480 | StmtNode | call | 0x67ca94 | 240 |
| expr_481 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x4000, 8) | — | — |
| stmt_482 | StmtNode | assignment | 0x67ca94 | 241 |
| expr_483 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0xe0, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x67ca94 | 242 |
| expr_485 | ExprNode | (ram, 0xd1bff8, 4) (ram, 0xd1bff8, 4), (const, 0xe0, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x67ca94 | 243 |
| expr_487 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0xe0, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x67ca94 | 244 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67c94c | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 1 | 0x67c94c | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x24, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x24, 4) | inferred |
| 2 | 0x67c94c | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x24, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x24, 4) | inferred |
| 3 | 0x67c94c | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x24, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x24, 4) | inferred |
| 4 | 0x67c94c | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x24, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x24, 4) | inferred |
| 5 | 0x67c94c | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x24, 4) | inferred |
| 6 | 0x67c964 | *((register, 0x4000, 8)) = (ram, 0xd1de24, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xd1de24, 4) | exact |
| 7 | 0x67c964 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x2e, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x2e, 4) | inferred |
| 8 | 0x67c964 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x2e, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x2e, 4) | inferred |
| 9 | 0x67c964 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x2e, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x2e, 4) | inferred |
| 10 | 0x67c964 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x2e, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x2e, 4) | inferred |
| 11 | 0x67c964 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x2e, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x2e, 4) | inferred |
| 12 | 0x67c968 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 13 | 0x67c968 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x30, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x30, 4) | inferred |
| 14 | 0x67c968 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x30, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x30, 4) | inferred |
| 15 | 0x67c968 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x30, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x30, 4) | inferred |
| 16 | 0x67c968 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x30, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x30, 4) | inferred |
| 17 | 0x67c968 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x30, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x30, 4) | inferred |
| 18 | 0x67c970 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x67c970 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x33, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x33, 4) | inferred |
| 20 | 0x67c970 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x33, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x33, 4) | inferred |
| 21 | 0x67c970 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x33, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x33, 4) | inferred |
| 22 | 0x67c970 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x33, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x33, 4) | inferred |
| 23 | 0x67c970 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x33, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x33, 4) | inferred |
| 24 | 0x67c978 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 25 | 0x67c978 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x36, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x36, 4) | inferred |
| 26 | 0x67c978 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x36, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x36, 4) | inferred |
| 27 | 0x67c978 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x36, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x36, 4) | inferred |
| 28 | 0x67c978 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x36, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x36, 4) | inferred |
| 29 | 0x67c978 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x36, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x36, 4) | inferred |
| 30 | 0x67c990 | *((register, 0x4000, 8)) = (ram, 0xd1bf90, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xd1bf90, 2) | exact |
| 31 | 0x67c990 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x41, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x41, 4) | inferred |
| 32 | 0x67c990 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x41, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x41, 4) | inferred |
| 33 | 0x67c990 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x41, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x41, 4) | inferred |
| 34 | 0x67c990 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x41, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x41, 4) | inferred |
| 35 | 0x67c990 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x41, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x41, 4) | inferred |
| 36 | 0x67c994 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 37 | 0x67c994 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x43, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x43, 4) | inferred |
| 38 | 0x67c994 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x43, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x43, 4) | inferred |
| 39 | 0x67c994 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x43, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x43, 4) | inferred |
| 40 | 0x67c994 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x43, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x43, 4) | inferred |
| 41 | 0x67c994 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x43, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x43, 4) | inferred |
| 42 | 0x67c99c | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 43 | 0x67c99c | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x46, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x46, 4) | inferred |
| 44 | 0x67c99c | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x46, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x46, 4) | inferred |
| 45 | 0x67c99c | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x46, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x46, 4) | inferred |
| 46 | 0x67c99c | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x46, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x46, 4) | inferred |
| 47 | 0x67c99c | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x46, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x46, 4) | inferred |
| 48 | 0x67c9a4 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 49 | 0x67c9a4 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x49, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x49, 4) | inferred |
| 50 | 0x67c9a4 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x49, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x49, 4) | inferred |
| 51 | 0x67c9a4 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x49, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x49, 4) | inferred |
| 52 | 0x67c9a4 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x49, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x49, 4) | inferred |
| 53 | 0x67c9a4 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x49, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x49, 4) | inferred |
| 54 | 0x67c9bc | *((register, 0x4000, 8)) = (ram, 0xd1d938, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xd1d938, 2) | exact |
| 55 | 0x67c9bc | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x54, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x54, 4) | inferred |
| 56 | 0x67c9bc | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x54, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x54, 4) | inferred |
| 57 | 0x67c9bc | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x54, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x54, 4) | inferred |
| 58 | 0x67c9bc | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x54, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x54, 4) | inferred |
| 59 | 0x67c9bc | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x54, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x54, 4) | inferred |
| 60 | 0x67c9c0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 61 | 0x67c9c0 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x56, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x56, 4) | inferred |
| 62 | 0x67c9c0 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x56, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x56, 4) | inferred |
| 63 | 0x67c9c0 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x56, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x56, 4) | inferred |
| 64 | 0x67c9c0 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x56, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x56, 4) | inferred |
| 65 | 0x67c9c0 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x56, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x56, 4) | inferred |
| 66 | 0x67c9c8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 67 | 0x67c9c8 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x59, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x59, 4) | inferred |
| 68 | 0x67c9c8 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x59, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x59, 4) | inferred |
| 69 | 0x67c9c8 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x59, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x59, 4) | inferred |
| 70 | 0x67c9c8 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x59, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x59, 4) | inferred |
| 71 | 0x67c9c8 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x59, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x59, 4) | inferred |
| 72 | 0x67c9d0 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x2, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x2, 8) | inferred |
| 73 | 0x67c9d0 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x5c, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x5c, 4) | inferred |
| 74 | 0x67c9d0 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x5c, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x5c, 4) | inferred |
| 75 | 0x67c9d0 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x5c, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x5c, 4) | inferred |
| 76 | 0x67c9d0 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x5c, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x5c, 4) | inferred |
| 77 | 0x67c9d0 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x5c, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x5c, 4) | inferred |
| 78 | 0x67c9e8 | *((register, 0x4000, 8)) = (ram, 0xd1de20, 2) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xd1de20, 2) | exact |
| 79 | 0x67c9e8 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x67, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x67, 4) | inferred |
| 80 | 0x67c9e8 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x67, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x67, 4) | inferred |
| 81 | 0x67c9e8 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x67, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x67, 4) | inferred |
| 82 | 0x67c9e8 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x67, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x67, 4) | inferred |
| 83 | 0x67c9e8 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x67, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x67, 4) | inferred |
| 84 | 0x67c9ec | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x2, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 85 | 0x67c9ec | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x69, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x69, 4) | inferred |
| 86 | 0x67c9ec | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x69, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x69, 4) | inferred |
| 87 | 0x67c9ec | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x69, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x69, 4) | inferred |
| 88 | 0x67c9ec | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x69, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x69, 4) | inferred |
| 89 | 0x67c9ec | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x69, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x69, 4) | inferred |
| 90 | 0x67c9f4 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x67c9f4 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x6c, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x6c, 4) | inferred |
| 92 | 0x67c9f4 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x6c, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x6c, 4) | inferred |
| 93 | 0x67c9f4 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x6c, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x6c, 4) | inferred |
| 94 | 0x67c9f4 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x6c, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x6c, 4) | inferred |
| 95 | 0x67c9f4 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x6c, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x6c, 4) | inferred |
| 96 | 0x67c9fc | (unique, 0x31500, 1) = int_notequal((ram, 0xd1bf90, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xd1bf90, 2), (const, 0x0, 2) | inferred |
| 97 | 0x67c9fc | if ((unique, 0x31500, 1)) goto (ram, 0x67ca4c, 1) |  | (ram, 0x67ca4c, 1), (unique, 0x31500, 1) | inferred |
| 98 | 0x67ca08 | (register, 0x40b8, 2) = copy((const, 0x0, 2)) | (register, 0x40b8, 2) | (const, 0x0, 2) | inferred |
| 99 | 0x67ca0c | (register, 0x40b8, 2) = phi((register, 0x40b8, 2), (unique, 0x22f00, 2)) | (register, 0x40b8, 2) | (register, 0x40b8, 2), (unique, 0x22f00, 2) | inferred |
| 100 | 0x67ca0c | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 101 | 0x67ca0c | (ram, 0xd1bff8, 4) = phi((ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4) | inferred |
| 102 | 0x67ca0c | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 103 | 0x67ca0c | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 104 | 0x67ca0c | (ram, 0xd1de24, 4) = phi((ram, 0xd1de24, 4), (ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (ram, 0xd1de24, 4) | inferred |
| 105 | 0x67ca0c | (register, 0x4040, 8) = int_zext((register, 0x40b8, 2)) | (register, 0x4040, 8) | (register, 0x40b8, 2) | inferred |
| 106 | 0x67ca0c | (register, 0x4040, 8) = int_zext((register, 0x40b8, 2)) | (register, 0x4040, 8) | (register, 0x40b8, 2) | inferred |
| 107 | 0x67ca0c | (register, 0x4040, 8) = int_zext((register, 0x40b8, 2)) | (register, 0x4040, 8) | (register, 0x40b8, 2) | inferred |
| 108 | 0x67ca0c | (register, 0x4040, 8) = int_zext((register, 0x40b8, 2)) | (register, 0x4040, 8) | (register, 0x40b8, 2) | inferred |
| 109 | 0x67ca14 | (unique, 0x1000013c, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (unique, 0x1000013c, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 110 | 0x67ca14 | (unique, 0x24100, 8) = ptradd((unique, 0x1000013c, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x1000013c, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 111 | 0x67ca18 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x20, 8) | inferred |
| 112 | 0x67ca18 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x83, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x83, 4) | inferred |
| 113 | 0x67ca18 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x83, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x83, 4) | inferred |
| 114 | 0x67ca18 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x83, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x83, 4) | inferred |
| 115 | 0x67ca18 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x83, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x83, 4) | inferred |
| 116 | 0x67ca18 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x83, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x83, 4) | inferred |
| 117 | 0x67ca1c | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000314, 8) | exact |
| 118 | 0x67ca1c | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000031c, 8) | exact |
| 119 | 0x67ca1c | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000111, 8) | exact |
| 120 | 0x67ca1c | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x100002fc, 8) | exact |
| 121 | 0x67ca1c | (unique, 0x10000144, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (unique, 0x10000144, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 122 | 0x67ca1c | (unique, 0x10000154, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (unique, 0x10000154, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 123 | 0x67ca1c | (unique, 0x10000164, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (unique, 0x10000164, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 124 | 0x67ca1c | (unique, 0x10000274, 8) = ptradd((unique, 0x10000154, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000274, 8) | (unique, 0x10000154, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 125 | 0x67ca1c | (unique, 0x1a1f00, 8) = ptrsub((unique, 0x10000274, 8), (const, 0x10, 8)) | (unique, 0x1a1f00, 8) | (unique, 0x10000274, 8), (const, 0x10, 8) | inferred |
| 126 | 0x67ca1c | (unique, 0x10000284, 8) = ptradd((unique, 0x10000164, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000284, 8) | (unique, 0x10000164, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 127 | 0x67ca1c | (unique, 0x100000e1, 8) = ptrsub((unique, 0x10000284, 8), (const, 0x18, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000284, 8), (const, 0x18, 8) | inferred |
| 128 | 0x67ca1c | (unique, 0x10000294, 8) = ptradd((unique, 0x10000144, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000294, 8) | (unique, 0x10000144, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 129 | 0x67ca1c | (unique, 0x10000111, 8) = ptrsub((unique, 0x10000294, 8), (const, 0x8, 8)) | (unique, 0x10000111, 8) | (unique, 0x10000294, 8), (const, 0x8, 8) | inferred |
| 130 | 0x67ca1c | (unique, 0x100002fc, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 131 | 0x67ca1c | (unique, 0x10000314, 8) = cast((unique, 0x100000e1, 8)) | (unique, 0x10000314, 8) | (unique, 0x100000e1, 8) | inferred |
| 132 | 0x67ca1c | (unique, 0x1000031c, 8) = cast((unique, 0x1a1f00, 8)) | (unique, 0x1000031c, 8) | (unique, 0x1a1f00, 8) | inferred |
| 133 | 0x67ca28 | *((unique, 0x100000f9, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f9, 8), (register, 0x5008, 8) | exact |
| 134 | 0x67ca28 | *((unique, 0x282300, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5000, 8) | exact |
| 135 | 0x67ca28 | *((unique, 0x10000121, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000121, 8), (register, 0x5028, 8) | exact |
| 136 | 0x67ca28 | *((register, 0x4000, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5020, 8) | exact |
| 137 | 0x67ca28 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x1b3, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x1b3, 4) | inferred |
| 138 | 0x67ca28 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x1b4, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x1b4, 4) | inferred |
| 139 | 0x67ca28 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x1c2, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x1c2, 4) | inferred |
| 140 | 0x67ca28 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x1c3, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x1c3, 4) | inferred |
| 141 | 0x67ca28 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x1b3, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x1b3, 4) | inferred |
| 142 | 0x67ca28 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x1b4, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x1b4, 4) | inferred |
| 143 | 0x67ca28 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x1c2, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x1c2, 4) | inferred |
| 144 | 0x67ca28 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x1c3, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x1c3, 4) | inferred |
| 145 | 0x67ca28 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x1b3, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x1b3, 4) | inferred |
| 146 | 0x67ca28 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x1b4, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x1b4, 4) | inferred |
| 147 | 0x67ca28 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x1c2, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x1c2, 4) | inferred |
| 148 | 0x67ca28 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x1c3, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x1c3, 4) | inferred |
| 149 | 0x67ca28 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x1b3, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x1b3, 4) | inferred |
| 150 | 0x67ca28 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x1b4, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x1b4, 4) | inferred |
| 151 | 0x67ca28 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x1c2, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x1c2, 4) | inferred |
| 152 | 0x67ca28 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x1c3, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x1c3, 4) | inferred |
| 153 | 0x67ca28 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x1b3, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x1b3, 4) | inferred |
| 154 | 0x67ca28 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x1b4, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x1b4, 4) | inferred |
| 155 | 0x67ca28 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x1c2, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x1c2, 4) | inferred |
| 156 | 0x67ca28 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x1c3, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x1c3, 4) | inferred |
| 157 | 0x67ca28 | (unique, 0x282300, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 158 | 0x67ca28 | (unique, 0x100000f9, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 159 | 0x67ca28 | (unique, 0x10000121, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000121, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 160 | 0x67ca2c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x20, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x20, 4) | inferred |
| 161 | 0x67ca2c | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x93, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x93, 4) | inferred |
| 162 | 0x67ca2c | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x93, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x93, 4) | inferred |
| 163 | 0x67ca2c | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x93, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x93, 4) | inferred |
| 164 | 0x67ca2c | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x93, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x93, 4) | inferred |
| 165 | 0x67ca2c | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x93, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x93, 4) | inferred |
| 166 | 0x67ca34 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 167 | 0x67ca34 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x96, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x96, 4) | inferred |
| 168 | 0x67ca34 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x96, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x96, 4) | inferred |
| 169 | 0x67ca34 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x96, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x96, 4) | inferred |
| 170 | 0x67ca34 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x96, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x96, 4) | inferred |
| 171 | 0x67ca34 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x96, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x96, 4) | inferred |
| 172 | 0x67ca3c | (unique, 0x22f00, 2) = (register, 0x40b8, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40b8, 2), (const, 0x1, 2) | exact |
| 173 | 0x67ca44 | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (ram, 0xd1bf90, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (ram, 0xd1bf90, 2) | inferred |
| 174 | 0x67ca48 | if ((register, 0x105, 1)) goto (ram, 0x67ca0c, 1) |  | (ram, 0x67ca0c, 1), (register, 0x105, 1) | inferred |
| 175 | 0x67ca4c | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 176 | 0x67ca4c | (ram, 0xd1bff8, 4) = phi((ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4) | inferred |
| 177 | 0x67ca4c | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 178 | 0x67ca4c | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 179 | 0x67ca4c | (ram, 0xd1de24, 4) = phi((ram, 0xd1de24, 4), (ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (ram, 0xd1de24, 4) | inferred |
| 180 | 0x67ca50 | (unique, 0x31500, 1) = int_notequal((ram, 0xd1d938, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xd1d938, 2), (const, 0x0, 2) | inferred |
| 181 | 0x67ca50 | if ((unique, 0x31500, 1)) goto (ram, 0x67caac, 1) |  | (ram, 0x67caac, 1), (unique, 0x31500, 1) | inferred |
| 182 | 0x67ca5c | (register, 0x40b0, 2) = copy((const, 0x0, 2)) | (register, 0x40b0, 2) | (const, 0x0, 2) | inferred |
| 183 | 0x67ca60 | (register, 0x40b0, 2) = phi((register, 0x40b0, 2), (unique, 0x22f00, 2)) | (register, 0x40b0, 2) | (register, 0x40b0, 2), (unique, 0x22f00, 2) | inferred |
| 184 | 0x67ca60 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 185 | 0x67ca60 | (ram, 0xd1bff8, 4) = phi((ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4) | inferred |
| 186 | 0x67ca60 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 187 | 0x67ca60 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 188 | 0x67ca60 | (ram, 0xd1de24, 4) = phi((ram, 0xd1de24, 4), (ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (ram, 0xd1de24, 4) | inferred |
| 189 | 0x67ca64 | (register, 0x40c0, 8) = int_zext((register, 0x40b0, 2)) | (register, 0x40c0, 8) | (register, 0x40b0, 2) | inferred |
| 190 | 0x67ca64 | (register, 0x40c0, 8) = int_zext((register, 0x40b0, 2)) | (register, 0x40c0, 8) | (register, 0x40b0, 2) | inferred |
| 191 | 0x67ca64 | (register, 0x40c0, 8) = int_zext((register, 0x40b0, 2)) | (register, 0x40c0, 8) | (register, 0x40b0, 2) | inferred |
| 192 | 0x67ca68 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x11, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x11, 8) | inferred |
| 193 | 0x67ca68 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xbc, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xbc, 4) | inferred |
| 194 | 0x67ca68 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0xbc, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0xbc, 4) | inferred |
| 195 | 0x67ca68 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xbc, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xbc, 4) | inferred |
| 196 | 0x67ca68 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0xbc, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0xbc, 4) | inferred |
| 197 | 0x67ca68 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0xbc, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0xbc, 4) | inferred |
| 198 | 0x67ca70 | (unique, 0x1000017c, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x1000017c, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 199 | 0x67ca70 | (unique, 0x24100, 8) = ptradd((unique, 0x1000017c, 8), (register, 0x40c0, 8), (const, 0x11, 8)) | (unique, 0x24100, 8) | (unique, 0x1000017c, 8), (register, 0x40c0, 8), (const, 0x11, 8) | inferred |
| 200 | 0x67ca74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 201 | 0x67ca74 | (unique, 0x10000194, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x10000194, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 202 | 0x67ca74 | (unique, 0x100002a4, 8) = ptradd((unique, 0x10000194, 8), (register, 0x40c0, 8), (const, 0x11, 8)) | (unique, 0x100002a4, 8) | (unique, 0x10000194, 8), (register, 0x40c0, 8), (const, 0x11, 8) | inferred |
| 203 | 0x67ca74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a4, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a4, 8), (const, 0x10, 8) | inferred |
| 204 | 0x67ca78 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10000324, 8) | exact |
| 205 | 0x67ca78 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x1000032c, 8) | exact |
| 206 | 0x67ca78 | (unique, 0x10000184, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x10000184, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 207 | 0x67ca78 | (unique, 0x100002b4, 8) = ptradd((unique, 0x10000184, 8), (register, 0x40c0, 8), (const, 0x11, 8)) | (unique, 0x100002b4, 8) | (unique, 0x10000184, 8), (register, 0x40c0, 8), (const, 0x11, 8) | inferred |
| 208 | 0x67ca78 | (unique, 0x100002bc, 8) = ptrsub((unique, 0x100002b4, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100002b4, 8), (const, 0x0, 8) | inferred |
| 209 | 0x67ca78 | (unique, 0x100000e9, 8) = ptradd((unique, 0x100002bc, 8), (const, 0x8, 8), (const, 0x1, 8)) | (unique, 0x100000e9, 8) | (unique, 0x100002bc, 8), (const, 0x8, 8), (const, 0x1, 8) | inferred |
| 210 | 0x67ca78 | (unique, 0x10000304, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000304, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 211 | 0x67ca78 | (unique, 0x10000324, 8) = cast((unique, 0x100000e9, 8)) | (unique, 0x10000324, 8) | (unique, 0x100000e9, 8) | inferred |
| 212 | 0x67ca78 | (unique, 0x1000032c, 8) = cast((unique, 0x10000304, 8)) | (unique, 0x1000032c, 8) | (unique, 0x10000304, 8) | inferred |
| 213 | 0x67ca84 | *((unique, 0x10000334, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000334, 8), (unique, 0x4a100, 1) | exact |
| 214 | 0x67ca84 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xd9, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xd9, 4) | inferred |
| 215 | 0x67ca84 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0xd9, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0xd9, 4) | inferred |
| 216 | 0x67ca84 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xd9, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xd9, 4) | inferred |
| 217 | 0x67ca84 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0xd9, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0xd9, 4) | inferred |
| 218 | 0x67ca84 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0xd9, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0xd9, 4) | inferred |
| 219 | 0x67ca84 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 220 | 0x67ca84 | (unique, 0x10000334, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000334, 8) | (unique, 0xbc00, 8) | inferred |
| 221 | 0x67ca88 | *((unique, 0x10000101, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000101, 8), (register, 0x5008, 8) | exact |
| 222 | 0x67ca88 | *((register, 0x4000, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5000, 8) | exact |
| 223 | 0x67ca88 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x1b6, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x1b6, 4) | inferred |
| 224 | 0x67ca88 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x1b7, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x1b7, 4) | inferred |
| 225 | 0x67ca88 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x1b6, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x1b6, 4) | inferred |
| 226 | 0x67ca88 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x1b7, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x1b7, 4) | inferred |
| 227 | 0x67ca88 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x1b6, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x1b6, 4) | inferred |
| 228 | 0x67ca88 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x1b7, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x1b7, 4) | inferred |
| 229 | 0x67ca88 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x1b6, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x1b6, 4) | inferred |
| 230 | 0x67ca88 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x1b7, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x1b7, 4) | inferred |
| 231 | 0x67ca88 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x1b6, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x1b6, 4) | inferred |
| 232 | 0x67ca88 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x1b7, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x1b7, 4) | inferred |
| 233 | 0x67ca88 | (unique, 0x10000101, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 234 | 0x67ca8c | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x11, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x11, 4) | inferred |
| 235 | 0x67ca8c | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xdd, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xdd, 4) | inferred |
| 236 | 0x67ca8c | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0xdd, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0xdd, 4) | inferred |
| 237 | 0x67ca8c | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xdd, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xdd, 4) | inferred |
| 238 | 0x67ca8c | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0xdd, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0xdd, 4) | inferred |
| 239 | 0x67ca8c | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0xdd, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0xdd, 4) | inferred |
| 240 | 0x67ca94 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 241 | 0x67ca94 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xe0, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xe0, 4) | inferred |
| 242 | 0x67ca94 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0xe0, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0xe0, 4) | inferred |
| 243 | 0x67ca94 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xe0, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xe0, 4) | inferred |
| 244 | 0x67ca94 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0xe0, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0xe0, 4) | inferred |
| 245 | 0x67ca94 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0xe0, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0xe0, 4) | inferred |
| 246 | 0x67ca9c | (unique, 0x22f00, 2) = (register, 0x40b0, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40b0, 2), (const, 0x1, 2) | exact |
| 247 | 0x67caa4 | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (ram, 0xd1d938, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (ram, 0xd1d938, 2) | inferred |
| 248 | 0x67caa8 | if ((register, 0x105, 1)) goto (ram, 0x67ca60, 1) |  | (ram, 0x67ca60, 1), (register, 0x105, 1) | inferred |
| 249 | 0x67caac | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 250 | 0x67caac | (ram, 0xd1bff8, 4) = phi((ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4) | inferred |
| 251 | 0x67caac | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 252 | 0x67caac | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 253 | 0x67caac | (ram, 0xd1de24, 4) = phi((ram, 0xd1de24, 4), (ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (ram, 0xd1de24, 4) | inferred |
| 254 | 0x67cab0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd1de20, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xd1de20, 2), (const, 0x0, 2) | inferred |
| 255 | 0x67cab0 | if ((unique, 0x31500, 1)) goto (ram, 0x67cb00, 1) |  | (ram, 0x67cb00, 1), (unique, 0x31500, 1) | inferred |
| 256 | 0x67cabc | (register, 0x40a8, 2) = copy((const, 0x0, 2)) | (register, 0x40a8, 2) | (const, 0x0, 2) | inferred |
| 257 | 0x67cac0 | (register, 0x40a8, 2) = phi((register, 0x40a8, 2), (unique, 0x22f00, 2)) | (register, 0x40a8, 2) | (register, 0x40a8, 2), (unique, 0x22f00, 2) | inferred |
| 258 | 0x67cac0 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 259 | 0x67cac0 | (ram, 0xd1bff8, 4) = phi((ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4) | inferred |
| 260 | 0x67cac0 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 261 | 0x67cac0 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 262 | 0x67cac0 | (ram, 0xd1de24, 4) = phi((ram, 0xd1de24, 4), (ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (ram, 0xd1de24, 4) | inferred |
| 263 | 0x67cac0 | (register, 0x4040, 8) = int_zext((register, 0x40a8, 2)) | (register, 0x4040, 8) | (register, 0x40a8, 2) | inferred |
| 264 | 0x67cac0 | (register, 0x4040, 8) = int_zext((register, 0x40a8, 2)) | (register, 0x4040, 8) | (register, 0x40a8, 2) | inferred |
| 265 | 0x67cac0 | (register, 0x4040, 8) = int_zext((register, 0x40a8, 2)) | (register, 0x4040, 8) | (register, 0x40a8, 2) | inferred |
| 266 | 0x67cac0 | (register, 0x4040, 8) = int_zext((register, 0x40a8, 2)) | (register, 0x4040, 8) | (register, 0x40a8, 2) | inferred |
| 267 | 0x67cac8 | (unique, 0x100001a4, 8) = ptrsub((const, 0x0, 8), (const, 0xd1d940, 8)) | (unique, 0x100001a4, 8) | (const, 0x0, 8), (const, 0xd1d940, 8) | inferred |
| 268 | 0x67cac8 | (unique, 0x24100, 8) = ptradd((unique, 0x100001a4, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x100001a4, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 269 | 0x67cacc | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x20, 8) | inferred |
| 270 | 0x67cacc | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x10e, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x10e, 4) | inferred |
| 271 | 0x67cacc | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x10e, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x10e, 4) | inferred |
| 272 | 0x67cacc | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x10e, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x10e, 4) | inferred |
| 273 | 0x67cacc | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x10e, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x10e, 4) | inferred |
| 274 | 0x67cacc | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x10e, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x10e, 4) | inferred |
| 275 | 0x67cad0 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x1000033c, 8) | exact |
| 276 | 0x67cad0 | (register, 0x5000, 8) = *((const, 0x1b1, 4)) | (register, 0x5000, 8) | (const, 0x1b1, 4), (unique, 0x10000344, 8) | exact |
| 277 | 0x67cad0 | (register, 0x5028, 8) = *((const, 0x1b1, 4)) | (register, 0x5028, 8) | (const, 0x1b1, 4), (unique, 0x10000119, 8) | exact |
| 278 | 0x67cad0 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1000030c, 8) | exact |
| 279 | 0x67cad0 | (unique, 0x100001ac, 8) = ptrsub((const, 0x0, 8), (const, 0xd1d940, 8)) | (unique, 0x100001ac, 8) | (const, 0x0, 8), (const, 0xd1d940, 8) | inferred |
| 280 | 0x67cad0 | (unique, 0x100001bc, 8) = ptrsub((const, 0x0, 8), (const, 0xd1d940, 8)) | (unique, 0x100001bc, 8) | (const, 0x0, 8), (const, 0xd1d940, 8) | inferred |
| 281 | 0x67cad0 | (unique, 0x100001cc, 8) = ptrsub((const, 0x0, 8), (const, 0xd1d940, 8)) | (unique, 0x100001cc, 8) | (const, 0x0, 8), (const, 0xd1d940, 8) | inferred |
| 282 | 0x67cad0 | (unique, 0x100002cc, 8) = ptradd((unique, 0x100001bc, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100001bc, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 283 | 0x67cad0 | (unique, 0x1a1f00, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x10, 8)) | (unique, 0x1a1f00, 8) | (unique, 0x100002cc, 8), (const, 0x10, 8) | inferred |
| 284 | 0x67cad0 | (unique, 0x100002dc, 8) = ptradd((unique, 0x100001cc, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100002dc, 8) | (unique, 0x100001cc, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 285 | 0x67cad0 | (unique, 0x100000f1, 8) = ptrsub((unique, 0x100002dc, 8), (const, 0x18, 8)) | (unique, 0x100000f1, 8) | (unique, 0x100002dc, 8), (const, 0x18, 8) | inferred |
| 286 | 0x67cad0 | (unique, 0x100002ec, 8) = ptradd((unique, 0x100001ac, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100002ec, 8) | (unique, 0x100001ac, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 287 | 0x67cad0 | (unique, 0x10000119, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x8, 8)) | (unique, 0x10000119, 8) | (unique, 0x100002ec, 8), (const, 0x8, 8) | inferred |
| 288 | 0x67cad0 | (unique, 0x1000030c, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000030c, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 289 | 0x67cad0 | (unique, 0x1000033c, 8) = cast((unique, 0x100000f1, 8)) | (unique, 0x1000033c, 8) | (unique, 0x100000f1, 8) | inferred |
| 290 | 0x67cad0 | (unique, 0x10000344, 8) = cast((unique, 0x1a1f00, 8)) | (unique, 0x10000344, 8) | (unique, 0x1a1f00, 8) | inferred |
| 291 | 0x67cadc | *((unique, 0x10000109, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x10000109, 8), (register, 0x5008, 8) | exact |
| 292 | 0x67cadc | *((unique, 0x282300, 8)) = (register, 0x5000, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (register, 0x5000, 8) | exact |
| 293 | 0x67cadc | *((unique, 0x10000129, 8)) = (register, 0x5028, 8) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (register, 0x5028, 8) | exact |
| 294 | 0x67cadc | *((register, 0x4000, 8)) = (register, 0x5020, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x5020, 8) | exact |
| 295 | 0x67cadc | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x1b9, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x1b9, 4) | inferred |
| 296 | 0x67cadc | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x1ba, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x1ba, 4) | inferred |
| 297 | 0x67cadc | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x1c5, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x1c5, 4) | inferred |
| 298 | 0x67cadc | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x1c6, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x1c6, 4) | inferred |
| 299 | 0x67cadc | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x1b9, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x1b9, 4) | inferred |
| 300 | 0x67cadc | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x1ba, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x1ba, 4) | inferred |
| 301 | 0x67cadc | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x1c5, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x1c5, 4) | inferred |
| 302 | 0x67cadc | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x1c6, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x1c6, 4) | inferred |
| 303 | 0x67cadc | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x1b9, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x1b9, 4) | inferred |
| 304 | 0x67cadc | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x1ba, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x1ba, 4) | inferred |
| 305 | 0x67cadc | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x1c5, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x1c5, 4) | inferred |
| 306 | 0x67cadc | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x1c6, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x1c6, 4) | inferred |
| 307 | 0x67cadc | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x1b9, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x1b9, 4) | inferred |
| 308 | 0x67cadc | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x1ba, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x1ba, 4) | inferred |
| 309 | 0x67cadc | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x1c5, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x1c5, 4) | inferred |
| 310 | 0x67cadc | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x1c6, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x1c6, 4) | inferred |
| 311 | 0x67cadc | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x1b9, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x1b9, 4) | inferred |
| 312 | 0x67cadc | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x1ba, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x1ba, 4) | inferred |
| 313 | 0x67cadc | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x1c5, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x1c5, 4) | inferred |
| 314 | 0x67cadc | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x1c6, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x1c6, 4) | inferred |
| 315 | 0x67cadc | (unique, 0x282300, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 316 | 0x67cadc | (unique, 0x10000109, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x10000109, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 317 | 0x67cadc | (unique, 0x10000129, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x10000129, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 318 | 0x67cae0 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x20, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x20, 4) | inferred |
| 319 | 0x67cae0 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x11e, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x11e, 4) | inferred |
| 320 | 0x67cae0 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x11e, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x11e, 4) | inferred |
| 321 | 0x67cae0 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x11e, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x11e, 4) | inferred |
| 322 | 0x67cae0 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x11e, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x11e, 4) | inferred |
| 323 | 0x67cae0 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x11e, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x11e, 4) | inferred |
| 324 | 0x67cae8 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 325 | 0x67cae8 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x121, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x121, 4) | inferred |
| 326 | 0x67cae8 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x121, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x121, 4) | inferred |
| 327 | 0x67cae8 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x121, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x121, 4) | inferred |
| 328 | 0x67cae8 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x121, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x121, 4) | inferred |
| 329 | 0x67cae8 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x121, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x121, 4) | inferred |
| 330 | 0x67caf0 | (unique, 0x22f00, 2) = (register, 0x40a8, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40a8, 2), (const, 0x1, 2) | exact |
| 331 | 0x67caf8 | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (ram, 0xd1de20, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (ram, 0xd1de20, 2) | inferred |
| 332 | 0x67cafc | if ((register, 0x105, 1)) goto (ram, 0x67cac0, 1) |  | (ram, 0x67cac0, 1), (register, 0x105, 1) | inferred |
| 333 | 0x67cb00 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 334 | 0x67cb00 | (ram, 0xd1bff8, 4) = phi((ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (ram, 0xd1bff8, 4) | inferred |
| 335 | 0x67cb00 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 336 | 0x67cb00 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 337 | 0x67cb00 | (ram, 0xd1de24, 4) = phi((ram, 0xd1de24, 4), (ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (ram, 0xd1de24, 4) | inferred |
| 338 | 0x67cb0c | (ram, 0x32eaa0, 8)((unique, 0x10000174, 8), (const, 0x64, 4)) |  | (ram, 0x32eaa0, 8), (unique, 0x10000174, 8), (const, 0x64, 4) | inferred |
| 339 | 0x67cb0c | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x13e, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x13e, 4) | inferred |
| 340 | 0x67cb0c | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x13e, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x13e, 4) | inferred |
| 341 | 0x67cb0c | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x13e, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x13e, 4) | inferred |
| 342 | 0x67cb0c | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x13e, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x13e, 4) | inferred |
| 343 | 0x67cb0c | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x13e, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x13e, 4) | inferred |
| 344 | 0x67cb0c | (unique, 0x10000174, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bf92, 8)) | (unique, 0x10000174, 8) | (const, 0x0, 8), (const, 0xd1bf92, 8) | inferred |
| 345 | 0x67cb14 | (register, 0x4000, 8) = (ram, 0x324150, 8)((const, 0x4, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (const, 0x4, 8) | inferred |
| 346 | 0x67cb14 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x141, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x141, 4) | inferred |
| 347 | 0x67cb14 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x141, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x141, 4) | inferred |
| 348 | 0x67cb14 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x141, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x141, 4) | inferred |
| 349 | 0x67cb14 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x141, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x141, 4) | inferred |
| 350 | 0x67cb14 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x141, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x141, 4) | inferred |
| 351 | 0x67cb2c | *((register, 0x4000, 8)) = (ram, 0xd1bff8, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (ram, 0xd1bff8, 4) | exact |
| 352 | 0x67cb2c | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x14b, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x14b, 4) | inferred |
| 353 | 0x67cb2c | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x14b, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x14b, 4) | inferred |
| 354 | 0x67cb2c | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x14b, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x14b, 4) | inferred |
| 355 | 0x67cb2c | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x14b, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x14b, 4) | inferred |
| 356 | 0x67cb2c | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x14b, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x14b, 4) | inferred |
| 357 | 0x67cb30 | (ram, 0x32eaa0, 8)((register, 0x4000, 8), (const, 0x4, 4)) |  | (ram, 0x32eaa0, 8), (register, 0x4000, 8), (const, 0x4, 4) | inferred |
| 358 | 0x67cb30 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x14d, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x14d, 4) | inferred |
| 359 | 0x67cb30 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x14d, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x14d, 4) | inferred |
| 360 | 0x67cb30 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x14d, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x14d, 4) | inferred |
| 361 | 0x67cb30 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x14d, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x14d, 4) | inferred |
| 362 | 0x67cb30 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x14d, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x14d, 4) | inferred |
| 363 | 0x67cb38 | (ram, 0x32dd10, 8)((register, 0x4000, 8)) |  | (ram, 0x32dd10, 8), (register, 0x4000, 8) | inferred |
| 364 | 0x67cb38 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x150, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x150, 4) | inferred |
| 365 | 0x67cb38 | (ram, 0xd1bff8, 4) = indirect((ram, 0xd1bff8, 4), (const, 0x150, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4), (const, 0x150, 4) | inferred |
| 366 | 0x67cb38 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x150, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x150, 4) | inferred |
| 367 | 0x67cb38 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x150, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x150, 4) | inferred |
| 368 | 0x67cb38 | (ram, 0xd1de24, 4) = indirect((ram, 0xd1de24, 4), (const, 0x150, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4), (const, 0x150, 4) | inferred |
| 369 | 0x67cb54 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 370 | 0x67cb54 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 371 | 0x67cb54 | (ram, 0xd1bf90, 2) = copy((ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2) | inferred |
| 372 | 0x67cb54 | (ram, 0xd1bff8, 4) = copy((ram, 0xd1bff8, 4)) | (ram, 0xd1bff8, 4) | (ram, 0xd1bff8, 4) | inferred |
| 373 | 0x67cb54 | (ram, 0xd1d938, 2) = copy((ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2) | inferred |
| 374 | 0x67cb54 | (ram, 0xd1de20, 2) = copy((ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2) | inferred |
| 375 | 0x67cb54 | (ram, 0xd1de24, 4) = copy((ram, 0xd1de24, 4)) | (ram, 0xd1de24, 4) | (ram, 0xd1de24, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x67c930\n0x67c9fc"]
    BB1["Block 1\n0x67ca00\n0x67ca08"]
    BB2["Block 2\n0x67ca0c\n0x67ca48"]
    BB3["Block 3\n0x67ca4c\n0x67ca50"]
    BB4["Block 4\n0x67ca54\n0x67ca5c"]
    BB5["Block 5\n0x67ca60\n0x67caa8"]
    BB6["Block 6\n0x67caac\n0x67cab0"]
    BB7["Block 7\n0x67cab4\n0x67cabc"]
    BB8["Block 8\n0x67cac0\n0x67cafc"]
    BB9["Block 9\n0x67cb00\n0x67cb54"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67c930 | 0x67c9fc | 0 | 2 |
| 1 | 0x67ca00 | 0x67ca08 | 1 | 1 |
| 2 | 0x67ca0c | 0x67ca48 | 2 | 2 |
| 3 | 0x67ca4c | 0x67ca50 | 2 | 2 |
| 4 | 0x67ca54 | 0x67ca5c | 1 | 1 |
| 5 | 0x67ca60 | 0x67caa8 | 2 | 2 |
| 6 | 0x67caac | 0x67cab0 | 2 | 2 |
| 7 | 0x67cab4 | 0x67cabc | 1 | 1 |
| 8 | 0x67cac0 | 0x67cafc | 2 | 2 |
| 9 | 0x67cb00 | 0x67cb54 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x67c930\n0x67c9ff"]
    BB1["Block 1\n0x67ca00\n0x67ca0b"]
    BB2["Block 2\n0x67ca0c\n0x67ca4b"]
    BB3["Block 3\n0x67ca4c\n0x67ca53"]
    BB4["Block 4\n0x67ca54\n0x67ca5f"]
    BB5["Block 5\n0x67ca60\n0x67caab"]
    BB6["Block 6\n0x67caac\n0x67cab3"]
    BB7["Block 7\n0x67cab4\n0x67cabf"]
    BB8["Block 8\n0x67cac0\n0x67caff"]
    BB9["Block 9\n0x67cb00\n0x67cb57"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67c930 | 0x67c9ff | 52 |
| 1 | 0x67ca00 | 0x67ca0b | 3 |
| 2 | 0x67ca0c | 0x67ca4b | 16 |
| 3 | 0x67ca4c | 0x67ca53 | 2 |
| 4 | 0x67ca54 | 0x67ca5f | 3 |
| 5 | 0x67ca60 | 0x67caab | 19 |
| 6 | 0x67caac | 0x67cab3 | 2 |
| 7 | 0x67cab4 | 0x67cabf | 3 |
| 8 | 0x67cac0 | 0x67caff | 16 |
| 9 | 0x67cb00 | 0x67cb57 | 22 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x100000f9, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000121, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |
| global_write | addr: (unique, 0x10000334, 8) |
| global_write | addr: (unique, 0x10000101, 8) |
| global_write | addr: (register, 0x4000, 8) |
| call_arg | callee: (ram, 0x32eaa0, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| call_arg | callee: (ram, 0x324150, 8) |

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
    malloc_callee["malloc"]
    Save -->|"call"| malloc_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
    free_callee["free"]
    Save -->|"call"| free_callee
    _SaveDataToWorkBuffer_callee["_SaveDataToWorkBuffer"]
    Save -->|"call"| _SaveDataToWorkBuffer_callee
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
| `Save` | `CTheZones` | `0x32fbf0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67c94c` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67c968` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67c970` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67c978` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67c994` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67c99c` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67c9a4` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67c9c0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67c9c8` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67c9d0` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67c9ec` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67c9f4` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67ca18` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67ca2c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67ca34` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67ca68` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67ca8c` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67ca94` | No | Yes | free |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67cacc` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67cae0` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67cae8` | No | Yes | free |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67cb0c` | No | Yes | _SaveDataToWorkBuffer |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x67cb14` | No | Yes | malloc |
| `_SaveDataToWorkBuffer` | `CGenericGameStorage` | `0x32eaa0` | `0x67cb30` | No | Yes | _SaveDataToWorkBuffer |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x67cb38` | No | Yes | free |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948ea8` | — | — | DATA | No | Yes |
| `0x32fbfc` | CTheZones::Save | CTheZones | COMPUTED_CALL | Yes | Yes |
| `0x87c110` | — | — | INDIRECTION | No | Yes |
| `0x8df720` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CTheZones::Save | CTheZones | WRITE | Yes | Yes |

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

