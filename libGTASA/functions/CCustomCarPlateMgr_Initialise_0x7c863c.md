# Function: `Initialise`

> **Qualified Name:** `CCustomCarPlateMgr::Initialise`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7c863c` |
| **Signature** | `bool8 Initialise(void)` |
| **Return Type** | `typedef bool8 uchar` |
| **Namespace** | `CCustomCarPlateMgr` |
| **Class** | `CCustomCarPlateMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x7c863c` .. `0x7c871f` |

## Function Metadata

**Comment:**

CustomCarPlateMgr.cpp:154
DWARF DIE: 1219656
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7c863c
 * Qualified namespace: CCustomCarPlateMgr
 * Class / struct (namespace): CCustomCarPlateMgr
 * Signature: bool8 Initialise(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTxdSlot @ 0x32fb40 | CTxdStore
 * CALLEE: PushCurrentTxd @ 0x31ac40 | CTxdStore
 * CALLEE: SetCurrentTxd @ 0x32e7f0 | CTxdStore
 * CALLEE: RwTextureRead @ 0x318f90 | (global)
 * CALLEE: PopCurrentTxd @ 0x327560 | CTxdStore
 * CALLEE: RwRasterLock @ 0x3318d0 | (global)
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

/* CustomCarPlateMgr.cpp:154
   DWARF DIE: 1219656
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool8 CCustomCarPlateMgr::Initialise(void)

{
  int32 index;
  
                    /* Unresolved local var: int32 particleTxdId@[???]
                       Unresolved local var: RwRaster * pCharsetRaster@[???]
                       Unresolved local var: int32 depth@[???]
                       Unresolved local var: int32 width@[???]
                       Unresolved local var: int32 height@[???]
                       Unresolved local var: int32 format@[???]
                       Unresolved local var: int32 colorFormat@[???] */
  index = CTxdStore::FindTxdSlot("vehicle");
  CTxdStore::PushCurrentTxd();
  CTxdStore::SetCurrentTxd(index,(char *)0x0);
                    /* Begin: lexical_block_0
                       Unresolved local var: RwTexture * texture@[???] */
  pCharsetTex = RwTextureRead((RwChar *)"platecharset",(RwChar *)0x0);
  *(undefined2 *)&pCharsetTex->filterAddressing = 0x3301;
  pPlatebackTexTab[0] = RwTextureRead((RwChar *)"plateback1",(RwChar *)0x0);
  *(undefined2 *)&pPlatebackTexTab[0]->filterAddressing = 0x3302;
  pPlatebackTexTab[1] = RwTextureRead("plateback2",(RwChar *)0x0);
  *(undefined2 *)&pPlatebackTexTab[1]->filterAddressing = 0x3302;
  pPlatebackTexTab[2] = RwTextureRead("plateback3",(RwChar *)0x0);
  *(undefined2 *)&pPlatebackTexTab[2]->filterAddressing = 0x3302;
  CTxdStore::PopCurrentTxd();
  pLockedCharsetRaster = RwRasterLock(pCharsetTex->raster,'\0',2);
  return pLockedCharsetRaster != (RwUInt8 *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7c8654` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fb40, 8), (unique, 0x10000059, 8)` | Direct function call |
| 1 | `0x7c8654` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x7c8654` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x7c8654` | **INDIRECT** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x7c8654` | **INDIRECT** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x7c8654` | **INDIRECT** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8), (const, 0x1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x7c8654` | **COPY** | `(unique, 0x10000059, 8)` | `(const, 0x83e73d, 8)` | Direct copy/assignment of a value |
| 7 | `0x7c865c` | **CALL** | `` | `(ram, 0x31ac40, 8)` | Direct function call |
| 8 | `0x7c865c` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7c865c` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7c865c` | **INDIRECT** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7c865c` | **INDIRECT** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7c865c` | **INDIRECT** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8), (const, 0x22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7c8668` | **CALL** | `` | `(ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8)` | Direct function call |
| 14 | `0x7c8668` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x7c8668` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x7c8668` | **INDIRECT** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x7c8668` | **INDIRECT** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x7c8668` | **INDIRECT** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x7c8678` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x100000a9, 8), (const, 0x0, 8)` | Direct function call |
| 20 | `0x7c8678` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7c8678` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x7c8678` | **INDIRECT** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x7c8678` | **INDIRECT** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x7c8678` | **INDIRECT** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x7c8678` | **COPY** | `(unique, 0x10000061, 8)` | `(const, 0x8634f8, 8)` | Direct copy/assignment of a value |
| 26 | `0x7c8678` | **CAST** | `(unique, 0x100000a9, 8)` | `(unique, 0x10000061, 8)` | Type cast without changing bit representation |
| 27 | `0x7c8688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x3301, 2)` | Store value to memory address |
| 28 | `0x7c8688` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x7c8688` | **INDIRECT** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7c8688` | **INDIRECT** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x7c8688` | **INDIRECT** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7c8688` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7c8688` | **CAST** | `(unique, 0x100000b1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 34 | `0x7c869c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x100000b9, 8), (const, 0x0, 8)` | Direct function call |
| 35 | `0x7c869c` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x7c869c` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(register, 0x4000, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x7c869c` | **INDIRECT** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x7c869c` | **INDIRECT** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x7c869c` | **INDIRECT** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x7c869c` | **COPY** | `(unique, 0x10000069, 8)` | `(const, 0x863505, 8)` | Direct copy/assignment of a value |
| 41 | `0x7c869c` | **CAST** | `(unique, 0x100000b9, 8)` | `(unique, 0x10000069, 8)` | Type cast without changing bit representation |
| 42 | `0x7c86ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x3302, 2)` | Store value to memory address |
| 43 | `0x7c86ac` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x7c86ac` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x7c86ac` | **INDIRECT** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x7c86ac` | **INDIRECT** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7c86ac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7c86ac` | **CAST** | `(unique, 0x100000c1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 49 | `0x7c86c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x10000071, 8), (const, 0x0, 8)` | Direct function call |
| 50 | `0x7c86c0` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x7c86c0` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x7c86c0` | **INDIRECT** | `(ram, 0xdc7e98, 8)` | `(register, 0x4000, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x7c86c0` | **INDIRECT** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x7c86c0` | **INDIRECT** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x7c86c0` | **COPY** | `(unique, 0x10000071, 8)` | `(const, 0x863510, 8)` | Direct copy/assignment of a value |
| 56 | `0x7c86c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x3302, 2)` | Store value to memory address |
| 57 | `0x7c86c4` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x7c86c4` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x7c86c4` | **INDIRECT** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x7c86c4` | **INDIRECT** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x7c86c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7c86c4` | **CAST** | `(unique, 0x100000c9, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 63 | `0x7c86d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x318f90, 8), (unique, 0x10000079, 8), (const, 0x0, 8)` | Direct function call |
| 64 | `0x7c86d8` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x7c86d8` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x7c86d8` | **INDIRECT** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x7c86d8` | **INDIRECT** | `(ram, 0xdc7ea0, 8)` | `(register, 0x4000, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x7c86d8` | **INDIRECT** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x7c86d8` | **COPY** | `(unique, 0x10000079, 8)` | `(const, 0x86351b, 8)` | Direct copy/assignment of a value |
| 70 | `0x7c86dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x3302, 2)` | Store value to memory address |
| 71 | `0x7c86dc` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x7c86dc` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x7c86dc` | **INDIRECT** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x7c86dc` | **INDIRECT** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7c86dc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7c86dc` | **CAST** | `(unique, 0x100000d1, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 77 | `0x7c86e4` | **CALL** | `` | `(ram, 0x327560, 8)` | Direct function call |
| 78 | `0x7c86e4` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x7c86e4` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x7c86e4` | **INDIRECT** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x7c86e4` | **INDIRECT** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x7c86e4` | **INDIRECT** | `(ram, 0xdc7ea8, 8)` | `(register, 0x4000, 8), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x7c86f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8)` | Load value from memory address |
| 84 | `0x7c86f4` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(ram, 0xdc7e90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7c86f8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3318d0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 86 | `0x7c86f8` | **INDIRECT** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x7c86f8` | **INDIRECT** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7c86f8` | **INDIRECT** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x7c86f8` | **INDIRECT** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x7c86f8` | **INDIRECT** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x7c8704` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x7c8710` | **COPY** | `(ram, 0xdc7ec8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 93 | `0x7c871c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 94 | `0x7c871c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |
| 95 | `0x7c871c` | **COPY** | `(ram, 0xdc7ec8, 8)` | `(ram, 0xdc7ec8, 8)` | Direct copy/assignment of a value |
| 96 | `0x7c871c` | **COPY** | `(ram, 0xdc7e90, 8)` | `(ram, 0xdc7e90, 8)` | Direct copy/assignment of a value |
| 97 | `0x7c871c` | **COPY** | `(ram, 0xdc7e98, 8)` | `(ram, 0xdc7e98, 8)` | Direct copy/assignment of a value |
| 98 | `0x7c871c` | **COPY** | `(ram, 0xdc7ea0, 8)` | `(ram, 0xdc7ea0, 8)` | Direct copy/assignment of a value |
| 99 | `0x7c871c` | **COPY** | `(ram, 0xdc7ea8, 8)` | `(ram, 0xdc7ea8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| index | (register, 0x4000, 4) | ? | — | 31 | 38 | 7 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 2

## Decompiler AST

Nodes: 202 | Edges: 201

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7c863c | — |
| stmt_0 | StmtNode | call | 0x7c8654 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x32fb40, 8), (unique, 0x10000059, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7c8654 | 1 |
| expr_3 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x1f, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7c8654 | 2 |
| expr_5 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x1f, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x7c8654 | 3 |
| expr_7 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8), (const, 0x1f, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x7c8654 | 4 |
| expr_9 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8), (const, 0x1f, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7c8654 | 5 |
| expr_11 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8), (const, 0x1f, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7c8654 | 6 |
| expr_13 | ExprNode | (unique, 0x10000059, 8) (const, 0x83e73d, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7c865c | 7 |
| expr_15 | ExprNode | None (ram, 0x31ac40, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7c865c | 8 |
| expr_17 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x22, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7c865c | 9 |
| expr_19 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x22, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7c865c | 10 |
| expr_21 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8), (const, 0x22, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7c865c | 11 |
| expr_23 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8), (const, 0x22, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7c865c | 12 |
| expr_25 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8), (const, 0x22, 4) | — | — |
| stmt_26 | StmtNode | call | 0x7c8668 | 13 |
| expr_27 | ExprNode | None (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7c8668 | 14 |
| expr_29 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x26, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7c8668 | 15 |
| expr_31 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x26, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x7c8668 | 16 |
| expr_33 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8), (const, 0x26, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7c8668 | 17 |
| expr_35 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8), (const, 0x26, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7c8668 | 18 |
| expr_37 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8), (const, 0x26, 4) | — | — |
| stmt_38 | StmtNode | call | 0x7c8678 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x100000a9, 8), (const, 0x... | — | — |
| stmt_40 | StmtNode | assignment | 0x7c8678 | 20 |
| expr_41 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x31, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7c8678 | 21 |
| expr_43 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x31, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7c8678 | 22 |
| expr_45 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8), (const, 0x31, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x7c8678 | 23 |
| expr_47 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8), (const, 0x31, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x7c8678 | 24 |
| expr_49 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8), (const, 0x31, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7c8678 | 25 |
| expr_51 | ExprNode | (unique, 0x10000061, 8) (const, 0x8634f8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7c8678 | 26 |
| expr_53 | ExprNode | (unique, 0x100000a9, 8) (unique, 0x10000061, 8) | — | — |
| stmt_54 | StmtNode | store | 0x7c8688 | 27 |
| expr_55 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x3301, 2) | — | — |
| stmt_56 | StmtNode | assignment | 0x7c8688 | 28 |
| expr_57 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x38, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x7c8688 | 29 |
| expr_59 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8), (const, 0x38, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7c8688 | 30 |
| expr_61 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8), (const, 0x38, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x7c8688 | 31 |
| expr_63 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8), (const, 0x38, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7c8688 | 32 |
| expr_65 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7c8688 | 33 |
| expr_67 | ExprNode | (unique, 0x100000b1, 8) (unique, 0xbe00, 8) | — | — |
| stmt_68 | StmtNode | call | 0x7c869c | 34 |
| expr_69 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x100000b9, 8), (const, 0x... | — | — |
| stmt_70 | StmtNode | assignment | 0x7c869c | 35 |
| expr_71 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x45, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7c869c | 36 |
| expr_73 | ExprNode | (ram, 0xdc7e90, 8) (register, 0x4000, 8), (const, 0x45, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7c869c | 37 |
| expr_75 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8), (const, 0x45, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7c869c | 38 |
| expr_77 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8), (const, 0x45, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x7c869c | 39 |
| expr_79 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8), (const, 0x45, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x7c869c | 40 |
| expr_81 | ExprNode | (unique, 0x10000069, 8) (const, 0x863505, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7c869c | 41 |
| expr_83 | ExprNode | (unique, 0x100000b9, 8) (unique, 0x10000069, 8) | — | — |
| stmt_84 | StmtNode | store | 0x7c86ac | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x3302, 2) | — | — |
| stmt_86 | StmtNode | assignment | 0x7c86ac | 43 |
| expr_87 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x4c, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7c86ac | 44 |
| expr_89 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x4c, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7c86ac | 45 |
| expr_91 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8), (const, 0x4c, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7c86ac | 46 |
| expr_93 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8), (const, 0x4c, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7c86ac | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7c86ac | 48 |
| expr_97 | ExprNode | (unique, 0x100000c1, 8) (unique, 0xbe00, 8) | — | — |
| stmt_98 | StmtNode | call | 0x7c86c0 | 49 |
| expr_99 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x10000071, 8), (const, 0x... | — | — |
| stmt_100 | StmtNode | assignment | 0x7c86c0 | 50 |
| expr_101 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x59, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7c86c0 | 51 |
| expr_103 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x59, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7c86c0 | 52 |
| expr_105 | ExprNode | (ram, 0xdc7e98, 8) (register, 0x4000, 8), (const, 0x59, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7c86c0 | 53 |
| expr_107 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8), (const, 0x59, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7c86c0 | 54 |
| expr_109 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8), (const, 0x59, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7c86c0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000071, 8) (const, 0x863510, 8) | — | — |
| stmt_112 | StmtNode | store | 0x7c86c4 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x3302, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x7c86c4 | 57 |
| expr_115 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x5c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7c86c4 | 58 |
| expr_117 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x5c, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7c86c4 | 59 |
| expr_119 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8), (const, 0x5c, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x7c86c4 | 60 |
| expr_121 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8), (const, 0x5c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7c86c4 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7c86c4 | 62 |
| expr_125 | ExprNode | (unique, 0x100000c9, 8) (unique, 0xbe00, 8) | — | — |
| stmt_126 | StmtNode | call | 0x7c86d8 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x318f90, 8), (unique, 0x10000079, 8), (const, 0x... | — | — |
| stmt_128 | StmtNode | assignment | 0x7c86d8 | 64 |
| expr_129 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x69, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7c86d8 | 65 |
| expr_131 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x69, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x7c86d8 | 66 |
| expr_133 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8), (const, 0x69, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x7c86d8 | 67 |
| expr_135 | ExprNode | (ram, 0xdc7ea0, 8) (register, 0x4000, 8), (const, 0x69, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x7c86d8 | 68 |
| expr_137 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8), (const, 0x69, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x7c86d8 | 69 |
| expr_139 | ExprNode | (unique, 0x10000079, 8) (const, 0x86351b, 8) | — | — |
| stmt_140 | StmtNode | store | 0x7c86dc | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x3302, 2) | — | — |
| stmt_142 | StmtNode | assignment | 0x7c86dc | 71 |
| expr_143 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x6c, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x7c86dc | 72 |
| expr_145 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x6c, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x7c86dc | 73 |
| expr_147 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8), (const, 0x6c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7c86dc | 74 |
| expr_149 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8), (const, 0x6c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7c86dc | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7c86dc | 76 |
| expr_153 | ExprNode | (unique, 0x100000d1, 8) (unique, 0xbe00, 8) | — | — |
| stmt_154 | StmtNode | call | 0x7c86e4 | 77 |
| expr_155 | ExprNode | None (ram, 0x327560, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7c86e4 | 78 |
| expr_157 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x70, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7c86e4 | 79 |
| expr_159 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x70, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7c86e4 | 80 |
| expr_161 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8), (const, 0x70, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7c86e4 | 81 |
| expr_163 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8), (const, 0x70, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7c86e4 | 82 |
| expr_165 | ExprNode | (ram, 0xdc7ea8, 8) (register, 0x4000, 8), (const, 0x70, 4) | — | — |
| stmt_166 | StmtNode | load | 0x7c86f4 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000a1, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7c86f4 | 84 |
| expr_169 | ExprNode | (unique, 0x100000a1, 8) (ram, 0xdc7e90, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | call | 0x7c86f8 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x3318d0, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_172 | StmtNode | assignment | 0x7c86f8 | 86 |
| expr_173 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8), (const, 0x79, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7c86f8 | 87 |
| expr_175 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8), (const, 0x79, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7c86f8 | 88 |
| expr_177 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8), (const, 0x79, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7c86f8 | 89 |
| expr_179 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8), (const, 0x79, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7c86f8 | 90 |
| expr_181 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8), (const, 0x79, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7c8704 | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7c8710 | 92 |
| expr_185 | ExprNode | (ram, 0xdc7ec8, 8) (register, 0x4000, 8) | — | — |
| stmt_186 | StmtNode | return | 0x7c871c | 93 |
| expr_187 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7c871c | 94 |
| expr_189 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x7c871c | 95 |
| expr_191 | ExprNode | (ram, 0xdc7ec8, 8) (ram, 0xdc7ec8, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7c871c | 96 |
| expr_193 | ExprNode | (ram, 0xdc7e90, 8) (ram, 0xdc7e90, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7c871c | 97 |
| expr_195 | ExprNode | (ram, 0xdc7e98, 8) (ram, 0xdc7e98, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7c871c | 98 |
| expr_197 | ExprNode | (ram, 0xdc7ea0, 8) (ram, 0xdc7ea0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7c871c | 99 |
| expr_199 | ExprNode | (ram, 0xdc7ea8, 8) (ram, 0xdc7ea8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7c8654 | (register, 0x4000, 4) = (ram, 0x32fb40, 8)((unique, 0x10000059, 8)) | (register, 0x4000, 4) | (ram, 0x32fb40, 8), (unique, 0x10000059, 8) | inferred |
| 1 | 0x7c8654 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x1f, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x1f, 4) | inferred |
| 2 | 0x7c8654 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x1f, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x1f, 4) | inferred |
| 3 | 0x7c8654 | (ram, 0xdc7e98, 8) = indirect((ram, 0xdc7e98, 8), (const, 0x1f, 4)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8), (const, 0x1f, 4) | inferred |
| 4 | 0x7c8654 | (ram, 0xdc7ea0, 8) = indirect((ram, 0xdc7ea0, 8), (const, 0x1f, 4)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8), (const, 0x1f, 4) | inferred |
| 5 | 0x7c8654 | (ram, 0xdc7ea8, 8) = indirect((ram, 0xdc7ea8, 8), (const, 0x1f, 4)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8), (const, 0x1f, 4) | inferred |
| 6 | 0x7c8654 | (unique, 0x10000059, 8) = copy((const, 0x83e73d, 8)) | (unique, 0x10000059, 8) | (const, 0x83e73d, 8) | inferred |
| 7 | 0x7c865c | (ram, 0x31ac40, 8)() |  | (ram, 0x31ac40, 8) | inferred |
| 8 | 0x7c865c | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x22, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x22, 4) | inferred |
| 9 | 0x7c865c | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x22, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x22, 4) | inferred |
| 10 | 0x7c865c | (ram, 0xdc7e98, 8) = indirect((ram, 0xdc7e98, 8), (const, 0x22, 4)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8), (const, 0x22, 4) | inferred |
| 11 | 0x7c865c | (ram, 0xdc7ea0, 8) = indirect((ram, 0xdc7ea0, 8), (const, 0x22, 4)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8), (const, 0x22, 4) | inferred |
| 12 | 0x7c865c | (ram, 0xdc7ea8, 8) = indirect((ram, 0xdc7ea8, 8), (const, 0x22, 4)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8), (const, 0x22, 4) | inferred |
| 13 | 0x7c8668 | (ram, 0x32e7f0, 8)((register, 0x4000, 4), (const, 0x0, 8)) |  | (ram, 0x32e7f0, 8), (register, 0x4000, 4), (const, 0x0, 8) | inferred |
| 14 | 0x7c8668 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x26, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x26, 4) | inferred |
| 15 | 0x7c8668 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x26, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x26, 4) | inferred |
| 16 | 0x7c8668 | (ram, 0xdc7e98, 8) = indirect((ram, 0xdc7e98, 8), (const, 0x26, 4)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8), (const, 0x26, 4) | inferred |
| 17 | 0x7c8668 | (ram, 0xdc7ea0, 8) = indirect((ram, 0xdc7ea0, 8), (const, 0x26, 4)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8), (const, 0x26, 4) | inferred |
| 18 | 0x7c8668 | (ram, 0xdc7ea8, 8) = indirect((ram, 0xdc7ea8, 8), (const, 0x26, 4)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8), (const, 0x26, 4) | inferred |
| 19 | 0x7c8678 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x100000a9, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x100000a9, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7c8678 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x31, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x31, 4) | inferred |
| 21 | 0x7c8678 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x31, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x31, 4) | inferred |
| 22 | 0x7c8678 | (ram, 0xdc7e98, 8) = indirect((ram, 0xdc7e98, 8), (const, 0x31, 4)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8), (const, 0x31, 4) | inferred |
| 23 | 0x7c8678 | (ram, 0xdc7ea0, 8) = indirect((ram, 0xdc7ea0, 8), (const, 0x31, 4)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8), (const, 0x31, 4) | inferred |
| 24 | 0x7c8678 | (ram, 0xdc7ea8, 8) = indirect((ram, 0xdc7ea8, 8), (const, 0x31, 4)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8), (const, 0x31, 4) | inferred |
| 25 | 0x7c8678 | (unique, 0x10000061, 8) = copy((const, 0x8634f8, 8)) | (unique, 0x10000061, 8) | (const, 0x8634f8, 8) | inferred |
| 26 | 0x7c8678 | (unique, 0x100000a9, 8) = cast((unique, 0x10000061, 8)) | (unique, 0x100000a9, 8) | (unique, 0x10000061, 8) | inferred |
| 27 | 0x7c8688 | *((unique, 0x100000b1, 8)) = (const, 0x3301, 2) |  | (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x3301, 2) | exact |
| 28 | 0x7c8688 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x38, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x38, 4) | inferred |
| 29 | 0x7c8688 | (ram, 0xdc7e98, 8) = indirect((ram, 0xdc7e98, 8), (const, 0x38, 4)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8), (const, 0x38, 4) | inferred |
| 30 | 0x7c8688 | (ram, 0xdc7ea0, 8) = indirect((ram, 0xdc7ea0, 8), (const, 0x38, 4)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8), (const, 0x38, 4) | inferred |
| 31 | 0x7c8688 | (ram, 0xdc7ea8, 8) = indirect((ram, 0xdc7ea8, 8), (const, 0x38, 4)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8), (const, 0x38, 4) | inferred |
| 32 | 0x7c8688 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 33 | 0x7c8688 | (unique, 0x100000b1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000b1, 8) | (unique, 0xbe00, 8) | inferred |
| 34 | 0x7c869c | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x100000b9, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x100000b9, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7c869c | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x45, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x45, 4) | inferred |
| 36 | 0x7c869c | (ram, 0xdc7e90, 8) = indirect((register, 0x4000, 8), (const, 0x45, 4)) | (ram, 0xdc7e90, 8) | (register, 0x4000, 8), (const, 0x45, 4) | inferred |
| 37 | 0x7c869c | (ram, 0xdc7e98, 8) = indirect((ram, 0xdc7e98, 8), (const, 0x45, 4)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8), (const, 0x45, 4) | inferred |
| 38 | 0x7c869c | (ram, 0xdc7ea0, 8) = indirect((ram, 0xdc7ea0, 8), (const, 0x45, 4)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8), (const, 0x45, 4) | inferred |
| 39 | 0x7c869c | (ram, 0xdc7ea8, 8) = indirect((ram, 0xdc7ea8, 8), (const, 0x45, 4)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8), (const, 0x45, 4) | inferred |
| 40 | 0x7c869c | (unique, 0x10000069, 8) = copy((const, 0x863505, 8)) | (unique, 0x10000069, 8) | (const, 0x863505, 8) | inferred |
| 41 | 0x7c869c | (unique, 0x100000b9, 8) = cast((unique, 0x10000069, 8)) | (unique, 0x100000b9, 8) | (unique, 0x10000069, 8) | inferred |
| 42 | 0x7c86ac | *((unique, 0x100000c1, 8)) = (const, 0x3302, 2) |  | (const, 0x1b1, 4), (unique, 0x100000c1, 8), (const, 0x3302, 2) | exact |
| 43 | 0x7c86ac | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x4c, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x4c, 4) | inferred |
| 44 | 0x7c86ac | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x4c, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x4c, 4) | inferred |
| 45 | 0x7c86ac | (ram, 0xdc7ea0, 8) = indirect((ram, 0xdc7ea0, 8), (const, 0x4c, 4)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8), (const, 0x4c, 4) | inferred |
| 46 | 0x7c86ac | (ram, 0xdc7ea8, 8) = indirect((ram, 0xdc7ea8, 8), (const, 0x4c, 4)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8), (const, 0x4c, 4) | inferred |
| 47 | 0x7c86ac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 48 | 0x7c86ac | (unique, 0x100000c1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000c1, 8) | (unique, 0xbe00, 8) | inferred |
| 49 | 0x7c86c0 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x10000071, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x10000071, 8), (const, 0x0, 8) | inferred |
| 50 | 0x7c86c0 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x59, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x59, 4) | inferred |
| 51 | 0x7c86c0 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x59, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x59, 4) | inferred |
| 52 | 0x7c86c0 | (ram, 0xdc7e98, 8) = indirect((register, 0x4000, 8), (const, 0x59, 4)) | (ram, 0xdc7e98, 8) | (register, 0x4000, 8), (const, 0x59, 4) | inferred |
| 53 | 0x7c86c0 | (ram, 0xdc7ea0, 8) = indirect((ram, 0xdc7ea0, 8), (const, 0x59, 4)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8), (const, 0x59, 4) | inferred |
| 54 | 0x7c86c0 | (ram, 0xdc7ea8, 8) = indirect((ram, 0xdc7ea8, 8), (const, 0x59, 4)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8), (const, 0x59, 4) | inferred |
| 55 | 0x7c86c0 | (unique, 0x10000071, 8) = copy((const, 0x863510, 8)) | (unique, 0x10000071, 8) | (const, 0x863510, 8) | inferred |
| 56 | 0x7c86c4 | *((unique, 0x100000c9, 8)) = (const, 0x3302, 2) |  | (const, 0x1b1, 4), (unique, 0x100000c9, 8), (const, 0x3302, 2) | exact |
| 57 | 0x7c86c4 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x5c, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x5c, 4) | inferred |
| 58 | 0x7c86c4 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x5c, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x5c, 4) | inferred |
| 59 | 0x7c86c4 | (ram, 0xdc7e98, 8) = indirect((ram, 0xdc7e98, 8), (const, 0x5c, 4)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8), (const, 0x5c, 4) | inferred |
| 60 | 0x7c86c4 | (ram, 0xdc7ea8, 8) = indirect((ram, 0xdc7ea8, 8), (const, 0x5c, 4)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8), (const, 0x5c, 4) | inferred |
| 61 | 0x7c86c4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 62 | 0x7c86c4 | (unique, 0x100000c9, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000c9, 8) | (unique, 0xbe00, 8) | inferred |
| 63 | 0x7c86d8 | (register, 0x4000, 8) = (ram, 0x318f90, 8)((unique, 0x10000079, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x318f90, 8), (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7c86d8 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x69, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x69, 4) | inferred |
| 65 | 0x7c86d8 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x69, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x69, 4) | inferred |
| 66 | 0x7c86d8 | (ram, 0xdc7e98, 8) = indirect((ram, 0xdc7e98, 8), (const, 0x69, 4)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8), (const, 0x69, 4) | inferred |
| 67 | 0x7c86d8 | (ram, 0xdc7ea0, 8) = indirect((register, 0x4000, 8), (const, 0x69, 4)) | (ram, 0xdc7ea0, 8) | (register, 0x4000, 8), (const, 0x69, 4) | inferred |
| 68 | 0x7c86d8 | (ram, 0xdc7ea8, 8) = indirect((ram, 0xdc7ea8, 8), (const, 0x69, 4)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8), (const, 0x69, 4) | inferred |
| 69 | 0x7c86d8 | (unique, 0x10000079, 8) = copy((const, 0x86351b, 8)) | (unique, 0x10000079, 8) | (const, 0x86351b, 8) | inferred |
| 70 | 0x7c86dc | *((unique, 0x100000d1, 8)) = (const, 0x3302, 2) |  | (const, 0x1b1, 4), (unique, 0x100000d1, 8), (const, 0x3302, 2) | exact |
| 71 | 0x7c86dc | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x6c, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x6c, 4) | inferred |
| 72 | 0x7c86dc | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x6c, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x6c, 4) | inferred |
| 73 | 0x7c86dc | (ram, 0xdc7e98, 8) = indirect((ram, 0xdc7e98, 8), (const, 0x6c, 4)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8), (const, 0x6c, 4) | inferred |
| 74 | 0x7c86dc | (ram, 0xdc7ea0, 8) = indirect((ram, 0xdc7ea0, 8), (const, 0x6c, 4)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8), (const, 0x6c, 4) | inferred |
| 75 | 0x7c86dc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 76 | 0x7c86dc | (unique, 0x100000d1, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100000d1, 8) | (unique, 0xbe00, 8) | inferred |
| 77 | 0x7c86e4 | (ram, 0x327560, 8)() |  | (ram, 0x327560, 8) | inferred |
| 78 | 0x7c86e4 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x70, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x70, 4) | inferred |
| 79 | 0x7c86e4 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x70, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x70, 4) | inferred |
| 80 | 0x7c86e4 | (ram, 0xdc7e98, 8) = indirect((ram, 0xdc7e98, 8), (const, 0x70, 4)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8), (const, 0x70, 4) | inferred |
| 81 | 0x7c86e4 | (ram, 0xdc7ea0, 8) = indirect((ram, 0xdc7ea0, 8), (const, 0x70, 4)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8), (const, 0x70, 4) | inferred |
| 82 | 0x7c86e4 | (ram, 0xdc7ea8, 8) = indirect((register, 0x4000, 8), (const, 0x70, 4)) | (ram, 0xdc7ea8, 8) | (register, 0x4000, 8), (const, 0x70, 4) | inferred |
| 83 | 0x7c86f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000a1, 8) | exact |
| 84 | 0x7c86f4 | (unique, 0x100000a1, 8) = ptrsub((ram, 0xdc7e90, 8), (const, 0x0, 8)) | (unique, 0x100000a1, 8) | (ram, 0xdc7e90, 8), (const, 0x0, 8) | inferred |
| 85 | 0x7c86f8 | (register, 0x4000, 8) = (ram, 0x3318d0, 8)((register, 0x4000, 8), (const, 0x0, 1), (const, 0x2, 4)) | (register, 0x4000, 8) | (ram, 0x3318d0, 8), (register, 0x4000, 8), (const, 0x0, 1), (const,... | inferred |
| 86 | 0x7c86f8 | (ram, 0xdc7ec8, 8) = indirect((ram, 0xdc7ec8, 8), (const, 0x79, 4)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8), (const, 0x79, 4) | inferred |
| 87 | 0x7c86f8 | (ram, 0xdc7e90, 8) = indirect((ram, 0xdc7e90, 8), (const, 0x79, 4)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8), (const, 0x79, 4) | inferred |
| 88 | 0x7c86f8 | (ram, 0xdc7e98, 8) = indirect((ram, 0xdc7e98, 8), (const, 0x79, 4)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8), (const, 0x79, 4) | inferred |
| 89 | 0x7c86f8 | (ram, 0xdc7ea0, 8) = indirect((ram, 0xdc7ea0, 8), (const, 0x79, 4)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8), (const, 0x79, 4) | inferred |
| 90 | 0x7c86f8 | (ram, 0xdc7ea8, 8) = indirect((ram, 0xdc7ea8, 8), (const, 0x79, 4)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8), (const, 0x79, 4) | inferred |
| 91 | 0x7c8704 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7c8710 | (ram, 0xdc7ec8, 8) = copy((register, 0x4000, 8)) | (ram, 0xdc7ec8, 8) | (register, 0x4000, 8) | inferred |
| 93 | 0x7c871c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 94 | 0x7c871c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |
| 95 | 0x7c871c | (ram, 0xdc7ec8, 8) = copy((ram, 0xdc7ec8, 8)) | (ram, 0xdc7ec8, 8) | (ram, 0xdc7ec8, 8) | inferred |
| 96 | 0x7c871c | (ram, 0xdc7e90, 8) = copy((ram, 0xdc7e90, 8)) | (ram, 0xdc7e90, 8) | (ram, 0xdc7e90, 8) | inferred |
| 97 | 0x7c871c | (ram, 0xdc7e98, 8) = copy((ram, 0xdc7e98, 8)) | (ram, 0xdc7e98, 8) | (ram, 0xdc7e98, 8) | inferred |
| 98 | 0x7c871c | (ram, 0xdc7ea0, 8) = copy((ram, 0xdc7ea0, 8)) | (ram, 0xdc7ea0, 8) | (ram, 0xdc7ea0, 8) | inferred |
| 99 | 0x7c871c | (ram, 0xdc7ea8, 8) = copy((ram, 0xdc7ea8, 8)) | (ram, 0xdc7ea8, 8) | (ram, 0xdc7ea8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c863c\n0x7c871c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7c863c | 0x7c871c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7c863c\n0x7c871f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7c863c | 0x7c871f | 57 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32fb40, 8) |
| call_arg | callee: (ram, 0x31ac40, 8) |
| call_arg | callee: (ram, 0x32e7f0, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0x100000b1, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0x100000c1, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0x100000c9, 8) |
| call_arg | callee: (ram, 0x318f90, 8) |
| global_write | addr: (unique, 0x100000d1, 8) |
| call_arg | callee: (ram, 0x327560, 8) |
| call_arg | callee: (ram, 0x3318d0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Initialise["Initialise"]
    Initialise_caller["Initialise"]
    Initialise_caller --> Initialise
    FindTxdSlot_callee["FindTxdSlot"]
    Initialise -->|"call"| FindTxdSlot_callee
    PushCurrentTxd_callee["PushCurrentTxd"]
    Initialise -->|"call"| PushCurrentTxd_callee
    SetCurrentTxd_callee["SetCurrentTxd"]
    Initialise -->|"call"| SetCurrentTxd_callee
    RwTextureRead_callee["RwTextureRead"]
    Initialise -->|"call"| RwTextureRead_callee
    RwTextureRead_callee["RwTextureRead"]
    Initialise -->|"call"| RwTextureRead_callee
    RwTextureRead_callee["RwTextureRead"]
    Initialise -->|"call"| RwTextureRead_callee
    RwTextureRead_callee["RwTextureRead"]
    Initialise -->|"call"| RwTextureRead_callee
    PopCurrentTxd_callee["PopCurrentTxd"]
    Initialise -->|"call"| PopCurrentTxd_callee
    RwRasterLock_callee["RwRasterLock"]
    Initialise -->|"call"| RwRasterLock_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Initialise` | `CCustomCarPlateMgr` | `0x32f3e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTxdSlot` | `CTxdStore` | `0x32fb40` | `0x7c8654` | No | Yes | FindTxdSlot |
| `PushCurrentTxd` | `CTxdStore` | `0x31ac40` | `0x7c865c` | No | Yes | PushCurrentTxd |
| `SetCurrentTxd` | `CTxdStore` | `0x32e7f0` | `0x7c8668` | No | Yes | SetCurrentTxd |
| `RwTextureRead` | `—` | `0x318f90` | `0x7c8678` | No | Yes | RwTextureRead |
| `RwTextureRead` | `—` | `0x318f90` | `0x7c869c` | No | Yes | RwTextureRead |
| `RwTextureRead` | `—` | `0x318f90` | `0x7c86c0` | No | Yes | RwTextureRead |
| `RwTextureRead` | `—` | `0x318f90` | `0x7c86d8` | No | Yes | RwTextureRead |
| `PopCurrentTxd` | `CTxdStore` | `0x327560` | `0x7c86e4` | No | Yes | PopCurrentTxd |
| `RwRasterLock` | `—` | `0x3318d0` | `0x7c86f8` | No | Yes | RwRasterLock |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948aa0` | — | — | DATA | No | Yes |
| `0x32f3ec` | CCustomCarPlateMgr::Initialise | CCustomCarPlateMgr | COMPUTED_CALL | Yes | Yes |
| `0x886190` | — | — | INDIRECTION | No | Yes |
| `0x9094d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CCustomCarPlateMgr::Initialise | CCustomCarPlateMgr | WRITE | Yes | Yes |

## Class Context: `CCustomCarPlateMgr`

```mermaid
classDiagram
    class CCustomCarPlateMgr {
        undefined ?
        GeneratePlateText()
        SetupClumpAfterVehicleUpgrade()
        CreatePlateTexture()
        SetupClump()
        Initialise()
    }
    note "No inheritance relations found"
```

