# Function: `Load`

> **Qualified Name:** `CTheZones::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67cb58` |
| **Signature** | `bool Load(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CTheZones` |
| **Class** | `CTheZones` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 82 |
| **Body Range** | `0x67cb58` .. `0x67cc9f` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:2195
DWARF DIE: cefe05
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67cb58
 * Qualified namespace: CTheZones
 * Class / struct (namespace): CTheZones
 * Signature: bool Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x3282b0 | CTheZones
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * TYPE: ushort | ushort
 */

/* savegame_overlay.cpp:2195
   DWARF DIE: cefe05
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CTheZones::Load(void)

{
  ushort uVar1;
  
                    /* Unresolved local var: UInt16 loop@[???] */
  Init();
                    /* Begin: inline bool LoadDataFromWorkBuffer<eLevelName>(eLevelName * pData,
                       int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&m_CurrLevel,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&TotalNumberOfNavigationZones,2);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&TotalNumberOfZoneInfos,2);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&TotalNumberOfMapZones,2);
  if (TotalNumberOfNavigationZones != 0) {
    uVar1 = 0;
    do {
                    /* Begin: inline bool LoadDataFromWorkBuffer<CZone>(CZone * pData, int32 size)
                        */
      CGenericGameStorage::_LoadDataFromWorkBuffer(NavigationZoneArray + uVar1,0x20);
      uVar1 = uVar1 + 1;
    } while (uVar1 < TotalNumberOfNavigationZones);
  }
  if (TotalNumberOfZoneInfos != 0) {
    uVar1 = 0;
    do {
                    /* Begin: inline bool LoadDataFromWorkBuffer<CZoneInfo>(CZoneInfo * pData, int32
                       size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(ZoneInfoArray + uVar1,0x11);
      uVar1 = uVar1 + 1;
    } while (uVar1 < TotalNumberOfZoneInfos);
  }
  if (TotalNumberOfMapZones != 0) {
    uVar1 = 0;
    do {
                    /* Begin: inline bool LoadDataFromWorkBuffer<CZone>(CZone * pData, int32 size)
                        */
      CGenericGameStorage::_LoadDataFromWorkBuffer(MapZoneArray + uVar1,0x20);
      uVar1 = uVar1 + 1;
    } while (uVar1 < TotalNumberOfMapZones);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(ZonesVisited,100);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_int>(uint * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&ZonesRevealed,4);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67cb6c` | **CALL** | `` | `(ram, 0x3282b0, 8)` | Direct function call |
| 1 | `0x67cb6c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x67cb6c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x67cb6c` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x1d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x67cb7c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000a5, 8), (const, 0x4, 4)` | Direct function call |
| 5 | `0x67cb7c` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x67cb7c` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x67cb7c` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x67cb7c` | **PTRSUB** | `(unique, 0x100000a5, 8)` | `(const, 0x0, 8), (const, 0xd1de24, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x67cb90` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000006d, 8), (const, 0x2, 4)` | Direct function call |
| 10 | `0x67cb90` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x67cb90` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x67cb90` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x67cb90` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(const, 0x0, 8), (const, 0xd1bf90, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x67cba4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000008d, 8), (const, 0x2, 4)` | Direct function call |
| 15 | `0x67cba4` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x67cba4` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x67cba4` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x67cba4` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(const, 0x0, 8), (const, 0xd1d938, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x67cbb8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000009d, 8), (const, 0x2, 4)` | Direct function call |
| 20 | `0x67cbb8` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x67cbb8` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x67cbb8` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x67cbb8` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(const, 0x0, 8), (const, 0xd1de20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x67cbc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1bf90, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 25 | `0x67cbc0` | **CBRANCH** | `` | `(ram, 0x67cbf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 26 | `0x67cbcc` | **COPY** | `(register, 0x40b0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 27 | `0x67cbd0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40b0, 2)` | Zero-extend integer to a larger bit-width |
| 28 | `0x67cbd0` | **MULTIEQUAL** | `(register, 0x40b0, 2)` | `(register, 0x40b0, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x67cbd0` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x67cbd0` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 31 | `0x67cbd0` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x67cbd4` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(const, 0x0, 8), (const, 0xd19010, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x67cbd4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000065, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x67cbdc` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x20, 4)` | Direct function call |
| 35 | `0x67cbdc` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x67cbdc` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x67cbdc` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x67cbe4` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40b0, 2), (const, 0x1, 2)` | Integer addition |
| 39 | `0x67cbec` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (ram, 0xd1bf90, 2)` | Unsigned integer less-than (<) |
| 40 | `0x67cbf0` | **CBRANCH** | `` | `(ram, 0x67cbd0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 41 | `0x67cbf4` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 42 | `0x67cbf4` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x67cbf4` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x67cbf8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1d938, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 45 | `0x67cbf8` | **CBRANCH** | `` | `(ram, 0x67cc30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 46 | `0x67cc04` | **COPY** | `(register, 0x40a8, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 47 | `0x67cc08` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40a8, 2)` | Zero-extend integer to a larger bit-width |
| 48 | `0x67cc08` | **MULTIEQUAL** | `(register, 0x40a8, 2)` | `(register, 0x40a8, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x67cc08` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x67cc08` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x67cc08` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x67cc10` | **PTRSUB** | `(unique, 0x10000085, 8)` | `(const, 0x0, 8), (const, 0xd1bffc, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x67cc10` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0x11, 8)` | Pointer arithmetic with element-size scaling |
| 54 | `0x67cc18` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x11, 4)` | Direct function call |
| 55 | `0x67cc18` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x67cc18` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x67cc18` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x67cc20` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a8, 2), (const, 0x1, 2)` | Integer addition |
| 59 | `0x67cc28` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (ram, 0xd1d938, 2)` | Unsigned integer less-than (<) |
| 60 | `0x67cc2c` | **CBRANCH** | `` | `(ram, 0x67cc08, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 61 | `0x67cc30` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x67cc30` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x67cc30` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x67cc34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd1de20, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 65 | `0x67cc34` | **CBRANCH** | `` | `(ram, 0x67cc68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 66 | `0x67cc40` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 67 | `0x67cc44` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x40a0, 2)` | Zero-extend integer to a larger bit-width |
| 68 | `0x67cc44` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(register, 0x40a0, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x67cc44` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x67cc44` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x67cc44` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x67cc48` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(const, 0x0, 8), (const, 0xd1d940, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x67cc48` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000095, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x67cc50` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x20, 4)` | Direct function call |
| 75 | `0x67cc50` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x67cc50` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x67cc50` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x67cc58` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a0, 2), (const, 0x1, 2)` | Integer addition |
| 79 | `0x67cc60` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (ram, 0xd1de20, 2)` | Unsigned integer less-than (<) |
| 80 | `0x67cc64` | **CBRANCH** | `` | `(ram, 0x67cc44, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 81 | `0x67cc68` | **MULTIEQUAL** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x67cc68` | **MULTIEQUAL** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (ram, 0xd1d938, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x67cc68` | **MULTIEQUAL** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (ram, 0xd1de20, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x67cc74` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000075, 8), (const, 0x64, 4)` | Direct function call |
| 85 | `0x67cc74` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x67cc74` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x67cc74` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x67cc74` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(const, 0x0, 8), (const, 0xd1bf92, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x67cc84` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000007d, 8), (const, 0x4, 4)` | Direct function call |
| 90 | `0x67cc84` | **INDIRECT** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x67cc84` | **INDIRECT** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x67cc84` | **INDIRECT** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x67cc84` | **PTRSUB** | `(unique, 0x1000007d, 8)` | `(const, 0x0, 8), (const, 0xd1bff8, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x67cc9c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 95 | `0x67cc9c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 96 | `0x67cc9c` | **COPY** | `(ram, 0xd1bf90, 2)` | `(ram, 0xd1bf90, 2)` | Direct copy/assignment of a value |
| 97 | `0x67cc9c` | **COPY** | `(ram, 0xd1d938, 2)` | `(ram, 0xd1d938, 2)` | Direct copy/assignment of a value |
| 98 | `0x67cc9c` | **COPY** | `(ram, 0xd1de20, 2)` | `(ram, 0xd1de20, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 2) | ? | — | 92 | 767 | 675 |
| uVar1 | (unique, 0x22f00, 2) | ? | — | 147 | 773 | 626 |
| uVar1 | (unique, 0x22f00, 2) | ? | — | 193 | 779 | 586 |
| uVar1 | (register, 0x40a0, 2) | ? | — | 169 | 779 | 610 |
| uVar1 | (register, 0x40a0, 2) | ? | — | 779 | 780 | 1 |
| uVar1 | (register, 0x40a8, 2) | ? | — | 114 | 773 | 659 |
| uVar1 | (register, 0x40a8, 2) | ? | — | 773 | 774 | 1 |
| uVar1 | (register, 0x40b0, 2) | ? | — | 68 | 767 | 699 |
| uVar1 | (register, 0x40b0, 2) | ? | — | 767 | 768 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x40a0, 2) | 0x67cc44 | INT_ZEXT@0x67cc44, INT_ADD@0x67cc58 |
| uVar1 | (register, 0x40a8, 2) | 0x67cc08 | INT_ZEXT@0x67cc08, INT_ADD@0x67cc20 |
| uVar1 | (register, 0x40b0, 2) | 0x67cbd0 | INT_ZEXT@0x67cbd0, INT_ADD@0x67cbe4 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 24

## Decompiler AST

Nodes: 209 | Edges: 208

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67cb58 | — |
| block_1 | BlockNode | B1 | 0x67cbc4 | — |
| block_2 | BlockNode | B2 | 0x67cbd0 | — |
| block_3 | BlockNode | B3 | 0x67cbf4 | — |
| block_4 | BlockNode | B4 | 0x67cbfc | — |
| block_5 | BlockNode | B5 | 0x67cc08 | — |
| block_6 | BlockNode | B6 | 0x67cc30 | — |
| block_7 | BlockNode | B7 | 0x67cc38 | — |
| block_8 | BlockNode | B8 | 0x67cc44 | — |
| block_9 | BlockNode | B9 | 0x67cc68 | — |
| stmt_0 | StmtNode | call | 0x67cb6c | 0 |
| expr_1 | ExprNode | None (ram, 0x3282b0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x67cb6c | 1 |
| expr_3 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x1d, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x67cb6c | 2 |
| expr_5 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x1d, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x67cb6c | 3 |
| expr_7 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x1d, 4) | — | — |
| stmt_8 | StmtNode | call | 0x67cb7c | 4 |
| expr_9 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000a5, 8), (const, 0x4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x67cb7c | 5 |
| expr_11 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x23, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x67cb7c | 6 |
| expr_13 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x67cb7c | 7 |
| expr_15 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x23, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x67cb7c | 8 |
| expr_17 | ExprNode | (unique, 0x100000a5, 8) (const, 0x0, 8), (const, 0xd1de24, 8) | — | — |
| stmt_18 | StmtNode | call | 0x67cb90 | 9 |
| expr_19 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000006d, 8), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x67cb90 | 10 |
| expr_21 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x2a, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x67cb90 | 11 |
| expr_23 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x67cb90 | 12 |
| expr_25 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x67cb90 | 13 |
| expr_27 | ExprNode | (unique, 0x1000006d, 8) (const, 0x0, 8), (const, 0xd1bf90, 8) | — | — |
| stmt_28 | StmtNode | call | 0x67cba4 | 14 |
| expr_29 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000008d, 8), (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x67cba4 | 15 |
| expr_31 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x31, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x67cba4 | 16 |
| expr_33 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x31, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x67cba4 | 17 |
| expr_35 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x31, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x67cba4 | 18 |
| expr_37 | ExprNode | (unique, 0x1000008d, 8) (const, 0x0, 8), (const, 0xd1d938, 8) | — | — |
| stmt_38 | StmtNode | call | 0x67cbb8 | 19 |
| expr_39 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000009d, 8), (const, 0x2, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x67cbb8 | 20 |
| expr_41 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x38, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x67cbb8 | 21 |
| expr_43 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x38, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x67cbb8 | 22 |
| expr_45 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x38, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x67cbb8 | 23 |
| expr_47 | ExprNode | (unique, 0x1000009d, 8) (const, 0x0, 8), (const, 0xd1de20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x67cbc0 | 24 |
| expr_49 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1bf90, 2), (const, 0x0, 2) | — | — |
| stmt_50 | StmtNode | branch | 0x67cbc0 | 25 |
| expr_51 | ExprNode | None (ram, 0x67cbf4, 1), (unique, 0x31500, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x67cbcc | 26 |
| expr_53 | ExprNode | (register, 0x40b0, 2) (const, 0x0, 2) | — | — |
| stmt_54 | StmtNode | assignment | 0x67cbd0 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (register, 0x40b0, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x67cbd0 | 28 |
| expr_57 | ExprNode | (register, 0x40b0, 2) (register, 0x40b0, 2), (unique, 0x22f00, 2) | — | — |
| stmt_58 | StmtNode | assignment | 0x67cbd0 | 29 |
| expr_59 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x67cbd0 | 30 |
| expr_61 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | — | — |
| stmt_62 | StmtNode | assignment | 0x67cbd0 | 31 |
| expr_63 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x67cbd4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000065, 8) (const, 0x0, 8), (const, 0xd19010, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x67cbd4 | 33 |
| expr_67 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000065, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_68 | StmtNode | call | 0x67cbdc | 34 |
| expr_69 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x20, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x67cbdc | 35 |
| expr_71 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x4f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x67cbdc | 36 |
| expr_73 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x4f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x67cbdc | 37 |
| expr_75 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x4f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67cbe4 | 38 |
| expr_77 | ExprNode | (unique, 0x22f00, 2) (register, 0x40b0, 2), (const, 0x1, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x67cbec | 39 |
| expr_79 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_80 | StmtNode | branch | 0x67cbf0 | 40 |
| expr_81 | ExprNode | None (ram, 0x67cbd0, 1), (register, 0x105, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x67cbf4 | 41 |
| expr_83 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_84 | StmtNode | assignment | 0x67cbf4 | 42 |
| expr_85 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x67cbf4 | 43 |
| expr_87 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x67cbf8 | 44 |
| expr_89 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1d938, 2), (const, 0x0, 2) | — | — |
| stmt_90 | StmtNode | branch | 0x67cbf8 | 45 |
| expr_91 | ExprNode | None (ram, 0x67cc30, 1), (unique, 0x31500, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x67cc04 | 46 |
| expr_93 | ExprNode | (register, 0x40a8, 2) (const, 0x0, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x67cc08 | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (register, 0x40a8, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x67cc08 | 48 |
| expr_97 | ExprNode | (register, 0x40a8, 2) (register, 0x40a8, 2), (unique, 0x22f00, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x67cc08 | 49 |
| expr_99 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x67cc08 | 50 |
| expr_101 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x67cc08 | 51 |
| expr_103 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | — | — |
| stmt_104 | StmtNode | assignment | 0x67cc10 | 52 |
| expr_105 | ExprNode | (unique, 0x10000085, 8) (const, 0x0, 8), (const, 0xd1bffc, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x67cc10 | 53 |
| expr_107 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000085, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_108 | StmtNode | call | 0x67cc18 | 54 |
| expr_109 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x11, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x67cc18 | 55 |
| expr_111 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0x86, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x67cc18 | 56 |
| expr_113 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0x86, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x67cc18 | 57 |
| expr_115 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0x86, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x67cc20 | 58 |
| expr_117 | ExprNode | (unique, 0x22f00, 2) (register, 0x40a8, 2), (const, 0x1, 2) | — | — |
| stmt_118 | StmtNode | assignment | 0x67cc28 | 59 |
| expr_119 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 2), (ram, 0xd1d938, 2) | — | — |
| stmt_120 | StmtNode | branch | 0x67cc2c | 60 |
| expr_121 | ExprNode | None (ram, 0x67cc08, 1), (register, 0x105, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x67cc30 | 61 |
| expr_123 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x67cc30 | 62 |
| expr_125 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x67cc30 | 63 |
| expr_127 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x67cc34 | 64 |
| expr_129 | ExprNode | (unique, 0x31500, 1) (ram, 0xd1de20, 2), (const, 0x0, 2) | — | — |
| stmt_130 | StmtNode | branch | 0x67cc34 | 65 |
| expr_131 | ExprNode | None (ram, 0x67cc68, 1), (unique, 0x31500, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x67cc40 | 66 |
| expr_133 | ExprNode | (register, 0x40a0, 2) (const, 0x0, 2) | — | — |
| stmt_134 | StmtNode | assignment | 0x67cc44 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (register, 0x40a0, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x67cc44 | 68 |
| expr_137 | ExprNode | (register, 0x40a0, 2) (register, 0x40a0, 2), (unique, 0x22f00, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x67cc44 | 69 |
| expr_139 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x67cc44 | 70 |
| expr_141 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x67cc44 | 71 |
| expr_143 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | — | — |
| stmt_144 | StmtNode | assignment | 0x67cc48 | 72 |
| expr_145 | ExprNode | (unique, 0x10000095, 8) (const, 0x0, 8), (const, 0xd1d940, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x67cc48 | 73 |
| expr_147 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000095, 8), (register, 0x4040, 8), (const, ... | — | — |
| stmt_148 | StmtNode | call | 0x67cc50 | 74 |
| expr_149 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x20, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x67cc50 | 75 |
| expr_151 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0xb4, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x67cc50 | 76 |
| expr_153 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0xb4, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x67cc50 | 77 |
| expr_155 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0xb4, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x67cc58 | 78 |
| expr_157 | ExprNode | (unique, 0x22f00, 2) (register, 0x40a0, 2), (const, 0x1, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x67cc60 | 79 |
| expr_159 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 2), (ram, 0xd1de20, 2) | — | — |
| stmt_160 | StmtNode | branch | 0x67cc64 | 80 |
| expr_161 | ExprNode | None (ram, 0x67cc44, 1), (register, 0x105, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x67cc68 | 81 |
| expr_163 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x67cc68 | 82 |
| expr_165 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | — | — |
| stmt_166 | StmtNode | assignment | 0x67cc68 | 83 |
| expr_167 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | — | — |
| stmt_168 | StmtNode | call | 0x67cc74 | 84 |
| expr_169 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000075, 8), (const, 0x64, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x67cc74 | 85 |
| expr_171 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0xd1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x67cc74 | 86 |
| expr_173 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0xd1, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x67cc74 | 87 |
| expr_175 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0xd1, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x67cc74 | 88 |
| expr_177 | ExprNode | (unique, 0x10000075, 8) (const, 0x0, 8), (const, 0xd1bf92, 8) | — | — |
| stmt_178 | StmtNode | call | 0x67cc84 | 89 |
| expr_179 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000007d, 8), (const, 0x4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x67cc84 | 90 |
| expr_181 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2), (const, 0xd7, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x67cc84 | 91 |
| expr_183 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2), (const, 0xd7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x67cc84 | 92 |
| expr_185 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2), (const, 0xd7, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x67cc84 | 93 |
| expr_187 | ExprNode | (unique, 0x1000007d, 8) (const, 0x0, 8), (const, 0xd1bff8, 8) | — | — |
| stmt_188 | StmtNode | return | 0x67cc9c | 94 |
| expr_189 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x67cc9c | 95 |
| expr_191 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x67cc9c | 96 |
| expr_193 | ExprNode | (ram, 0xd1bf90, 2) (ram, 0xd1bf90, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x67cc9c | 97 |
| expr_195 | ExprNode | (ram, 0xd1d938, 2) (ram, 0xd1d938, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x67cc9c | 98 |
| expr_197 | ExprNode | (ram, 0xd1de20, 2) (ram, 0xd1de20, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67cb6c | (ram, 0x3282b0, 8)() |  | (ram, 0x3282b0, 8) | inferred |
| 1 | 0x67cb6c | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x1d, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x1d, 4) | inferred |
| 2 | 0x67cb6c | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x1d, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x1d, 4) | inferred |
| 3 | 0x67cb6c | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x1d, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x1d, 4) | inferred |
| 4 | 0x67cb7c | (ram, 0x3232b0, 8)((unique, 0x100000a5, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000a5, 8), (const, 0x4, 4) | inferred |
| 5 | 0x67cb7c | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x23, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x23, 4) | inferred |
| 6 | 0x67cb7c | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x23, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x23, 4) | inferred |
| 7 | 0x67cb7c | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x23, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x23, 4) | inferred |
| 8 | 0x67cb7c | (unique, 0x100000a5, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de24, 8)) | (unique, 0x100000a5, 8) | (const, 0x0, 8), (const, 0xd1de24, 8) | inferred |
| 9 | 0x67cb90 | (ram, 0x3232b0, 8)((unique, 0x1000006d, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000006d, 8), (const, 0x2, 4) | inferred |
| 10 | 0x67cb90 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x2a, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x2a, 4) | inferred |
| 11 | 0x67cb90 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x2a, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x2a, 4) | inferred |
| 12 | 0x67cb90 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x2a, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x2a, 4) | inferred |
| 13 | 0x67cb90 | (unique, 0x1000006d, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bf90, 8)) | (unique, 0x1000006d, 8) | (const, 0x0, 8), (const, 0xd1bf90, 8) | inferred |
| 14 | 0x67cba4 | (ram, 0x3232b0, 8)((unique, 0x1000008d, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000008d, 8), (const, 0x2, 4) | inferred |
| 15 | 0x67cba4 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x31, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x31, 4) | inferred |
| 16 | 0x67cba4 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x31, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x31, 4) | inferred |
| 17 | 0x67cba4 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x31, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x31, 4) | inferred |
| 18 | 0x67cba4 | (unique, 0x1000008d, 8) = ptrsub((const, 0x0, 8), (const, 0xd1d938, 8)) | (unique, 0x1000008d, 8) | (const, 0x0, 8), (const, 0xd1d938, 8) | inferred |
| 19 | 0x67cbb8 | (ram, 0x3232b0, 8)((unique, 0x1000009d, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000009d, 8), (const, 0x2, 4) | inferred |
| 20 | 0x67cbb8 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x38, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x38, 4) | inferred |
| 21 | 0x67cbb8 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x38, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x38, 4) | inferred |
| 22 | 0x67cbb8 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x38, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x38, 4) | inferred |
| 23 | 0x67cbb8 | (unique, 0x1000009d, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de20, 8)) | (unique, 0x1000009d, 8) | (const, 0x0, 8), (const, 0xd1de20, 8) | inferred |
| 24 | 0x67cbc0 | (unique, 0x31500, 1) = int_notequal((ram, 0xd1bf90, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xd1bf90, 2), (const, 0x0, 2) | inferred |
| 25 | 0x67cbc0 | if ((unique, 0x31500, 1)) goto (ram, 0x67cbf4, 1) |  | (ram, 0x67cbf4, 1), (unique, 0x31500, 1) | inferred |
| 26 | 0x67cbcc | (register, 0x40b0, 2) = copy((const, 0x0, 2)) | (register, 0x40b0, 2) | (const, 0x0, 2) | inferred |
| 27 | 0x67cbd0 | (register, 0x4040, 8) = int_zext((register, 0x40b0, 2)) | (register, 0x4040, 8) | (register, 0x40b0, 2) | inferred |
| 28 | 0x67cbd0 | (register, 0x40b0, 2) = phi((register, 0x40b0, 2), (unique, 0x22f00, 2)) | (register, 0x40b0, 2) | (register, 0x40b0, 2), (unique, 0x22f00, 2) | inferred |
| 29 | 0x67cbd0 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 30 | 0x67cbd0 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 31 | 0x67cbd0 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 32 | 0x67cbd4 | (unique, 0x10000065, 8) = ptrsub((const, 0x0, 8), (const, 0xd19010, 8)) | (unique, 0x10000065, 8) | (const, 0x0, 8), (const, 0xd19010, 8) | inferred |
| 33 | 0x67cbd4 | (unique, 0x24100, 8) = ptradd((unique, 0x10000065, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x10000065, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 34 | 0x67cbdc | (ram, 0x3232b0, 8)((unique, 0x24100, 8), (const, 0x20, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x20, 4) | inferred |
| 35 | 0x67cbdc | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x4f, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x4f, 4) | inferred |
| 36 | 0x67cbdc | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x4f, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x4f, 4) | inferred |
| 37 | 0x67cbdc | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x4f, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x4f, 4) | inferred |
| 38 | 0x67cbe4 | (unique, 0x22f00, 2) = (register, 0x40b0, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40b0, 2), (const, 0x1, 2) | exact |
| 39 | 0x67cbec | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (ram, 0xd1bf90, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (ram, 0xd1bf90, 2) | inferred |
| 40 | 0x67cbf0 | if ((register, 0x105, 1)) goto (ram, 0x67cbd0, 1) |  | (ram, 0x67cbd0, 1), (register, 0x105, 1) | inferred |
| 41 | 0x67cbf4 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 42 | 0x67cbf4 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 43 | 0x67cbf4 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 44 | 0x67cbf8 | (unique, 0x31500, 1) = int_notequal((ram, 0xd1d938, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xd1d938, 2), (const, 0x0, 2) | inferred |
| 45 | 0x67cbf8 | if ((unique, 0x31500, 1)) goto (ram, 0x67cc30, 1) |  | (ram, 0x67cc30, 1), (unique, 0x31500, 1) | inferred |
| 46 | 0x67cc04 | (register, 0x40a8, 2) = copy((const, 0x0, 2)) | (register, 0x40a8, 2) | (const, 0x0, 2) | inferred |
| 47 | 0x67cc08 | (register, 0x4040, 8) = int_zext((register, 0x40a8, 2)) | (register, 0x4040, 8) | (register, 0x40a8, 2) | inferred |
| 48 | 0x67cc08 | (register, 0x40a8, 2) = phi((register, 0x40a8, 2), (unique, 0x22f00, 2)) | (register, 0x40a8, 2) | (register, 0x40a8, 2), (unique, 0x22f00, 2) | inferred |
| 49 | 0x67cc08 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 50 | 0x67cc08 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 51 | 0x67cc08 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 52 | 0x67cc10 | (unique, 0x10000085, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bffc, 8)) | (unique, 0x10000085, 8) | (const, 0x0, 8), (const, 0xd1bffc, 8) | inferred |
| 53 | 0x67cc10 | (unique, 0x24100, 8) = ptradd((unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0x11, 8)) | (unique, 0x24100, 8) | (unique, 0x10000085, 8), (register, 0x4040, 8), (const, 0x11, 8) | inferred |
| 54 | 0x67cc18 | (ram, 0x3232b0, 8)((unique, 0x24100, 8), (const, 0x11, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x11, 4) | inferred |
| 55 | 0x67cc18 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0x86, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0x86, 4) | inferred |
| 56 | 0x67cc18 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0x86, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0x86, 4) | inferred |
| 57 | 0x67cc18 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0x86, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0x86, 4) | inferred |
| 58 | 0x67cc20 | (unique, 0x22f00, 2) = (register, 0x40a8, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40a8, 2), (const, 0x1, 2) | exact |
| 59 | 0x67cc28 | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (ram, 0xd1d938, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (ram, 0xd1d938, 2) | inferred |
| 60 | 0x67cc2c | if ((register, 0x105, 1)) goto (ram, 0x67cc08, 1) |  | (ram, 0x67cc08, 1), (register, 0x105, 1) | inferred |
| 61 | 0x67cc30 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 62 | 0x67cc30 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 63 | 0x67cc30 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 64 | 0x67cc34 | (unique, 0x31500, 1) = int_notequal((ram, 0xd1de20, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xd1de20, 2), (const, 0x0, 2) | inferred |
| 65 | 0x67cc34 | if ((unique, 0x31500, 1)) goto (ram, 0x67cc68, 1) |  | (ram, 0x67cc68, 1), (unique, 0x31500, 1) | inferred |
| 66 | 0x67cc40 | (register, 0x40a0, 2) = copy((const, 0x0, 2)) | (register, 0x40a0, 2) | (const, 0x0, 2) | inferred |
| 67 | 0x67cc44 | (register, 0x4040, 8) = int_zext((register, 0x40a0, 2)) | (register, 0x4040, 8) | (register, 0x40a0, 2) | inferred |
| 68 | 0x67cc44 | (register, 0x40a0, 2) = phi((register, 0x40a0, 2), (unique, 0x22f00, 2)) | (register, 0x40a0, 2) | (register, 0x40a0, 2), (unique, 0x22f00, 2) | inferred |
| 69 | 0x67cc44 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 70 | 0x67cc44 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 71 | 0x67cc44 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 72 | 0x67cc48 | (unique, 0x10000095, 8) = ptrsub((const, 0x0, 8), (const, 0xd1d940, 8)) | (unique, 0x10000095, 8) | (const, 0x0, 8), (const, 0xd1d940, 8) | inferred |
| 73 | 0x67cc48 | (unique, 0x24100, 8) = ptradd((unique, 0x10000095, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (unique, 0x10000095, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 74 | 0x67cc50 | (ram, 0x3232b0, 8)((unique, 0x24100, 8), (const, 0x20, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x20, 4) | inferred |
| 75 | 0x67cc50 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xb4, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xb4, 4) | inferred |
| 76 | 0x67cc50 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xb4, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xb4, 4) | inferred |
| 77 | 0x67cc50 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0xb4, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0xb4, 4) | inferred |
| 78 | 0x67cc58 | (unique, 0x22f00, 2) = (register, 0x40a0, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40a0, 2), (const, 0x1, 2) | exact |
| 79 | 0x67cc60 | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (ram, 0xd1de20, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (ram, 0xd1de20, 2) | inferred |
| 80 | 0x67cc64 | if ((register, 0x105, 1)) goto (ram, 0x67cc44, 1) |  | (ram, 0x67cc44, 1), (register, 0x105, 1) | inferred |
| 81 | 0x67cc68 | (ram, 0xd1bf90, 2) = phi((ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (ram, 0xd1bf90, 2) | inferred |
| 82 | 0x67cc68 | (ram, 0xd1d938, 2) = phi((ram, 0xd1d938, 2), (ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (ram, 0xd1d938, 2) | inferred |
| 83 | 0x67cc68 | (ram, 0xd1de20, 2) = phi((ram, 0xd1de20, 2), (ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (ram, 0xd1de20, 2) | inferred |
| 84 | 0x67cc74 | (ram, 0x3232b0, 8)((unique, 0x10000075, 8), (const, 0x64, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000075, 8), (const, 0x64, 4) | inferred |
| 85 | 0x67cc74 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xd1, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xd1, 4) | inferred |
| 86 | 0x67cc74 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xd1, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xd1, 4) | inferred |
| 87 | 0x67cc74 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0xd1, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0xd1, 4) | inferred |
| 88 | 0x67cc74 | (unique, 0x10000075, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bf92, 8)) | (unique, 0x10000075, 8) | (const, 0x0, 8), (const, 0xd1bf92, 8) | inferred |
| 89 | 0x67cc84 | (ram, 0x3232b0, 8)((unique, 0x1000007d, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000007d, 8), (const, 0x4, 4) | inferred |
| 90 | 0x67cc84 | (ram, 0xd1bf90, 2) = indirect((ram, 0xd1bf90, 2), (const, 0xd7, 4)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2), (const, 0xd7, 4) | inferred |
| 91 | 0x67cc84 | (ram, 0xd1d938, 2) = indirect((ram, 0xd1d938, 2), (const, 0xd7, 4)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2), (const, 0xd7, 4) | inferred |
| 92 | 0x67cc84 | (ram, 0xd1de20, 2) = indirect((ram, 0xd1de20, 2), (const, 0xd7, 4)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2), (const, 0xd7, 4) | inferred |
| 93 | 0x67cc84 | (unique, 0x1000007d, 8) = ptrsub((const, 0x0, 8), (const, 0xd1bff8, 8)) | (unique, 0x1000007d, 8) | (const, 0x0, 8), (const, 0xd1bff8, 8) | inferred |
| 94 | 0x67cc9c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 95 | 0x67cc9c | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 96 | 0x67cc9c | (ram, 0xd1bf90, 2) = copy((ram, 0xd1bf90, 2)) | (ram, 0xd1bf90, 2) | (ram, 0xd1bf90, 2) | inferred |
| 97 | 0x67cc9c | (ram, 0xd1d938, 2) = copy((ram, 0xd1d938, 2)) | (ram, 0xd1d938, 2) | (ram, 0xd1d938, 2) | inferred |
| 98 | 0x67cc9c | (ram, 0xd1de20, 2) = copy((ram, 0xd1de20, 2)) | (ram, 0xd1de20, 2) | (ram, 0xd1de20, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x67cb58\n0x67cbc0"]
    BB1["Block 1\n0x67cbc4\n0x67cbcc"]
    BB2["Block 2\n0x67cbd0\n0x67cbf0"]
    BB3["Block 3\n0x67cbf4\n0x67cbf8"]
    BB4["Block 4\n0x67cbfc\n0x67cc04"]
    BB5["Block 5\n0x67cc08\n0x67cc2c"]
    BB6["Block 6\n0x67cc30\n0x67cc34"]
    BB7["Block 7\n0x67cc38\n0x67cc40"]
    BB8["Block 8\n0x67cc44\n0x67cc64"]
    BB9["Block 9\n0x67cc68\n0x67cc9c"]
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
| 0 | 0x67cb58 | 0x67cbc0 | 0 | 2 |
| 1 | 0x67cbc4 | 0x67cbcc | 1 | 1 |
| 2 | 0x67cbd0 | 0x67cbf0 | 2 | 2 |
| 3 | 0x67cbf4 | 0x67cbf8 | 2 | 2 |
| 4 | 0x67cbfc | 0x67cc04 | 1 | 1 |
| 5 | 0x67cc08 | 0x67cc2c | 2 | 2 |
| 6 | 0x67cc30 | 0x67cc34 | 2 | 2 |
| 7 | 0x67cc38 | 0x67cc40 | 1 | 1 |
| 8 | 0x67cc44 | 0x67cc64 | 2 | 2 |
| 9 | 0x67cc68 | 0x67cc9c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x67cb58\n0x67cbc3"]
    BB1["Block 1\n0x67cbc4\n0x67cbcf"]
    BB2["Block 2\n0x67cbd0\n0x67cbf3"]
    BB3["Block 3\n0x67cbf4\n0x67cbfb"]
    BB4["Block 4\n0x67cbfc\n0x67cc07"]
    BB5["Block 5\n0x67cc08\n0x67cc2f"]
    BB6["Block 6\n0x67cc30\n0x67cc37"]
    BB7["Block 7\n0x67cc38\n0x67cc43"]
    BB8["Block 8\n0x67cc44\n0x67cc67"]
    BB9["Block 9\n0x67cc68\n0x67cc9f"]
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
| 0 | 0x67cb58 | 0x67cbc3 | 27 |
| 1 | 0x67cbc4 | 0x67cbcf | 3 |
| 2 | 0x67cbd0 | 0x67cbf3 | 9 |
| 3 | 0x67cbf4 | 0x67cbfb | 2 |
| 4 | 0x67cbfc | 0x67cc07 | 3 |
| 5 | 0x67cc08 | 0x67cc2f | 10 |
| 6 | 0x67cc30 | 0x67cc37 | 2 |
| 7 | 0x67cc38 | 0x67cc43 | 3 |
| 8 | 0x67cc44 | 0x67cc67 | 9 |
| 9 | 0x67cc68 | 0x67cc9f | 14 |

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
| call_arg | callee: (ram, 0x3282b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Load["Load"]
    Load_caller["Load"]
    Load_caller --> Load
    Init_callee["Init"]
    Load -->|"call"| Init_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
    _LoadDataFromWorkBuffer_callee["_LoadDataFromWorkBuffer"]
    Load -->|"call"| _LoadDataFromWorkBuffer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Load` | `CTheZones` | `0x321e70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CTheZones` | `0x3282b0` | `0x67cb6c` | No | Yes | Init |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67cb7c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67cb90` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67cba4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67cbb8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67cbdc` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67cc18` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67cc50` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67cc74` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67cc84` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941fe8` | — | — | DATA | No | Yes |
| `0x321e7c` | CTheZones::Load | CTheZones | COMPUTED_CALL | Yes | Yes |
| `0x87c118` | — | — | INDIRECTION | No | Yes |
| `0x8df748` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTheZones::Load | CTheZones | WRITE | Yes | Yes |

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

