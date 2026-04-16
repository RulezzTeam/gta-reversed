# Function: `RemoveBuildingsNotInArea`

> **Qualified Name:** `CStreaming::RemoveBuildingsNotInArea`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4979ac` |
| **Signature** | `void RemoveBuildingsNotInArea(int32 area)` |
| **Return Type** | `void` |
| **Namespace** | `CStreaming` |
| **Class** | `CStreaming` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 118 |
| **Body Range** | `0x4979ac` .. `0x497b83` |

## Function Metadata

**Comment:**

streaming.cpp:3779
DWARF DIE: 48b891
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4979ac
 * Qualified namespace: CStreaming
 * Class / struct (namespace): CStreaming
 * Signature: void RemoveBuildingsNotInArea(int32 area)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: int | int
 * TYPE: CObjectPool * | CObjectPool
 * TYPE: CDummyPool * | CDummyPool
 * TYPE: long | long
 * TYPE: CBuildingPool * | CBuildingPool
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: StorageType * | StorageType
 */

/* streaming.cpp:3779
   DWARF DIE: 48b891
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CStreaming::RemoveBuildingsNotInArea(int32 area)

{
  long lVar1;
  CBuildingPool *pCVar2;
  CObjectPool *pCVar3;
  CDummyPool *pCVar4;
  long lVar5;
  StorageType *pauVar6;
  StorageType *pauVar7;
  StorageType *pauVar8;
  int iVar9;
  
                    /* Unresolved local var: CBuildingPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CObjectPool * pool3@[???]
                       Unresolved local var: CDummyPool * pool4@[???]
                       Unresolved local var: CEntity * pEntity@[???]
                       Unresolved local var: CObject * pObject@[???] */
  pCVar2 = CPools::ms_pBuildingPool;
                    /* Begin: inline CBuildingPool * GetBuildingPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CBuilding,_CBuilding> * this) */
  iVar9 = CPools::ms_pBuildingPool->m_nSize;
  if (iVar9 != 0) {
    lVar5 = (long)iVar9;
    lVar1 = lVar5 * 0x60;
    do {
      lVar5 = lVar5 + -1;
                    /* Begin: inline CBuilding * GetSlot(CPool<CBuilding,_CBuilding> * this, int32
                       index) */
      if (-1 < (char)pCVar2->m_aFlags[lVar5]) {
        pauVar6 = pCVar2->m_aStorage;
                    /* Begin: inline bool IsInArea(CEntity * this, int32 area) */
        if ((((pauVar6[-1] + lVar1 != (uint8 *)0x0) && (*(long *)(pauVar6[-1] + lVar1 + 0x20) != 0))
            && (pauVar6[-1][lVar1 + 0x4b] != 0xd)) &&
           (((uint)pauVar6[-1][lVar1 + 0x4b] != area && ((pauVar6[-1][lVar1 + 0x29] & 0x21) == 0))))
        {
                    /* Begin: lexical_block_5
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
          (**(code **)(*(long *)(pauVar6[-1] + lVar1) + 0x48))();
        }
      }
      iVar9 = iVar9 + -1;
      lVar1 = lVar1 + -0x60;
    } while (iVar9 != 0);
  }
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
  pCVar3 = CPools::ms_pObjectPool;
                    /* Begin: inline int32 GetSize(CPool<CObject,_CCutsceneObject> * this) */
  iVar9 = CPools::ms_pObjectPool->m_nSize;
  if (iVar9 != 0) {
    lVar5 = (long)iVar9;
    lVar1 = lVar5 * 0x220;
    do {
      lVar5 = lVar5 + -1;
                    /* Begin: inline CObject * GetSlot(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
      if (-1 < (char)pCVar3->m_aFlags[lVar5]) {
        pauVar7 = pCVar3->m_aStorage;
                    /* Begin: inline RwObject * GetRwObject(CEntity * this) */
                    /* Begin: inline bool IsInArea(CEntity * this, int32 area) */
                    /* Begin: lexical_block_11
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
        if (((pauVar7[-1] + lVar1 != (uint8 *)0x0) && (*(long *)(pauVar7[-1] + lVar1 + 0x20) != 0))
           && ((pauVar7[-1][lVar1 + 0x4b] != 0xd &&
               ((((uint)pauVar7[-1][lVar1 + 0x4b] != area &&
                 ((pauVar7[-1][lVar1 + 0x29] >> 5 & 1) == 0)) &&
                (pauVar7[-1][lVar1 + 0x1a0] == '\x01')))))) {
          (**(code **)(*(long *)(pauVar7[-1] + lVar1) + 0x48))();
        }
      }
      iVar9 = iVar9 + -1;
      lVar1 = lVar1 + -0x220;
    } while (iVar9 != 0);
  }
                    /* Begin: inline CDummyPool * GetDummyPool(void) */
  pCVar4 = CPools::ms_pDummyPool;
                    /* Begin: inline int32 GetSize(CPool<CDummy,_CDummy> * this) */
  iVar9 = CPools::ms_pDummyPool->m_nSize;
  if (iVar9 != 0) {
    lVar5 = (long)iVar9;
    lVar1 = lVar5 * 0x60;
    do {
      lVar5 = lVar5 + -1;
                    /* Begin: inline CDummy * GetSlot(CPool<CDummy,_CDummy> * this, int32 index) */
      if (-1 < (char)pCVar4->m_aFlags[lVar5]) {
        pauVar8 = pCVar4->m_aStorage;
                    /* Begin: inline RwObject * GetRwObject(CEntity * this) */
                    /* Begin: inline bool IsInArea(CEntity * this, int32 area) */
                    /* Begin: lexical_block_17
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???] */
        if (((pauVar8[-1] + lVar1 != (uint8 *)0x0) && (*(long *)(pauVar8[-1] + lVar1 + 0x20) != 0))
           && ((pauVar8[-1][lVar1 + 0x4b] != 0xd &&
               (((uint)pauVar8[-1][lVar1 + 0x4b] != area &&
                ((pauVar8[-1][lVar1 + 0x29] >> 5 & 1) == 0)))))) {
          (**(code **)(*(long *)(pauVar8[-1] + lVar1) + 0x48))();
        }
      }
      iVar9 = iVar9 + -1;
      lVar1 = lVar1 + -0x60;
    } while (iVar9 != 0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4979ac` | **COPY** | `(unique, 0x100002ea, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 1 | `0x4979d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2 | `0x4979d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4979d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 4 | `0x4979d4` | **CBRANCH** | `` | `(ram, 0x497a54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x4979d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 6 | `0x4979e0` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x100000b3, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 7 | `0x4979e4` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer multiplication |
| 8 | `0x4979e8` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x100000bb, 8), (const, 0xffffffffffffffa0, 8)` | Integer addition |
| 9 | `0x4979ec` | **COPY** | `(unique, 0x10000302, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 10 | `0x4979f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x4979f0` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x4979f0` | **MULTIEQUAL** | `(unique, 0x100000b3, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x4979f0` | **MULTIEQUAL** | `(unique, 0x100000bb, 8)` | `(unique, 0x10000302, 8), (unique, 0x1000030a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x4979f0` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x4979f0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x4979f0` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x4979f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x4979f4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x4979f4` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x4979f8` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000332, 1)` | Signed integer less-than (<) |
| 21 | `0x4979f8` | **CBRANCH** | `` | `(ram, 0x497a44, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x4979f8` | **CAST** | `(unique, 0x10000332, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 23 | `0x4979fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010a, 8)` | Load value from memory address |
| 24 | `0x4979fc` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x497a00` | **PTRADD** | `(unique, 0x10000142, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x497a00` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x10000142, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x497a00` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000014a, 8), (unique, 0x100000bb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x497a04` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x497a04` | **CBRANCH** | `` | `(ram, 0x497a44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x497a08` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 31 | `0x497a08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000333, 8)` | Load value from memory address |
| 32 | `0x497a08` | **CAST** | `(unique, 0x10000333, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 33 | `0x497a0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x497a0c` | **CBRANCH** | `` | `(ram, 0x497a44, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x497a14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x497a14` | **INT_ADD** | `(unique, 0x10000162, 8)` | `(unique, 0x100000bb, 8), (const, 0x4b, 8)` | Integer addition |
| 37 | `0x497a14` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x497a14` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x497a14` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000172, 8), (unique, 0x10000162, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x497a18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| 41 | `0x497a18` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 42 | `0x497a1c` | **CBRANCH** | `` | `(ram, 0x497a44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x497a20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 44 | `0x497a24` | **CBRANCH** | `` | `(ram, 0x497a44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 45 | `0x497a2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x497a2c` | **INT_ADD** | `(unique, 0x1000018a, 8)` | `(unique, 0x100000bb, 8), (const, 0x29, 8)` | Integer addition |
| 47 | `0x497a2c` | **PTRADD** | `(unique, 0x10000192, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x497a2c` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x497a2c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019a, 8), (unique, 0x1000018a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x497a30` | **INT_AND** | `(unique, 0x100000c3, 1)` | `(unique, 0x4a100, 1), (const, 0x21, 1)` | Bitwise AND |
| 51 | `0x497a34` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100000c3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 52 | `0x497a34` | **CBRANCH** | `` | `(ram, 0x497a44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 53 | `0x497a38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000033b, 8)` | Load value from memory address |
| 54 | `0x497a38` | **PTRADD** | `(unique, 0x100001aa, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x497a38` | **PTRSUB** | `(unique, 0x100001b2, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x497a38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001b2, 8), (unique, 0x100000bb, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x497a38` | **CAST** | `(unique, 0x1000033b, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 58 | `0x497a3c` | **INT_ADD** | `(unique, 0x10000343, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 59 | `0x497a3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x497a3c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000343, 8)` | Type cast without changing bit representation |
| 61 | `0x497a40` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 62 | `0x497a40` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x497a40` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x497a40` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x497a44` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x497a44` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x497a44` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x497a48` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 69 | `0x497a50` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 70 | `0x497a50` | **CBRANCH** | `` | `(ram, 0x4979f0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 71 | `0x497a50` | **COPY** | `(unique, 0x1000030a, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 72 | `0x497a54` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x497a54` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x497a54` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x497a54` | **COPY** | `(unique, 0x100002f2, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 76 | `0x497a60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x497a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x497a64` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 79 | `0x497a64` | **CBRANCH** | `` | `(ram, 0x497ae8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 80 | `0x497a68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 81 | `0x497a70` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x100000c4, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 82 | `0x497a74` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x220, 8)` | Integer multiplication |
| 83 | `0x497a78` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x100000cc, 8), (const, 0xfffffffffffffde0, 8)` | Integer addition |
| 84 | `0x497a78` | **COPY** | `(unique, 0x10000312, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 85 | `0x497a7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x497a7c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x497a7c` | **MULTIEQUAL** | `(unique, 0x100000c4, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x497a7c` | **MULTIEQUAL** | `(unique, 0x100000cc, 8)` | `(unique, 0x10000312, 8), (unique, 0x1000031a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x497a7c` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x497a7c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x497a7c` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x497a7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x497a80` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x497a80` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 95 | `0x497a84` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000034b, 1)` | Signed integer less-than (<) |
| 96 | `0x497a84` | **CBRANCH** | `` | `(ram, 0x497ad8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x497a84` | **CAST** | `(unique, 0x1000034b, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 98 | `0x497a88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000122, 8)` | Load value from memory address |
| 99 | `0x497a88` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x497a8c` | **PTRADD** | `(unique, 0x100001c2, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 101 | `0x497a8c` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x497a8c` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100001ca, 8), (unique, 0x100000cc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x497a90` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x497a90` | **CBRANCH** | `` | `(ram, 0x497ad8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 105 | `0x497a94` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x497a94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000034c, 8)` | Load value from memory address |
| 107 | `0x497a94` | **CAST** | `(unique, 0x1000034c, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 108 | `0x497a98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 109 | `0x497a98` | **CBRANCH** | `` | `(ram, 0x497ad8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x497aa0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x497aa0` | **INT_ADD** | `(unique, 0x100001e2, 8)` | `(unique, 0x100000cc, 8), (const, 0x4b, 8)` | Integer addition |
| 112 | `0x497aa0` | **PTRADD** | `(unique, 0x100001ea, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x497aa0` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0x100001ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x497aa0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100001f2, 8), (unique, 0x100001e2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x497aa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| 116 | `0x497aa4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 117 | `0x497aa8` | **CBRANCH** | `` | `(ram, 0x497ad8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 118 | `0x497aac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 119 | `0x497ab0` | **CBRANCH** | `` | `(ram, 0x497ad8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 120 | `0x497ab8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 121 | `0x497ab8` | **INT_ADD** | `(unique, 0x10000212, 8)` | `(unique, 0x100000cc, 8), (const, 0x29, 8)` | Integer addition |
| 122 | `0x497ab8` | **PTRADD** | `(unique, 0x1000021a, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x497ab8` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x497ab8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000222, 8), (unique, 0x10000212, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x497abc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ac, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 126 | `0x497abc` | **CBRANCH** | `` | `(ram, 0x497ad8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 127 | `0x497abc` | **INT_RIGHT** | `(unique, 0x100000ab, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 128 | `0x497abc` | **INT_AND** | `(unique, 0x100000ac, 1)` | `(unique, 0x100000ab, 1), (const, 0x1, 1)` | Bitwise AND |
| 129 | `0x497ac0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 130 | `0x497ac0` | **INT_ADD** | `(unique, 0x10000232, 8)` | `(unique, 0x100000cc, 8), (const, 0x1a0, 8)` | Integer addition |
| 131 | `0x497ac0` | **PTRADD** | `(unique, 0x1000023a, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x497ac0` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x497ac0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000242, 8), (unique, 0x10000232, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x497ac4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 135 | `0x497ac8` | **CBRANCH** | `` | `(ram, 0x497ad8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 136 | `0x497acc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000354, 8)` | Load value from memory address |
| 137 | `0x497acc` | **PTRADD** | `(unique, 0x10000252, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x497acc` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x497acc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000025a, 8), (unique, 0x100000cc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x497acc` | **CAST** | `(unique, 0x10000354, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 141 | `0x497ad0` | **INT_ADD** | `(unique, 0x1000035c, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 142 | `0x497ad0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x497ad0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000035c, 8)` | Type cast without changing bit representation |
| 144 | `0x497ad4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 145 | `0x497ad4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x497ad4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x497ad4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x497ad8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x497ad8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x497ad8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x497adc` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 152 | `0x497ae4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 153 | `0x497ae4` | **CBRANCH** | `` | `(ram, 0x497a7c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 154 | `0x497ae4` | **COPY** | `(unique, 0x1000031a, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 155 | `0x497ae8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x497ae8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x497ae8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x497ae8` | **COPY** | `(unique, 0x100002fa, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |
| 159 | `0x497af4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x497af4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x497af8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 162 | `0x497af8` | **CBRANCH** | `` | `(ram, 0x497b70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 163 | `0x497afc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 164 | `0x497b04` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x100000d4, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 165 | `0x497b08` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer multiplication |
| 166 | `0x497b0c` | **INT_ADD** | `(register, 0x40b8, 8)` | `(unique, 0x100000dc, 8), (const, 0xffffffffffffffa0, 8)` | Integer addition |
| 167 | `0x497b0c` | **COPY** | `(unique, 0x10000322, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 168 | `0x497b10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x497b10` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x497b10` | **MULTIEQUAL** | `(unique, 0x100000d4, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x497b10` | **MULTIEQUAL** | `(unique, 0x100000dc, 8)` | `(unique, 0x10000322, 8), (unique, 0x1000032a, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x497b10` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x497b10` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x497b10` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x497b10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002fa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x497b14` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x497b14` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 178 | `0x497b18` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000364, 1)` | Signed integer less-than (<) |
| 179 | `0x497b18` | **CBRANCH** | `` | `(ram, 0x497b60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 180 | `0x497b18` | **CAST** | `(unique, 0x10000364, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 181 | `0x497b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 182 | `0x497b1c` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x100002fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x497b20` | **PTRADD** | `(unique, 0x1000026a, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x497b20` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x1000026a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x497b20` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000272, 8), (unique, 0x100000dc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 186 | `0x497b24` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 187 | `0x497b24` | **CBRANCH** | `` | `(ram, 0x497b60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 188 | `0x497b28` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x497b28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000365, 8)` | Load value from memory address |
| 190 | `0x497b28` | **CAST** | `(unique, 0x10000365, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 191 | `0x497b2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 192 | `0x497b2c` | **CBRANCH** | `` | `(ram, 0x497b60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 193 | `0x497b34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 194 | `0x497b34` | **INT_ADD** | `(unique, 0x1000028a, 8)` | `(unique, 0x100000dc, 8), (const, 0x4b, 8)` | Integer addition |
| 195 | `0x497b34` | **PTRADD** | `(unique, 0x10000292, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x497b34` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x497b34` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029a, 8), (unique, 0x1000028a, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x497b38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (const, 0xd, 4)` | Integer inequality comparison (!=) |
| 199 | `0x497b38` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 200 | `0x497b3c` | **CBRANCH** | `` | `(ram, 0x497b60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x497b40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 202 | `0x497b44` | **CBRANCH** | `` | `(ram, 0x497b60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x497b4c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 204 | `0x497b4c` | **INT_ADD** | `(unique, 0x100002b2, 8)` | `(unique, 0x100000dc, 8), (const, 0x29, 8)` | Integer addition |
| 205 | `0x497b4c` | **PTRADD** | `(unique, 0x100002ba, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x497b4c` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x497b4c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x100002c2, 8), (unique, 0x100002b2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 208 | `0x497b50` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b2, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 209 | `0x497b50` | **CBRANCH** | `` | `(ram, 0x497b60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 210 | `0x497b50` | **INT_RIGHT** | `(unique, 0x100000b1, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 211 | `0x497b50` | **INT_AND** | `(unique, 0x100000b2, 1)` | `(unique, 0x100000b1, 1), (const, 0x1, 1)` | Bitwise AND |
| 212 | `0x497b54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036d, 8)` | Load value from memory address |
| 213 | `0x497b54` | **PTRADD** | `(unique, 0x100002d2, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 214 | `0x497b54` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x497b54` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002da, 8), (unique, 0x100000dc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 216 | `0x497b54` | **CAST** | `(unique, 0x1000036d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 217 | `0x497b58` | **INT_ADD** | `(unique, 0x10000375, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Integer addition |
| 218 | `0x497b58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 219 | `0x497b58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000375, 8)` | Type cast without changing bit representation |
| 220 | `0x497b5c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 221 | `0x497b5c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x497b5c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x497b5c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x167, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x497b60` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x497b60` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x497b60` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x497b64` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 228 | `0x497b6c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 229 | `0x497b6c` | **CBRANCH** | `` | `(ram, 0x497b10, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 230 | `0x497b6c` | **COPY** | `(unique, 0x1000032a, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 231 | `0x497b70` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x497b70` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x497b70` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x497b80` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 235 | `0x497b80` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 236 | `0x497b80` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 237 | `0x497b80` | **COPY** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_MULT | Integer multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 38 | 816 | 778 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 145 | 828 | 683 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 265 | 839 | 574 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 134 | 816 | 682 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 254 | 828 | 574 |
| iVar9 | (unique, 0x78c00, 4) | ? | — | 361 | 839 | 478 |
| iVar9 | (register, 0x40a8, 4) | ? | — | 134 | 816 | 682 |
| iVar9 | (register, 0x40a8, 4) | ? | — | 254 | 828 | 574 |
| iVar9 | (register, 0x40a8, 4) | ? | — | 361 | 839 | 478 |
| pCVar3 | (unique, 0x100002f2, 8) | ? | — | 1030 | 1089 | 59 |
| pCVar4 | (unique, 0x100002fa, 8) | ? | — | 1033 | 1090 | 57 |
| lVar1 | (unique, 0x100000bb, 8) | ? | — | 48 | 1050 | 1002 |
| lVar1 | (unique, 0x100000cc, 8) | ? | — | 153 | 1071 | 918 |
| lVar1 | (unique, 0x100000dc, 8) | ? | — | 275 | 1087 | 812 |
| lVar1 | (unique, 0x10000302, 8) | ? | — | 857 | 1091 | 234 |
| lVar1 | (unique, 0x1000030a, 8) | ? | — | 857 | 1092 | 235 |
| lVar1 | (unique, 0x10000312, 8) | ? | — | 862 | 1093 | 231 |
| lVar1 | (unique, 0x1000031a, 8) | ? | — | 862 | 1094 | 232 |
| lVar1 | (unique, 0x10000322, 8) | ? | — | 866 | 1095 | 229 |
| lVar1 | (unique, 0x1000032a, 8) | ? | — | 866 | 1096 | 230 |
| pCVar2 | (unique, 0x100002ea, 8) | ? | — | 1027 | 1088 | 61 |
| area | (register, 0x4000, 4) | ? | — | 103 | 329 | 226 |
| pauVar7 | (register, 0x4040, 8) | ? | — | 168 | 1069 | 901 |
| pauVar8 | (register, 0x4040, 8) | ? | — | 290 | 1085 | 795 |
| lVar5 | (unique, 0x100000b3, 8) | ? | — | 46 | 856 | 810 |
| lVar5 | (unique, 0x100000c4, 8) | ? | — | 151 | 861 | 710 |
| lVar5 | (unique, 0x100000d4, 8) | ? | — | 273 | 865 | 592 |
| lVar5 | (register, 0x4040, 8) | ? | — | 42 | 856 | 814 |
| lVar5 | (register, 0x4040, 8) | ? | — | 149 | 861 | 712 |
| lVar5 | (register, 0x4040, 8) | ? | — | 269 | 865 | 596 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 46 | 856 | 810 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 151 | 861 | 710 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 273 | 865 | 592 |
| pauVar6 | (register, 0x4040, 8) | ? | — | 64 | 1048 | 984 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| area | typedef int32 sdword | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar9 | (register, 0x40a8, 4) | 0x4979f0 | INT_ADD@0x497a48 |
| iVar9 | (register, 0x40a8, 4) | 0x497a7c | INT_ADD@0x497adc |
| iVar9 | (register, 0x40a8, 4) | 0x497b10 | INT_ADD@0x497b64 |
| lVar1 | (unique, 0x100000bb, 8) | 0x4979f0 | INT_ADD@0x4979e8, PTRADD@0x497a00, INT_ADD@0x497a14, INT_ADD@0x497a2c, PTRADD@0x497a38 |
| lVar1 | (unique, 0x100000cc, 8) | 0x497a7c | INT_ADD@0x497a78, PTRADD@0x497a8c, INT_ADD@0x497aa0, INT_ADD@0x497ab8, INT_ADD@0x497ac0... |
| lVar1 | (unique, 0x100000dc, 8) | 0x497b10 | INT_ADD@0x497b0c, PTRADD@0x497b20, INT_ADD@0x497b34, INT_ADD@0x497b4c, PTRADD@0x497b54 |
| lVar5 | (unique, 0x100000b3, 8) | 0x4979f0 | INT_ADD@0x4979e0 |
| lVar5 | (unique, 0x100000c4, 8) | 0x497a7c | INT_ADD@0x497a70 |
| lVar5 | (unique, 0x100000d4, 8) | 0x497b10 | INT_ADD@0x497b04 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 110

## Decompiler AST

Nodes: 509 | Edges: 508

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4979ac | — |
| block_1 | BlockNode | B1 | 0x4979d8 | — |
| block_2 | BlockNode | B2 | 0x4979f0 | — |
| block_3 | BlockNode | B3 | 0x4979fc | — |
| block_4 | BlockNode | B4 | 0x497a08 | — |
| block_5 | BlockNode | B5 | 0x497a10 | — |
| block_6 | BlockNode | B6 | 0x497a20 | — |
| block_7 | BlockNode | B7 | 0x497a28 | — |
| block_8 | BlockNode | B8 | 0x497a38 | — |
| block_9 | BlockNode | B9 | 0x497a44 | — |
| block_10 | BlockNode | B10 | 0x497a54 | — |
| block_11 | BlockNode | B11 | 0x497a68 | — |
| block_12 | BlockNode | B12 | 0x497a7c | — |
| block_13 | BlockNode | B13 | 0x497a88 | — |
| block_14 | BlockNode | B14 | 0x497a94 | — |
| block_15 | BlockNode | B15 | 0x497a9c | — |
| block_16 | BlockNode | B16 | 0x497aac | — |
| block_17 | BlockNode | B17 | 0x497ab4 | — |
| block_18 | BlockNode | B18 | 0x497ac0 | — |
| block_19 | BlockNode | B19 | 0x497acc | — |
| block_20 | BlockNode | B20 | 0x497ad8 | — |
| block_21 | BlockNode | B21 | 0x497ae8 | — |
| block_22 | BlockNode | B22 | 0x497afc | — |
| block_23 | BlockNode | B23 | 0x497b10 | — |
| block_24 | BlockNode | B24 | 0x497b1c | — |
| block_25 | BlockNode | B25 | 0x497b28 | — |
| block_26 | BlockNode | B26 | 0x497b30 | — |
| block_27 | BlockNode | B27 | 0x497b40 | — |
| block_28 | BlockNode | B28 | 0x497b48 | — |
| block_29 | BlockNode | B29 | 0x497b54 | — |
| block_30 | BlockNode | B30 | 0x497b60 | — |
| block_31 | BlockNode | B31 | 0x497b70 | — |
| stmt_0 | StmtNode | assignment | 0x4979ac | 0 |
| expr_1 | ExprNode | (unique, 0x100002ea, 8) (ram, 0xcc3bc8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x4979d0 | 1 |
| expr_3 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4979d0 | 2 |
| expr_5 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc8, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4979d4 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x4979d4 | 4 |
| expr_9 | ExprNode | None (ram, 0x497a54, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4979d8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4979e0 | 6 |
| expr_13 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000b3, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4979e4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4979e8 | 8 |
| expr_17 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000bb, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4979ec | 9 |
| expr_19 | ExprNode | (unique, 0x10000302, 8) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4979f0 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x4979f0 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4979f0 | 12 |
| expr_25 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4979f0 | 13 |
| expr_27 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x10000302, 8), (unique, 0x1000030a, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x4979f0 | 14 |
| expr_29 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4979f0 | 15 |
| expr_31 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4979f0 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4979f0 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ea, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x4979f4 | 18 |
| expr_37 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_38 | StmtNode | load | 0x4979f4 | 19 |
| expr_39 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x4979f8 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000332, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x4979f8 | 21 |
| expr_43 | ExprNode | None (ram, 0x497a44, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x4979f8 | 22 |
| expr_45 | ExprNode | (unique, 0x10000332, 1) (unique, 0x4b700, 1) | — | — |
| stmt_46 | StmtNode | load | 0x4979fc | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000010a, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4979fc | 24 |
| expr_49 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x100002ea, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x497a00 | 25 |
| expr_51 | ExprNode | (unique, 0x10000142, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_52 | StmtNode | assignment | 0x497a00 | 26 |
| expr_53 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x10000142, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x497a00 | 27 |
| expr_55 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000014a, 8), (unique, 0x100000bb, 8), (const... | — | — |
| stmt_56 | StmtNode | assignment | 0x497a04 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x497a04 | 29 |
| expr_59 | ExprNode | None (ram, 0x497a44, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x497a08 | 30 |
| expr_61 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_62 | StmtNode | load | 0x497a08 | 31 |
| expr_63 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000333, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x497a08 | 32 |
| expr_65 | ExprNode | (unique, 0x10000333, 8) (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x497a0c | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x497a0c | 34 |
| expr_69 | ExprNode | None (ram, 0x497a44, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x497a14 | 35 |
| expr_71 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x497a14 | 36 |
| expr_73 | ExprNode | (unique, 0x10000162, 8) (unique, 0x100000bb, 8), (const, 0x4b, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x497a14 | 37 |
| expr_75 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_76 | StmtNode | assignment | 0x497a14 | 38 |
| expr_77 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x497a14 | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000172, 8), (unique, 0x10000162, 8), (const,... | — | — |
| stmt_80 | StmtNode | assignment | 0x497a18 | 40 |
| expr_81 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0xd, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x497a18 | 41 |
| expr_83 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x497a1c | 42 |
| expr_85 | ExprNode | None (ram, 0x497a44, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x497a20 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x497a24 | 44 |
| expr_89 | ExprNode | None (ram, 0x497a44, 1), (register, 0x108, 1) | — | — |
| stmt_90 | StmtNode | load | 0x497a2c | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x497a2c | 46 |
| expr_93 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x100000bb, 8), (const, 0x29, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x497a2c | 47 |
| expr_95 | ExprNode | (unique, 0x10000192, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_96 | StmtNode | assignment | 0x497a2c | 48 |
| expr_97 | ExprNode | (unique, 0x1000019a, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x497a2c | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019a, 8), (unique, 0x1000018a, 8), (const,... | — | — |
| stmt_100 | StmtNode | assignment | 0x497a30 | 50 |
| expr_101 | ExprNode | (unique, 0x100000c3, 1) (unique, 0x4a100, 1), (const, 0x21, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x497a34 | 51 |
| expr_103 | ExprNode | (unique, 0x31300, 1) (unique, 0x100000c3, 1), (const, 0x0, 1) | — | — |
| stmt_104 | StmtNode | branch | 0x497a34 | 52 |
| expr_105 | ExprNode | None (ram, 0x497a44, 1), (unique, 0x31300, 1) | — | — |
| stmt_106 | StmtNode | load | 0x497a38 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000033b, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x497a38 | 54 |
| expr_109 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_110 | StmtNode | assignment | 0x497a38 | 55 |
| expr_111 | ExprNode | (unique, 0x100001b2, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x497a38 | 56 |
| expr_113 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001b2, 8), (unique, 0x100000bb, 8), (const,... | — | — |
| stmt_114 | StmtNode | assignment | 0x497a38 | 57 |
| expr_115 | ExprNode | (unique, 0x1000033b, 8) (unique, 0xe300, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x497a3c | 58 |
| expr_117 | ExprNode | (unique, 0x10000343, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_118 | StmtNode | load | 0x497a3c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x497a3c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000343, 8) | — | — |
| stmt_122 | StmtNode | call | 0x497a40 | 61 |
| expr_123 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x497a40 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x84, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x497a40 | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x84, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x497a40 | 64 |
| expr_129 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x84, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x497a44 | 65 |
| expr_131 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)... | — | — |
| stmt_132 | StmtNode | assignment | 0x497a44 | 66 |
| expr_133 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_134 | StmtNode | assignment | 0x497a44 | 67 |
| expr_135 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)... | — | — |
| stmt_136 | StmtNode | assignment | 0x497a48 | 68 |
| expr_137 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x497a50 | 69 |
| expr_139 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x497a50 | 70 |
| expr_141 | ExprNode | None (ram, 0x4979f0, 1), (unique, 0x31300, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x497a50 | 71 |
| expr_143 | ExprNode | (unique, 0x1000030a, 8) (register, 0x40b8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x497a54 | 72 |
| expr_145 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x497a54 | 73 |
| expr_147 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x497a54 | 74 |
| expr_149 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x497a54 | 75 |
| expr_151 | ExprNode | (unique, 0x100002f2, 8) (ram, 0xcc3bd0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x497a60 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x497a60 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bd0, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x497a64 | 78 |
| expr_157 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x497a64 | 79 |
| expr_159 | ExprNode | None (ram, 0x497ae8, 1), (unique, 0x31500, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x497a68 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x497a70 | 81 |
| expr_163 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000c4, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x497a74 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x220, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x497a78 | 83 |
| expr_167 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000cc, 8), (const, 0xfffffffffffffde0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x497a78 | 84 |
| expr_169 | ExprNode | (unique, 0x10000312, 8) (register, 0x4040, 8) | — | — |
| stmt_170 | StmtNode | load | 0x497a7c | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x497a7c | 86 |
| expr_173 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x497a7c | 87 |
| expr_175 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x497a7c | 88 |
| expr_177 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x10000312, 8), (unique, 0x1000031a, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x497a7c | 89 |
| expr_179 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x497a7c | 90 |
| expr_181 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x497a7c | 91 |
| expr_183 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x497a7c | 92 |
| expr_185 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f2, 8), (const, 0x8, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x497a80 | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_188 | StmtNode | load | 0x497a80 | 94 |
| expr_189 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x497a84 | 95 |
| expr_191 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000034b, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x497a84 | 96 |
| expr_193 | ExprNode | None (ram, 0x497ad8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x497a84 | 97 |
| expr_195 | ExprNode | (unique, 0x1000034b, 1) (unique, 0x4b700, 1) | — | — |
| stmt_196 | StmtNode | load | 0x497a88 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000122, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x497a88 | 99 |
| expr_199 | ExprNode | (unique, 0x10000122, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x497a8c | 100 |
| expr_201 | ExprNode | (unique, 0x100001c2, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_202 | StmtNode | assignment | 0x497a8c | 101 |
| expr_203 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001c2, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x497a8c | 102 |
| expr_205 | ExprNode | (unique, 0x24100, 8) (unique, 0x100001ca, 8), (unique, 0x100000cc, 8), (const... | — | — |
| stmt_206 | StmtNode | assignment | 0x497a90 | 103 |
| expr_207 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x497a90 | 104 |
| expr_209 | ExprNode | None (ram, 0x497ad8, 1), (unique, 0x31600, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x497a94 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_212 | StmtNode | load | 0x497a94 | 106 |
| expr_213 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000034c, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x497a94 | 107 |
| expr_215 | ExprNode | (unique, 0x1000034c, 8) (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x497a98 | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x497a98 | 109 |
| expr_219 | ExprNode | None (ram, 0x497ad8, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | load | 0x497aa0 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x497aa0 | 111 |
| expr_223 | ExprNode | (unique, 0x100001e2, 8) (unique, 0x100000cc, 8), (const, 0x4b, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x497aa0 | 112 |
| expr_225 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_226 | StmtNode | assignment | 0x497aa0 | 113 |
| expr_227 | ExprNode | (unique, 0x100001f2, 8) (unique, 0x100001ea, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x497aa0 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001f2, 8), (unique, 0x100001e2, 8), (const,... | — | — |
| stmt_230 | StmtNode | assignment | 0x497aa4 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0xd, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x497aa4 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x497aa8 | 117 |
| expr_235 | ExprNode | None (ram, 0x497ad8, 1), (register, 0x108, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x497aac | 118 |
| expr_237 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x497ab0 | 119 |
| expr_239 | ExprNode | None (ram, 0x497ad8, 1), (register, 0x108, 1) | — | — |
| stmt_240 | StmtNode | load | 0x497ab8 | 120 |
| expr_241 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x497ab8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000212, 8) (unique, 0x100000cc, 8), (const, 0x29, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x497ab8 | 122 |
| expr_245 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_246 | StmtNode | assignment | 0x497ab8 | 123 |
| expr_247 | ExprNode | (unique, 0x10000222, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x497ab8 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000222, 8), (unique, 0x10000212, 8), (const,... | — | — |
| stmt_250 | StmtNode | assignment | 0x497abc | 125 |
| expr_251 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ac, 1), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x497abc | 126 |
| expr_253 | ExprNode | None (ram, 0x497ad8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x497abc | 127 |
| expr_255 | ExprNode | (unique, 0x100000ab, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x497abc | 128 |
| expr_257 | ExprNode | (unique, 0x100000ac, 1) (unique, 0x100000ab, 1), (const, 0x1, 1) | — | — |
| stmt_258 | StmtNode | load | 0x497ac0 | 129 |
| expr_259 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x497ac0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000232, 8) (unique, 0x100000cc, 8), (const, 0x1a0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x497ac0 | 131 |
| expr_263 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_264 | StmtNode | assignment | 0x497ac0 | 132 |
| expr_265 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x497ac0 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000242, 8), (unique, 0x10000232, 8), (const,... | — | — |
| stmt_268 | StmtNode | assignment | 0x497ac4 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x497ac8 | 135 |
| expr_271 | ExprNode | None (ram, 0x497ad8, 1), (register, 0x108, 1) | — | — |
| stmt_272 | StmtNode | load | 0x497acc | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000354, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x497acc | 137 |
| expr_275 | ExprNode | (unique, 0x10000252, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_276 | StmtNode | assignment | 0x497acc | 138 |
| expr_277 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x497acc | 139 |
| expr_279 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000025a, 8), (unique, 0x100000cc, 8), (const,... | — | — |
| stmt_280 | StmtNode | assignment | 0x497acc | 140 |
| expr_281 | ExprNode | (unique, 0x10000354, 8) (unique, 0xe300, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x497ad0 | 141 |
| expr_283 | ExprNode | (unique, 0x1000035c, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_284 | StmtNode | load | 0x497ad0 | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x497ad0 | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000035c, 8) | — | — |
| stmt_288 | StmtNode | call | 0x497ad4 | 144 |
| expr_289 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x497ad4 | 145 |
| expr_291 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0xfc, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x497ad4 | 146 |
| expr_293 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0xfc, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x497ad4 | 147 |
| expr_295 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0xfc, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x497ad8 | 148 |
| expr_297 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)... | — | — |
| stmt_298 | StmtNode | assignment | 0x497ad8 | 149 |
| expr_299 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_300 | StmtNode | assignment | 0x497ad8 | 150 |
| expr_301 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)... | — | — |
| stmt_302 | StmtNode | assignment | 0x497adc | 151 |
| expr_303 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x497ae4 | 152 |
| expr_305 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | branch | 0x497ae4 | 153 |
| expr_307 | ExprNode | None (ram, 0x497a7c, 1), (unique, 0x31300, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x497ae4 | 154 |
| expr_309 | ExprNode | (unique, 0x1000031a, 8) (register, 0x40b8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x497ae8 | 155 |
| expr_311 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x497ae8 | 156 |
| expr_313 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x497ae8 | 157 |
| expr_315 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x497ae8 | 158 |
| expr_317 | ExprNode | (unique, 0x100002fa, 8) (ram, 0xcc3bd8, 8) | — | — |
| stmt_318 | StmtNode | load | 0x497af4 | 159 |
| expr_319 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x497af4 | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bd8, 8), (const, 0x10, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x497af8 | 161 |
| expr_323 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x497af8 | 162 |
| expr_325 | ExprNode | None (ram, 0x497b70, 1), (unique, 0x31500, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x497afc | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x497b04 | 164 |
| expr_329 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000d4, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x497b08 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x497b0c | 166 |
| expr_333 | ExprNode | (register, 0x40b8, 8) (unique, 0x100000dc, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x497b0c | 167 |
| expr_335 | ExprNode | (unique, 0x10000322, 8) (register, 0x4040, 8) | — | — |
| stmt_336 | StmtNode | load | 0x497b10 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x497b10 | 169 |
| expr_339 | ExprNode | (register, 0x40a8, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x497b10 | 170 |
| expr_341 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4040, 8), (register, 0x40b0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x497b10 | 171 |
| expr_343 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x10000322, 8), (unique, 0x1000032a, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x497b10 | 172 |
| expr_345 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x497b10 | 173 |
| expr_347 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x497b10 | 174 |
| expr_349 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x497b10 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002fa, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x497b14 | 176 |
| expr_353 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1... | — | — |
| stmt_354 | StmtNode | load | 0x497b14 | 177 |
| expr_355 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x497b18 | 178 |
| expr_357 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000364, 1) | — | — |
| stmt_358 | StmtNode | branch | 0x497b18 | 179 |
| expr_359 | ExprNode | None (ram, 0x497b60, 1), (unique, 0x30c00, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x497b18 | 180 |
| expr_361 | ExprNode | (unique, 0x10000364, 1) (unique, 0x4b700, 1) | — | — |
| stmt_362 | StmtNode | load | 0x497b1c | 181 |
| expr_363 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000013a, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x497b1c | 182 |
| expr_365 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x100002fa, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x497b20 | 183 |
| expr_367 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_368 | StmtNode | assignment | 0x497b20 | 184 |
| expr_369 | ExprNode | (unique, 0x10000272, 8) (unique, 0x1000026a, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x497b20 | 185 |
| expr_371 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000272, 8), (unique, 0x100000dc, 8), (const... | — | — |
| stmt_372 | StmtNode | assignment | 0x497b24 | 186 |
| expr_373 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x497b24 | 187 |
| expr_375 | ExprNode | None (ram, 0x497b60, 1), (unique, 0x31600, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x497b28 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_378 | StmtNode | load | 0x497b28 | 189 |
| expr_379 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000365, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x497b28 | 190 |
| expr_381 | ExprNode | (unique, 0x10000365, 8) (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x497b2c | 191 |
| expr_383 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x497b2c | 192 |
| expr_385 | ExprNode | None (ram, 0x497b60, 1), (unique, 0x31600, 1) | — | — |
| stmt_386 | StmtNode | load | 0x497b34 | 193 |
| expr_387 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x497b34 | 194 |
| expr_389 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x100000dc, 8), (const, 0x4b, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x497b34 | 195 |
| expr_391 | ExprNode | (unique, 0x10000292, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_392 | StmtNode | assignment | 0x497b34 | 196 |
| expr_393 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x497b34 | 197 |
| expr_395 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000029a, 8), (unique, 0x1000028a, 8), (const,... | — | — |
| stmt_396 | StmtNode | assignment | 0x497b38 | 198 |
| expr_397 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (const, 0xd, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x497b38 | 199 |
| expr_399 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_400 | StmtNode | branch | 0x497b3c | 200 |
| expr_401 | ExprNode | None (ram, 0x497b60, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x497b40 | 201 |
| expr_403 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4000, 4) | — | — |
| stmt_404 | StmtNode | branch | 0x497b44 | 202 |
| expr_405 | ExprNode | None (ram, 0x497b60, 1), (register, 0x108, 1) | — | — |
| stmt_406 | StmtNode | load | 0x497b4c | 203 |
| expr_407 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x497b4c | 204 |
| expr_409 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100000dc, 8), (const, 0x29, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x497b4c | 205 |
| expr_411 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_412 | StmtNode | assignment | 0x497b4c | 206 |
| expr_413 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100002ba, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x497b4c | 207 |
| expr_415 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002c2, 8), (unique, 0x100002b2, 8), (const,... | — | — |
| stmt_416 | StmtNode | assignment | 0x497b50 | 208 |
| expr_417 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b2, 1), (const, 0x0, 1) | — | — |
| stmt_418 | StmtNode | branch | 0x497b50 | 209 |
| expr_419 | ExprNode | None (ram, 0x497b60, 1), (unique, 0x30c00, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x497b50 | 210 |
| expr_421 | ExprNode | (unique, 0x100000b1, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x497b50 | 211 |
| expr_423 | ExprNode | (unique, 0x100000b2, 1) (unique, 0x100000b1, 1), (const, 0x1, 1) | — | — |
| stmt_424 | StmtNode | load | 0x497b54 | 212 |
| expr_425 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000036d, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x497b54 | 213 |
| expr_427 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_428 | StmtNode | assignment | 0x497b54 | 214 |
| expr_429 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x497b54 | 215 |
| expr_431 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002da, 8), (unique, 0x100000dc, 8), (const,... | — | — |
| stmt_432 | StmtNode | assignment | 0x497b54 | 216 |
| expr_433 | ExprNode | (unique, 0x1000036d, 8) (unique, 0xe300, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x497b58 | 217 |
| expr_435 | ExprNode | (unique, 0x10000375, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_436 | StmtNode | load | 0x497b58 | 218 |
| expr_437 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x497b58 | 219 |
| expr_439 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000375, 8) | — | — |
| stmt_440 | StmtNode | call | 0x497b5c | 220 |
| expr_441 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x497b5c | 221 |
| expr_443 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x167, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x497b5c | 222 |
| expr_445 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x167, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x497b5c | 223 |
| expr_447 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x167, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x497b60 | 224 |
| expr_449 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)... | — | — |
| stmt_450 | StmtNode | assignment | 0x497b60 | 225 |
| expr_451 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)... | — | — |
| stmt_452 | StmtNode | assignment | 0x497b60 | 226 |
| expr_453 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)... | — | — |
| stmt_454 | StmtNode | assignment | 0x497b64 | 227 |
| expr_455 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x497b6c | 228 |
| expr_457 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_458 | StmtNode | branch | 0x497b6c | 229 |
| expr_459 | ExprNode | None (ram, 0x497b10, 1), (unique, 0x31300, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x497b6c | 230 |
| expr_461 | ExprNode | (unique, 0x1000032a, 8) (register, 0x40b8, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x497b70 | 231 |
| expr_463 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x497b70 | 232 |
| expr_465 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x497b70 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4979ac | (unique, 0x100002ea, 8) = copy((ram, 0xcc3bc8, 8)) | (unique, 0x100002ea, 8) | (ram, 0xcc3bc8, 8) | inferred |
| 1 | 0x4979d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 2 | 0x4979d0 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc8, 8), (const, 0x10, 8) | inferred |
| 3 | 0x4979d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 4 | 0x4979d4 | if ((unique, 0x31500, 1)) goto (ram, 0x497a54, 1) |  | (ram, 0x497a54, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x4979d8 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 6 | 0x4979e0 | (register, 0x40b0, 8) = (unique, 0x100000b3, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (unique, 0x100000b3, 8), (const, 0xffffffffffffffff, 8) | exact |
| 7 | 0x4979e4 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x60, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 8 | 0x4979e8 | (register, 0x40b8, 8) = (unique, 0x100000bb, 8) + (const, 0xffffffffffffffa0, 8) | (register, 0x40b8, 8) | (unique, 0x100000bb, 8), (const, 0xffffffffffffffa0, 8) | exact |
| 9 | 0x4979ec | (unique, 0x10000302, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000302, 8) | (register, 0x4040, 8) | inferred |
| 10 | 0x4979f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x4979f0 | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 12 | 0x4979f0 | (unique, 0x100000b3, 8) = phi((register, 0x4040, 8), (register, 0x40b0, 8)) | (unique, 0x100000b3, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 13 | 0x4979f0 | (unique, 0x100000bb, 8) = phi((unique, 0x10000302, 8), (unique, 0x1000030a, 8)) | (unique, 0x100000bb, 8) | (unique, 0x10000302, 8), (unique, 0x1000030a, 8) | inferred |
| 14 | 0x4979f0 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 15 | 0x4979f0 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 16 | 0x4979f0 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 17 | 0x4979f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ea, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4979f4 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 19 | 0x4979f4 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x4979f8 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000332, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000332, 1) | inferred |
| 21 | 0x4979f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x497a44, 1) |  | (ram, 0x497a44, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x4979f8 | (unique, 0x10000332, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000332, 1) | (unique, 0x4b700, 1) | inferred |
| 23 | 0x4979fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000010a, 8) | exact |
| 24 | 0x4979fc | (unique, 0x1000010a, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 25 | 0x497a00 | (unique, 0x10000142, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x10000142, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 26 | 0x497a00 | (unique, 0x1000014a, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x10000142, 8), (const, 0x0, 8) | inferred |
| 27 | 0x497a00 | (unique, 0x24100, 8) = ptradd((unique, 0x1000014a, 8), (unique, 0x100000bb, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x1000014a, 8), (unique, 0x100000bb, 8), (const, 0x1, 8) | inferred |
| 28 | 0x497a04 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 29 | 0x497a04 | if ((unique, 0x31600, 1)) goto (ram, 0x497a44, 1) |  | (ram, 0x497a44, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x497a08 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 31 | 0x497a08 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000333, 8) | exact |
| 32 | 0x497a08 | (unique, 0x10000333, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000333, 8) | (unique, 0xc200, 8) | inferred |
| 33 | 0x497a0c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 34 | 0x497a0c | if ((unique, 0x31600, 1)) goto (ram, 0x497a44, 1) |  | (ram, 0x497a44, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x497a14 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x497a14 | (unique, 0x10000162, 8) = (unique, 0x100000bb, 8) + (const, 0x4b, 8) | (unique, 0x10000162, 8) | (unique, 0x100000bb, 8), (const, 0x4b, 8) | exact |
| 37 | 0x497a14 | (unique, 0x1000016a, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x1000016a, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 38 | 0x497a14 | (unique, 0x10000172, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 39 | 0x497a14 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000172, 8), (unique, 0x10000162, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000172, 8), (unique, 0x10000162, 8), (const, 0x1, 8) | inferred |
| 40 | 0x497a18 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0xd, 4) | inferred |
| 41 | 0x497a18 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 42 | 0x497a1c | if ((register, 0x108, 1)) goto (ram, 0x497a44, 1) |  | (ram, 0x497a44, 1), (register, 0x108, 1) | inferred |
| 43 | 0x497a20 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 44 | 0x497a24 | if ((register, 0x108, 1)) goto (ram, 0x497a44, 1) |  | (ram, 0x497a44, 1), (register, 0x108, 1) | inferred |
| 45 | 0x497a2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x497a2c | (unique, 0x1000018a, 8) = (unique, 0x100000bb, 8) + (const, 0x29, 8) | (unique, 0x1000018a, 8) | (unique, 0x100000bb, 8), (const, 0x29, 8) | exact |
| 47 | 0x497a2c | (unique, 0x10000192, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x10000192, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 48 | 0x497a2c | (unique, 0x1000019a, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 49 | 0x497a2c | (unique, 0xbc00, 8) = ptradd((unique, 0x1000019a, 8), (unique, 0x1000018a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019a, 8), (unique, 0x1000018a, 8), (const, 0x1, 8) | inferred |
| 50 | 0x497a30 | (unique, 0x100000c3, 1) = int_and((unique, 0x4a100, 1), (const, 0x21, 1)) | (unique, 0x100000c3, 1) | (unique, 0x4a100, 1), (const, 0x21, 1) | inferred |
| 51 | 0x497a34 | (unique, 0x31300, 1) = int_equal((unique, 0x100000c3, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x100000c3, 1), (const, 0x0, 1) | inferred |
| 52 | 0x497a34 | if ((unique, 0x31300, 1)) goto (ram, 0x497a44, 1) |  | (ram, 0x497a44, 1), (unique, 0x31300, 1) | inferred |
| 53 | 0x497a38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000033b, 8) | exact |
| 54 | 0x497a38 | (unique, 0x100001aa, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x100001aa, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 55 | 0x497a38 | (unique, 0x100001b2, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100001b2, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 56 | 0x497a38 | (unique, 0xe300, 8) = ptradd((unique, 0x100001b2, 8), (unique, 0x100000bb, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100001b2, 8), (unique, 0x100000bb, 8), (const, 0x1, 8) | inferred |
| 57 | 0x497a38 | (unique, 0x1000033b, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000033b, 8) | (unique, 0xe300, 8) | inferred |
| 58 | 0x497a3c | (unique, 0x10000343, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x10000343, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 59 | 0x497a3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x497a3c | (unique, 0xc200, 8) = cast((unique, 0x10000343, 8)) | (unique, 0xc200, 8) | (unique, 0x10000343, 8) | inferred |
| 61 | 0x497a40 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 62 | 0x497a40 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x84, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x84, 4) | inferred |
| 63 | 0x497a40 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x84, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x84, 4) | inferred |
| 64 | 0x497a40 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x84, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x84, 4) | inferred |
| 65 | 0x497a44 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0... | inferred |
| 66 | 0x497a44 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 67 | 0x497a44 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0... | inferred |
| 68 | 0x497a48 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 69 | 0x497a50 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 70 | 0x497a50 | if ((unique, 0x31300, 1)) goto (ram, 0x4979f0, 1) |  | (ram, 0x4979f0, 1), (unique, 0x31300, 1) | inferred |
| 71 | 0x497a50 | (unique, 0x1000030a, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000030a, 8) | (register, 0x40b8, 8) | inferred |
| 72 | 0x497a54 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 73 | 0x497a54 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 74 | 0x497a54 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 75 | 0x497a54 | (unique, 0x100002f2, 8) = copy((ram, 0xcc3bd0, 8)) | (unique, 0x100002f2, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 76 | 0x497a60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x497a60 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd0, 8), (const, 0x10, 8) | inferred |
| 78 | 0x497a64 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 79 | 0x497a64 | if ((unique, 0x31500, 1)) goto (ram, 0x497ae8, 1) |  | (ram, 0x497ae8, 1), (unique, 0x31500, 1) | inferred |
| 80 | 0x497a68 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 81 | 0x497a70 | (register, 0x40b0, 8) = (unique, 0x100000c4, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (unique, 0x100000c4, 8), (const, 0xffffffffffffffff, 8) | exact |
| 82 | 0x497a74 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x220, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x220, 8) | inferred |
| 83 | 0x497a78 | (register, 0x40b8, 8) = (unique, 0x100000cc, 8) + (const, 0xfffffffffffffde0, 8) | (register, 0x40b8, 8) | (unique, 0x100000cc, 8), (const, 0xfffffffffffffde0, 8) | exact |
| 84 | 0x497a78 | (unique, 0x10000312, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000312, 8) | (register, 0x4040, 8) | inferred |
| 85 | 0x497a7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x497a7c | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 87 | 0x497a7c | (unique, 0x100000c4, 8) = phi((register, 0x4040, 8), (register, 0x40b0, 8)) | (unique, 0x100000c4, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 88 | 0x497a7c | (unique, 0x100000cc, 8) = phi((unique, 0x10000312, 8), (unique, 0x1000031a, 8)) | (unique, 0x100000cc, 8) | (unique, 0x10000312, 8), (unique, 0x1000031a, 8) | inferred |
| 89 | 0x497a7c | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 90 | 0x497a7c | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 91 | 0x497a7c | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 92 | 0x497a7c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f2, 8), (const, 0x8, 8) | inferred |
| 93 | 0x497a80 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 94 | 0x497a80 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 95 | 0x497a84 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000034b, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000034b, 1) | inferred |
| 96 | 0x497a84 | if ((unique, 0x30c00, 1)) goto (ram, 0x497ad8, 1) |  | (ram, 0x497ad8, 1), (unique, 0x30c00, 1) | inferred |
| 97 | 0x497a84 | (unique, 0x1000034b, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000034b, 1) | (unique, 0x4b700, 1) | inferred |
| 98 | 0x497a88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000122, 8) | exact |
| 99 | 0x497a88 | (unique, 0x10000122, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 100 | 0x497a8c | (unique, 0x100001c2, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x100001c2, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 101 | 0x497a8c | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001c2, 8), (const, 0x0, 8) | inferred |
| 102 | 0x497a8c | (unique, 0x24100, 8) = ptradd((unique, 0x100001ca, 8), (unique, 0x100000cc, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100001ca, 8), (unique, 0x100000cc, 8), (const, 0x1, 8) | inferred |
| 103 | 0x497a90 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 104 | 0x497a90 | if ((unique, 0x31600, 1)) goto (ram, 0x497ad8, 1) |  | (ram, 0x497ad8, 1), (unique, 0x31600, 1) | inferred |
| 105 | 0x497a94 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 106 | 0x497a94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000034c, 8) | exact |
| 107 | 0x497a94 | (unique, 0x1000034c, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000034c, 8) | (unique, 0xc200, 8) | inferred |
| 108 | 0x497a98 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 109 | 0x497a98 | if ((unique, 0x31600, 1)) goto (ram, 0x497ad8, 1) |  | (ram, 0x497ad8, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x497aa0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x497aa0 | (unique, 0x100001e2, 8) = (unique, 0x100000cc, 8) + (const, 0x4b, 8) | (unique, 0x100001e2, 8) | (unique, 0x100000cc, 8), (const, 0x4b, 8) | exact |
| 112 | 0x497aa0 | (unique, 0x100001ea, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x100001ea, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 113 | 0x497aa0 | (unique, 0x100001f2, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0x100001ea, 8), (const, 0x0, 8) | inferred |
| 114 | 0x497aa0 | (unique, 0xbc00, 8) = ptradd((unique, 0x100001f2, 8), (unique, 0x100001e2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001f2, 8), (unique, 0x100001e2, 8), (const, 0x1, 8) | inferred |
| 115 | 0x497aa4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0xd, 4) | inferred |
| 116 | 0x497aa4 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 117 | 0x497aa8 | if ((register, 0x108, 1)) goto (ram, 0x497ad8, 1) |  | (ram, 0x497ad8, 1), (register, 0x108, 1) | inferred |
| 118 | 0x497aac | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 119 | 0x497ab0 | if ((register, 0x108, 1)) goto (ram, 0x497ad8, 1) |  | (ram, 0x497ad8, 1), (register, 0x108, 1) | inferred |
| 120 | 0x497ab8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 121 | 0x497ab8 | (unique, 0x10000212, 8) = (unique, 0x100000cc, 8) + (const, 0x29, 8) | (unique, 0x10000212, 8) | (unique, 0x100000cc, 8), (const, 0x29, 8) | exact |
| 122 | 0x497ab8 | (unique, 0x1000021a, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x1000021a, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 123 | 0x497ab8 | (unique, 0x10000222, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 124 | 0x497ab8 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000222, 8), (unique, 0x10000212, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000222, 8), (unique, 0x10000212, 8), (const, 0x1, 8) | inferred |
| 125 | 0x497abc | (unique, 0x30c00, 1) = int_equal((unique, 0x100000ac, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ac, 1), (const, 0x0, 1) | inferred |
| 126 | 0x497abc | if ((unique, 0x30c00, 1)) goto (ram, 0x497ad8, 1) |  | (ram, 0x497ad8, 1), (unique, 0x30c00, 1) | inferred |
| 127 | 0x497abc | (unique, 0x100000ab, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100000ab, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 128 | 0x497abc | (unique, 0x100000ac, 1) = int_and((unique, 0x100000ab, 1), (const, 0x1, 1)) | (unique, 0x100000ac, 1) | (unique, 0x100000ab, 1), (const, 0x1, 1) | inferred |
| 129 | 0x497ac0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 130 | 0x497ac0 | (unique, 0x10000232, 8) = (unique, 0x100000cc, 8) + (const, 0x1a0, 8) | (unique, 0x10000232, 8) | (unique, 0x100000cc, 8), (const, 0x1a0, 8) | exact |
| 131 | 0x497ac0 | (unique, 0x1000023a, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x1000023a, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 132 | 0x497ac0 | (unique, 0x10000242, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 133 | 0x497ac0 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000242, 8), (unique, 0x10000232, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000242, 8), (unique, 0x10000232, 8), (const, 0x1, 8) | inferred |
| 134 | 0x497ac4 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 135 | 0x497ac8 | if ((register, 0x108, 1)) goto (ram, 0x497ad8, 1) |  | (ram, 0x497ad8, 1), (register, 0x108, 1) | inferred |
| 136 | 0x497acc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000354, 8) | exact |
| 137 | 0x497acc | (unique, 0x10000252, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x220, 8)) | (unique, 0x10000252, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x22... | inferred |
| 138 | 0x497acc | (unique, 0x1000025a, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 139 | 0x497acc | (unique, 0xe300, 8) = ptradd((unique, 0x1000025a, 8), (unique, 0x100000cc, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x1000025a, 8), (unique, 0x100000cc, 8), (const, 0x1, 8) | inferred |
| 140 | 0x497acc | (unique, 0x10000354, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000354, 8) | (unique, 0xe300, 8) | inferred |
| 141 | 0x497ad0 | (unique, 0x1000035c, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x1000035c, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 142 | 0x497ad0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x497ad0 | (unique, 0xc200, 8) = cast((unique, 0x1000035c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000035c, 8) | inferred |
| 144 | 0x497ad4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 145 | 0x497ad4 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0xfc, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0xfc, 4) | inferred |
| 146 | 0x497ad4 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0xfc, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0xfc, 4) | inferred |
| 147 | 0x497ad4 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0xfc, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0xfc, 4) | inferred |
| 148 | 0x497ad8 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0... | inferred |
| 149 | 0x497ad8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 150 | 0x497ad8 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0... | inferred |
| 151 | 0x497adc | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 152 | 0x497ae4 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 153 | 0x497ae4 | if ((unique, 0x31300, 1)) goto (ram, 0x497a7c, 1) |  | (ram, 0x497a7c, 1), (unique, 0x31300, 1) | inferred |
| 154 | 0x497ae4 | (unique, 0x1000031a, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000031a, 8) | (register, 0x40b8, 8) | inferred |
| 155 | 0x497ae8 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 156 | 0x497ae8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 157 | 0x497ae8 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 158 | 0x497ae8 | (unique, 0x100002fa, 8) = copy((ram, 0xcc3bd8, 8)) | (unique, 0x100002fa, 8) | (ram, 0xcc3bd8, 8) | inferred |
| 159 | 0x497af4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x497af4 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd8, 8), (const, 0x10, 8) | inferred |
| 161 | 0x497af8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 162 | 0x497af8 | if ((unique, 0x31500, 1)) goto (ram, 0x497b70, 1) |  | (ram, 0x497b70, 1), (unique, 0x31500, 1) | inferred |
| 163 | 0x497afc | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 164 | 0x497b04 | (register, 0x40b0, 8) = (unique, 0x100000d4, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40b0, 8) | (unique, 0x100000d4, 8), (const, 0xffffffffffffffff, 8) | exact |
| 165 | 0x497b08 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x60, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 166 | 0x497b0c | (register, 0x40b8, 8) = (unique, 0x100000dc, 8) + (const, 0xffffffffffffffa0, 8) | (register, 0x40b8, 8) | (unique, 0x100000dc, 8), (const, 0xffffffffffffffa0, 8) | exact |
| 167 | 0x497b0c | (unique, 0x10000322, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000322, 8) | (register, 0x4040, 8) | inferred |
| 168 | 0x497b10 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x497b10 | (register, 0x40a8, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a8, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 170 | 0x497b10 | (unique, 0x100000d4, 8) = phi((register, 0x4040, 8), (register, 0x40b0, 8)) | (unique, 0x100000d4, 8) | (register, 0x4040, 8), (register, 0x40b0, 8) | inferred |
| 171 | 0x497b10 | (unique, 0x100000dc, 8) = phi((unique, 0x10000322, 8), (unique, 0x1000032a, 8)) | (unique, 0x100000dc, 8) | (unique, 0x10000322, 8), (unique, 0x1000032a, 8) | inferred |
| 172 | 0x497b10 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 173 | 0x497b10 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 174 | 0x497b10 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 175 | 0x497b10 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002fa, 8), (const, 0x8, 8) | inferred |
| 176 | 0x497b14 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b0, 8), (const, 0x1, 8) | inferred |
| 177 | 0x497b14 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 178 | 0x497b18 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000364, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000364, 1) | inferred |
| 179 | 0x497b18 | if ((unique, 0x30c00, 1)) goto (ram, 0x497b60, 1) |  | (ram, 0x497b60, 1), (unique, 0x30c00, 1) | inferred |
| 180 | 0x497b18 | (unique, 0x10000364, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000364, 1) | (unique, 0x4b700, 1) | inferred |
| 181 | 0x497b1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 182 | 0x497b1c | (unique, 0x1000013a, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x100002fa, 8), (const, 0x0, 8) | inferred |
| 183 | 0x497b20 | (unique, 0x1000026a, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x1000026a, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 184 | 0x497b20 | (unique, 0x10000272, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x1000026a, 8), (const, 0x0, 8) | inferred |
| 185 | 0x497b20 | (unique, 0x24100, 8) = ptradd((unique, 0x10000272, 8), (unique, 0x100000dc, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000272, 8), (unique, 0x100000dc, 8), (const, 0x1, 8) | inferred |
| 186 | 0x497b24 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 187 | 0x497b24 | if ((unique, 0x31600, 1)) goto (ram, 0x497b60, 1) |  | (ram, 0x497b60, 1), (unique, 0x31600, 1) | inferred |
| 188 | 0x497b28 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 189 | 0x497b28 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000365, 8) | exact |
| 190 | 0x497b28 | (unique, 0x10000365, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000365, 8) | (unique, 0xc200, 8) | inferred |
| 191 | 0x497b2c | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 192 | 0x497b2c | if ((unique, 0x31600, 1)) goto (ram, 0x497b60, 1) |  | (ram, 0x497b60, 1), (unique, 0x31600, 1) | inferred |
| 193 | 0x497b34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 194 | 0x497b34 | (unique, 0x1000028a, 8) = (unique, 0x100000dc, 8) + (const, 0x4b, 8) | (unique, 0x1000028a, 8) | (unique, 0x100000dc, 8), (const, 0x4b, 8) | exact |
| 195 | 0x497b34 | (unique, 0x10000292, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x10000292, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 196 | 0x497b34 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 197 | 0x497b34 | (unique, 0xbc00, 8) = ptradd((unique, 0x1000029a, 8), (unique, 0x1000028a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000029a, 8), (unique, 0x1000028a, 8), (const, 0x1, 8) | inferred |
| 198 | 0x497b38 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (const, 0xd, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (const, 0xd, 4) | inferred |
| 199 | 0x497b38 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 200 | 0x497b3c | if ((register, 0x108, 1)) goto (ram, 0x497b60, 1) |  | (ram, 0x497b60, 1), (register, 0x108, 1) | inferred |
| 201 | 0x497b40 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4000, 4) | inferred |
| 202 | 0x497b44 | if ((register, 0x108, 1)) goto (ram, 0x497b60, 1) |  | (ram, 0x497b60, 1), (register, 0x108, 1) | inferred |
| 203 | 0x497b4c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 204 | 0x497b4c | (unique, 0x100002b2, 8) = (unique, 0x100000dc, 8) + (const, 0x29, 8) | (unique, 0x100002b2, 8) | (unique, 0x100000dc, 8), (const, 0x29, 8) | exact |
| 205 | 0x497b4c | (unique, 0x100002ba, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x100002ba, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 206 | 0x497b4c | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 207 | 0x497b4c | (unique, 0xbc00, 8) = ptradd((unique, 0x100002c2, 8), (unique, 0x100002b2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002c2, 8), (unique, 0x100002b2, 8), (const, 0x1, 8) | inferred |
| 208 | 0x497b50 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000b2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b2, 1), (const, 0x0, 1) | inferred |
| 209 | 0x497b50 | if ((unique, 0x30c00, 1)) goto (ram, 0x497b60, 1) |  | (ram, 0x497b60, 1), (unique, 0x30c00, 1) | inferred |
| 210 | 0x497b50 | (unique, 0x100000b1, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x100000b1, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 211 | 0x497b50 | (unique, 0x100000b2, 1) = int_and((unique, 0x100000b1, 1), (const, 0x1, 1)) | (unique, 0x100000b2, 1) | (unique, 0x100000b1, 1), (const, 0x1, 1) | inferred |
| 212 | 0x497b54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000036d, 8) | exact |
| 213 | 0x497b54 | (unique, 0x100002d2, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x100002d2, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 214 | 0x497b54 | (unique, 0x100002da, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 215 | 0x497b54 | (unique, 0xe300, 8) = ptradd((unique, 0x100002da, 8), (unique, 0x100000dc, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100002da, 8), (unique, 0x100000dc, 8), (const, 0x1, 8) | inferred |
| 216 | 0x497b54 | (unique, 0x1000036d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000036d, 8) | (unique, 0xe300, 8) | inferred |
| 217 | 0x497b58 | (unique, 0x10000375, 8) = (register, 0x4040, 8) + (const, 0x48, 8) | (unique, 0x10000375, 8) | (register, 0x4040, 8), (const, 0x48, 8) | exact |
| 218 | 0x497b58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 219 | 0x497b58 | (unique, 0xc200, 8) = cast((unique, 0x10000375, 8)) | (unique, 0xc200, 8) | (unique, 0x10000375, 8) | inferred |
| 220 | 0x497b5c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 221 | 0x497b5c | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x167, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x167, 4) | inferred |
| 222 | 0x497b5c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x167, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x167, 4) | inferred |
| 223 | 0x497b5c | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x167, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x167, 4) | inferred |
| 224 | 0x497b60 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0... | inferred |
| 225 | 0x497b60 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0... | inferred |
| 226 | 0x497b60 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0... | inferred |
| 227 | 0x497b64 | (unique, 0x78c00, 4) = (register, 0x40a8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a8, 4), (const, 0xffffffff, 4) | exact |
| 228 | 0x497b6c | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 229 | 0x497b6c | if ((unique, 0x31300, 1)) goto (ram, 0x497b10, 1) |  | (ram, 0x497b10, 1), (unique, 0x31300, 1) | inferred |
| 230 | 0x497b6c | (unique, 0x1000032a, 8) = copy((register, 0x40b8, 8)) | (unique, 0x1000032a, 8) | (register, 0x40b8, 8) | inferred |
| 231 | 0x497b70 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 232 | 0x497b70 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 233 | 0x497b70 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 234 | 0x497b80 | return  |  | (const, 0x0, 8) | inferred |
| 235 | 0x497b80 | (ram, 0xcc3bc8, 8) = copy((ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8) | inferred |
| 236 | 0x497b80 | (ram, 0xcc3bd0, 8) = copy((ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8) | inferred |
| 237 | 0x497b80 | (ram, 0xcc3bd8, 8) = copy((ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x4979ac\n0x4979d4"]
    BB1["Block 1\n0x4979d8\n0x4979ec"]
    BB2["Block 2\n0x4979f0\n0x4979f8"]
    BB3["Block 3\n0x4979fc\n0x497a04"]
    BB4["Block 4\n0x497a08\n0x497a0c"]
    BB5["Block 5\n0x497a10\n0x497a1c"]
    BB6["Block 6\n0x497a20\n0x497a24"]
    BB7["Block 7\n0x497a28\n0x497a34"]
    BB8["Block 8\n0x497a38\n0x497a40"]
    BB9["Block 9\n0x497a44\n0x497a50"]
    BB10["Block 10\n0x497a54\n0x497a64"]
    BB11["Block 11\n0x497a68\n0x497a78"]
    BB12["Block 12\n0x497a7c\n0x497a84"]
    BB13["Block 13\n0x497a88\n0x497a90"]
    BB14["Block 14\n0x497a94\n0x497a98"]
    BB15["Block 15\n0x497a9c\n0x497aa8"]
    BB16["Block 16\n0x497aac\n0x497ab0"]
    BB17["Block 17\n0x497ab4\n0x497abc"]
    BB18["Block 18\n0x497ac0\n0x497ac8"]
    BB19["Block 19\n0x497acc\n0x497ad4"]
    BB20["Block 20\n0x497ad8\n0x497ae4"]
    BB21["Block 21\n0x497ae8\n0x497af8"]
    BB22["Block 22\n0x497afc\n0x497b0c"]
    BB23["Block 23\n0x497b10\n0x497b18"]
    BB24["Block 24\n0x497b1c\n0x497b24"]
    BB25["Block 25\n0x497b28\n0x497b2c"]
    BB26["Block 26\n0x497b30\n0x497b3c"]
    BB27["Block 27\n0x497b40\n0x497b44"]
    BB28["Block 28\n0x497b48\n0x497b50"]
    BB29["Block 29\n0x497b54\n0x497b5c"]
    BB30["Block 30\n0x497b60\n0x497b6c"]
    BB31["Block 31\n0x497b70\n0x497b80"]
    BB0 -->|"branch false"| BB10
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
    BB10 -->|"branch false"| BB21
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB20
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB20
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB12
    BB21 -->|"branch false"| BB31
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB30
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB30
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB23
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4979ac | 0x4979d4 | 0 | 2 |
| 1 | 0x4979d8 | 0x4979ec | 1 | 1 |
| 2 | 0x4979f0 | 0x4979f8 | 2 | 2 |
| 3 | 0x4979fc | 0x497a04 | 1 | 2 |
| 4 | 0x497a08 | 0x497a0c | 1 | 2 |
| 5 | 0x497a10 | 0x497a1c | 1 | 2 |
| 6 | 0x497a20 | 0x497a24 | 1 | 2 |
| 7 | 0x497a28 | 0x497a34 | 1 | 2 |
| 8 | 0x497a38 | 0x497a40 | 1 | 1 |
| 9 | 0x497a44 | 0x497a50 | 7 | 2 |
| 10 | 0x497a54 | 0x497a64 | 2 | 2 |
| 11 | 0x497a68 | 0x497a78 | 1 | 1 |
| 12 | 0x497a7c | 0x497a84 | 2 | 2 |
| 13 | 0x497a88 | 0x497a90 | 1 | 2 |
| 14 | 0x497a94 | 0x497a98 | 1 | 2 |
| 15 | 0x497a9c | 0x497aa8 | 1 | 2 |
| 16 | 0x497aac | 0x497ab0 | 1 | 2 |
| 17 | 0x497ab4 | 0x497abc | 1 | 2 |
| 18 | 0x497ac0 | 0x497ac8 | 1 | 2 |
| 19 | 0x497acc | 0x497ad4 | 1 | 1 |
| 20 | 0x497ad8 | 0x497ae4 | 8 | 2 |
| 21 | 0x497ae8 | 0x497af8 | 2 | 2 |
| 22 | 0x497afc | 0x497b0c | 1 | 1 |
| 23 | 0x497b10 | 0x497b18 | 2 | 2 |
| 24 | 0x497b1c | 0x497b24 | 1 | 2 |
| 25 | 0x497b28 | 0x497b2c | 1 | 2 |
| 26 | 0x497b30 | 0x497b3c | 1 | 2 |
| 27 | 0x497b40 | 0x497b44 | 1 | 2 |
| 28 | 0x497b48 | 0x497b50 | 1 | 2 |
| 29 | 0x497b54 | 0x497b5c | 1 | 1 |
| 30 | 0x497b60 | 0x497b6c | 7 | 2 |
| 31 | 0x497b70 | 0x497b80 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 32 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x4979ac\n0x4979d7"]
    BB1["Block 1\n0x4979d8\n0x4979ef"]
    BB2["Block 2\n0x4979f0\n0x4979fb"]
    BB3["Block 3\n0x4979fc\n0x497a07"]
    BB4["Block 4\n0x497a08\n0x497a0f"]
    BB5["Block 5\n0x497a10\n0x497a1f"]
    BB6["Block 6\n0x497a20\n0x497a27"]
    BB7["Block 7\n0x497a28\n0x497a37"]
    BB8["Block 8\n0x497a38\n0x497a43"]
    BB9["Block 9\n0x497a44\n0x497a53"]
    BB10["Block 10\n0x497a54\n0x497a67"]
    BB11["Block 11\n0x497a68\n0x497a7b"]
    BB12["Block 12\n0x497a7c\n0x497a87"]
    BB13["Block 13\n0x497a88\n0x497a93"]
    BB14["Block 14\n0x497a94\n0x497a9b"]
    BB15["Block 15\n0x497a9c\n0x497aab"]
    BB16["Block 16\n0x497aac\n0x497ab3"]
    BB17["Block 17\n0x497ab4\n0x497abf"]
    BB18["Block 18\n0x497ac0\n0x497acb"]
    BB19["Block 19\n0x497acc\n0x497ad7"]
    BB20["Block 20\n0x497ad8\n0x497ae7"]
    BB21["Block 21\n0x497ae8\n0x497afb"]
    BB22["Block 22\n0x497afc\n0x497b0f"]
    BB23["Block 23\n0x497b10\n0x497b1b"]
    BB24["Block 24\n0x497b1c\n0x497b27"]
    BB25["Block 25\n0x497b28\n0x497b2f"]
    BB26["Block 26\n0x497b30\n0x497b3f"]
    BB27["Block 27\n0x497b40\n0x497b47"]
    BB28["Block 28\n0x497b48\n0x497b53"]
    BB29["Block 29\n0x497b54\n0x497b5f"]
    BB30["Block 30\n0x497b60\n0x497b6f"]
    BB31["Block 31\n0x497b70\n0x497b83"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB2
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB20
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB12
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB31
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB30
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB23
    BB30 -->|"FALL THROUGH"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4979ac | 0x4979d7 | 11 |
| 1 | 0x4979d8 | 0x4979ef | 6 |
| 2 | 0x4979f0 | 0x4979fb | 3 |
| 3 | 0x4979fc | 0x497a07 | 3 |
| 4 | 0x497a08 | 0x497a0f | 2 |
| 5 | 0x497a10 | 0x497a1f | 4 |
| 6 | 0x497a20 | 0x497a27 | 2 |
| 7 | 0x497a28 | 0x497a37 | 4 |
| 8 | 0x497a38 | 0x497a43 | 3 |
| 9 | 0x497a44 | 0x497a53 | 4 |
| 10 | 0x497a54 | 0x497a67 | 5 |
| 11 | 0x497a68 | 0x497a7b | 5 |
| 12 | 0x497a7c | 0x497a87 | 3 |
| 13 | 0x497a88 | 0x497a93 | 3 |
| 14 | 0x497a94 | 0x497a9b | 2 |
| 15 | 0x497a9c | 0x497aab | 4 |
| 16 | 0x497aac | 0x497ab3 | 2 |
| 17 | 0x497ab4 | 0x497abf | 3 |
| 18 | 0x497ac0 | 0x497acb | 3 |
| 19 | 0x497acc | 0x497ad7 | 3 |
| 20 | 0x497ad8 | 0x497ae7 | 4 |
| 21 | 0x497ae8 | 0x497afb | 5 |
| 22 | 0x497afc | 0x497b0f | 5 |
| 23 | 0x497b10 | 0x497b1b | 3 |
| 24 | 0x497b1c | 0x497b27 | 3 |
| 25 | 0x497b28 | 0x497b2f | 2 |
| 26 | 0x497b30 | 0x497b3f | 4 |
| 27 | 0x497b40 | 0x497b47 | 2 |
| 28 | 0x497b48 | 0x497b53 | 3 |
| 29 | 0x497b54 | 0x497b5f | 3 |
| 30 | 0x497b60 | 0x497b6f | 4 |
| 31 | 0x497b70 | 0x497b83 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 2 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 12 | 20 |
| 10 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 23 | 30 |
| 21 | 31 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | area | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveBuildingsNotInArea["RemoveBuildingsNotInArea"]
    RemoveBuildingsNotInArea_caller["RemoveBuildingsNotInArea"]
    RemoveBuildingsNotInArea_caller --> RemoveBuildingsNotInArea
    None_callee[""]
    RemoveBuildingsNotInArea --->|"indirect"| None_callee
    None_callee[""]
    RemoveBuildingsNotInArea --->|"indirect"| None_callee
    None_callee[""]
    RemoveBuildingsNotInArea --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RemoveBuildingsNotInArea` | `CStreaming` | `0x319590` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x497a40` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x497ad4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x497b5c` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93db78` | — | — | DATA | No | Yes |
| `0x31959c` | CStreaming::RemoveBuildingsNotInArea | CStreaming | COMPUTED_CALL | Yes | Yes |
| `0x870b60` | — | — | INDIRECTION | No | Yes |
| `0x8b0590` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CStreaming::RemoveBuildingsNotInArea | CStreaming | WRITE | Yes | Yes |

## Class Context: `CStreaming`

```mermaid
classDiagram
    class CStreaming {
        undefined ?
        RemoveBuildingsNotInArea()
        RemoveUnusedModelsInLoadedList()
        HasSpecialCharLoaded()
        GetDefaultCopCarModel()
        StreamPedsIntoRandomSlots()
    }
    note "No inheritance relations found"
```

