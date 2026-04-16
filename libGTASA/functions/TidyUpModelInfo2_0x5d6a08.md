# Function: `TidyUpModelInfo2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d6a08` |
| **Signature** | `bool TidyUpModelInfo2(CEntity * pEntity, bool bQuit)` |
| **Return Type** | `bool` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x5d6a08` .. `0x5d6af3` |

## Function Metadata

**Comment:**

Game.cpp:2258
DWARF DIE: 9de34b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d6a08
 * Signature: bool TidyUpModelInfo2(CEntity * pEntity, bool bQuit)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: MoveMemory @ 0x321aa0 | CMemoryMgr
 * TYPE: long | long
 * TYPE: RwObject * | RwObject
 * TYPE: bool | bool
 * TYPE: CEntity * | CEntity
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: void * | void
 * TYPE: int | int
 */

/* Game.cpp:2258
   DWARF DIE: 9de34b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool TidyUpModelInfo2(CEntity *pEntity,bool bQuit)

{
  uint uVar1;
  void *pvVar3;
  int iVar4;
  long lVar5;
  void *pMem;
  long lVar6;
  RwObject *pRVar7;
  ulong uVar2;
  
                    /* Unresolved local var: CAtomicModelInfo * pModelInfo@[???]
                       Unresolved local var: RpAtomic * pLodAtomic@[???]
                       Unresolved local var: RpAtomic * pAtomic@[???]
                       Unresolved local var: RpGeometry * pGeom@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  uVar1 = (*CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex]->_vptr_CBaseModelInfo[2])();
  uVar2 = (ulong)uVar1;
  if ((uVar2 != 0) && (*(short *)(uVar2 + 0x22) < 2)) {
    lVar6 = *(long *)(uVar2 + 0x40);
    pRVar7 = pEntity->m_pRwObject;
    pMem = *(void **)(lVar6 + 0x30);
                    /* Begin: inline RpGeometry * MoveGeometryMemory(RpGeometry * pGeom)
                       Unresolved local var: RpGeometry * pNewGeom@[???] */
    pvVar3 = CMemoryMgr::MoveMemory(pMem);
    if (pMem != pvVar3) {
      iVar4 = (int)pvVar3 - (int)pMem;
      if (*(long *)((long)pvVar3 + 0x38) != 0) {
        *(long *)((long)pvVar3 + 0x38) = *(long *)((long)pvVar3 + 0x38) + (long)iVar4;
      }
      if (*(long *)((long)pvVar3 + 0x40) != 0) {
        *(long *)((long)pvVar3 + 0x40) = *(long *)((long)pvVar3 + 0x40) + (long)iVar4;
      }
      if (*(long *)((long)pvVar3 + 0x48) != 0) {
        *(long *)((long)pvVar3 + 0x48) = *(long *)((long)pvVar3 + 0x48) + (long)iVar4;
      }
      if (*(long *)((long)pvVar3 + 0x50) != 0) {
        *(long *)((long)pvVar3 + 0x50) = *(long *)((long)pvVar3 + 0x50) + (long)iVar4;
      }
      **(undefined8 **)((long)pvVar3 + 0xa0) = pvVar3;
      lVar5._0_1_ = pRVar7[3].type;
      lVar5._1_1_ = pRVar7[3].subType;
      lVar5._2_1_ = pRVar7[3].flags;
      lVar5._3_1_ = pRVar7[3].privateFlags;
      lVar5._4_4_ = *(undefined4 *)&pRVar7[3].field_0x4;
      if (lVar5 == *(long *)(lVar6 + 0x30)) {
        *(void **)(pRVar7 + 3) = pvVar3;
        *(void **)(lVar6 + 0x30) = pvVar3;
      }
      else {
        *(void **)(lVar6 + 0x30) = pvVar3;
      }
      if (bQuit) {
        return true;
      }
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d6a20` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5d6a20` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x5d6a20` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5d6a2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 4 | `0x5d6a2c` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5d6a2c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000062, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x5d6a30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000092, 8)` | Load value from memory address |
| 7 | `0x5d6a30` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x5d6a34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x5d6a34` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x5d6a38` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x5d6a38` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x5d6a3c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 13 | `0x5d6a3c` | **CBRANCH** | `` | `(ram, 0x5d6ae4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5d6a40` | **INT_ADD** | `(unique, 0x100000f2, 8)` | `(register, 0x4000, 8), (const, 0x22, 8)` | Integer addition |
| 15 | `0x5d6a40` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 16 | `0x5d6a40` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100000f2, 8)` | Type cast without changing bit representation |
| 17 | `0x5d6a48` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(unique, 0x4bb00, 2), (const, 0x2, 2)` | Signed integer less-than (<) |
| 18 | `0x5d6a48` | **CBRANCH** | `` | `(ram, 0x5d6ae0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5d6a4c` | **INT_ADD** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Integer addition |
| 20 | `0x5d6a4c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x5d6a4c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000fa, 8)` | Type cast without changing bit representation |
| 22 | `0x5d6a50` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 23 | `0x5d6a50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x5d6a54` | **INT_ADD** | `(unique, 0x10000102, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Integer addition |
| 25 | `0x5d6a54` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x5d6a54` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000102, 8)` | Type cast without changing bit representation |
| 27 | `0x5d6a5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x321aa0, 8), (register, 0x40a0, 8)` | Direct function call |
| 28 | `0x5d6a60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 29 | `0x5d6a64` | **CBRANCH** | `` | `(ram, 0x5d6ae0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5d6a68` | **INT_ADD** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (const, 0x38, 8)` | Integer addition |
| 31 | `0x5d6a68` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x5d6a68` | **CAST** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 33 | `0x5d6a68` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 34 | `0x5d6a6c` | **INT_SUB** | `(register, 0x4040, 4)` | `(unique, 0x1000003e, 4), (unique, 0x10000046, 4)` | Integer subtraction |
| 35 | `0x5d6a70` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x5d6a70` | **CBRANCH** | `` | `(ram, 0x5d6a7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5d6a70` | **SUBPIECE** | `(unique, 0x1000003e, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x5d6a70` | **SUBPIECE** | `(unique, 0x10000046, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x5d6a74` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 40 | `0x5d6a74` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8)` | Integer addition |
| 41 | `0x5d6a78` | **INT_ADD** | `(unique, 0x10000122, 8)` | `(unique, 0x1000011a, 8), (const, 0x38, 8)` | Integer addition |
| 42 | `0x5d6a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 43 | `0x5d6a78` | **CAST** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 44 | `0x5d6a78` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000122, 8)` | Type cast without changing bit representation |
| 45 | `0x5d6a7c` | **INT_ADD** | `(unique, 0x10000132, 8)` | `(unique, 0x1000012a, 8), (const, 0x40, 8)` | Integer addition |
| 46 | `0x5d6a7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x5d6a7c` | **CAST** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 48 | `0x5d6a7c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 49 | `0x5d6a80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x5d6a80` | **CBRANCH** | `` | `(ram, 0x5d6a8c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x5d6a84` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 52 | `0x5d6a84` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8)` | Integer addition |
| 53 | `0x5d6a88` | **INT_ADD** | `(unique, 0x10000142, 8)` | `(unique, 0x1000013a, 8), (const, 0x40, 8)` | Integer addition |
| 54 | `0x5d6a88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 55 | `0x5d6a88` | **CAST** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 56 | `0x5d6a88` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000142, 8)` | Type cast without changing bit representation |
| 57 | `0x5d6a8c` | **INT_ADD** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x48, 8)` | Integer addition |
| 58 | `0x5d6a8c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 59 | `0x5d6a8c` | **CAST** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 60 | `0x5d6a8c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000152, 8)` | Type cast without changing bit representation |
| 61 | `0x5d6a90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x5d6a90` | **CBRANCH** | `` | `(ram, 0x5d6a9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x5d6a94` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 64 | `0x5d6a94` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8)` | Integer addition |
| 65 | `0x5d6a98` | **INT_ADD** | `(unique, 0x10000162, 8)` | `(unique, 0x1000015a, 8), (const, 0x48, 8)` | Integer addition |
| 66 | `0x5d6a98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 67 | `0x5d6a98` | **CAST** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 68 | `0x5d6a98` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000162, 8)` | Type cast without changing bit representation |
| 69 | `0x5d6a9c` | **INT_ADD** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x50, 8)` | Integer addition |
| 70 | `0x5d6a9c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x5d6a9c` | **CAST** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 72 | `0x5d6a9c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000172, 8)` | Type cast without changing bit representation |
| 73 | `0x5d6aa0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x5d6aa0` | **CBRANCH** | `` | `(ram, 0x5d6aac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x5d6aa4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 76 | `0x5d6aa4` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xb700, 8)` | Integer addition |
| 77 | `0x5d6aa8` | **INT_ADD** | `(unique, 0x10000182, 8)` | `(unique, 0x1000017a, 8), (const, 0x50, 8)` | Integer addition |
| 78 | `0x5d6aa8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8)` | Store value to memory address |
| 79 | `0x5d6aa8` | **CAST** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 80 | `0x5d6aa8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000182, 8)` | Type cast without changing bit representation |
| 81 | `0x5d6aac` | **INT_ADD** | `(unique, 0x10000192, 8)` | `(unique, 0x1000018a, 8), (const, 0xa0, 8)` | Integer addition |
| 82 | `0x5d6aac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x5d6aac` | **CAST** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 84 | `0x5d6aac` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000192, 8)` | Type cast without changing bit representation |
| 85 | `0x5d6ab0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8)` | Store value to memory address |
| 86 | `0x5d6ab4` | **PTRADD** | `(unique, 0x100000a2, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5d6ab4` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5d6ab4` | **PTRADD** | `(unique, 0x100000b2, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x5d6ab4` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000b2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x5d6ab4` | **PTRADD** | `(unique, 0x100000c2, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x5d6ab4` | **PTRSUB** | `(unique, 0x100000ca, 8)` | `(unique, 0x100000c2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x5d6ab4` | **PTRADD** | `(unique, 0x100000d2, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x5d6ab4` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x100000d2, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5d6ab4` | **PTRADD** | `(unique, 0x100000e2, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x5d6ab4` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(unique, 0x100000e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5d6ab4` | **PIECE** | `(register, 0x4043, 5)` | `(register, 0x4044, 4), (register, 0x4043, 1)` | Concatenate two values into a larger one |
| 97 | `0x5d6ab4` | **PIECE** | `(register, 0x4042, 6)` | `(register, 0x4043, 5), (register, 0x4042, 1)` | Concatenate two values into a larger one |
| 98 | `0x5d6ab4` | **PIECE** | `(register, 0x4041, 7)` | `(register, 0x4042, 6), (register, 0x4041, 1)` | Concatenate two values into a larger one |
| 99 | `0x5d6ab4` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4041, 7), (register, 0x4040, 1)` | Concatenate two values into a larger one |
| 100 | `0x5d6ab4` | **LOAD** | `(register, 0x4040, 1)` | `(const, 0x1b1, 4), (unique, 0x100000aa, 8)` | Load value from memory address |
| 101 | `0x5d6ab4` | **LOAD** | `(register, 0x4041, 1)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 102 | `0x5d6ab4` | **LOAD** | `(register, 0x4042, 1)` | `(const, 0x1b1, 4), (unique, 0x100000ca, 8)` | Load value from memory address |
| 103 | `0x5d6ab4` | **LOAD** | `(register, 0x4043, 1)` | `(const, 0x1b1, 4), (unique, 0x100000da, 8)` | Load value from memory address |
| 104 | `0x5d6ab4` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000019a, 8)` | Load value from memory address |
| 105 | `0x5d6ab4` | **CAST** | `(unique, 0x1000019a, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 106 | `0x5d6ab8` | **INT_ADD** | `(unique, 0x100001a2, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Integer addition |
| 107 | `0x5d6ab8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x5d6ab8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001a2, 8)` | Type cast without changing bit representation |
| 109 | `0x5d6abc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer equality comparison (==) |
| 110 | `0x5d6ac0` | **CBRANCH** | `` | `(ram, 0x5d6ad4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x5d6ac4` | **INT_ADD** | `(unique, 0x100001ba, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Integer addition |
| 112 | `0x5d6ac4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 113 | `0x5d6ac4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001ba, 8)` | Type cast without changing bit representation |
| 114 | `0x5d6ad4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8), (register, 0x4000, 8)` | Store value to memory address |
| 115 | `0x5d6ad4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x5d6ad4` | **CAST** | `(unique, 0x100001aa, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 117 | `0x5d6ad8` | **INT_ADD** | `(unique, 0x100001b2, 8)` | `(register, 0x40a8, 8), (const, 0x30, 8)` | Integer addition |
| 118 | `0x5d6ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 119 | `0x5d6ad8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100001b2, 8)` | Type cast without changing bit representation |
| 120 | `0x5d6adc` | **CBRANCH** | `` | `(ram, 0x5d6acc, 1), (register, 0x4008, 1)` | Conditional branch based on boolean condition |
| 121 | `0x5d6af0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 122 | `0x5d6af0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 123 | `0x5d6af0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 124 | `0x5d6af0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| INT_SUB | Integer subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| PIECE | Concatenate two values into a larger one |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar6 | (register, 0x40a8, 8) | ? | — | 65 | 200 | 135 |
| pRVar7 | (register, 0x40b0, 8) | ? | — | 67 | 438 | 371 |
| bQuit | (register, 0x4008, 1) | ? | — | 206 | 206 | 0 |
| pEntity | (register, 0x4000, 8) | ? | — | 423 | 425 | 2 |
| uVar1 | (register, 0x4000, 4) | ? | — | 44 | 325 | 281 |
| uVar2 | (register, 0x4000, 8) | ? | — | 45 | 325 | 280 |
| pvVar3 | (register, 0x4000, 8) | ? | — | 72 | 468 | 396 |
| lVar5 | (register, 0x4040, 8) | ? | — | 160 | 443 | 283 |
| iVar4 | (register, 0x4040, 4) | ? | — | 85 | 136 | 51 |
| pMem | (register, 0x40a0, 8) | ? | — | 69 | 375 | 306 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bQuit | bool | 1 |
| pEntity | CEntity * | 1 |

### SSA Def-Use Graph

Nodes: 10 | Edges: 48

## Decompiler AST

Nodes: 268 | Edges: 267

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d6a08 | — |
| block_1 | BlockNode | B1 | 0x5d6a40 | — |
| block_2 | BlockNode | B2 | 0x5d6a4c | — |
| block_3 | BlockNode | B3 | 0x5d6a68 | — |
| block_4 | BlockNode | B4 | 0x5d6a74 | — |
| block_5 | BlockNode | B5 | 0x5d6a7c | — |
| block_6 | BlockNode | B6 | 0x5d6a84 | — |
| block_7 | BlockNode | B7 | 0x5d6a8c | — |
| block_8 | BlockNode | B8 | 0x5d6a94 | — |
| block_9 | BlockNode | B9 | 0x5d6a9c | — |
| block_10 | BlockNode | B10 | 0x5d6aa4 | — |
| block_11 | BlockNode | B11 | 0x5d6aac | — |
| block_12 | BlockNode | B12 | 0x5d6ad4 | — |
| block_13 | BlockNode | B13 | 0x5d6ac4 | — |
| block_14 | BlockNode | B14 | 0x5d6adc | — |
| block_15 | BlockNode | B15 | 0x5d6acc | — |
| block_16 | BlockNode | B16 | 0x5d6ae4 | — |
| stmt_0 | StmtNode | load | 0x5d6a20 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d6a20 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d6a20 | 2 |
| expr_5 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5d6a2c | 3 |
| expr_7 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d6a2c | 4 |
| expr_9 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d6a2c | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000062, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | load | 0x5d6a30 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000092, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d6a30 | 7 |
| expr_15 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x5d6a34 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d6a34 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x5d6a38 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d6a38 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d6a3c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x5d6a3c | 13 |
| expr_27 | ExprNode | None (ram, 0x5d6ae4, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d6a40 | 14 |
| expr_29 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4000, 8), (const, 0x22, 8) | — | — |
| stmt_30 | StmtNode | load | 0x5d6a40 | 15 |
| expr_31 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d6a40 | 16 |
| expr_33 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100000f2, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d6a48 | 17 |
| expr_35 | ExprNode | (unique, 0x2800, 1) (unique, 0x4bb00, 2), (const, 0x2, 2) | — | — |
| stmt_36 | StmtNode | branch | 0x5d6a48 | 18 |
| expr_37 | ExprNode | None (ram, 0x5d6ae0, 1), (unique, 0x2800, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d6a4c | 19 |
| expr_39 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_40 | StmtNode | load | 0x5d6a4c | 20 |
| expr_41 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d6a4c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fa, 8) | — | — |
| stmt_44 | StmtNode | load | 0x5d6a50 | 22 |
| expr_45 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d6a50 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d6a54 | 24 |
| expr_49 | ExprNode | (unique, 0x10000102, 8) (register, 0x40a8, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5d6a54 | 25 |
| expr_51 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d6a54 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000102, 8) | — | — |
| stmt_54 | StmtNode | call | 0x5d6a5c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (ram, 0x321aa0, 8), (register, 0x40a0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d6a60 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x5d6a64 | 29 |
| expr_59 | ExprNode | None (ram, 0x5d6ae0, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d6a68 | 30 |
| expr_61 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (const, 0x38, 8) | — | — |
| stmt_62 | StmtNode | load | 0x5d6a68 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d6a68 | 32 |
| expr_65 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d6a68 | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000112, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d6a6c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 4) (unique, 0x1000003e, 4), (unique, 0x10000046, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d6a70 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x5d6a70 | 36 |
| expr_73 | ExprNode | None (ram, 0x5d6a7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d6a70 | 37 |
| expr_75 | ExprNode | (unique, 0x1000003e, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d6a70 | 38 |
| expr_77 | ExprNode | (unique, 0x10000046, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d6a74 | 39 |
| expr_79 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d6a74 | 40 |
| expr_81 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xb700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d6a78 | 41 |
| expr_83 | ExprNode | (unique, 0x10000122, 8) (unique, 0x1000011a, 8), (const, 0x38, 8) | — | — |
| stmt_84 | StmtNode | store | 0x5d6a78 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d6a78 | 43 |
| expr_87 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d6a78 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000122, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d6a7c | 45 |
| expr_91 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000012a, 8), (const, 0x40, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5d6a7c | 46 |
| expr_93 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d6a7c | 47 |
| expr_95 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d6a7c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000132, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d6a80 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x5d6a80 | 50 |
| expr_101 | ExprNode | None (ram, 0x5d6a8c, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d6a84 | 51 |
| expr_103 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d6a84 | 52 |
| expr_105 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xb700, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d6a88 | 53 |
| expr_107 | ExprNode | (unique, 0x10000142, 8) (unique, 0x1000013a, 8), (const, 0x40, 8) | — | — |
| stmt_108 | StmtNode | store | 0x5d6a88 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d6a88 | 55 |
| expr_111 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d6a88 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000142, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d6a8c | 57 |
| expr_115 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x48, 8) | — | — |
| stmt_116 | StmtNode | load | 0x5d6a8c | 58 |
| expr_117 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d6a8c | 59 |
| expr_119 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d6a8c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000152, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d6a90 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x5d6a90 | 62 |
| expr_125 | ExprNode | None (ram, 0x5d6a9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d6a94 | 63 |
| expr_127 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d6a94 | 64 |
| expr_129 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xb700, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d6a98 | 65 |
| expr_131 | ExprNode | (unique, 0x10000162, 8) (unique, 0x1000015a, 8), (const, 0x48, 8) | — | — |
| stmt_132 | StmtNode | store | 0x5d6a98 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d6a98 | 67 |
| expr_135 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d6a98 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000162, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d6a9c | 69 |
| expr_139 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x50, 8) | — | — |
| stmt_140 | StmtNode | load | 0x5d6a9c | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d6a9c | 71 |
| expr_143 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d6a9c | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000172, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d6aa0 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x5d6aa0 | 74 |
| expr_149 | ExprNode | None (ram, 0x5d6aac, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d6aa4 | 75 |
| expr_151 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d6aa4 | 76 |
| expr_153 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xb700, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d6aa8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000017a, 8), (const, 0x50, 8) | — | — |
| stmt_156 | StmtNode | store | 0x5d6aa8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d6aa8 | 79 |
| expr_159 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d6aa8 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000182, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d6aac | 81 |
| expr_163 | ExprNode | (unique, 0x10000192, 8) (unique, 0x1000018a, 8), (const, 0xa0, 8) | — | — |
| stmt_164 | StmtNode | load | 0x5d6aac | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d6aac | 83 |
| expr_167 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d6aac | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000192, 8) | — | — |
| stmt_170 | StmtNode | store | 0x5d6ab0 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d6ab4 | 86 |
| expr_173 | ExprNode | (unique, 0x100000a2, 8) (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d6ab4 | 87 |
| expr_175 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d6ab4 | 88 |
| expr_177 | ExprNode | (unique, 0x100000b2, 8) (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d6ab4 | 89 |
| expr_179 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000b2, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d6ab4 | 90 |
| expr_181 | ExprNode | (unique, 0x100000c2, 8) (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d6ab4 | 91 |
| expr_183 | ExprNode | (unique, 0x100000ca, 8) (unique, 0x100000c2, 8), (const, 0x2, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d6ab4 | 92 |
| expr_185 | ExprNode | (unique, 0x100000d2, 8) (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d6ab4 | 93 |
| expr_187 | ExprNode | (unique, 0x100000da, 8) (unique, 0x100000d2, 8), (const, 0x3, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d6ab4 | 94 |
| expr_189 | ExprNode | (unique, 0x100000e2, 8) (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d6ab4 | 95 |
| expr_191 | ExprNode | (unique, 0x100000ea, 8) (unique, 0x100000e2, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d6ab4 | 96 |
| expr_193 | ExprNode | (register, 0x4043, 5) (register, 0x4044, 4), (register, 0x4043, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d6ab4 | 97 |
| expr_195 | ExprNode | (register, 0x4042, 6) (register, 0x4043, 5), (register, 0x4042, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d6ab4 | 98 |
| expr_197 | ExprNode | (register, 0x4041, 7) (register, 0x4042, 6), (register, 0x4041, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d6ab4 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (register, 0x4041, 7), (register, 0x4040, 1) | — | — |
| stmt_200 | StmtNode | load | 0x5d6ab4 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 1) (const, 0x1b1, 4), (unique, 0x100000aa, 8) | — | — |
| stmt_202 | StmtNode | load | 0x5d6ab4 | 101 |
| expr_203 | ExprNode | (register, 0x4041, 1) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_204 | StmtNode | load | 0x5d6ab4 | 102 |
| expr_205 | ExprNode | (register, 0x4042, 1) (const, 0x1b1, 4), (unique, 0x100000ca, 8) | — | — |
| stmt_206 | StmtNode | load | 0x5d6ab4 | 103 |
| expr_207 | ExprNode | (register, 0x4043, 1) (const, 0x1b1, 4), (unique, 0x100000da, 8) | — | — |
| stmt_208 | StmtNode | load | 0x5d6ab4 | 104 |
| expr_209 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000019a, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d6ab4 | 105 |
| expr_211 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d6ab8 | 106 |
| expr_213 | ExprNode | (unique, 0x100001a2, 8) (register, 0x40a8, 8), (const, 0x30, 8) | — | — |
| stmt_214 | StmtNode | load | 0x5d6ab8 | 107 |
| expr_215 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d6ab8 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a2, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d6abc | 109 |
| expr_219 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4048, 8) | — | — |
| stmt_220 | StmtNode | branch | 0x5d6ac0 | 110 |
| expr_221 | ExprNode | None (ram, 0x5d6ad4, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d6ac4 | 111 |
| expr_223 | ExprNode | (unique, 0x100001ba, 8) (register, 0x40a8, 8), (const, 0x30, 8) | — | — |
| stmt_224 | StmtNode | store | 0x5d6ac4 | 112 |
| expr_225 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d6ac4 | 113 |
| expr_227 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ba, 8) | — | — |
| stmt_228 | StmtNode | store | 0x5d6ad4 | 114 |
| expr_229 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001aa, 8), (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d6ad4 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d6ad4 | 116 |
| expr_233 | ExprNode | (unique, 0x100001aa, 8) (unique, 0xc200, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d6ad8 | 117 |
| expr_235 | ExprNode | (unique, 0x100001b2, 8) (register, 0x40a8, 8), (const, 0x30, 8) | — | — |
| stmt_236 | StmtNode | store | 0x5d6ad8 | 118 |
| expr_237 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d6ad8 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001b2, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x5d6adc | 120 |
| expr_241 | ExprNode | None (ram, 0x5d6acc, 1), (register, 0x4008, 1) | — | — |
| stmt_242 | StmtNode | return | 0x5d6af0 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d6af0 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d6af0 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_248 | StmtNode | return | 0x5d6af0 | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d6a20 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5d6a20 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x5d6a20 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 3 | 0x5d6a2c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 4 | 0x5d6a2c | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 5 | 0x5d6a2c | (unique, 0xe300, 8) = ptradd((unique, 0x10000062, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000062, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 6 | 0x5d6a30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000092, 8) | exact |
| 7 | 0x5d6a30 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x5d6a34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x5d6a34 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 10 | 0x5d6a38 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 11 | 0x5d6a38 | (register, 0x4000, 8) = int_zext((register, 0x4000, 4)) | (register, 0x4000, 8) | (register, 0x4000, 4) | inferred |
| 12 | 0x5d6a3c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 13 | 0x5d6a3c | if ((unique, 0x31600, 1)) goto (ram, 0x5d6ae4, 1) |  | (ram, 0x5d6ae4, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x5d6a40 | (unique, 0x100000f2, 8) = (register, 0x4000, 8) + (const, 0x22, 8) | (unique, 0x100000f2, 8) | (register, 0x4000, 8), (const, 0x22, 8) | exact |
| 15 | 0x5d6a40 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 16 | 0x5d6a40 | (unique, 0xbe00, 8) = cast((unique, 0x100000f2, 8)) | (unique, 0xbe00, 8) | (unique, 0x100000f2, 8) | inferred |
| 17 | 0x5d6a48 | (unique, 0x2800, 1) = int_sless((unique, 0x4bb00, 2), (const, 0x2, 2)) | (unique, 0x2800, 1) | (unique, 0x4bb00, 2), (const, 0x2, 2) | inferred |
| 18 | 0x5d6a48 | if ((unique, 0x2800, 1)) goto (ram, 0x5d6ae0, 1) |  | (ram, 0x5d6ae0, 1), (unique, 0x2800, 1) | inferred |
| 19 | 0x5d6a4c | (unique, 0x100000fa, 8) = (register, 0x4000, 8) + (const, 0x40, 8) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x40, 8) | exact |
| 20 | 0x5d6a4c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x5d6a4c | (unique, 0xc200, 8) = cast((unique, 0x100000fa, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fa, 8) | inferred |
| 22 | 0x5d6a50 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 23 | 0x5d6a50 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 24 | 0x5d6a54 | (unique, 0x10000102, 8) = (register, 0x40a8, 8) + (const, 0x30, 8) | (unique, 0x10000102, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | exact |
| 25 | 0x5d6a54 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x5d6a54 | (unique, 0xc200, 8) = cast((unique, 0x10000102, 8)) | (unique, 0xc200, 8) | (unique, 0x10000102, 8) | inferred |
| 27 | 0x5d6a5c | (register, 0x4000, 8) = (ram, 0x321aa0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x321aa0, 8), (register, 0x40a0, 8) | inferred |
| 28 | 0x5d6a60 | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 29 | 0x5d6a64 | if ((register, 0x108, 1)) goto (ram, 0x5d6ae0, 1) |  | (ram, 0x5d6ae0, 1), (register, 0x108, 1) | inferred |
| 30 | 0x5d6a68 | (unique, 0x10000112, 8) = (unique, 0x1000010a, 8) + (const, 0x38, 8) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (const, 0x38, 8) | exact |
| 31 | 0x5d6a68 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x5d6a68 | (unique, 0x1000010a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8) | inferred |
| 33 | 0x5d6a68 | (unique, 0xc200, 8) = cast((unique, 0x10000112, 8)) | (unique, 0xc200, 8) | (unique, 0x10000112, 8) | inferred |
| 34 | 0x5d6a6c | (register, 0x4040, 4) = (unique, 0x1000003e, 4) - (unique, 0x10000046, 4) | (register, 0x4040, 4) | (unique, 0x1000003e, 4), (unique, 0x10000046, 4) | exact |
| 35 | 0x5d6a70 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5d6a70 | if ((unique, 0x31600, 1)) goto (ram, 0x5d6a7c, 1) |  | (ram, 0x5d6a7c, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x5d6a70 | (unique, 0x1000003e, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000003e, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 38 | 0x5d6a70 | (unique, 0x10000046, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000046, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 39 | 0x5d6a74 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 40 | 0x5d6a74 | (unique, 0x22800, 8) = (register, 0x4048, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xb700, 8) | exact |
| 41 | 0x5d6a78 | (unique, 0x10000122, 8) = (unique, 0x1000011a, 8) + (const, 0x38, 8) | (unique, 0x10000122, 8) | (unique, 0x1000011a, 8), (const, 0x38, 8) | exact |
| 42 | 0x5d6a78 | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 43 | 0x5d6a78 | (unique, 0x1000011a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8) | inferred |
| 44 | 0x5d6a78 | (unique, 0xc200, 8) = cast((unique, 0x10000122, 8)) | (unique, 0xc200, 8) | (unique, 0x10000122, 8) | inferred |
| 45 | 0x5d6a7c | (unique, 0x10000132, 8) = (unique, 0x1000012a, 8) + (const, 0x40, 8) | (unique, 0x10000132, 8) | (unique, 0x1000012a, 8), (const, 0x40, 8) | exact |
| 46 | 0x5d6a7c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x5d6a7c | (unique, 0x1000012a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8) | inferred |
| 48 | 0x5d6a7c | (unique, 0xc200, 8) = cast((unique, 0x10000132, 8)) | (unique, 0xc200, 8) | (unique, 0x10000132, 8) | inferred |
| 49 | 0x5d6a80 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5d6a80 | if ((unique, 0x31600, 1)) goto (ram, 0x5d6a8c, 1) |  | (ram, 0x5d6a8c, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x5d6a84 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 52 | 0x5d6a84 | (unique, 0x22800, 8) = (register, 0x4048, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xb700, 8) | exact |
| 53 | 0x5d6a88 | (unique, 0x10000142, 8) = (unique, 0x1000013a, 8) + (const, 0x40, 8) | (unique, 0x10000142, 8) | (unique, 0x1000013a, 8), (const, 0x40, 8) | exact |
| 54 | 0x5d6a88 | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 55 | 0x5d6a88 | (unique, 0x1000013a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8) | inferred |
| 56 | 0x5d6a88 | (unique, 0xc200, 8) = cast((unique, 0x10000142, 8)) | (unique, 0xc200, 8) | (unique, 0x10000142, 8) | inferred |
| 57 | 0x5d6a8c | (unique, 0x10000152, 8) = (unique, 0x1000014a, 8) + (const, 0x48, 8) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x48, 8) | exact |
| 58 | 0x5d6a8c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 59 | 0x5d6a8c | (unique, 0x1000014a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8) | inferred |
| 60 | 0x5d6a8c | (unique, 0xc200, 8) = cast((unique, 0x10000152, 8)) | (unique, 0xc200, 8) | (unique, 0x10000152, 8) | inferred |
| 61 | 0x5d6a90 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 62 | 0x5d6a90 | if ((unique, 0x31600, 1)) goto (ram, 0x5d6a9c, 1) |  | (ram, 0x5d6a9c, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x5d6a94 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 64 | 0x5d6a94 | (unique, 0x22800, 8) = (register, 0x4048, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xb700, 8) | exact |
| 65 | 0x5d6a98 | (unique, 0x10000162, 8) = (unique, 0x1000015a, 8) + (const, 0x48, 8) | (unique, 0x10000162, 8) | (unique, 0x1000015a, 8), (const, 0x48, 8) | exact |
| 66 | 0x5d6a98 | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 67 | 0x5d6a98 | (unique, 0x1000015a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8) | inferred |
| 68 | 0x5d6a98 | (unique, 0xc200, 8) = cast((unique, 0x10000162, 8)) | (unique, 0xc200, 8) | (unique, 0x10000162, 8) | inferred |
| 69 | 0x5d6a9c | (unique, 0x10000172, 8) = (unique, 0x1000016a, 8) + (const, 0x50, 8) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x50, 8) | exact |
| 70 | 0x5d6a9c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x5d6a9c | (unique, 0x1000016a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8) | inferred |
| 72 | 0x5d6a9c | (unique, 0xc200, 8) = cast((unique, 0x10000172, 8)) | (unique, 0xc200, 8) | (unique, 0x10000172, 8) | inferred |
| 73 | 0x5d6aa0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5d6aa0 | if ((unique, 0x31600, 1)) goto (ram, 0x5d6aac, 1) |  | (ram, 0x5d6aac, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x5d6aa4 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 76 | 0x5d6aa4 | (unique, 0x22800, 8) = (register, 0x4048, 8) + (unique, 0xb700, 8) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xb700, 8) | exact |
| 77 | 0x5d6aa8 | (unique, 0x10000182, 8) = (unique, 0x1000017a, 8) + (const, 0x50, 8) | (unique, 0x10000182, 8) | (unique, 0x1000017a, 8), (const, 0x50, 8) | exact |
| 78 | 0x5d6aa8 | *((unique, 0xc200, 8)) = (unique, 0x22800, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x22800, 8) | exact |
| 79 | 0x5d6aa8 | (unique, 0x1000017a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8) | inferred |
| 80 | 0x5d6aa8 | (unique, 0xc200, 8) = cast((unique, 0x10000182, 8)) | (unique, 0xc200, 8) | (unique, 0x10000182, 8) | inferred |
| 81 | 0x5d6aac | (unique, 0x10000192, 8) = (unique, 0x1000018a, 8) + (const, 0xa0, 8) | (unique, 0x10000192, 8) | (unique, 0x1000018a, 8), (const, 0xa0, 8) | exact |
| 82 | 0x5d6aac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x5d6aac | (unique, 0x1000018a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x5d6aac | (unique, 0xc200, 8) = cast((unique, 0x10000192, 8)) | (unique, 0xc200, 8) | (unique, 0x10000192, 8) | inferred |
| 85 | 0x5d6ab0 | *((register, 0x4040, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4000, 8) | exact |
| 86 | 0x5d6ab4 | (unique, 0x100000a2, 8) = ptradd((register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000a2, 8) | (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 87 | 0x5d6ab4 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5d6ab4 | (unique, 0x100000b2, 8) = ptradd((register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000b2, 8) | (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 89 | 0x5d6ab4 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x100000b2, 8), (const, 0x1, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100000b2, 8), (const, 0x1, 8) | inferred |
| 90 | 0x5d6ab4 | (unique, 0x100000c2, 8) = ptradd((register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000c2, 8) | (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 91 | 0x5d6ab4 | (unique, 0x100000ca, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x2, 8)) | (unique, 0x100000ca, 8) | (unique, 0x100000c2, 8), (const, 0x2, 8) | inferred |
| 92 | 0x5d6ab4 | (unique, 0x100000d2, 8) = ptradd((register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000d2, 8) | (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 93 | 0x5d6ab4 | (unique, 0x100000da, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x3, 8)) | (unique, 0x100000da, 8) | (unique, 0x100000d2, 8), (const, 0x3, 8) | inferred |
| 94 | 0x5d6ab4 | (unique, 0x100000e2, 8) = ptradd((register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100000e2, 8) | (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 95 | 0x5d6ab4 | (unique, 0x100000ea, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x4, 8)) | (unique, 0x100000ea, 8) | (unique, 0x100000e2, 8), (const, 0x4, 8) | inferred |
| 96 | 0x5d6ab4 | (register, 0x4043, 5) = piece((register, 0x4044, 4), (register, 0x4043, 1)) | (register, 0x4043, 5) | (register, 0x4044, 4), (register, 0x4043, 1) | inferred |
| 97 | 0x5d6ab4 | (register, 0x4042, 6) = piece((register, 0x4043, 5), (register, 0x4042, 1)) | (register, 0x4042, 6) | (register, 0x4043, 5), (register, 0x4042, 1) | inferred |
| 98 | 0x5d6ab4 | (register, 0x4041, 7) = piece((register, 0x4042, 6), (register, 0x4041, 1)) | (register, 0x4041, 7) | (register, 0x4042, 6), (register, 0x4041, 1) | inferred |
| 99 | 0x5d6ab4 | (register, 0x4040, 8) = piece((register, 0x4041, 7), (register, 0x4040, 1)) | (register, 0x4040, 8) | (register, 0x4041, 7), (register, 0x4040, 1) | inferred |
| 100 | 0x5d6ab4 | (register, 0x4040, 1) = *((const, 0x1b1, 4)) | (register, 0x4040, 1) | (const, 0x1b1, 4), (unique, 0x100000aa, 8) | exact |
| 101 | 0x5d6ab4 | (register, 0x4041, 1) = *((const, 0x1b1, 4)) | (register, 0x4041, 1) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 102 | 0x5d6ab4 | (register, 0x4042, 1) = *((const, 0x1b1, 4)) | (register, 0x4042, 1) | (const, 0x1b1, 4), (unique, 0x100000ca, 8) | exact |
| 103 | 0x5d6ab4 | (register, 0x4043, 1) = *((const, 0x1b1, 4)) | (register, 0x4043, 1) | (const, 0x1b1, 4), (unique, 0x100000da, 8) | exact |
| 104 | 0x5d6ab4 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000019a, 8) | exact |
| 105 | 0x5d6ab4 | (unique, 0x1000019a, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0x1000019a, 8) | (unique, 0x100000ea, 8) | inferred |
| 106 | 0x5d6ab8 | (unique, 0x100001a2, 8) = (register, 0x40a8, 8) + (const, 0x30, 8) | (unique, 0x100001a2, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | exact |
| 107 | 0x5d6ab8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x5d6ab8 | (unique, 0xc200, 8) = cast((unique, 0x100001a2, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a2, 8) | inferred |
| 109 | 0x5d6abc | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 110 | 0x5d6ac0 | if ((register, 0x108, 1)) goto (ram, 0x5d6ad4, 1) |  | (ram, 0x5d6ad4, 1), (register, 0x108, 1) | inferred |
| 111 | 0x5d6ac4 | (unique, 0x100001ba, 8) = (register, 0x40a8, 8) + (const, 0x30, 8) | (unique, 0x100001ba, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | exact |
| 112 | 0x5d6ac4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 113 | 0x5d6ac4 | (unique, 0xc200, 8) = cast((unique, 0x100001ba, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ba, 8) | inferred |
| 114 | 0x5d6ad4 | *((unique, 0x100001aa, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x100001aa, 8), (register, 0x4000, 8) | exact |
| 115 | 0x5d6ad4 | (unique, 0xc200, 8) = ptradd((register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x40b0, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 116 | 0x5d6ad4 | (unique, 0x100001aa, 8) = cast((unique, 0xc200, 8)) | (unique, 0x100001aa, 8) | (unique, 0xc200, 8) | inferred |
| 117 | 0x5d6ad8 | (unique, 0x100001b2, 8) = (register, 0x40a8, 8) + (const, 0x30, 8) | (unique, 0x100001b2, 8) | (register, 0x40a8, 8), (const, 0x30, 8) | exact |
| 118 | 0x5d6ad8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 119 | 0x5d6ad8 | (unique, 0xc200, 8) = cast((unique, 0x100001b2, 8)) | (unique, 0xc200, 8) | (unique, 0x100001b2, 8) | inferred |
| 120 | 0x5d6adc | if ((register, 0x4008, 1)) goto (ram, 0x5d6acc, 1) |  | (ram, 0x5d6acc, 1), (register, 0x4008, 1) | inferred |
| 121 | 0x5d6af0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 122 | 0x5d6af0 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 123 | 0x5d6af0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 124 | 0x5d6af0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6a08\n0x5d6a3c"]
    BB1["Block 1\n0x5d6a40\n0x5d6a48"]
    BB2["Block 2\n0x5d6a4c\n0x5d6a64"]
    BB3["Block 3\n0x5d6a68\n0x5d6a70"]
    BB4["Block 4\n0x5d6a74\n0x5d6a78"]
    BB5["Block 5\n0x5d6a7c\n0x5d6a80"]
    BB6["Block 6\n0x5d6a84\n0x5d6a88"]
    BB7["Block 7\n0x5d6a8c\n0x5d6a90"]
    BB8["Block 8\n0x5d6a94\n0x5d6a98"]
    BB9["Block 9\n0x5d6a9c\n0x5d6aa0"]
    BB10["Block 10\n0x5d6aa4\n0x5d6aa8"]
    BB11["Block 11\n0x5d6aac\n0x5d6ac0"]
    BB12["Block 12\n0x5d6ad4\n0x5d6adc"]
    BB13["Block 13\n0x5d6ac4\n0x5d6ac8"]
    BB14["Block 14\n0x5d6adc\n0x5d6adc"]
    BB15["Block 15\n0x5d6acc\n0x5d6af0"]
    BB16["Block 16\n0x5d6ae4\n0x5d6af0"]
    BB0 -->|"branch false"| BB16
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB16
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB16
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d6a08 | 0x5d6a3c | 0 | 2 |
| 1 | 0x5d6a40 | 0x5d6a48 | 1 | 2 |
| 2 | 0x5d6a4c | 0x5d6a64 | 1 | 2 |
| 3 | 0x5d6a68 | 0x5d6a70 | 1 | 2 |
| 4 | 0x5d6a74 | 0x5d6a78 | 1 | 1 |
| 5 | 0x5d6a7c | 0x5d6a80 | 2 | 2 |
| 6 | 0x5d6a84 | 0x5d6a88 | 1 | 1 |
| 7 | 0x5d6a8c | 0x5d6a90 | 2 | 2 |
| 8 | 0x5d6a94 | 0x5d6a98 | 1 | 1 |
| 9 | 0x5d6a9c | 0x5d6aa0 | 2 | 2 |
| 10 | 0x5d6aa4 | 0x5d6aa8 | 1 | 1 |
| 11 | 0x5d6aac | 0x5d6ac0 | 2 | 2 |
| 12 | 0x5d6ad4 | 0x5d6adc | 1 | 1 |
| 13 | 0x5d6ac4 | 0x5d6ac8 | 1 | 1 |
| 14 | 0x5d6adc | 0x5d6adc | 2 | 2 |
| 15 | 0x5d6acc | 0x5d6af0 | 1 | 0 |
| 16 | 0x5d6ae4 | 0x5d6af0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6a08\n0x5d6a3f"]
    BB1["Block 1\n0x5d6a40\n0x5d6a4b"]
    BB2["Block 2\n0x5d6a4c\n0x5d6a67"]
    BB3["Block 3\n0x5d6a68\n0x5d6a73"]
    BB4["Block 4\n0x5d6a74\n0x5d6a7b"]
    BB5["Block 5\n0x5d6a7c\n0x5d6a83"]
    BB6["Block 6\n0x5d6a84\n0x5d6a8b"]
    BB7["Block 7\n0x5d6a8c\n0x5d6a93"]
    BB8["Block 8\n0x5d6a94\n0x5d6a9b"]
    BB9["Block 9\n0x5d6a9c\n0x5d6aa3"]
    BB10["Block 10\n0x5d6aa4\n0x5d6aab"]
    BB11["Block 11\n0x5d6aac\n0x5d6ac3"]
    BB12["Block 12\n0x5d6ac4\n0x5d6acb"]
    BB13["Block 13\n0x5d6acc\n0x5d6ad3"]
    BB14["Block 14\n0x5d6ad4\n0x5d6adf"]
    BB15["Block 15\n0x5d6ae0\n0x5d6ae3"]
    BB16["Block 16\n0x5d6ae4\n0x5d6af3"]
    BB0 -->|"CONDITIONAL JUMP"| BB16
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB15
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB15
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"CONDITIONAL JUMP"| BB13
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d6a08 | 0x5d6a3f | 14 |
| 1 | 0x5d6a40 | 0x5d6a4b | 3 |
| 2 | 0x5d6a4c | 0x5d6a67 | 7 |
| 3 | 0x5d6a68 | 0x5d6a73 | 3 |
| 4 | 0x5d6a74 | 0x5d6a7b | 2 |
| 5 | 0x5d6a7c | 0x5d6a83 | 2 |
| 6 | 0x5d6a84 | 0x5d6a8b | 2 |
| 7 | 0x5d6a8c | 0x5d6a93 | 2 |
| 8 | 0x5d6a94 | 0x5d6a9b | 2 |
| 9 | 0x5d6a9c | 0x5d6aa3 | 2 |
| 10 | 0x5d6aa4 | 0x5d6aab | 2 |
| 11 | 0x5d6aac | 0x5d6ac3 | 6 |
| 12 | 0x5d6ac4 | 0x5d6acb | 2 |
| 13 | 0x5d6acc | 0x5d6ad3 | 2 |
| 14 | 0x5d6ad4 | 0x5d6adf | 3 |
| 15 | 0x5d6ae0 | 0x5d6ae3 | 1 |
| 16 | 0x5d6ae4 | 0x5d6af3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 11 | 14 |
| 14 | 15 |
| 0 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bQuit | bool |
| parameter | pEntity | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x321aa0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100001aa, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    TidyUpModelInfo2["TidyUpModelInfo2"]
    TidyUpMemory_caller["TidyUpMemory"]
    TidyUpMemory_caller --> TidyUpModelInfo2
    ProcessTidyUpMemory_caller["ProcessTidyUpMemory"]
    ProcessTidyUpMemory_caller --> TidyUpModelInfo2
    None_callee[""]
    TidyUpModelInfo2 --->|"indirect"| None_callee
    MoveMemory_callee["MoveMemory"]
    TidyUpModelInfo2 -->|"call"| MoveMemory_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TidyUpMemory` | `CGame` | `0x5d601c` |
| `ProcessTidyUpMemory` | `CGame` | `0x5d6b40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5d6a38` | Yes | No |  |
| `MoveMemory` | `CMemoryMgr` | `0x321aa0` | `0x5d6a5c` | No | Yes | MoveMemory |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878720` | — | — | INDIRECTION | No | Yes |
| `0x8cfdd0` | — | — | DATA | No | Yes |
| `0x5d6080` | CGame::TidyUpMemory | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d60e4` | CGame::TidyUpMemory | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6bcc` | CGame::ProcessTidyUpMemory | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6c58` | CGame::ProcessTidyUpMemory | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | TidyUpModelInfo2 | — | WRITE | Yes | Yes |
