# Function: `TidyUpMemory`

> **Qualified Name:** `CGame::TidyUpMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d601c` |
| **Signature** | `void TidyUpMemory(bool bMoveTextures, bool bWait)` |
| **Return Type** | `void` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 59 |
| **Body Range** | `0x5d601c` .. `0x5d6107` |

## Function Metadata

**Comment:**

Game.cpp:2716
DWARF DIE: 9dbdef
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d601c
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: void TidyUpMemory(bool bMoveTextures, bool bWait)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Suspend @ 0x326440 | CTimer
 * CALLEE: TidyUpModelInfo2 @ 0x5d6a08 | (global)
 * CALLEE: Resume @ 0x32f900 | CTimer
 * TYPE: bool | bool
 * TYPE: uint8 * | uint8
 * TYPE: long | long
 * TYPE: CBuildingPool * | CBuildingPool
 * TYPE: CDummyPool * | CDummyPool
 * TYPE: StorageType * | StorageType
 * TYPE: int | int
 */

/* Game.cpp:2716
   DWARF DIE: 9dbdef
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGame::TidyUpMemory(bool bMoveTextures,bool bWait)

{
  uint8 *puVar1;
  long lVar2;
  CBuildingPool *pCVar3;
  CDummyPool *pCVar4;
  long lVar5;
  StorageType *pauVar6;
  StorageType *pauVar7;
  int iVar8;
  
                    /* Unresolved local var: CBuildingPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CDummyPool * pool2@[???]
                       Unresolved local var: int32 j@[???]
                       Unresolved local var: CBuilding * pBuilding@[???]
                       Unresolved local var: CDummy * pDummy@[???] */
  CTimer::Suspend();
  pCVar3 = CPools::ms_pBuildingPool;
                    /* Begin: inline CBuildingPool * GetBuildingPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CBuilding,_CBuilding> * this) */
  iVar8 = CPools::ms_pBuildingPool->m_nSize;
  if (iVar8 != 0) {
    lVar5 = (long)iVar8;
    lVar2 = lVar5 * 0x60;
    do {
      lVar5 = lVar5 + -1;
                    /* Begin: inline CBuilding * GetSlot(CPool<CBuilding,_CBuilding> * this, int32
                       index) */
      if (-1 < (char)pCVar3->m_aFlags[lVar5]) {
        pauVar6 = pCVar3->m_aStorage;
        puVar1 = pauVar6[-1] + lVar2;
        if ((puVar1 != (uint8 *)0x0) && (*(long *)(puVar1 + 0x20) != 0)) {
          TidyUpModelInfo2((CEntity *)(pauVar6[-1] + lVar2),false);
        }
      }
      iVar8 = iVar8 + -1;
      lVar2 = lVar2 + -0x60;
    } while (iVar8 != 0);
  }
                    /* Begin: inline CDummyPool * GetDummyPool(void) */
  pCVar4 = CPools::ms_pDummyPool;
                    /* Begin: inline int32 GetSize(CPool<CDummy,_CDummy> * this) */
  iVar8 = CPools::ms_pDummyPool->m_nSize;
  if (iVar8 != 0) {
    lVar5 = (long)iVar8;
    lVar2 = lVar5 * 0x60;
    do {
      lVar5 = lVar5 + -1;
                    /* Begin: inline CDummy * GetSlot(CPool<CDummy,_CDummy> * this, int32 index) */
      if (-1 < (char)pCVar4->m_aFlags[lVar5]) {
        pauVar7 = pCVar4->m_aStorage;
        puVar1 = pauVar7[-1] + lVar2;
        if ((puVar1 != (uint8 *)0x0) && (*(long *)(puVar1 + 0x20) != 0)) {
          TidyUpModelInfo2((CEntity *)(pauVar7[-1] + lVar2),false);
        }
      }
      iVar8 = iVar8 + -1;
      lVar2 = lVar2 + -0x60;
    } while (iVar8 != 0);
  }
  CTimer::Resume();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d602c` | **CALL** | `` | `(ram, 0x326440, 8)` | Direct function call |
| 1 | `0x5d602c` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5d602c` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5d602c` | **COPY** | `(unique, 0x1000012c, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 4 | `0x5d603c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x5d603c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5d6040` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x5d6040` | **CBRANCH** | `` | `(ram, 0x5d6094, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5d6044` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x5d604c` | **INT_ADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000074, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 10 | `0x5d6050` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer multiplication |
| 11 | `0x5d6054` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x1000007c, 8), (const, 0xffffffffffffffa0, 8)` | Integer addition |
| 12 | `0x5d6054` | **COPY** | `(unique, 0x1000013c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 13 | `0x5d6058` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x5d6058` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5d6058` | **MULTIEQUAL** | `(unique, 0x10000074, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5d6058` | **MULTIEQUAL** | `(unique, 0x1000007c, 8)` | `(unique, 0x1000013c, 8), (unique, 0x10000144, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5d6058` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5d6058` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x5d6058` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x5d605c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5d605c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x5d6060` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000015c, 1)` | Signed integer less-than (<) |
| 23 | `0x5d6060` | **CBRANCH** | `` | `(ram, 0x5d6084, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5d6060` | **CAST** | `(unique, 0x1000015c, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 25 | `0x5d6064` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ac, 8)` | Load value from memory address |
| 26 | `0x5d6064` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x5d6068` | **PTRADD** | `(unique, 0x100000cc, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x5d6068` | **PTRSUB** | `(unique, 0x100000d4, 8)` | `(unique, 0x100000cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5d6068` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000d4, 8), (unique, 0x1000007c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5d606c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x5d606c` | **CBRANCH** | `` | `(ram, 0x5d6084, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5d6070` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x5d6070` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015d, 8)` | Load value from memory address |
| 34 | `0x5d6070` | **CAST** | `(unique, 0x1000015d, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 35 | `0x5d6074` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x5d6074` | **CBRANCH** | `` | `(ram, 0x5d6084, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x5d6078` | **PTRADD** | `(unique, 0x100000e4, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x5d6078` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5d6078` | **PTRADD** | `(unique, 0x10000165, 8)` | `(unique, 0x100000ec, 8), (unique, 0x1000007c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x5d6078` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000165, 8)` | Type cast without changing bit representation |
| 41 | `0x5d6080` | **CALL** | `` | `(ram, 0x5d6a08, 8), (unique, 0x24100, 8), (const, 0x0, 1)` | Direct function call |
| 42 | `0x5d6080` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5d6080` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5d6084` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x5d6084` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x5d6088` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 47 | `0x5d6090` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 48 | `0x5d6090` | **CBRANCH** | `` | `(ram, 0x5d6058, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 49 | `0x5d6090` | **COPY** | `(unique, 0x10000144, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 50 | `0x5d6094` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x5d6094` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5d6094` | **COPY** | `(unique, 0x10000134, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |
| 53 | `0x5d60a0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x5d60a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5d60a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 56 | `0x5d60a4` | **CBRANCH** | `` | `(ram, 0x5d60f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5d60a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 58 | `0x5d60b0` | **INT_ADD** | `(register, 0x40a8, 8)` | `(unique, 0x10000084, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 59 | `0x5d60b4` | **INT_MULT** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Integer multiplication |
| 60 | `0x5d60b8` | **INT_ADD** | `(register, 0x40b0, 8)` | `(unique, 0x1000008c, 8), (const, 0xffffffffffffffa0, 8)` | Integer addition |
| 61 | `0x5d60b8` | **COPY** | `(unique, 0x1000014c, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 62 | `0x5d60bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x5d60bc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5d60bc` | **MULTIEQUAL** | `(unique, 0x10000084, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x5d60bc` | **MULTIEQUAL** | `(unique, 0x1000008c, 8)` | `(unique, 0x1000014c, 8), (unique, 0x10000154, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x5d60bc` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5d60bc` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5d60bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000134, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5d60c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x5d60c0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 71 | `0x5d60c4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000016d, 1)` | Signed integer less-than (<) |
| 72 | `0x5d60c4` | **CBRANCH** | `` | `(ram, 0x5d60e8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x5d60c4` | **CAST** | `(unique, 0x1000016d, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 74 | `0x5d60c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8)` | Load value from memory address |
| 75 | `0x5d60c8` | **PTRSUB** | `(unique, 0x100000c4, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5d60cc` | **PTRADD** | `(unique, 0x100000fc, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x5d60cc` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0x100000fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5d60cc` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000104, 8), (unique, 0x1000008c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x5d60d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 80 | `0x5d60d0` | **CBRANCH** | `` | `(ram, 0x5d60e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5d60d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x5d60d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000016e, 8)` | Load value from memory address |
| 83 | `0x5d60d4` | **CAST** | `(unique, 0x1000016e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 84 | `0x5d60d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x5d60d8` | **CBRANCH** | `` | `(ram, 0x5d60e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 86 | `0x5d60dc` | **PTRADD** | `(unique, 0x10000114, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x5d60dc` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(unique, 0x10000114, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x5d60dc` | **PTRADD** | `(unique, 0x10000176, 8)` | `(unique, 0x1000011c, 8), (unique, 0x1000008c, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x5d60dc` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000176, 8)` | Type cast without changing bit representation |
| 90 | `0x5d60e4` | **CALL** | `` | `(ram, 0x5d6a08, 8), (unique, 0x24100, 8), (const, 0x0, 1)` | Direct function call |
| 91 | `0x5d60e4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5d60e4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5d60e8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x5d60e8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x5d60ec` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40a0, 4), (const, 0xffffffff, 4)` | Integer addition |
| 96 | `0x5d60f4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 97 | `0x5d60f4` | **CBRANCH** | `` | `(ram, 0x5d60bc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5d60f4` | **COPY** | `(unique, 0x10000154, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 99 | `0x5d60f8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5d60f8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x5d6104` | **CALL** | `` | `(ram, 0x32f900, 8)` | Direct function call |
| 102 | `0x5d6104` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 103 | `0x5d6104` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5d6104` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 105 | `0x5d6104` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5d6104` | **COPY** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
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
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bWait | (register, 0x4008, 1) | ? | — | — | — | — |
| puVar1 | (unique, 0x24100, 8) | ? | — | 66 | 508 | 442 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 128 | 514 | 386 |
| bMoveTextures | (register, 0x4000, 1) | ? | — | — | — | — |
| lVar2 | (unique, 0x1000007c, 8) | ? | — | 43 | 511 | 468 |
| lVar2 | (unique, 0x1000008c, 8) | ? | — | 105 | 517 | 412 |
| lVar2 | (unique, 0x1000013c, 8) | ? | — | 403 | 520 | 117 |
| lVar2 | (unique, 0x10000144, 8) | ? | — | 403 | 521 | 118 |
| lVar2 | (unique, 0x1000014c, 8) | ? | — | 407 | 522 | 115 |
| lVar2 | (unique, 0x10000154, 8) | ? | — | 407 | 523 | 116 |
| pCVar3 | (unique, 0x1000012c, 8) | ? | — | 501 | 518 | 17 |
| pCVar4 | (unique, 0x10000134, 8) | ? | — | 504 | 519 | 15 |
| lVar5 | (unique, 0x10000074, 8) | ? | — | 41 | 402 | 361 |
| lVar5 | (unique, 0x10000084, 8) | ? | — | 103 | 406 | 303 |
| lVar5 | (register, 0x4040, 8) | ? | — | 37 | 402 | 365 |
| lVar5 | (register, 0x4040, 8) | ? | — | 99 | 406 | 307 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 41 | 402 | 361 |
| lVar5 | (register, 0x40a8, 8) | ? | — | 103 | 406 | 303 |
| pauVar6 | (register, 0x4040, 8) | ? | — | 58 | 509 | 451 |
| pauVar7 | (register, 0x4040, 8) | ? | — | 120 | 515 | 395 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 33 | 383 | 350 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 95 | 392 | 297 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 84 | 383 | 299 |
| iVar8 | (unique, 0x78c00, 4) | ? | — | 146 | 392 | 246 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 84 | 383 | 299 |
| iVar8 | (register, 0x40a0, 4) | ? | — | 146 | 392 | 246 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bWait | bool | 1 |
| bMoveTextures | bool | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (unique, 0x1000007c, 8) | 0x5d6058 | INT_ADD@0x5d6054, PTRADD@0x5d6068, PTRADD@0x5d6078 |
| lVar2 | (unique, 0x1000008c, 8) | 0x5d60bc | INT_ADD@0x5d60b8, PTRADD@0x5d60cc, PTRADD@0x5d60dc |
| lVar5 | (unique, 0x10000074, 8) | 0x5d6058 | INT_ADD@0x5d604c |
| lVar5 | (unique, 0x10000084, 8) | 0x5d60bc | INT_ADD@0x5d60b0 |
| iVar8 | (register, 0x40a0, 4) | 0x5d6058 | INT_ADD@0x5d6088 |
| iVar8 | (register, 0x40a0, 4) | 0x5d60bc | INT_ADD@0x5d60ec |

### SSA Def-Use Graph

Nodes: 26 | Edges: 68

## Decompiler AST

Nodes: 230 | Edges: 229

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d601c | — |
| block_1 | BlockNode | B1 | 0x5d6044 | — |
| block_2 | BlockNode | B2 | 0x5d6058 | — |
| block_3 | BlockNode | B3 | 0x5d6064 | — |
| block_4 | BlockNode | B4 | 0x5d6070 | — |
| block_5 | BlockNode | B5 | 0x5d6078 | — |
| block_6 | BlockNode | B6 | 0x5d6084 | — |
| block_7 | BlockNode | B7 | 0x5d6094 | — |
| block_8 | BlockNode | B8 | 0x5d60a8 | — |
| block_9 | BlockNode | B9 | 0x5d60bc | — |
| block_10 | BlockNode | B10 | 0x5d60c8 | — |
| block_11 | BlockNode | B11 | 0x5d60d4 | — |
| block_12 | BlockNode | B12 | 0x5d60dc | — |
| block_13 | BlockNode | B13 | 0x5d60e8 | — |
| block_14 | BlockNode | B14 | 0x5d60f8 | — |
| stmt_0 | StmtNode | call | 0x5d602c | 0 |
| expr_1 | ExprNode | None (ram, 0x326440, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d602c | 1 |
| expr_3 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d602c | 2 |
| expr_5 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x1a, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d602c | 3 |
| expr_7 | ExprNode | (unique, 0x1000012c, 8) (ram, 0xcc3bc8, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5d603c | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d603c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc8, 8), (const, 0x10, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d6040 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x5d6040 | 7 |
| expr_15 | ExprNode | None (ram, 0x5d6094, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d6044 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d604c | 9 |
| expr_19 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000074, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d6050 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d6054 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000007c, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d6054 | 12 |
| expr_25 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5d6058 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d6058 | 14 |
| expr_29 | ExprNode | (register, 0x40a0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d6058 | 15 |
| expr_31 | ExprNode | (unique, 0x10000074, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d6058 | 16 |
| expr_33 | ExprNode | (unique, 0x1000007c, 8) (unique, 0x1000013c, 8), (unique, 0x10000144, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d6058 | 17 |
| expr_35 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d6058 | 18 |
| expr_37 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d6058 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012c, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d605c | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1... | — | — |
| stmt_42 | StmtNode | load | 0x5d605c | 21 |
| expr_43 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d6060 | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000015c, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x5d6060 | 23 |
| expr_47 | ExprNode | None (ram, 0x5d6084, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d6060 | 24 |
| expr_49 | ExprNode | (unique, 0x1000015c, 1) (unique, 0x4b700, 1) | — | — |
| stmt_50 | StmtNode | load | 0x5d6064 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ac, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d6064 | 26 |
| expr_53 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d6068 | 27 |
| expr_55 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_56 | StmtNode | assignment | 0x5d6068 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d4, 8) (unique, 0x100000cc, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d6068 | 29 |
| expr_59 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000d4, 8), (unique, 0x1000007c, 8), (const... | — | — |
| stmt_60 | StmtNode | assignment | 0x5d606c | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x5d606c | 31 |
| expr_63 | ExprNode | None (ram, 0x5d6084, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d6070 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_66 | StmtNode | load | 0x5d6070 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000015d, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d6070 | 34 |
| expr_69 | ExprNode | (unique, 0x1000015d, 8) (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d6074 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x5d6074 | 36 |
| expr_73 | ExprNode | None (ram, 0x5d6084, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d6078 | 37 |
| expr_75 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_76 | StmtNode | assignment | 0x5d6078 | 38 |
| expr_77 | ExprNode | (unique, 0x100000ec, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d6078 | 39 |
| expr_79 | ExprNode | (unique, 0x10000165, 8) (unique, 0x100000ec, 8), (unique, 0x1000007c, 8), (co... | — | — |
| stmt_80 | StmtNode | assignment | 0x5d6078 | 40 |
| expr_81 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000165, 8) | — | — |
| stmt_82 | StmtNode | call | 0x5d6080 | 41 |
| expr_83 | ExprNode | None (ram, 0x5d6a08, 8), (unique, 0x24100, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d6080 | 42 |
| expr_85 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x52, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d6080 | 43 |
| expr_87 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x52, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d6084 | 44 |
| expr_89 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)... | — | — |
| stmt_90 | StmtNode | assignment | 0x5d6084 | 45 |
| expr_91 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)... | — | — |
| stmt_92 | StmtNode | assignment | 0x5d6088 | 46 |
| expr_93 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d6090 | 47 |
| expr_95 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x5d6090 | 48 |
| expr_97 | ExprNode | None (ram, 0x5d6058, 1), (unique, 0x31300, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d6090 | 49 |
| expr_99 | ExprNode | (unique, 0x10000144, 8) (register, 0x40b0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d6094 | 50 |
| expr_101 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d6094 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d6094 | 52 |
| expr_105 | ExprNode | (unique, 0x10000134, 8) (ram, 0xcc3bd8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x5d60a0 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d60a0 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bd8, 8), (const, 0x10, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d60a4 | 55 |
| expr_111 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x5d60a4 | 56 |
| expr_113 | ExprNode | None (ram, 0x5d60f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d60a8 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d60b0 | 58 |
| expr_117 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000084, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d60b4 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0x60, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d60b8 | 60 |
| expr_121 | ExprNode | (register, 0x40b0, 8) (unique, 0x1000008c, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d60b8 | 61 |
| expr_123 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | load | 0x5d60bc | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d60bc | 63 |
| expr_127 | ExprNode | (register, 0x40a0, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d60bc | 64 |
| expr_129 | ExprNode | (unique, 0x10000084, 8) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d60bc | 65 |
| expr_131 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x1000014c, 8), (unique, 0x10000154, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d60bc | 66 |
| expr_133 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d60bc | 67 |
| expr_135 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d60bc | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000134, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d60c0 | 69 |
| expr_139 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1... | — | — |
| stmt_140 | StmtNode | load | 0x5d60c0 | 70 |
| expr_141 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d60c4 | 71 |
| expr_143 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000016d, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x5d60c4 | 72 |
| expr_145 | ExprNode | None (ram, 0x5d60e8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d60c4 | 73 |
| expr_147 | ExprNode | (unique, 0x1000016d, 1) (unique, 0x4b700, 1) | — | — |
| stmt_148 | StmtNode | load | 0x5d60c8 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c4, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d60c8 | 75 |
| expr_151 | ExprNode | (unique, 0x100000c4, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d60cc | 76 |
| expr_153 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_154 | StmtNode | assignment | 0x5d60cc | 77 |
| expr_155 | ExprNode | (unique, 0x10000104, 8) (unique, 0x100000fc, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d60cc | 78 |
| expr_157 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000104, 8), (unique, 0x1000008c, 8), (const... | — | — |
| stmt_158 | StmtNode | assignment | 0x5d60d0 | 79 |
| expr_159 | ExprNode | (unique, 0x31600, 1) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | branch | 0x5d60d0 | 80 |
| expr_161 | ExprNode | None (ram, 0x5d60e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d60d4 | 81 |
| expr_163 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | — | — |
| stmt_164 | StmtNode | load | 0x5d60d4 | 82 |
| expr_165 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000016e, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d60d4 | 83 |
| expr_167 | ExprNode | (unique, 0x1000016e, 8) (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d60d8 | 84 |
| expr_169 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x5d60d8 | 85 |
| expr_171 | ExprNode | None (ram, 0x5d60e8, 1), (unique, 0x31600, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d60dc | 86 |
| expr_173 | ExprNode | (unique, 0x10000114, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_174 | StmtNode | assignment | 0x5d60dc | 87 |
| expr_175 | ExprNode | (unique, 0x1000011c, 8) (unique, 0x10000114, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d60dc | 88 |
| expr_177 | ExprNode | (unique, 0x10000176, 8) (unique, 0x1000011c, 8), (unique, 0x1000008c, 8), (co... | — | — |
| stmt_178 | StmtNode | assignment | 0x5d60dc | 89 |
| expr_179 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000176, 8) | — | — |
| stmt_180 | StmtNode | call | 0x5d60e4 | 90 |
| expr_181 | ExprNode | None (ram, 0x5d6a08, 8), (unique, 0x24100, 8), (const, 0x0, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d60e4 | 91 |
| expr_183 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x90, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d60e4 | 92 |
| expr_185 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x90, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d60e8 | 93 |
| expr_187 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)... | — | — |
| stmt_188 | StmtNode | assignment | 0x5d60e8 | 94 |
| expr_189 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)... | — | — |
| stmt_190 | StmtNode | assignment | 0x5d60ec | 95 |
| expr_191 | ExprNode | (unique, 0x78c00, 4) (register, 0x40a0, 4), (const, 0xffffffff, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d60f4 | 96 |
| expr_193 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x5d60f4 | 97 |
| expr_195 | ExprNode | None (ram, 0x5d60bc, 1), (unique, 0x31300, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d60f4 | 98 |
| expr_197 | ExprNode | (unique, 0x10000154, 8) (register, 0x40b0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d60f8 | 99 |
| expr_199 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d60f8 | 100 |
| expr_201 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_202 | StmtNode | call | 0x5d6104 | 101 |
| expr_203 | ExprNode | None (ram, 0x32f900, 8) | — | — |
| stmt_204 | StmtNode | return | 0x5d6104 | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d6104 | 103 |
| expr_207 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0xaa, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d6104 | 104 |
| expr_209 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d6104 | 105 |
| expr_211 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0xaa, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d6104 | 106 |
| expr_213 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d602c | (ram, 0x326440, 8)() |  | (ram, 0x326440, 8) | inferred |
| 1 | 0x5d602c | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x1a, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x1a, 4) | inferred |
| 2 | 0x5d602c | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x1a, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x1a, 4) | inferred |
| 3 | 0x5d602c | (unique, 0x1000012c, 8) = copy((ram, 0xcc3bc8, 8)) | (unique, 0x1000012c, 8) | (ram, 0xcc3bc8, 8) | inferred |
| 4 | 0x5d603c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x5d603c | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc8, 8), (const, 0x10, 8) | inferred |
| 6 | 0x5d6040 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x5d6040 | if ((unique, 0x31500, 1)) goto (ram, 0x5d6094, 1) |  | (ram, 0x5d6094, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x5d6044 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x5d604c | (register, 0x40a8, 8) = (unique, 0x10000074, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (unique, 0x10000074, 8), (const, 0xffffffffffffffff, 8) | exact |
| 10 | 0x5d6050 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x60, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 11 | 0x5d6054 | (register, 0x40b0, 8) = (unique, 0x1000007c, 8) + (const, 0xffffffffffffffa0, 8) | (register, 0x40b0, 8) | (unique, 0x1000007c, 8), (const, 0xffffffffffffffa0, 8) | exact |
| 12 | 0x5d6054 | (unique, 0x1000013c, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000013c, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x5d6058 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x5d6058 | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 15 | 0x5d6058 | (unique, 0x10000074, 8) = phi((register, 0x4040, 8), (register, 0x40a8, 8)) | (unique, 0x10000074, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 16 | 0x5d6058 | (unique, 0x1000007c, 8) = phi((unique, 0x1000013c, 8), (unique, 0x10000144, 8)) | (unique, 0x1000007c, 8) | (unique, 0x1000013c, 8), (unique, 0x10000144, 8) | inferred |
| 17 | 0x5d6058 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 18 | 0x5d6058 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 19 | 0x5d6058 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012c, 8), (const, 0x8, 8) | inferred |
| 20 | 0x5d605c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 21 | 0x5d605c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x5d6060 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000015c, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000015c, 1) | inferred |
| 23 | 0x5d6060 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d6084, 1) |  | (ram, 0x5d6084, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x5d6060 | (unique, 0x1000015c, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000015c, 1) | (unique, 0x4b700, 1) | inferred |
| 25 | 0x5d6064 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ac, 8) | exact |
| 26 | 0x5d6064 | (unique, 0x100000ac, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 27 | 0x5d6068 | (unique, 0x100000cc, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x100000cc, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 28 | 0x5d6068 | (unique, 0x100000d4, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x0, 8)) | (unique, 0x100000d4, 8) | (unique, 0x100000cc, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5d6068 | (unique, 0x24100, 8) = ptradd((unique, 0x100000d4, 8), (unique, 0x1000007c, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x100000d4, 8), (unique, 0x1000007c, 8), (const, 0x1, 8) | inferred |
| 30 | 0x5d606c | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5d606c | if ((unique, 0x31600, 1)) goto (ram, 0x5d6084, 1) |  | (ram, 0x5d6084, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x5d6070 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 33 | 0x5d6070 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000015d, 8) | exact |
| 34 | 0x5d6070 | (unique, 0x1000015d, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000015d, 8) | (unique, 0xc200, 8) | inferred |
| 35 | 0x5d6074 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5d6074 | if ((unique, 0x31600, 1)) goto (ram, 0x5d6084, 1) |  | (ram, 0x5d6084, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x5d6078 | (unique, 0x100000e4, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x100000e4, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 38 | 0x5d6078 | (unique, 0x100000ec, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x100000ec, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 39 | 0x5d6078 | (unique, 0x10000165, 8) = ptradd((unique, 0x100000ec, 8), (unique, 0x1000007c, 8), (const, 0x1, 8)) | (unique, 0x10000165, 8) | (unique, 0x100000ec, 8), (unique, 0x1000007c, 8), (const, 0x1, 8) | inferred |
| 40 | 0x5d6078 | (unique, 0x24100, 8) = cast((unique, 0x10000165, 8)) | (unique, 0x24100, 8) | (unique, 0x10000165, 8) | inferred |
| 41 | 0x5d6080 | (ram, 0x5d6a08, 8)((unique, 0x24100, 8), (const, 0x0, 1)) |  | (ram, 0x5d6a08, 8), (unique, 0x24100, 8), (const, 0x0, 1) | inferred |
| 42 | 0x5d6080 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x52, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x52, 4) | inferred |
| 43 | 0x5d6080 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x52, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x52, 4) | inferred |
| 44 | 0x5d6084 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0... | inferred |
| 45 | 0x5d6084 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0... | inferred |
| 46 | 0x5d6088 | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 47 | 0x5d6090 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 48 | 0x5d6090 | if ((unique, 0x31300, 1)) goto (ram, 0x5d6058, 1) |  | (ram, 0x5d6058, 1), (unique, 0x31300, 1) | inferred |
| 49 | 0x5d6090 | (unique, 0x10000144, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000144, 8) | (register, 0x40b0, 8) | inferred |
| 50 | 0x5d6094 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 51 | 0x5d6094 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 52 | 0x5d6094 | (unique, 0x10000134, 8) = copy((ram, 0xcc3bd8, 8)) | (unique, 0x10000134, 8) | (ram, 0xcc3bd8, 8) | inferred |
| 53 | 0x5d60a0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x5d60a0 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd8, 8), (const, 0x10, 8) | inferred |
| 55 | 0x5d60a4 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 56 | 0x5d60a4 | if ((unique, 0x31500, 1)) goto (ram, 0x5d60f8, 1) |  | (ram, 0x5d60f8, 1), (unique, 0x31500, 1) | inferred |
| 57 | 0x5d60a8 | (register, 0x4040, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 58 | 0x5d60b0 | (register, 0x40a8, 8) = (unique, 0x10000084, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x40a8, 8) | (unique, 0x10000084, 8), (const, 0xffffffffffffffff, 8) | exact |
| 59 | 0x5d60b4 | (register, 0x4040, 8) = int_mult((register, 0x4040, 8), (const, 0x60, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 60 | 0x5d60b8 | (register, 0x40b0, 8) = (unique, 0x1000008c, 8) + (const, 0xffffffffffffffa0, 8) | (register, 0x40b0, 8) | (unique, 0x1000008c, 8), (const, 0xffffffffffffffa0, 8) | exact |
| 61 | 0x5d60b8 | (unique, 0x1000014c, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000014c, 8) | (register, 0x4040, 8) | inferred |
| 62 | 0x5d60bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x5d60bc | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 64 | 0x5d60bc | (unique, 0x10000084, 8) = phi((register, 0x4040, 8), (register, 0x40a8, 8)) | (unique, 0x10000084, 8) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 65 | 0x5d60bc | (unique, 0x1000008c, 8) = phi((unique, 0x1000014c, 8), (unique, 0x10000154, 8)) | (unique, 0x1000008c, 8) | (unique, 0x1000014c, 8), (unique, 0x10000154, 8) | inferred |
| 66 | 0x5d60bc | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 67 | 0x5d60bc | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 68 | 0x5d60bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000134, 8), (const, 0x8, 8) | inferred |
| 69 | 0x5d60c0 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40a8, 8), (const, 0x1, 8) | inferred |
| 70 | 0x5d60c0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 71 | 0x5d60c4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000016d, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000016d, 1) | inferred |
| 72 | 0x5d60c4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d60e8, 1) |  | (ram, 0x5d60e8, 1), (unique, 0x30c00, 1) | inferred |
| 73 | 0x5d60c4 | (unique, 0x1000016d, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000016d, 1) | (unique, 0x4b700, 1) | inferred |
| 74 | 0x5d60c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c4, 8) | exact |
| 75 | 0x5d60c8 | (unique, 0x100000c4, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x100000c4, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5d60cc | (unique, 0x100000fc, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x100000fc, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 77 | 0x5d60cc | (unique, 0x10000104, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0x100000fc, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5d60cc | (unique, 0x24100, 8) = ptradd((unique, 0x10000104, 8), (unique, 0x1000008c, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (unique, 0x10000104, 8), (unique, 0x1000008c, 8), (const, 0x1, 8) | inferred |
| 79 | 0x5d60d0 | (unique, 0x31600, 1) = int_notequal((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 80 | 0x5d60d0 | if ((unique, 0x31600, 1)) goto (ram, 0x5d60e8, 1) |  | (ram, 0x5d60e8, 1), (unique, 0x31600, 1) | inferred |
| 81 | 0x5d60d4 | (unique, 0xc200, 8) = ptradd((unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x20, 8), (const, 0x1, 8) | inferred |
| 82 | 0x5d60d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000016e, 8) | exact |
| 83 | 0x5d60d4 | (unique, 0x1000016e, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000016e, 8) | (unique, 0xc200, 8) | inferred |
| 84 | 0x5d60d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 85 | 0x5d60d8 | if ((unique, 0x31600, 1)) goto (ram, 0x5d60e8, 1) |  | (ram, 0x5d60e8, 1), (unique, 0x31600, 1) | inferred |
| 86 | 0x5d60dc | (unique, 0x10000114, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60, 8)) | (unique, 0x10000114, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x60... | inferred |
| 87 | 0x5d60dc | (unique, 0x1000011c, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x0, 8)) | (unique, 0x1000011c, 8) | (unique, 0x10000114, 8), (const, 0x0, 8) | inferred |
| 88 | 0x5d60dc | (unique, 0x10000176, 8) = ptradd((unique, 0x1000011c, 8), (unique, 0x1000008c, 8), (const, 0x1, 8)) | (unique, 0x10000176, 8) | (unique, 0x1000011c, 8), (unique, 0x1000008c, 8), (const, 0x1, 8) | inferred |
| 89 | 0x5d60dc | (unique, 0x24100, 8) = cast((unique, 0x10000176, 8)) | (unique, 0x24100, 8) | (unique, 0x10000176, 8) | inferred |
| 90 | 0x5d60e4 | (ram, 0x5d6a08, 8)((unique, 0x24100, 8), (const, 0x0, 1)) |  | (ram, 0x5d6a08, 8), (unique, 0x24100, 8), (const, 0x0, 1) | inferred |
| 91 | 0x5d60e4 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x90, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x90, 4) | inferred |
| 92 | 0x5d60e4 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x90, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x90, 4) | inferred |
| 93 | 0x5d60e8 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0... | inferred |
| 94 | 0x5d60e8 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0... | inferred |
| 95 | 0x5d60ec | (unique, 0x78c00, 4) = (register, 0x40a0, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40a0, 4), (const, 0xffffffff, 4) | exact |
| 96 | 0x5d60f4 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 97 | 0x5d60f4 | if ((unique, 0x31300, 1)) goto (ram, 0x5d60bc, 1) |  | (ram, 0x5d60bc, 1), (unique, 0x31300, 1) | inferred |
| 98 | 0x5d60f4 | (unique, 0x10000154, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000154, 8) | (register, 0x40b0, 8) | inferred |
| 99 | 0x5d60f8 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 100 | 0x5d60f8 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 101 | 0x5d6104 | (ram, 0x32f900, 8)() |  | (ram, 0x32f900, 8) | inferred |
| 102 | 0x5d6104 | return  |  | (const, 0x0, 8) | inferred |
| 103 | 0x5d6104 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0xaa, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0xaa, 4) | inferred |
| 104 | 0x5d6104 | (ram, 0xcc3bc8, 8) = copy((ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8) | inferred |
| 105 | 0x5d6104 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0xaa, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0xaa, 4) | inferred |
| 106 | 0x5d6104 | (ram, 0xcc3bd8, 8) = copy((ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x5d601c\n0x5d6040"]
    BB1["Block 1\n0x5d6044\n0x5d6054"]
    BB2["Block 2\n0x5d6058\n0x5d6060"]
    BB3["Block 3\n0x5d6064\n0x5d606c"]
    BB4["Block 4\n0x5d6070\n0x5d6074"]
    BB5["Block 5\n0x5d6078\n0x5d6080"]
    BB6["Block 6\n0x5d6084\n0x5d6090"]
    BB7["Block 7\n0x5d6094\n0x5d60a4"]
    BB8["Block 8\n0x5d60a8\n0x5d60b8"]
    BB9["Block 9\n0x5d60bc\n0x5d60c4"]
    BB10["Block 10\n0x5d60c8\n0x5d60d0"]
    BB11["Block 11\n0x5d60d4\n0x5d60d8"]
    BB12["Block 12\n0x5d60dc\n0x5d60e4"]
    BB13["Block 13\n0x5d60e8\n0x5d60f4"]
    BB14["Block 14\n0x5d60f8\n0x5d6104"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB13
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d601c | 0x5d6040 | 0 | 2 |
| 1 | 0x5d6044 | 0x5d6054 | 1 | 1 |
| 2 | 0x5d6058 | 0x5d6060 | 2 | 2 |
| 3 | 0x5d6064 | 0x5d606c | 1 | 2 |
| 4 | 0x5d6070 | 0x5d6074 | 1 | 2 |
| 5 | 0x5d6078 | 0x5d6080 | 1 | 1 |
| 6 | 0x5d6084 | 0x5d6090 | 4 | 2 |
| 7 | 0x5d6094 | 0x5d60a4 | 2 | 2 |
| 8 | 0x5d60a8 | 0x5d60b8 | 1 | 1 |
| 9 | 0x5d60bc | 0x5d60c4 | 2 | 2 |
| 10 | 0x5d60c8 | 0x5d60d0 | 1 | 2 |
| 11 | 0x5d60d4 | 0x5d60d8 | 1 | 2 |
| 12 | 0x5d60dc | 0x5d60e4 | 1 | 1 |
| 13 | 0x5d60e8 | 0x5d60f4 | 4 | 2 |
| 14 | 0x5d60f8 | 0x5d6104 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x5d601c\n0x5d6043"]
    BB1["Block 1\n0x5d6044\n0x5d6057"]
    BB2["Block 2\n0x5d6058\n0x5d6063"]
    BB3["Block 3\n0x5d6064\n0x5d606f"]
    BB4["Block 4\n0x5d6070\n0x5d6077"]
    BB5["Block 5\n0x5d6078\n0x5d6083"]
    BB6["Block 6\n0x5d6084\n0x5d6093"]
    BB7["Block 7\n0x5d6094\n0x5d60a7"]
    BB8["Block 8\n0x5d60a8\n0x5d60bb"]
    BB9["Block 9\n0x5d60bc\n0x5d60c7"]
    BB10["Block 10\n0x5d60c8\n0x5d60d3"]
    BB11["Block 11\n0x5d60d4\n0x5d60db"]
    BB12["Block 12\n0x5d60dc\n0x5d60e7"]
    BB13["Block 13\n0x5d60e8\n0x5d60f7"]
    BB14["Block 14\n0x5d60f8\n0x5d6107"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB14
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB13
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB9
    BB13 -->|"FALL THROUGH"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d601c | 0x5d6043 | 10 |
| 1 | 0x5d6044 | 0x5d6057 | 5 |
| 2 | 0x5d6058 | 0x5d6063 | 3 |
| 3 | 0x5d6064 | 0x5d606f | 3 |
| 4 | 0x5d6070 | 0x5d6077 | 2 |
| 5 | 0x5d6078 | 0x5d6083 | 3 |
| 6 | 0x5d6084 | 0x5d6093 | 4 |
| 7 | 0x5d6094 | 0x5d60a7 | 5 |
| 8 | 0x5d60a8 | 0x5d60bb | 5 |
| 9 | 0x5d60bc | 0x5d60c7 | 3 |
| 10 | 0x5d60c8 | 0x5d60d3 | 3 |
| 11 | 0x5d60d4 | 0x5d60db | 2 |
| 12 | 0x5d60dc | 0x5d60e7 | 3 |
| 13 | 0x5d60e8 | 0x5d60f7 | 4 |
| 14 | 0x5d60f8 | 0x5d6107 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 9 | 13 |
| 7 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bWait | bool |
| parameter | bMoveTextures | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326440, 8) |
| call_arg | callee: (ram, 0x5d6a08, 8) |
| call_arg | callee: (ram, 0x5d6a08, 8) |
| call_arg | callee: (ram, 0x32f900, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    TidyUpMemory["TidyUpMemory"]
    TidyUpMemory_caller["TidyUpMemory"]
    TidyUpMemory_caller --> TidyUpMemory
    ShutDownForRestart_caller["ShutDownForRestart"]
    ShutDownForRestart_caller --> TidyUpMemory
    DrasticTidyUpMemory_caller["DrasticTidyUpMemory"]
    DrasticTidyUpMemory_caller --> TidyUpMemory
    Suspend_callee["Suspend"]
    TidyUpMemory -->|"call"| Suspend_callee
    TidyUpModelInfo2_callee["TidyUpModelInfo2"]
    TidyUpMemory -->|"call"| TidyUpModelInfo2_callee
    TidyUpModelInfo2_callee["TidyUpModelInfo2"]
    TidyUpMemory -->|"call"| TidyUpModelInfo2_callee
    Resume_callee["Resume"]
    TidyUpMemory -->|"call"| Resume_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `TidyUpMemory` | `CGame` | `0x328360` |
| `ShutDownForRestart` | `CGame` | `0x5d5ef4` |
| `DrasticTidyUpMemory` | `CGame` | `0x5d6af4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Suspend` | `CTimer` | `0x326440` | `0x5d602c` | No | Yes | Suspend |
| `TidyUpModelInfo2` | `—` | `0x5d6a08` | `0x5d6080` | No | No |  |
| `TidyUpModelInfo2` | `—` | `0x5d6a08` | `0x5d60e4` | No | No |  |
| `Resume` | `CTimer` | `0x32f900` | `0x5d6104` | No | Yes | Resume |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945260` | — | — | DATA | No | Yes |
| `0x32836c` | CGame::TidyUpMemory | CGame | COMPUTED_CALL | Yes | Yes |
| `0x8786e8` | — | — | INDIRECTION | No | Yes |
| `0x8cfcd0` | — | — | DATA | No | Yes |
| `0x5d6000` | CGame::ShutDownForRestart | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6b20` | CGame::DrasticTidyUpMemory | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGame::TidyUpMemory | CGame | WRITE | Yes | Yes |

## Class Context: `CGame`

```mermaid
classDiagram
    class CGame {
        undefined ?
        Init1()
        Process()
        Initialise()
        FinalShutdown()
        CanSeeWaterFromCurrArea()
    }
    note "No inheritance relations found"
```

