# Function: `Load`

> **Qualified Name:** `CRestart::Load`

| Property | Value |
| -------- | ----- |
| **Address** | `0x67f930` |
| **Signature** | `bool Load(void)` |
| **Return Type** | `bool` |
| **Namespace** | `CRestart` |
| **Class** | `CRestart` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 116 |
| **Body Range** | `0x67f930` .. `0x67faff` |

## Function Metadata

**Comment:**

savegame_overlay.cpp:3448
DWARF DIE: cf51d1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x67f930
 * Qualified namespace: CRestart
 * Class / struct (namespace): CRestart
 * Signature: bool Load(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Initialise @ 0x32b8b0 | CRestart
 * CALLEE: _LoadDataFromWorkBuffer @ 0x3232b0 | CGenericGameStorage
 * TYPE: ushort | ushort
 */

/* savegame_overlay.cpp:3448
   DWARF DIE: cf51d1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CRestart::Load(void)

{
  ushort uVar1;
  
                    /* Unresolved local var: UInt16 loop@[???] */
  Initialise();
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&NumberOfHospitalRestarts,2);
  if (NumberOfHospitalRestarts != 0) {
    uVar1 = 0;
    do {
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(HospitalRestartPoints + uVar1,0xc);
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
      CGenericGameStorage::_LoadDataFromWorkBuffer(HospitalRestartHeadings + uVar1,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(HospitalRestartWhenToUse + uVar1,4);
      uVar1 = uVar1 + 1;
    } while (uVar1 < NumberOfHospitalRestarts);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_short>(unsigned short *
                       pData, int32 size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&NumberOfPoliceRestarts,2);
  if (NumberOfPoliceRestarts != 0) {
    uVar1 = 0;
    do {
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(PoliceRestartPoints + uVar1,0xc);
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
      CGenericGameStorage::_LoadDataFromWorkBuffer(PoliceRestartHeadings + uVar1,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<int>(int * pData, int32 size) */
      CGenericGameStorage::_LoadDataFromWorkBuffer(PoliceRestartWhenToUse + uVar1,4);
      uVar1 = uVar1 + 1;
    } while (uVar1 < NumberOfPoliceRestarts);
  }
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&bOverrideRestart,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&OverridePosition,0xc);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&bFadeInAfterNextDeath,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<unsigned_char>(uchar * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&bFadeInAfterNextArrest,1);
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&ExtraHospitalRestartCoors,0xc);
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&ExtraHospitalRestartRadius,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&ExtraHospitalRestartHeading,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<CVector>(CVector * pData, int32
                       size) */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&ExtraPoliceStationRestartCoors,0xc);
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&ExtraPoliceStationRestartRadius,4);
                    /* Begin: inline bool LoadDataFromWorkBuffer<float>(float * pData, int32 size)
                        */
  CGenericGameStorage::_LoadDataFromWorkBuffer(&ExtraPoliceStationRestartHeading,4);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x67f948` | **CALL** | `` | `(ram, 0x32b8b0, 8)` | Direct function call |
| 1 | `0x67f948` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x67f948` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x67f95c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000dd, 8), (const, 0x2, 4)` | Direct function call |
| 4 | `0x67f95c` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x67f95c` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x67f95c` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(const, 0x0, 8), (const, 0xa9a58c, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x67f964` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa9a58c, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 8 | `0x67f964` | **CBRANCH** | `` | `(ram, 0x67f9c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 9 | `0x67f980` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 10 | `0x67f988` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(register, 0x40a0, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x67f988` | **MULTIEQUAL** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x67f988` | **MULTIEQUAL** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x67f988` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x40a0, 2)` | Zero-extend integer to a larger bit-width |
| 14 | `0x67f988` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x40a0, 2)` | Zero-extend integer to a larger bit-width |
| 15 | `0x67f988` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x40a0, 2)` | Zero-extend integer to a larger bit-width |
| 16 | `0x67f98c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(const, 0x0, 8), (const, 0xa9a3fc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x67f98c` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000ad, 8), (register, 0x40c8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x67f994` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 19 | `0x67f994` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x67f994` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x67f99c` | **PTRSUB** | `(unique, 0x100000b5, 8)` | `(const, 0x0, 8), (const, 0xa9a474, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x67f99c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000b5, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x67f9a4` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x4, 4)` | Direct function call |
| 24 | `0x67f9a4` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x67f9a4` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x67f9a8` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(const, 0x0, 8), (const, 0xa9a49c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x67f9a8` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000bd, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x67f9b0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x4, 4)` | Direct function call |
| 29 | `0x67f9b0` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x67f9b0` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x67f9b8` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a0, 2), (const, 0x1, 2)` | Integer addition |
| 32 | `0x67f9c0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (ram, 0xa9a58c, 2)` | Unsigned integer less-than (<) |
| 33 | `0x67f9c4` | **CBRANCH** | `` | `(ram, 0x67f988, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 34 | `0x67f9c8` | **MULTIEQUAL** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x67f9c8` | **MULTIEQUAL** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x67f9d8` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000e5, 8), (const, 0x2, 4)` | Direct function call |
| 37 | `0x67f9d8` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x67f9d8` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x67f9d8` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(const, 0x0, 8), (const, 0xa9a58e, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x67f9e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa9a58e, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 41 | `0x67f9e0` | **CBRANCH** | `` | `(ram, 0x67fa44, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 42 | `0x67f9fc` | **COPY** | `(register, 0x40a0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 43 | `0x67fa04` | **MULTIEQUAL** | `(register, 0x40a0, 2)` | `(register, 0x40a0, 2), (unique, 0x22f00, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 44 | `0x67fa04` | **MULTIEQUAL** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x67fa04` | **MULTIEQUAL** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x67fa04` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x40a0, 2)` | Zero-extend integer to a larger bit-width |
| 47 | `0x67fa04` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x40a0, 2)` | Zero-extend integer to a larger bit-width |
| 48 | `0x67fa04` | **INT_ZEXT** | `(register, 0x40c8, 8)` | `(register, 0x40a0, 2)` | Zero-extend integer to a larger bit-width |
| 49 | `0x67fa08` | **PTRSUB** | `(unique, 0x100000c5, 8)` | `(const, 0x0, 8), (const, 0xa9a4c4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x67fa08` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100000c5, 8), (register, 0x40c8, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x67fa10` | **CALL** | `` | `(ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0xc, 4)` | Direct function call |
| 52 | `0x67fa10` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x67fa10` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x67fa18` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(const, 0x0, 8), (const, 0xa9a53c, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x67fa18` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000cd, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x67fa20` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x4, 4)` | Direct function call |
| 57 | `0x67fa20` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x67fa20` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x67fa24` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(const, 0x0, 8), (const, 0xa9a564, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x67fa24` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000d5, 8), (register, 0x40c8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x67fa2c` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x4, 4)` | Direct function call |
| 62 | `0x67fa2c` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x67fa2c` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x67fa34` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(register, 0x40a0, 2), (const, 0x1, 2)` | Integer addition |
| 65 | `0x67fa3c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 2), (ram, 0xa9a58e, 2)` | Unsigned integer less-than (<) |
| 66 | `0x67fa40` | **CBRANCH** | `` | `(ram, 0x67fa04, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 67 | `0x67fa44` | **MULTIEQUAL** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x67fa44` | **MULTIEQUAL** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x67fa50` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000ed, 8), (const, 0x1, 4)` | Direct function call |
| 70 | `0x67fa50` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x67fa50` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x67fa50` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(const, 0x0, 8), (const, 0xa9a590, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x67fa60` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000f5, 8), (const, 0xc, 4)` | Direct function call |
| 74 | `0x67fa60` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x67fa60` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x67fa60` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(const, 0x0, 8), (const, 0xa9a594, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x67fa70` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x100000fd, 8), (const, 0x1, 4)` | Direct function call |
| 78 | `0x67fa70` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x67fa70` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x67fa70` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(const, 0x0, 8), (const, 0xa9a5a4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x67fa80` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000105, 8), (const, 0x1, 4)` | Direct function call |
| 82 | `0x67fa80` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x67fa80` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x67fa80` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(const, 0x0, 8), (const, 0xa9a5a5, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x67fa90` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000010d, 8), (const, 0xc, 4)` | Direct function call |
| 86 | `0x67fa90` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x67fa90` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0xe7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x67fa90` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(const, 0x0, 8), (const, 0xa9a5a8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x67faa0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000115, 8), (const, 0x4, 4)` | Direct function call |
| 90 | `0x67faa0` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x67faa0` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x67faa0` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(const, 0x0, 8), (const, 0xa9a5b4, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x67fab0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000011d, 8), (const, 0x4, 4)` | Direct function call |
| 94 | `0x67fab0` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x67fab0` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x67fab0` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(const, 0x0, 8), (const, 0xa9a5b8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x67fac0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000125, 8), (const, 0xc, 4)` | Direct function call |
| 98 | `0x67fac0` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x67fac0` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x67fac0` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(const, 0x0, 8), (const, 0xa9a5bc, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x67fad0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x1000012d, 8), (const, 0x4, 4)` | Direct function call |
| 102 | `0x67fad0` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x67fad0` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x101, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x67fad0` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(const, 0x0, 8), (const, 0xa9a5c8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x67fae0` | **CALL** | `` | `(ram, 0x3232b0, 8), (unique, 0x10000135, 8), (const, 0x4, 4)` | Direct function call |
| 106 | `0x67fae0` | **INDIRECT** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x67fae0` | **INDIRECT** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x67fae0` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(const, 0x0, 8), (const, 0xa9a5cc, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x67fafc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 110 | `0x67fafc` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 111 | `0x67fafc` | **COPY** | `(ram, 0xa9a58c, 2)` | `(ram, 0xa9a58c, 2)` | Direct copy/assignment of a value |
| 112 | `0x67fafc` | **COPY** | `(ram, 0xa9a58e, 2)` | `(ram, 0xa9a58e, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x22f00, 2) | ? | — | 106 | 1056 | 950 |
| uVar1 | (unique, 0x22f00, 2) | ? | — | 187 | 1062 | 875 |
| uVar1 | (register, 0x40a0, 2) | ? | — | 1053 | 1138 | 85 |
| uVar1 | (register, 0x40a0, 2) | ? | — | 1056 | 1057 | 1 |
| uVar1 | (register, 0x40a0, 2) | ? | — | 1059 | 1141 | 82 |
| uVar1 | (register, 0x40a0, 2) | ? | — | 1062 | 1063 | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (register, 0x40a0, 2) | 0x67f988 | INT_ZEXT@0x67f988, INT_ZEXT@0x67f988, INT_ZEXT@0x67f988, INT_ADD@0x67f9b8 |
| uVar1 | (register, 0x40a0, 2) | 0x67fa04 | INT_ZEXT@0x67fa04, INT_ZEXT@0x67fa04, INT_ZEXT@0x67fa04, INT_ADD@0x67fa34 |

### SSA Def-Use Graph

Nodes: 6 | Edges: 20

## Decompiler AST

Nodes: 234 | Edges: 233

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x67f930 | — |
| block_1 | BlockNode | B1 | 0x67f968 | — |
| block_2 | BlockNode | B2 | 0x67f988 | — |
| block_3 | BlockNode | B3 | 0x67f9c8 | — |
| block_4 | BlockNode | B4 | 0x67f9e4 | — |
| block_5 | BlockNode | B5 | 0x67fa04 | — |
| block_6 | BlockNode | B6 | 0x67fa44 | — |
| stmt_0 | StmtNode | call | 0x67f948 | 0 |
| expr_1 | ExprNode | None (ram, 0x32b8b0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x67f948 | 1 |
| expr_3 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x23, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x67f948 | 2 |
| expr_5 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x23, 4) | — | — |
| stmt_6 | StmtNode | call | 0x67f95c | 3 |
| expr_7 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000dd, 8), (const, 0x2, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x67f95c | 4 |
| expr_9 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x2a, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x67f95c | 5 |
| expr_11 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x2a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x67f95c | 6 |
| expr_13 | ExprNode | (unique, 0x100000dd, 8) (const, 0x0, 8), (const, 0xa9a58c, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x67f964 | 7 |
| expr_15 | ExprNode | (unique, 0x31500, 1) (ram, 0xa9a58c, 2), (const, 0x0, 2) | — | — |
| stmt_16 | StmtNode | branch | 0x67f964 | 8 |
| expr_17 | ExprNode | None (ram, 0x67f9c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x67f980 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 2) (const, 0x0, 2) | — | — |
| stmt_20 | StmtNode | assignment | 0x67f988 | 10 |
| expr_21 | ExprNode | (register, 0x40a0, 2) (register, 0x40a0, 2), (unique, 0x22f00, 2) | — | — |
| stmt_22 | StmtNode | assignment | 0x67f988 | 11 |
| expr_23 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2) | — | — |
| stmt_24 | StmtNode | assignment | 0x67f988 | 12 |
| expr_25 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2) | — | — |
| stmt_26 | StmtNode | assignment | 0x67f988 | 13 |
| expr_27 | ExprNode | (register, 0x40c8, 8) (register, 0x40a0, 2) | — | — |
| stmt_28 | StmtNode | assignment | 0x67f988 | 14 |
| expr_29 | ExprNode | (register, 0x40c8, 8) (register, 0x40a0, 2) | — | — |
| stmt_30 | StmtNode | assignment | 0x67f988 | 15 |
| expr_31 | ExprNode | (register, 0x40c8, 8) (register, 0x40a0, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x67f98c | 16 |
| expr_33 | ExprNode | (unique, 0x100000ad, 8) (const, 0x0, 8), (const, 0xa9a3fc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x67f98c | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (unique, 0x100000ad, 8), (register, 0x40c8, 8), (const,... | — | — |
| stmt_36 | StmtNode | call | 0x67f994 | 18 |
| expr_37 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x67f994 | 19 |
| expr_39 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x48, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x67f994 | 20 |
| expr_41 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x48, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x67f99c | 21 |
| expr_43 | ExprNode | (unique, 0x100000b5, 8) (const, 0x0, 8), (const, 0xa9a474, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x67f99c | 22 |
| expr_45 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000b5, 8), (register, 0x40c8, 8), (const, ... | — | — |
| stmt_46 | StmtNode | call | 0x67f9a4 | 23 |
| expr_47 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x4, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x67f9a4 | 24 |
| expr_49 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x53, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x67f9a4 | 25 |
| expr_51 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x53, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x67f9a8 | 26 |
| expr_53 | ExprNode | (unique, 0x100000bd, 8) (const, 0x0, 8), (const, 0xa9a49c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x67f9a8 | 27 |
| expr_55 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000bd, 8), (register, 0x40c8, 8), (const, ... | — | — |
| stmt_56 | StmtNode | call | 0x67f9b0 | 28 |
| expr_57 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x4, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x67f9b0 | 29 |
| expr_59 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x5d, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x67f9b0 | 30 |
| expr_61 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x5d, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x67f9b8 | 31 |
| expr_63 | ExprNode | (unique, 0x22f00, 2) (register, 0x40a0, 2), (const, 0x1, 2) | — | — |
| stmt_64 | StmtNode | assignment | 0x67f9c0 | 32 |
| expr_65 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 2), (ram, 0xa9a58c, 2) | — | — |
| stmt_66 | StmtNode | branch | 0x67f9c4 | 33 |
| expr_67 | ExprNode | None (ram, 0x67f988, 1), (register, 0x105, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x67f9c8 | 34 |
| expr_69 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2) | — | — |
| stmt_70 | StmtNode | assignment | 0x67f9c8 | 35 |
| expr_71 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2) | — | — |
| stmt_72 | StmtNode | call | 0x67f9d8 | 36 |
| expr_73 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000e5, 8), (const, 0x2, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x67f9d8 | 37 |
| expr_75 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x7b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x67f9d8 | 38 |
| expr_77 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x7b, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x67f9d8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000e5, 8) (const, 0x0, 8), (const, 0xa9a58e, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x67f9e0 | 40 |
| expr_81 | ExprNode | (unique, 0x31500, 1) (ram, 0xa9a58e, 2), (const, 0x0, 2) | — | — |
| stmt_82 | StmtNode | branch | 0x67f9e0 | 41 |
| expr_83 | ExprNode | None (ram, 0x67fa44, 1), (unique, 0x31500, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x67f9fc | 42 |
| expr_85 | ExprNode | (register, 0x40a0, 2) (const, 0x0, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x67fa04 | 43 |
| expr_87 | ExprNode | (register, 0x40a0, 2) (register, 0x40a0, 2), (unique, 0x22f00, 2) | — | — |
| stmt_88 | StmtNode | assignment | 0x67fa04 | 44 |
| expr_89 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x67fa04 | 45 |
| expr_91 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2) | — | — |
| stmt_92 | StmtNode | assignment | 0x67fa04 | 46 |
| expr_93 | ExprNode | (register, 0x40c8, 8) (register, 0x40a0, 2) | — | — |
| stmt_94 | StmtNode | assignment | 0x67fa04 | 47 |
| expr_95 | ExprNode | (register, 0x40c8, 8) (register, 0x40a0, 2) | — | — |
| stmt_96 | StmtNode | assignment | 0x67fa04 | 48 |
| expr_97 | ExprNode | (register, 0x40c8, 8) (register, 0x40a0, 2) | — | — |
| stmt_98 | StmtNode | assignment | 0x67fa08 | 49 |
| expr_99 | ExprNode | (unique, 0x100000c5, 8) (const, 0x0, 8), (const, 0xa9a4c4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x67fa08 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (unique, 0x100000c5, 8), (register, 0x40c8, 8), (const,... | — | — |
| stmt_102 | StmtNode | call | 0x67fa10 | 51 |
| expr_103 | ExprNode | None (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0xc, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x67fa10 | 52 |
| expr_105 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x99, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x67fa10 | 53 |
| expr_107 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x99, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x67fa18 | 54 |
| expr_109 | ExprNode | (unique, 0x100000cd, 8) (const, 0x0, 8), (const, 0xa9a53c, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x67fa18 | 55 |
| expr_111 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000cd, 8), (register, 0x40c8, 8), (const, ... | — | — |
| stmt_112 | StmtNode | call | 0x67fa20 | 56 |
| expr_113 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x4, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x67fa20 | 57 |
| expr_115 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0xa4, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x67fa20 | 58 |
| expr_117 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0xa4, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x67fa24 | 59 |
| expr_119 | ExprNode | (unique, 0x100000d5, 8) (const, 0x0, 8), (const, 0xa9a564, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x67fa24 | 60 |
| expr_121 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000d5, 8), (register, 0x40c8, 8), (const, ... | — | — |
| stmt_122 | StmtNode | call | 0x67fa2c | 61 |
| expr_123 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x4, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x67fa2c | 62 |
| expr_125 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0xae, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x67fa2c | 63 |
| expr_127 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0xae, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x67fa34 | 64 |
| expr_129 | ExprNode | (unique, 0x22f00, 2) (register, 0x40a0, 2), (const, 0x1, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x67fa3c | 65 |
| expr_131 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 2), (ram, 0xa9a58e, 2) | — | — |
| stmt_132 | StmtNode | branch | 0x67fa40 | 66 |
| expr_133 | ExprNode | None (ram, 0x67fa04, 1), (register, 0x105, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x67fa44 | 67 |
| expr_135 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x67fa44 | 68 |
| expr_137 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2) | — | — |
| stmt_138 | StmtNode | call | 0x67fa50 | 69 |
| expr_139 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000ed, 8), (const, 0x1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x67fa50 | 70 |
| expr_141 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0xcb, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x67fa50 | 71 |
| expr_143 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0xcb, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x67fa50 | 72 |
| expr_145 | ExprNode | (unique, 0x100000ed, 8) (const, 0x0, 8), (const, 0xa9a590, 8) | — | — |
| stmt_146 | StmtNode | call | 0x67fa60 | 73 |
| expr_147 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000f5, 8), (const, 0xc, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x67fa60 | 74 |
| expr_149 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0xd3, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x67fa60 | 75 |
| expr_151 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0xd3, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x67fa60 | 76 |
| expr_153 | ExprNode | (unique, 0x100000f5, 8) (const, 0x0, 8), (const, 0xa9a594, 8) | — | — |
| stmt_154 | StmtNode | call | 0x67fa70 | 77 |
| expr_155 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x100000fd, 8), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x67fa70 | 78 |
| expr_157 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0xd9, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x67fa70 | 79 |
| expr_159 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0xd9, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x67fa70 | 80 |
| expr_161 | ExprNode | (unique, 0x100000fd, 8) (const, 0x0, 8), (const, 0xa9a5a4, 8) | — | — |
| stmt_162 | StmtNode | call | 0x67fa80 | 81 |
| expr_163 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000105, 8), (const, 0x1, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x67fa80 | 82 |
| expr_165 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0xdf, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x67fa80 | 83 |
| expr_167 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0xdf, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x67fa80 | 84 |
| expr_169 | ExprNode | (unique, 0x10000105, 8) (const, 0x0, 8), (const, 0xa9a5a5, 8) | — | — |
| stmt_170 | StmtNode | call | 0x67fa90 | 85 |
| expr_171 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000010d, 8), (const, 0xc, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x67fa90 | 86 |
| expr_173 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0xe7, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x67fa90 | 87 |
| expr_175 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0xe7, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x67fa90 | 88 |
| expr_177 | ExprNode | (unique, 0x1000010d, 8) (const, 0x0, 8), (const, 0xa9a5a8, 8) | — | — |
| stmt_178 | StmtNode | call | 0x67faa0 | 89 |
| expr_179 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000115, 8), (const, 0x4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x67faa0 | 90 |
| expr_181 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0xed, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x67faa0 | 91 |
| expr_183 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0xed, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x67faa0 | 92 |
| expr_185 | ExprNode | (unique, 0x10000115, 8) (const, 0x0, 8), (const, 0xa9a5b4, 8) | — | — |
| stmt_186 | StmtNode | call | 0x67fab0 | 93 |
| expr_187 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000011d, 8), (const, 0x4, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x67fab0 | 94 |
| expr_189 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0xf3, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x67fab0 | 95 |
| expr_191 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0xf3, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x67fab0 | 96 |
| expr_193 | ExprNode | (unique, 0x1000011d, 8) (const, 0x0, 8), (const, 0xa9a5b8, 8) | — | — |
| stmt_194 | StmtNode | call | 0x67fac0 | 97 |
| expr_195 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000125, 8), (const, 0xc, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x67fac0 | 98 |
| expr_197 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0xfb, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x67fac0 | 99 |
| expr_199 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0xfb, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x67fac0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000125, 8) (const, 0x0, 8), (const, 0xa9a5bc, 8) | — | — |
| stmt_202 | StmtNode | call | 0x67fad0 | 101 |
| expr_203 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x1000012d, 8), (const, 0x4, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x67fad0 | 102 |
| expr_205 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x101, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x67fad0 | 103 |
| expr_207 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x101, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x67fad0 | 104 |
| expr_209 | ExprNode | (unique, 0x1000012d, 8) (const, 0x0, 8), (const, 0xa9a5c8, 8) | — | — |
| stmt_210 | StmtNode | call | 0x67fae0 | 105 |
| expr_211 | ExprNode | None (ram, 0x3232b0, 8), (unique, 0x10000135, 8), (const, 0x4, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x67fae0 | 106 |
| expr_213 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2), (const, 0x107, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x67fae0 | 107 |
| expr_215 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2), (const, 0x107, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x67fae0 | 108 |
| expr_217 | ExprNode | (unique, 0x10000135, 8) (const, 0x0, 8), (const, 0xa9a5cc, 8) | — | — |
| stmt_218 | StmtNode | return | 0x67fafc | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x67fafc | 110 |
| expr_221 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x67fafc | 111 |
| expr_223 | ExprNode | (ram, 0xa9a58c, 2) (ram, 0xa9a58c, 2) | — | — |
| stmt_224 | StmtNode | assignment | 0x67fafc | 112 |
| expr_225 | ExprNode | (ram, 0xa9a58e, 2) (ram, 0xa9a58e, 2) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x67f948 | (ram, 0x32b8b0, 8)() |  | (ram, 0x32b8b0, 8) | inferred |
| 1 | 0x67f948 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x23, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x23, 4) | inferred |
| 2 | 0x67f948 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x23, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x23, 4) | inferred |
| 3 | 0x67f95c | (ram, 0x3232b0, 8)((unique, 0x100000dd, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000dd, 8), (const, 0x2, 4) | inferred |
| 4 | 0x67f95c | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x2a, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x2a, 4) | inferred |
| 5 | 0x67f95c | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x2a, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x2a, 4) | inferred |
| 6 | 0x67f95c | (unique, 0x100000dd, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a58c, 8)) | (unique, 0x100000dd, 8) | (const, 0x0, 8), (const, 0xa9a58c, 8) | inferred |
| 7 | 0x67f964 | (unique, 0x31500, 1) = int_notequal((ram, 0xa9a58c, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xa9a58c, 2), (const, 0x0, 2) | inferred |
| 8 | 0x67f964 | if ((unique, 0x31500, 1)) goto (ram, 0x67f9c8, 1) |  | (ram, 0x67f9c8, 1), (unique, 0x31500, 1) | inferred |
| 9 | 0x67f980 | (register, 0x40a0, 2) = copy((const, 0x0, 2)) | (register, 0x40a0, 2) | (const, 0x0, 2) | inferred |
| 10 | 0x67f988 | (register, 0x40a0, 2) = phi((register, 0x40a0, 2), (unique, 0x22f00, 2)) | (register, 0x40a0, 2) | (register, 0x40a0, 2), (unique, 0x22f00, 2) | inferred |
| 11 | 0x67f988 | (ram, 0xa9a58c, 2) = phi((ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2) | inferred |
| 12 | 0x67f988 | (ram, 0xa9a58e, 2) = phi((ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2) | inferred |
| 13 | 0x67f988 | (register, 0x40c8, 8) = int_zext((register, 0x40a0, 2)) | (register, 0x40c8, 8) | (register, 0x40a0, 2) | inferred |
| 14 | 0x67f988 | (register, 0x40c8, 8) = int_zext((register, 0x40a0, 2)) | (register, 0x40c8, 8) | (register, 0x40a0, 2) | inferred |
| 15 | 0x67f988 | (register, 0x40c8, 8) = int_zext((register, 0x40a0, 2)) | (register, 0x40c8, 8) | (register, 0x40a0, 2) | inferred |
| 16 | 0x67f98c | (unique, 0x100000ad, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a3fc, 8)) | (unique, 0x100000ad, 8) | (const, 0x0, 8), (const, 0xa9a3fc, 8) | inferred |
| 17 | 0x67f98c | (register, 0x4000, 8) = ptradd((unique, 0x100000ad, 8), (register, 0x40c8, 8), (const, 0xc, 8)) | (register, 0x4000, 8) | (unique, 0x100000ad, 8), (register, 0x40c8, 8), (const, 0xc, 8) | inferred |
| 18 | 0x67f994 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 19 | 0x67f994 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x48, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x48, 4) | inferred |
| 20 | 0x67f994 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x48, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x48, 4) | inferred |
| 21 | 0x67f99c | (unique, 0x100000b5, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a474, 8)) | (unique, 0x100000b5, 8) | (const, 0x0, 8), (const, 0xa9a474, 8) | inferred |
| 22 | 0x67f99c | (unique, 0x24100, 8) = ptradd((unique, 0x100000b5, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100000b5, 8), (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 23 | 0x67f9a4 | (ram, 0x3232b0, 8)((unique, 0x24100, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x4, 4) | inferred |
| 24 | 0x67f9a4 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x53, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x53, 4) | inferred |
| 25 | 0x67f9a4 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x53, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x53, 4) | inferred |
| 26 | 0x67f9a8 | (unique, 0x100000bd, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a49c, 8)) | (unique, 0x100000bd, 8) | (const, 0x0, 8), (const, 0xa9a49c, 8) | inferred |
| 27 | 0x67f9a8 | (unique, 0x24100, 8) = ptradd((unique, 0x100000bd, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100000bd, 8), (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 28 | 0x67f9b0 | (ram, 0x3232b0, 8)((unique, 0x24100, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x4, 4) | inferred |
| 29 | 0x67f9b0 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x5d, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x5d, 4) | inferred |
| 30 | 0x67f9b0 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x5d, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x5d, 4) | inferred |
| 31 | 0x67f9b8 | (unique, 0x22f00, 2) = (register, 0x40a0, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40a0, 2), (const, 0x1, 2) | exact |
| 32 | 0x67f9c0 | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (ram, 0xa9a58c, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (ram, 0xa9a58c, 2) | inferred |
| 33 | 0x67f9c4 | if ((register, 0x105, 1)) goto (ram, 0x67f988, 1) |  | (ram, 0x67f988, 1), (register, 0x105, 1) | inferred |
| 34 | 0x67f9c8 | (ram, 0xa9a58c, 2) = phi((ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2) | inferred |
| 35 | 0x67f9c8 | (ram, 0xa9a58e, 2) = phi((ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2) | inferred |
| 36 | 0x67f9d8 | (ram, 0x3232b0, 8)((unique, 0x100000e5, 8), (const, 0x2, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000e5, 8), (const, 0x2, 4) | inferred |
| 37 | 0x67f9d8 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x7b, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x7b, 4) | inferred |
| 38 | 0x67f9d8 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x7b, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x7b, 4) | inferred |
| 39 | 0x67f9d8 | (unique, 0x100000e5, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a58e, 8)) | (unique, 0x100000e5, 8) | (const, 0x0, 8), (const, 0xa9a58e, 8) | inferred |
| 40 | 0x67f9e0 | (unique, 0x31500, 1) = int_notequal((ram, 0xa9a58e, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (ram, 0xa9a58e, 2), (const, 0x0, 2) | inferred |
| 41 | 0x67f9e0 | if ((unique, 0x31500, 1)) goto (ram, 0x67fa44, 1) |  | (ram, 0x67fa44, 1), (unique, 0x31500, 1) | inferred |
| 42 | 0x67f9fc | (register, 0x40a0, 2) = copy((const, 0x0, 2)) | (register, 0x40a0, 2) | (const, 0x0, 2) | inferred |
| 43 | 0x67fa04 | (register, 0x40a0, 2) = phi((register, 0x40a0, 2), (unique, 0x22f00, 2)) | (register, 0x40a0, 2) | (register, 0x40a0, 2), (unique, 0x22f00, 2) | inferred |
| 44 | 0x67fa04 | (ram, 0xa9a58c, 2) = phi((ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2) | inferred |
| 45 | 0x67fa04 | (ram, 0xa9a58e, 2) = phi((ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2) | inferred |
| 46 | 0x67fa04 | (register, 0x40c8, 8) = int_zext((register, 0x40a0, 2)) | (register, 0x40c8, 8) | (register, 0x40a0, 2) | inferred |
| 47 | 0x67fa04 | (register, 0x40c8, 8) = int_zext((register, 0x40a0, 2)) | (register, 0x40c8, 8) | (register, 0x40a0, 2) | inferred |
| 48 | 0x67fa04 | (register, 0x40c8, 8) = int_zext((register, 0x40a0, 2)) | (register, 0x40c8, 8) | (register, 0x40a0, 2) | inferred |
| 49 | 0x67fa08 | (unique, 0x100000c5, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a4c4, 8)) | (unique, 0x100000c5, 8) | (const, 0x0, 8), (const, 0xa9a4c4, 8) | inferred |
| 50 | 0x67fa08 | (register, 0x4000, 8) = ptradd((unique, 0x100000c5, 8), (register, 0x40c8, 8), (const, 0xc, 8)) | (register, 0x4000, 8) | (unique, 0x100000c5, 8), (register, 0x40c8, 8), (const, 0xc, 8) | inferred |
| 51 | 0x67fa10 | (ram, 0x3232b0, 8)((register, 0x4000, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (register, 0x4000, 8), (const, 0xc, 4) | inferred |
| 52 | 0x67fa10 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x99, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x99, 4) | inferred |
| 53 | 0x67fa10 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x99, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x99, 4) | inferred |
| 54 | 0x67fa18 | (unique, 0x100000cd, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a53c, 8)) | (unique, 0x100000cd, 8) | (const, 0x0, 8), (const, 0xa9a53c, 8) | inferred |
| 55 | 0x67fa18 | (unique, 0x24100, 8) = ptradd((unique, 0x100000cd, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100000cd, 8), (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 56 | 0x67fa20 | (ram, 0x3232b0, 8)((unique, 0x24100, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x4, 4) | inferred |
| 57 | 0x67fa20 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xa4, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xa4, 4) | inferred |
| 58 | 0x67fa20 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0xa4, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0xa4, 4) | inferred |
| 59 | 0x67fa24 | (unique, 0x100000d5, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a564, 8)) | (unique, 0x100000d5, 8) | (const, 0x0, 8), (const, 0xa9a564, 8) | inferred |
| 60 | 0x67fa24 | (unique, 0x24100, 8) = ptradd((unique, 0x100000d5, 8), (register, 0x40c8, 8), (const, 0x4, 8)) | (unique, 0x24100, 8) | (unique, 0x100000d5, 8), (register, 0x40c8, 8), (const, 0x4, 8) | inferred |
| 61 | 0x67fa2c | (ram, 0x3232b0, 8)((unique, 0x24100, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x24100, 8), (const, 0x4, 4) | inferred |
| 62 | 0x67fa2c | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xae, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xae, 4) | inferred |
| 63 | 0x67fa2c | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0xae, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0xae, 4) | inferred |
| 64 | 0x67fa34 | (unique, 0x22f00, 2) = (register, 0x40a0, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (register, 0x40a0, 2), (const, 0x1, 2) | exact |
| 65 | 0x67fa3c | (register, 0x105, 1) = int_less((unique, 0x22f00, 2), (ram, 0xa9a58e, 2)) | (register, 0x105, 1) | (unique, 0x22f00, 2), (ram, 0xa9a58e, 2) | inferred |
| 66 | 0x67fa40 | if ((register, 0x105, 1)) goto (ram, 0x67fa04, 1) |  | (ram, 0x67fa04, 1), (register, 0x105, 1) | inferred |
| 67 | 0x67fa44 | (ram, 0xa9a58c, 2) = phi((ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (ram, 0xa9a58c, 2) | inferred |
| 68 | 0x67fa44 | (ram, 0xa9a58e, 2) = phi((ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (ram, 0xa9a58e, 2) | inferred |
| 69 | 0x67fa50 | (ram, 0x3232b0, 8)((unique, 0x100000ed, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000ed, 8), (const, 0x1, 4) | inferred |
| 70 | 0x67fa50 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xcb, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xcb, 4) | inferred |
| 71 | 0x67fa50 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0xcb, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0xcb, 4) | inferred |
| 72 | 0x67fa50 | (unique, 0x100000ed, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a590, 8)) | (unique, 0x100000ed, 8) | (const, 0x0, 8), (const, 0xa9a590, 8) | inferred |
| 73 | 0x67fa60 | (ram, 0x3232b0, 8)((unique, 0x100000f5, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000f5, 8), (const, 0xc, 4) | inferred |
| 74 | 0x67fa60 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xd3, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xd3, 4) | inferred |
| 75 | 0x67fa60 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0xd3, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0xd3, 4) | inferred |
| 76 | 0x67fa60 | (unique, 0x100000f5, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a594, 8)) | (unique, 0x100000f5, 8) | (const, 0x0, 8), (const, 0xa9a594, 8) | inferred |
| 77 | 0x67fa70 | (ram, 0x3232b0, 8)((unique, 0x100000fd, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x100000fd, 8), (const, 0x1, 4) | inferred |
| 78 | 0x67fa70 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xd9, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xd9, 4) | inferred |
| 79 | 0x67fa70 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0xd9, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0xd9, 4) | inferred |
| 80 | 0x67fa70 | (unique, 0x100000fd, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a5a4, 8)) | (unique, 0x100000fd, 8) | (const, 0x0, 8), (const, 0xa9a5a4, 8) | inferred |
| 81 | 0x67fa80 | (ram, 0x3232b0, 8)((unique, 0x10000105, 8), (const, 0x1, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000105, 8), (const, 0x1, 4) | inferred |
| 82 | 0x67fa80 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xdf, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xdf, 4) | inferred |
| 83 | 0x67fa80 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0xdf, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0xdf, 4) | inferred |
| 84 | 0x67fa80 | (unique, 0x10000105, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a5a5, 8)) | (unique, 0x10000105, 8) | (const, 0x0, 8), (const, 0xa9a5a5, 8) | inferred |
| 85 | 0x67fa90 | (ram, 0x3232b0, 8)((unique, 0x1000010d, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000010d, 8), (const, 0xc, 4) | inferred |
| 86 | 0x67fa90 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xe7, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xe7, 4) | inferred |
| 87 | 0x67fa90 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0xe7, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0xe7, 4) | inferred |
| 88 | 0x67fa90 | (unique, 0x1000010d, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a5a8, 8)) | (unique, 0x1000010d, 8) | (const, 0x0, 8), (const, 0xa9a5a8, 8) | inferred |
| 89 | 0x67faa0 | (ram, 0x3232b0, 8)((unique, 0x10000115, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000115, 8), (const, 0x4, 4) | inferred |
| 90 | 0x67faa0 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xed, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xed, 4) | inferred |
| 91 | 0x67faa0 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0xed, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0xed, 4) | inferred |
| 92 | 0x67faa0 | (unique, 0x10000115, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a5b4, 8)) | (unique, 0x10000115, 8) | (const, 0x0, 8), (const, 0xa9a5b4, 8) | inferred |
| 93 | 0x67fab0 | (ram, 0x3232b0, 8)((unique, 0x1000011d, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000011d, 8), (const, 0x4, 4) | inferred |
| 94 | 0x67fab0 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xf3, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xf3, 4) | inferred |
| 95 | 0x67fab0 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0xf3, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0xf3, 4) | inferred |
| 96 | 0x67fab0 | (unique, 0x1000011d, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a5b8, 8)) | (unique, 0x1000011d, 8) | (const, 0x0, 8), (const, 0xa9a5b8, 8) | inferred |
| 97 | 0x67fac0 | (ram, 0x3232b0, 8)((unique, 0x10000125, 8), (const, 0xc, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000125, 8), (const, 0xc, 4) | inferred |
| 98 | 0x67fac0 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0xfb, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0xfb, 4) | inferred |
| 99 | 0x67fac0 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0xfb, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0xfb, 4) | inferred |
| 100 | 0x67fac0 | (unique, 0x10000125, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a5bc, 8)) | (unique, 0x10000125, 8) | (const, 0x0, 8), (const, 0xa9a5bc, 8) | inferred |
| 101 | 0x67fad0 | (ram, 0x3232b0, 8)((unique, 0x1000012d, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x1000012d, 8), (const, 0x4, 4) | inferred |
| 102 | 0x67fad0 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x101, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x101, 4) | inferred |
| 103 | 0x67fad0 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x101, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x101, 4) | inferred |
| 104 | 0x67fad0 | (unique, 0x1000012d, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a5c8, 8)) | (unique, 0x1000012d, 8) | (const, 0x0, 8), (const, 0xa9a5c8, 8) | inferred |
| 105 | 0x67fae0 | (ram, 0x3232b0, 8)((unique, 0x10000135, 8), (const, 0x4, 4)) |  | (ram, 0x3232b0, 8), (unique, 0x10000135, 8), (const, 0x4, 4) | inferred |
| 106 | 0x67fae0 | (ram, 0xa9a58c, 2) = indirect((ram, 0xa9a58c, 2), (const, 0x107, 4)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2), (const, 0x107, 4) | inferred |
| 107 | 0x67fae0 | (ram, 0xa9a58e, 2) = indirect((ram, 0xa9a58e, 2), (const, 0x107, 4)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2), (const, 0x107, 4) | inferred |
| 108 | 0x67fae0 | (unique, 0x10000135, 8) = ptrsub((const, 0x0, 8), (const, 0xa9a5cc, 8)) | (unique, 0x10000135, 8) | (const, 0x0, 8), (const, 0xa9a5cc, 8) | inferred |
| 109 | 0x67fafc | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 110 | 0x67fafc | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 111 | 0x67fafc | (ram, 0xa9a58c, 2) = copy((ram, 0xa9a58c, 2)) | (ram, 0xa9a58c, 2) | (ram, 0xa9a58c, 2) | inferred |
| 112 | 0x67fafc | (ram, 0xa9a58e, 2) = copy((ram, 0xa9a58e, 2)) | (ram, 0xa9a58e, 2) | (ram, 0xa9a58e, 2) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x67f930\n0x67f964"]
    BB1["Block 1\n0x67f968\n0x67f984"]
    BB2["Block 2\n0x67f988\n0x67f9c4"]
    BB3["Block 3\n0x67f9c8\n0x67f9e0"]
    BB4["Block 4\n0x67f9e4\n0x67fa00"]
    BB5["Block 5\n0x67fa04\n0x67fa40"]
    BB6["Block 6\n0x67fa44\n0x67fafc"]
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
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x67f930 | 0x67f964 | 0 | 2 |
| 1 | 0x67f968 | 0x67f984 | 1 | 1 |
| 2 | 0x67f988 | 0x67f9c4 | 2 | 2 |
| 3 | 0x67f9c8 | 0x67f9e0 | 2 | 2 |
| 4 | 0x67f9e4 | 0x67fa00 | 1 | 1 |
| 5 | 0x67fa04 | 0x67fa40 | 2 | 2 |
| 6 | 0x67fa44 | 0x67fafc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 7 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x67f930\n0x67f967"]
    BB1["Block 1\n0x67f968\n0x67f987"]
    BB2["Block 2\n0x67f988\n0x67f9c7"]
    BB3["Block 3\n0x67f9c8\n0x67f9e3"]
    BB4["Block 4\n0x67f9e4\n0x67fa03"]
    BB5["Block 5\n0x67fa04\n0x67fa43"]
    BB6["Block 6\n0x67fa44\n0x67faff"]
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
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x67f930 | 0x67f967 | 14 |
| 1 | 0x67f968 | 0x67f987 | 8 |
| 2 | 0x67f988 | 0x67f9c7 | 16 |
| 3 | 0x67f9c8 | 0x67f9e3 | 7 |
| 4 | 0x67f9e4 | 0x67fa03 | 8 |
| 5 | 0x67fa04 | 0x67fa43 | 16 |
| 6 | 0x67fa44 | 0x67faff | 47 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32b8b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
| call_arg | callee: (ram, 0x3232b0, 8) |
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
    Initialise_callee["Initialise"]
    Load -->|"call"| Initialise_callee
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
| `Load` | `CRestart` | `0x32d5e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Initialise` | `CRestart` | `0x32b8b0` | `0x67f948` | No | Yes | Initialise |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f95c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f994` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f9a4` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f9b0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67f9d8` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67fa10` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67fa20` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67fa2c` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67fa50` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67fa60` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67fa70` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67fa80` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67fa90` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67faa0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67fab0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67fac0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67fad0` | No | Yes | _LoadDataFromWorkBuffer |
| `_LoadDataFromWorkBuffer` | `CGenericGameStorage` | `0x3232b0` | `0x67fae0` | No | Yes | _LoadDataFromWorkBuffer |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947ba0` | — | — | DATA | No | Yes |
| `0x32d5ec` | CRestart::Load | CRestart | COMPUTED_CALL | Yes | Yes |
| `0x87c1b0` | — | — | INDIRECTION | No | Yes |
| `0x8dfa20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CRestart::Load | CRestart | WRITE | Yes | Yes |

## Class Context: `CRestart`

```mermaid
classDiagram
    class CRestart {
        undefined ?
        AddHospitalRestartPoint()
        AddPoliceRestartPoint()
        FindClosestPoliceRestartPoint()
        FindClosestHospitalRestartPoint()
        CancelOverrideRestart()
    }
    note "No inheritance relations found"
```

