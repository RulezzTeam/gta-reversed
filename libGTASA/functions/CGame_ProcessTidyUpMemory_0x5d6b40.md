# Function: `ProcessTidyUpMemory`

> **Qualified Name:** `CGame::ProcessTidyUpMemory`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d6b40` |
| **Signature** | `void ProcessTidyUpMemory(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 90 |
| **Body Range** | `0x5d6b40` .. `0x5d6ca7` |

## Function Metadata

**Comment:**

Game.cpp:2850
DWARF DIE: 9d1615
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d6b40
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: void ProcessTidyUpMemory(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: TidyUpModelInfo2 @ 0x5d6a08 | (global)
 * CALLEE: MoveMemory @ 0x31a2c0 | CAnimBlendHierarchy
 * TYPE: long | long
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * | CEntity
 */

/* Game.cpp:2850
   DWARF DIE: 9d1615
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGame::ProcessTidyUpMemory(void)

{
  bool bVar1;
  long lVar2;
  CEntity *pCVar3;
  int iVar4;
  int32 iVar5;
  int iVar6;
  
                    /* Unresolved local var: int32 modelIndex@[???]
                       Unresolved local var: int32 txdIndex@[???]
                       Unresolved local var: bool hasMoved@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CAnimBlendHierarchy * pAnim@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: RwTexDictionary * pTxd@[???]
                       Unresolved local var: int32 j@[???] */
  gNumMemMoved = 0;
  iVar6 = 0;
  do {
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: int32 count@[???]
                       Unresolved local var: CBuildingPool * pool@[???]
                       Unresolved local var: CBuilding * pBuilding@[???] */
    iVar4 = 0;
    iVar5 = ProcessTidyUpMemory::buildingIndex;
    do {
                    /* Begin: inline CBuilding * GetSlot(CPool<CBuilding,_CBuilding> * this, int32
                       index) */
      ProcessTidyUpMemory::buildingIndex = iVar5 + 1;
      if ((char)CPools::ms_pBuildingPool->m_aFlags[iVar5] < '\0') {
        pCVar3 = (CEntity *)0x0;
      }
      else {
        pCVar3 = (CEntity *)(CPools::ms_pBuildingPool->m_aStorage + iVar5);
      }
      if (CPools::ms_pBuildingPool->m_nSize <= ProcessTidyUpMemory::buildingIndex) {
        ProcessTidyUpMemory::buildingIndex = 0;
      }
      if (999 < iVar4) goto LAB_005d6be4;
      iVar4 = iVar4 + 1;
      iVar5 = ProcessTidyUpMemory::buildingIndex;
    } while ((pCVar3 == (CEntity *)0x0) || (pCVar3->m_pRwObject == (RwObject *)0x0));
    TidyUpModelInfo2(pCVar3,false);
    bVar1 = iVar6 < 9;
    iVar6 = iVar6 + 1;
  } while (bVar1);
LAB_005d6be4:
  iVar6 = 0;
  do {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: int32 count@[???]
                       Unresolved local var: CDummyPool * pool@[???]
                       Unresolved local var: CDummy * pDummy@[???] */
    iVar4 = 0;
    iVar5 = ProcessTidyUpMemory::dummyIndex;
    do {
                    /* Begin: inline CDummy * GetSlot(CPool<CDummy,_CDummy> * this, int32 index) */
      ProcessTidyUpMemory::dummyIndex = iVar5 + 1;
      if ((char)CPools::ms_pDummyPool->m_aFlags[iVar5] < '\0') {
        pCVar3 = (CEntity *)0x0;
      }
      else {
        pCVar3 = (CEntity *)(CPools::ms_pDummyPool->m_aStorage + iVar5);
      }
      if (CPools::ms_pDummyPool->m_nSize <= ProcessTidyUpMemory::dummyIndex) {
        ProcessTidyUpMemory::dummyIndex = 0;
      }
      if (999 < iVar4) goto LAB_005d6c84;
      iVar4 = iVar4 + 1;
      iVar5 = ProcessTidyUpMemory::dummyIndex;
    } while ((pCVar3 == (CEntity *)0x0) || (pCVar3->m_pRwObject == (RwObject *)0x0));
    TidyUpModelInfo2(pCVar3,false);
    bVar1 = iVar6 < 9;
    iVar6 = iVar6 + 1;
  } while (bVar1);
LAB_005d6c84:
  do {
    lVar2 = (long)ProcessTidyUpMemory::animIndex;
    iVar6 = 0;
    if (ProcessTidyUpMemory::animIndex < 0x9c3) {
      iVar6 = ProcessTidyUpMemory::animIndex + 1;
    }
    ProcessTidyUpMemory::animIndex = iVar6;
  } while (CAnimManager::ms_aAnimations + lVar2 == (CAnimBlendHierarchy *)0x0);
  CAnimBlendHierarchy::MoveMemory(CAnimManager::ms_aAnimations + lVar2);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d6b58` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1 | `0x5d6b68` | **COPY** | `(ram, 0xcc2470, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x5d6b68` | **COPY** | `(unique, 0x100000a4, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 3 | `0x5d6b6c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x100000a4, 4), (unique, 0x100000a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x5d6b6c` | **MULTIEQUAL** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (ram, 0xcc2470, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 5 | `0x5d6b6c` | **MULTIEQUAL** | `(ram, 0xcc2478, 4)` | `(ram, 0xcc2478, 4), (ram, 0xcc2478, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 6 | `0x5d6b6c` | **MULTIEQUAL** | `(ram, 0xcc247c, 4)` | `(ram, 0xcc247c, 4), (ram, 0xcc247c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x5d6b6c` | **MULTIEQUAL** | `(ram, 0xcc2480, 4)` | `(ram, 0xcc2480, 4), (ram, 0xcc2480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5d6b6c` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5d6b6c` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5d6b74` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 11 | `0x5d6b78` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x5d6b78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x5d6b7c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x5d6b7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5d6b7c` | **COPY** | `(unique, 0x100000ac, 4)` | `(ram, 0xcc247c, 4)` | Direct copy/assignment of a value |
| 16 | `0x5d6b80` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x100000ac, 4), (unique, 0x100000b0, 4), (unique, 0x100000b0...` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x5d6b80` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x5d6b80` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4060, 4)` | Sign-extend integer to a larger bit-width |
| 19 | `0x5d6b80` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4060, 4)` | Sign-extend integer to a larger bit-width |
| 20 | `0x5d6b84` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x5d6b84` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 22 | `0x5d6b88` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 23 | `0x5d6b8c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100000d4, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 24 | `0x5d6b8c` | **CBRANCH** | `` | `(ram, 0x5d6ba0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5d6b8c` | **CAST** | `(unique, 0x100000d4, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 26 | `0x5d6b90` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005b, 8)` | Load value from memory address |
| 27 | `0x5d6b90` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x5d6b98` | **PTRADD** | `(unique, 0x100000d5, 8)` | `(register, 0x4070, 8), (register, 0x4068, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5d6b98` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 30 | `0x5d6b9c` | **BRANCH** | `` | `(ram, 0x5d6ba4, 1)` | Unconditional jump to target address |
| 31 | `0x5d6ba0` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 32 | `0x5d6ba4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x5d6ba8` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 34 | `0x5d6ba8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 35 | `0x5d6ba8` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 36 | `0x5d6ba8` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x5d6bb0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x3e7, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 38 | `0x5d6bb0` | **CBRANCH** | `` | `(ram, 0x5d6be0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 39 | `0x5d6bb4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 40 | `0x5d6bb8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 41 | `0x5d6bb8` | **CBRANCH** | `` | `(ram, 0x5d6b80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5d6bb8` | **COPY** | `(unique, 0x100000b0, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 43 | `0x5d6bbc` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x5d6bbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5d6bc0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 46 | `0x5d6bc0` | **CBRANCH** | `` | `(ram, 0x5d6b80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x5d6bcc` | **CALL** | `` | `(ram, 0x5d6a08, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 48 | `0x5d6bcc` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5d6bcc` | **INDIRECT** | `(ram, 0xcc2478, 4)` | `(ram, 0xcc2478, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5d6bcc` | **INDIRECT** | `(ram, 0xcc247c, 4)` | `(unique, 0x3b200, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5d6bcc` | **INDIRECT** | `(ram, 0xcc2480, 4)` | `(ram, 0xcc2480, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5d6bcc` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5d6bcc` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5d6bd4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 55 | `0x5d6bd8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4098, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 56 | `0x5d6bd8` | **CBRANCH** | `` | `(ram, 0x5d6b6c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 57 | `0x5d6bd8` | **COPY** | `(unique, 0x100000a8, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 58 | `0x5d6be4` | **MULTIEQUAL** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (ram, 0xcc2470, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x5d6be4` | **MULTIEQUAL** | `(ram, 0xcc2478, 4)` | `(ram, 0xcc2478, 4), (ram, 0xcc2478, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5d6be4` | **MULTIEQUAL** | `(ram, 0xcc247c, 4)` | `(unique, 0x3b200, 4), (ram, 0xcc247c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x5d6be4` | **MULTIEQUAL** | `(ram, 0xcc2480, 4)` | `(ram, 0xcc2480, 4), (ram, 0xcc2480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5d6be4` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5d6be4` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x5d6bec` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 65 | `0x5d6bf4` | **COPY** | `(unique, 0x100000b8, 4)` | `(register, 0x4098, 4)` | Direct copy/assignment of a value |
| 66 | `0x5d6bf8` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x100000b8, 4), (unique, 0x100000bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x5d6bf8` | **MULTIEQUAL** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (ram, 0xcc2470, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x5d6bf8` | **MULTIEQUAL** | `(ram, 0xcc2478, 4)` | `(ram, 0xcc2478, 4), (ram, 0xcc2478, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x5d6bf8` | **MULTIEQUAL** | `(ram, 0xcc247c, 4)` | `(ram, 0xcc247c, 4), (ram, 0xcc247c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x5d6bf8` | **MULTIEQUAL** | `(ram, 0xcc2480, 4)` | `(ram, 0xcc2480, 4), (ram, 0xcc2480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x5d6bf8` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x5d6bf8` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x5d6c00` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x5d6c04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x5d6c04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5d6c08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 77 | `0x5d6c08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5d6c08` | **COPY** | `(unique, 0x100000c0, 4)` | `(ram, 0xcc2480, 4)` | Direct copy/assignment of a value |
| 79 | `0x5d6c0c` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(unique, 0x100000c0, 4), (unique, 0x100000c4, 4), (unique, 0x100000c4...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5d6c0c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5d6c0c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4060, 4)` | Sign-extend integer to a larger bit-width |
| 82 | `0x5d6c0c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4060, 4)` | Sign-extend integer to a larger bit-width |
| 83 | `0x5d6c10` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x5d6c10` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 85 | `0x5d6c14` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4060, 4), (const, 0x1, 4)` | Integer addition |
| 86 | `0x5d6c18` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x100000dd, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 87 | `0x5d6c18` | **CBRANCH** | `` | `(ram, 0x5d6c2c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 88 | `0x5d6c18` | **CAST** | `(unique, 0x100000dd, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 89 | `0x5d6c1c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0x1000007b, 8)` | Load value from memory address |
| 90 | `0x5d6c1c` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5d6c24` | **PTRADD** | `(unique, 0x100000de, 8)` | `(register, 0x4070, 8), (register, 0x4068, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x5d6c24` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 93 | `0x5d6c28` | **BRANCH** | `` | `(ram, 0x5d6c30, 1)` | Unconditional jump to target address |
| 94 | `0x5d6c2c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 95 | `0x5d6c30` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x5d6c34` | **INT_SLESSEQUAL** | `(unique, 0x3d00, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Signed integer less-than-or-equal (<=) |
| 97 | `0x5d6c34` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3d00, 1)` | Conditional branch based on boolean condition |
| 98 | `0x5d6c34` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 99 | `0x5d6c34` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x22f00, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x5d6c3c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(const, 0x3e7, 4), (register, 0x4058, 4)` | Signed integer less-than (<) |
| 101 | `0x5d6c3c` | **CBRANCH** | `` | `(ram, 0x5d6c6c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 102 | `0x5d6c40` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 103 | `0x5d6c44` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 104 | `0x5d6c44` | **CBRANCH** | `` | `(ram, 0x5d6c0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 105 | `0x5d6c44` | **COPY** | `(unique, 0x100000c4, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 106 | `0x5d6c48` | **LOAD** | `(register, 0x4068, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 107 | `0x5d6c48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5d6c4c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4068, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 109 | `0x5d6c4c` | **CBRANCH** | `` | `(ram, 0x5d6c0c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 110 | `0x5d6c58` | **CALL** | `` | `(ram, 0x5d6a08, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 111 | `0x5d6c58` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5d6c58` | **INDIRECT** | `(ram, 0xcc2478, 4)` | `(ram, 0xcc2478, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5d6c58` | **INDIRECT** | `(ram, 0xcc247c, 4)` | `(ram, 0xcc247c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5d6c58` | **INDIRECT** | `(ram, 0xcc2480, 4)` | `(unique, 0x3b200, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5d6c58` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5d6c58` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5d6c60` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4098, 4), (const, 0x1, 4)` | Integer addition |
| 118 | `0x5d6c64` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4098, 4), (const, 0x9, 4)` | Signed integer less-than (<) |
| 119 | `0x5d6c64` | **CBRANCH** | `` | `(ram, 0x5d6bf8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 120 | `0x5d6c64` | **COPY** | `(unique, 0x100000bc, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 121 | `0x5d6c84` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100000cc, 4), (ram, 0xcc2478, 4), (ram, 0xcc2478, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x5d6c84` | **MULTIEQUAL** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x5d6c84` | **MULTIEQUAL** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x5d6c84` | **MULTIEQUAL** | `(ram, 0xcc2480, 4)` | `(ram, 0xcc2480, 4), (unique, 0x3b200, 4), (ram, 0xcc2480, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x5d6c84` | **MULTIEQUAL** | `(ram, 0xcc247c, 4)` | `(ram, 0xcc247c, 4), (ram, 0xcc247c, 4), (ram, 0xcc247c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x5d6c84` | **MULTIEQUAL** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x5d6c88` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 128 | `0x5d6c88` | **PTRSUB** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8), (const, 0xc8eb80, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x5d6c88` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000043, 8), (unique, 0x6db00, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x5d6c8c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4048, 4), (const, 0x9c3, 4)` | Signed integer less-than (<) |
| 131 | `0x5d6c8c` | **COPY** | `(unique, 0x3c500, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 132 | `0x5d6c8c` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 133 | `0x5d6c8c` | **INT_ADD** | `(unique, 0x3c500, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 134 | `0x5d6c8c` | **MULTIEQUAL** | `(unique, 0x3c500, 4)` | `(unique, 0x3c500, 4), (unique, 0x3c500, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x5d6c90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 136 | `0x5d6c90` | **CBRANCH** | `` | `(ram, 0x5d6c84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 137 | `0x5d6c90` | **COPY** | `(unique, 0x100000cc, 4)` | `(unique, 0x3c500, 4)` | Direct copy/assignment of a value |
| 138 | `0x5d6ca4` | **CALL** | `` | `(ram, 0x31a2c0, 8), (register, 0x4000, 8)` | Direct function call |
| 139 | `0x5d6ca4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 140 | `0x5d6ca4` | **INDIRECT** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5d6ca4` | **COPY** | `(ram, 0xcc2470, 4)` | `(ram, 0xcc2470, 4)` | Direct copy/assignment of a value |
| 142 | `0x5d6ca4` | **INDIRECT** | `(ram, 0xcc2478, 4)` | `(unique, 0x100000cc, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5d6ca4` | **COPY** | `(ram, 0xcc2478, 4)` | `(ram, 0xcc2478, 4)` | Direct copy/assignment of a value |
| 144 | `0x5d6ca4` | **INDIRECT** | `(ram, 0xcc247c, 4)` | `(ram, 0xcc247c, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5d6ca4` | **COPY** | `(ram, 0xcc247c, 4)` | `(ram, 0xcc247c, 4)` | Direct copy/assignment of a value |
| 146 | `0x5d6ca4` | **INDIRECT** | `(ram, 0xcc2480, 4)` | `(ram, 0xcc2480, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5d6ca4` | **COPY** | `(ram, 0xcc2480, 4)` | `(ram, 0xcc2480, 4)` | Direct copy/assignment of a value |
| 148 | `0x5d6ca4` | **INDIRECT** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5d6ca4` | **COPY** | `(ram, 0xcc3bc8, 8)` | `(ram, 0xcc3bc8, 8)` | Direct copy/assignment of a value |
| 150 | `0x5d6ca4` | **INDIRECT** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5d6ca4` | **COPY** | `(ram, 0xcc3bd8, 8)` | `(ram, 0xcc3bd8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar2 | (unique, 0x6db00, 8) | ? | — | 269 | 832 | 563 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 137 | 138 | 1 |
| bVar1 | (unique, 0x2400, 1) | ? | — | 248 | 249 | 1 |
| iVar6 | (unique, 0x3c500, 4) | ? | — | 426 | 850 | 424 |
| iVar6 | (unique, 0x3c500, 4) | ? | — | 277 | 426 | 149 |
| iVar6 | (unique, 0x3c500, 4) | ? | — | 279 | 426 | 147 |
| iVar6 | (unique, 0x100000a4, 4) | ? | — | 685 | 840 | 155 |
| iVar6 | (unique, 0x100000a8, 4) | ? | — | 685 | 841 | 156 |
| iVar6 | (unique, 0x100000b8, 4) | ? | — | 700 | 845 | 145 |
| iVar6 | (unique, 0x100000bc, 4) | ? | — | 700 | 846 | 146 |
| iVar6 | (register, 0x4098, 4) | ? | — | 133 | 685 | 552 |
| iVar6 | (register, 0x4098, 4) | ? | — | 244 | 700 | 456 |
| iVar5 | (unique, 0x100000ac, 4) | ? | — | 688 | 842 | 154 |
| iVar5 | (unique, 0x100000b0, 4) | ? | — | 688 | 843 | 155 |
| iVar5 | (unique, 0x100000c0, 4) | ? | — | 703 | 847 | 144 |
| iVar5 | (unique, 0x100000c4, 4) | ? | — | 703 | 848 | 145 |
| iVar5 | (register, 0x4060, 4) | ? | — | 60 | 837 | 777 |
| iVar5 | (register, 0x4060, 4) | ? | — | 171 | 839 | 668 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 104 | 691 | 587 |
| iVar4 | (unique, 0x22f00, 4) | ? | — | 215 | 706 | 491 |
| iVar4 | (register, 0x4058, 4) | ? | — | 99 | 691 | 592 |
| iVar4 | (register, 0x4058, 4) | ? | — | 690 | 691 | 1 |
| iVar4 | (register, 0x4058, 4) | ? | — | 210 | 706 | 496 |
| iVar4 | (register, 0x4058, 4) | ? | — | 705 | 706 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 108 | 827 | 719 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 546 | 853 | 307 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 311 | 546 | 235 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 219 | 831 | 612 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 542 | 855 | 313 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 308 | 542 | 234 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (unique, 0x3c500, 4) | 0x5d6c8c | COPY@0x5d6c90 |
| iVar6 | (register, 0x4098, 4) | 0x5d6b6c | INT_ADD@0x5d6bd4, INT_SLESS@0x5d6bd8 |
| iVar6 | (register, 0x4098, 4) | 0x5d6bf8 | INT_ADD@0x5d6c60, INT_SLESS@0x5d6c64 |
| iVar5 | (register, 0x4060, 4) | 0x5d6b80 | INT_SEXT@0x5d6b80, INT_ADD@0x5d6b88, INT_SEXT@0x5d6b80 |
| iVar5 | (register, 0x4060, 4) | 0x5d6c0c | INT_SEXT@0x5d6c0c, INT_ADD@0x5d6c14, INT_SEXT@0x5d6c0c |
| iVar4 | (register, 0x4058, 4) | 0x5d6b80 | INT_SLESS@0x5d6bb0, INT_ADD@0x5d6bb4 |
| iVar4 | (register, 0x4058, 4) | 0x5d6c0c | INT_SLESS@0x5d6c3c, INT_ADD@0x5d6c40 |
| pCVar3 | (register, 0x4000, 8) | 0x5d6ba4 | INT_EQUAL@0x5d6bb8, PTRSUB@0x5d6bbc, CALL@0x5d6bcc |
| pCVar3 | (register, 0x4000, 8) | 0x5d6c30 | INT_EQUAL@0x5d6c44, PTRSUB@0x5d6c48, CALL@0x5d6c58 |

### SSA Def-Use Graph

Nodes: 30 | Edges: 76

## Decompiler AST

Nodes: 331 | Edges: 330

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d6b40 | — |
| block_1 | BlockNode | B1 | 0x5d6b6c | — |
| block_2 | BlockNode | B2 | 0x5d6b80 | — |
| block_3 | BlockNode | B3 | 0x5d6ba0 | — |
| block_4 | BlockNode | B4 | 0x5d6b90 | — |
| block_5 | BlockNode | B5 | 0x5d6ba4 | — |
| block_6 | BlockNode | B6 | 0x5d6ba8 | — |
| block_7 | BlockNode | B7 | 0x5d6ba8 | — |
| block_8 | BlockNode | B8 | 0x5d6bb4 | — |
| block_9 | BlockNode | B9 | 0x5d6bbc | — |
| block_10 | BlockNode | B10 | 0x5d6bc4 | — |
| block_11 | BlockNode | B11 | 0x5d6be4 | — |
| block_12 | BlockNode | B12 | 0x5d6bf8 | — |
| block_13 | BlockNode | B13 | 0x5d6c0c | — |
| block_14 | BlockNode | B14 | 0x5d6c2c | — |
| block_15 | BlockNode | B15 | 0x5d6c1c | — |
| block_16 | BlockNode | B16 | 0x5d6c30 | — |
| block_17 | BlockNode | B17 | 0x5d6c34 | — |
| block_18 | BlockNode | B18 | 0x5d6c34 | — |
| block_19 | BlockNode | B19 | 0x5d6c40 | — |
| block_20 | BlockNode | B20 | 0x5d6c48 | — |
| block_21 | BlockNode | B21 | 0x5d6c50 | — |
| block_22 | BlockNode | B22 | 0x5d6c84 | — |
| block_23 | BlockNode | B23 | 0x5d6c8c | — |
| block_24 | BlockNode | B24 | 0x5d6c8c | — |
| block_25 | BlockNode | B25 | 0x5d6c94 | — |
| stmt_0 | StmtNode | assignment | 0x5d6b58 | 0 |
| expr_1 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d6b68 | 1 |
| expr_3 | ExprNode | (ram, 0xcc2470, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d6b68 | 2 |
| expr_5 | ExprNode | (unique, 0x100000a4, 4) (register, 0x4098, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d6b6c | 3 |
| expr_7 | ExprNode | (register, 0x4098, 4) (unique, 0x100000a4, 4), (unique, 0x100000a8, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d6b6c | 4 |
| expr_9 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d6b6c | 5 |
| expr_11 | ExprNode | (ram, 0xcc2478, 4) (ram, 0xcc2478, 4), (ram, 0xcc2478, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d6b6c | 6 |
| expr_13 | ExprNode | (ram, 0xcc247c, 4) (ram, 0xcc247c, 4), (ram, 0xcc247c, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d6b6c | 7 |
| expr_15 | ExprNode | (ram, 0xcc2480, 4) (ram, 0xcc2480, 4), (ram, 0xcc2480, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d6b6c | 8 |
| expr_17 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d6b6c | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d6b74 | 10 |
| expr_21 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | load | 0x5d6b78 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d6b78 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bc8, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | load | 0x5d6b7c | 13 |
| expr_27 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d6b7c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bc8, 8), (const, 0x10, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d6b7c | 15 |
| expr_31 | ExprNode | (unique, 0x100000ac, 4) (ram, 0xcc247c, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d6b80 | 16 |
| expr_33 | ExprNode | (register, 0x4060, 4) (unique, 0x100000ac, 4), (unique, 0x100000b0, 4), (uniq... | — | — |
| stmt_34 | StmtNode | assignment | 0x5d6b80 | 17 |
| expr_35 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4), (unique, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x5d6b80 | 18 |
| expr_37 | ExprNode | (register, 0x4068, 8) (register, 0x4060, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d6b80 | 19 |
| expr_39 | ExprNode | (register, 0x4068, 8) (register, 0x4060, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d6b84 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_42 | StmtNode | load | 0x5d6b84 | 21 |
| expr_43 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d6b88 | 22 |
| expr_45 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d6b8c | 23 |
| expr_47 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000d4, 1), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x5d6b8c | 24 |
| expr_49 | ExprNode | None (ram, 0x5d6ba0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d6b8c | 25 |
| expr_51 | ExprNode | (unique, 0x100000d4, 1) (unique, 0x4b700, 1) | — | — |
| stmt_52 | StmtNode | load | 0x5d6b90 | 26 |
| expr_53 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x1000005b, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d6b90 | 27 |
| expr_55 | ExprNode | (unique, 0x1000005b, 8) (ram, 0xcc3bc8, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d6b98 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d5, 8) (register, 0x4070, 8), (register, 0x4068, 8), (const,... | — | — |
| stmt_58 | StmtNode | assignment | 0x5d6b98 | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x5d6b9c | 30 |
| expr_61 | ExprNode | None (ram, 0x5d6ba4, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d6ba0 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d6ba4 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d6ba8 | 33 |
| expr_67 | ExprNode | (unique, 0x3d00, 1) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x5d6ba8 | 34 |
| expr_69 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d6ba8 | 35 |
| expr_71 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d6ba8 | 36 |
| expr_73 | ExprNode | (unique, 0x3b200, 4) (unique, 0x22f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d6bb0 | 37 |
| expr_75 | ExprNode | (unique, 0x2200, 1) (const, 0x3e7, 4), (register, 0x4058, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x5d6bb0 | 38 |
| expr_77 | ExprNode | None (ram, 0x5d6be0, 1), (unique, 0x2200, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d6bb4 | 39 |
| expr_79 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d6bb8 | 40 |
| expr_81 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x5d6bb8 | 41 |
| expr_83 | ExprNode | None (ram, 0x5d6b80, 1), (unique, 0x31600, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d6bb8 | 42 |
| expr_85 | ExprNode | (unique, 0x100000b0, 4) (unique, 0x3b200, 4) | — | — |
| stmt_86 | StmtNode | load | 0x5d6bbc | 43 |
| expr_87 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d6bbc | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d6bc0 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x5d6bc0 | 46 |
| expr_93 | ExprNode | None (ram, 0x5d6b80, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | call | 0x5d6bcc | 47 |
| expr_95 | ExprNode | None (ram, 0x5d6a08, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d6bcc | 48 |
| expr_97 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (const, 0x77, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d6bcc | 49 |
| expr_99 | ExprNode | (ram, 0xcc2478, 4) (ram, 0xcc2478, 4), (const, 0x77, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d6bcc | 50 |
| expr_101 | ExprNode | (ram, 0xcc247c, 4) (unique, 0x3b200, 4), (const, 0x77, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d6bcc | 51 |
| expr_103 | ExprNode | (ram, 0xcc2480, 4) (ram, 0xcc2480, 4), (const, 0x77, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d6bcc | 52 |
| expr_105 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x77, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d6bcc | 53 |
| expr_107 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x77, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d6bd4 | 54 |
| expr_109 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d6bd8 | 55 |
| expr_111 | ExprNode | (unique, 0x2400, 1) (register, 0x4098, 4), (const, 0x9, 4) | — | — |
| stmt_112 | StmtNode | branch | 0x5d6bd8 | 56 |
| expr_113 | ExprNode | None (ram, 0x5d6b6c, 1), (unique, 0x2400, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d6bd8 | 57 |
| expr_115 | ExprNode | (unique, 0x100000a8, 4) (unique, 0x22f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d6be4 | 58 |
| expr_117 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d6be4 | 59 |
| expr_119 | ExprNode | (ram, 0xcc2478, 4) (ram, 0xcc2478, 4), (ram, 0xcc2478, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d6be4 | 60 |
| expr_121 | ExprNode | (ram, 0xcc247c, 4) (unique, 0x3b200, 4), (ram, 0xcc247c, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d6be4 | 61 |
| expr_123 | ExprNode | (ram, 0xcc2480, 4) (ram, 0xcc2480, 4), (ram, 0xcc2480, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d6be4 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d6be4 | 63 |
| expr_127 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d6bec | 64 |
| expr_129 | ExprNode | (register, 0x4098, 4) (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d6bf4 | 65 |
| expr_131 | ExprNode | (unique, 0x100000b8, 4) (register, 0x4098, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d6bf8 | 66 |
| expr_133 | ExprNode | (register, 0x4098, 4) (unique, 0x100000b8, 4), (unique, 0x100000bc, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d6bf8 | 67 |
| expr_135 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d6bf8 | 68 |
| expr_137 | ExprNode | (ram, 0xcc2478, 4) (ram, 0xcc2478, 4), (ram, 0xcc2478, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d6bf8 | 69 |
| expr_139 | ExprNode | (ram, 0xcc247c, 4) (ram, 0xcc247c, 4), (ram, 0xcc247c, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d6bf8 | 70 |
| expr_141 | ExprNode | (ram, 0xcc2480, 4) (ram, 0xcc2480, 4), (ram, 0xcc2480, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d6bf8 | 71 |
| expr_143 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d6bf8 | 72 |
| expr_145 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d6c00 | 73 |
| expr_147 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | load | 0x5d6c04 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d6c04 | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bd8, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | load | 0x5d6c08 | 76 |
| expr_153 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d6c08 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bd8, 8), (const, 0x10, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d6c08 | 78 |
| expr_157 | ExprNode | (unique, 0x100000c0, 4) (ram, 0xcc2480, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d6c0c | 79 |
| expr_159 | ExprNode | (register, 0x4060, 4) (unique, 0x100000c0, 4), (unique, 0x100000c4, 4), (uniq... | — | — |
| stmt_160 | StmtNode | assignment | 0x5d6c0c | 80 |
| expr_161 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x22f00, 4), (unique, 0... | — | — |
| stmt_162 | StmtNode | assignment | 0x5d6c0c | 81 |
| expr_163 | ExprNode | (register, 0x4068, 8) (register, 0x4060, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d6c0c | 82 |
| expr_165 | ExprNode | (register, 0x4068, 8) (register, 0x4060, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d6c10 | 83 |
| expr_167 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_168 | StmtNode | load | 0x5d6c10 | 84 |
| expr_169 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d6c14 | 85 |
| expr_171 | ExprNode | (unique, 0x22f00, 4) (register, 0x4060, 4), (const, 0x1, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d6c18 | 86 |
| expr_173 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000dd, 1), (const, 0x0, 1) | — | — |
| stmt_174 | StmtNode | branch | 0x5d6c18 | 87 |
| expr_175 | ExprNode | None (ram, 0x5d6c2c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d6c18 | 88 |
| expr_177 | ExprNode | (unique, 0x100000dd, 1) (unique, 0x4b700, 1) | — | — |
| stmt_178 | StmtNode | load | 0x5d6c1c | 89 |
| expr_179 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0x1000007b, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d6c1c | 90 |
| expr_181 | ExprNode | (unique, 0x1000007b, 8) (ram, 0xcc3bd8, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d6c24 | 91 |
| expr_183 | ExprNode | (unique, 0x100000de, 8) (register, 0x4070, 8), (register, 0x4068, 8), (const,... | — | — |
| stmt_184 | StmtNode | assignment | 0x5d6c24 | 92 |
| expr_185 | ExprNode | (register, 0x4000, 8) (unique, 0x100000de, 8) | — | — |
| stmt_186 | StmtNode | branch | 0x5d6c28 | 93 |
| expr_187 | ExprNode | None (ram, 0x5d6c30, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d6c2c | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d6c30 | 95 |
| expr_191 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d6c34 | 96 |
| expr_193 | ExprNode | (unique, 0x3d00, 1) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x5d6c34 | 97 |
| expr_195 | ExprNode | None (const, 0x2, 1), (unique, 0x3d00, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d6c34 | 98 |
| expr_197 | ExprNode | (unique, 0x3b200, 4) (const, 0x0, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d6c34 | 99 |
| expr_199 | ExprNode | (unique, 0x3b200, 4) (unique, 0x22f00, 4), (unique, 0x3b200, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d6c3c | 100 |
| expr_201 | ExprNode | (unique, 0x2200, 1) (const, 0x3e7, 4), (register, 0x4058, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x5d6c3c | 101 |
| expr_203 | ExprNode | None (ram, 0x5d6c6c, 1), (unique, 0x2200, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d6c40 | 102 |
| expr_205 | ExprNode | (unique, 0x22f00, 4) (register, 0x4058, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d6c44 | 103 |
| expr_207 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x5d6c44 | 104 |
| expr_209 | ExprNode | None (ram, 0x5d6c0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d6c44 | 105 |
| expr_211 | ExprNode | (unique, 0x100000c4, 4) (unique, 0x3b200, 4) | — | — |
| stmt_212 | StmtNode | load | 0x5d6c48 | 106 |
| expr_213 | ExprNode | (register, 0x4068, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d6c48 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d6c4c | 108 |
| expr_217 | ExprNode | (unique, 0x31600, 1) (register, 0x4068, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | branch | 0x5d6c4c | 109 |
| expr_219 | ExprNode | None (ram, 0x5d6c0c, 1), (unique, 0x31600, 1) | — | — |
| stmt_220 | StmtNode | call | 0x5d6c58 | 110 |
| expr_221 | ExprNode | None (ram, 0x5d6a08, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d6c58 | 111 |
| expr_223 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (const, 0xe6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d6c58 | 112 |
| expr_225 | ExprNode | (ram, 0xcc2478, 4) (ram, 0xcc2478, 4), (const, 0xe6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d6c58 | 113 |
| expr_227 | ExprNode | (ram, 0xcc247c, 4) (ram, 0xcc247c, 4), (const, 0xe6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d6c58 | 114 |
| expr_229 | ExprNode | (ram, 0xcc2480, 4) (unique, 0x3b200, 4), (const, 0xe6, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d6c58 | 115 |
| expr_231 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0xe6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d6c58 | 116 |
| expr_233 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0xe6, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d6c60 | 117 |
| expr_235 | ExprNode | (unique, 0x22f00, 4) (register, 0x4098, 4), (const, 0x1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d6c64 | 118 |
| expr_237 | ExprNode | (unique, 0x2400, 1) (register, 0x4098, 4), (const, 0x9, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x5d6c64 | 119 |
| expr_239 | ExprNode | None (ram, 0x5d6bf8, 1), (unique, 0x2400, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d6c64 | 120 |
| expr_241 | ExprNode | (unique, 0x100000bc, 4) (unique, 0x22f00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d6c84 | 121 |
| expr_243 | ExprNode | (register, 0x4048, 4) (unique, 0x100000cc, 4), (ram, 0xcc2478, 4), (ram, 0xcc... | — | — |
| stmt_244 | StmtNode | assignment | 0x5d6c84 | 122 |
| expr_245 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d6c84 | 123 |
| expr_247 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d6c84 | 124 |
| expr_249 | ExprNode | (ram, 0xcc2480, 4) (ram, 0xcc2480, 4), (unique, 0x3b200, 4), (ram, 0xcc2480, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d6c84 | 125 |
| expr_251 | ExprNode | (ram, 0xcc247c, 4) (ram, 0xcc247c, 4), (ram, 0xcc247c, 4), (ram, 0xcc247c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d6c84 | 126 |
| expr_253 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d6c88 | 127 |
| expr_255 | ExprNode | (unique, 0x6db00, 8) (register, 0x4048, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d6c88 | 128 |
| expr_257 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8), (const, 0xc8eb80, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d6c88 | 129 |
| expr_259 | ExprNode | (register, 0x4000, 8) (unique, 0x10000043, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_260 | StmtNode | assignment | 0x5d6c8c | 130 |
| expr_261 | ExprNode | (unique, 0x4100, 1) (register, 0x4048, 4), (const, 0x9c3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d6c8c | 131 |
| expr_263 | ExprNode | (unique, 0x3c500, 4) (const, 0x0, 4) | — | — |
| stmt_264 | StmtNode | branch | 0x5d6c8c | 132 |
| expr_265 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d6c8c | 133 |
| expr_267 | ExprNode | (unique, 0x3c500, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d6c8c | 134 |
| expr_269 | ExprNode | (unique, 0x3c500, 4) (unique, 0x3c500, 4), (unique, 0x3c500, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d6c90 | 135 |
| expr_271 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x5d6c90 | 136 |
| expr_273 | ExprNode | None (ram, 0x5d6c84, 1), (unique, 0x31600, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d6c90 | 137 |
| expr_275 | ExprNode | (unique, 0x100000cc, 4) (unique, 0x3c500, 4) | — | — |
| stmt_276 | StmtNode | call | 0x5d6ca4 | 138 |
| expr_277 | ExprNode | None (ram, 0x31a2c0, 8), (register, 0x4000, 8) | — | — |
| stmt_278 | StmtNode | return | 0x5d6ca4 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d6ca4 | 140 |
| expr_281 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4), (const, 0x130, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5d6ca4 | 141 |
| expr_283 | ExprNode | (ram, 0xcc2470, 4) (ram, 0xcc2470, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d6ca4 | 142 |
| expr_285 | ExprNode | (ram, 0xcc2478, 4) (unique, 0x100000cc, 4), (const, 0x130, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d6ca4 | 143 |
| expr_287 | ExprNode | (ram, 0xcc2478, 4) (ram, 0xcc2478, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d6ca4 | 144 |
| expr_289 | ExprNode | (ram, 0xcc247c, 4) (ram, 0xcc247c, 4), (const, 0x130, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d6ca4 | 145 |
| expr_291 | ExprNode | (ram, 0xcc247c, 4) (ram, 0xcc247c, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d6ca4 | 146 |
| expr_293 | ExprNode | (ram, 0xcc2480, 4) (ram, 0xcc2480, 4), (const, 0x130, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d6ca4 | 147 |
| expr_295 | ExprNode | (ram, 0xcc2480, 4) (ram, 0xcc2480, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d6ca4 | 148 |
| expr_297 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8), (const, 0x130, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d6ca4 | 149 |
| expr_299 | ExprNode | (ram, 0xcc3bc8, 8) (ram, 0xcc3bc8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x5d6ca4 | 150 |
| expr_301 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8), (const, 0x130, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d6ca4 | 151 |
| expr_303 | ExprNode | (ram, 0xcc3bd8, 8) (ram, 0xcc3bd8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d6b58 | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 1 | 0x5d6b68 | (ram, 0xcc2470, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2470, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x5d6b68 | (unique, 0x100000a4, 4) = copy((register, 0x4098, 4)) | (unique, 0x100000a4, 4) | (register, 0x4098, 4) | inferred |
| 3 | 0x5d6b6c | (register, 0x4098, 4) = phi((unique, 0x100000a4, 4), (unique, 0x100000a8, 4)) | (register, 0x4098, 4) | (unique, 0x100000a4, 4), (unique, 0x100000a8, 4) | inferred |
| 4 | 0x5d6b6c | (ram, 0xcc2470, 4) = phi((ram, 0xcc2470, 4), (ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | inferred |
| 5 | 0x5d6b6c | (ram, 0xcc2478, 4) = phi((ram, 0xcc2478, 4), (ram, 0xcc2478, 4)) | (ram, 0xcc2478, 4) | (ram, 0xcc2478, 4), (ram, 0xcc2478, 4) | inferred |
| 6 | 0x5d6b6c | (ram, 0xcc247c, 4) = phi((ram, 0xcc247c, 4), (ram, 0xcc247c, 4)) | (ram, 0xcc247c, 4) | (ram, 0xcc247c, 4), (ram, 0xcc247c, 4) | inferred |
| 7 | 0x5d6b6c | (ram, 0xcc2480, 4) = phi((ram, 0xcc2480, 4), (ram, 0xcc2480, 4)) | (ram, 0xcc2480, 4) | (ram, 0xcc2480, 4), (ram, 0xcc2480, 4) | inferred |
| 8 | 0x5d6b6c | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 9 | 0x5d6b6c | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 10 | 0x5d6b74 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 11 | 0x5d6b78 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x5d6b78 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bc8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bc8, 8), (const, 0x8, 8) | inferred |
| 13 | 0x5d6b7c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x5d6b7c | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bc8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bc8, 8), (const, 0x10, 8) | inferred |
| 15 | 0x5d6b7c | (unique, 0x100000ac, 4) = copy((ram, 0xcc247c, 4)) | (unique, 0x100000ac, 4) | (ram, 0xcc247c, 4) | inferred |
| 16 | 0x5d6b80 | (register, 0x4060, 4) = phi((unique, 0x100000ac, 4), (unique, 0x100000b0, 4), (unique, 0x100000b0, 4)) | (register, 0x4060, 4) | (unique, 0x100000ac, 4), (unique, 0x100000b0, 4), (unique, 0x100000... | inferred |
| 17 | 0x5d6b80 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 18 | 0x5d6b80 | (register, 0x4068, 8) = int_sext((register, 0x4060, 4)) | (register, 0x4068, 8) | (register, 0x4060, 4) | inferred |
| 19 | 0x5d6b80 | (register, 0x4068, 8) = int_sext((register, 0x4060, 4)) | (register, 0x4068, 8) | (register, 0x4060, 4) | inferred |
| 20 | 0x5d6b84 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 21 | 0x5d6b84 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 22 | 0x5d6b88 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 23 | 0x5d6b8c | (unique, 0x30c00, 1) = int_sless((unique, 0x100000d4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000d4, 1), (const, 0x0, 1) | inferred |
| 24 | 0x5d6b8c | if ((unique, 0x30c00, 1)) goto (ram, 0x5d6ba0, 1) |  | (ram, 0x5d6ba0, 1), (unique, 0x30c00, 1) | inferred |
| 25 | 0x5d6b8c | (unique, 0x100000d4, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000d4, 1) | (unique, 0x4b700, 1) | inferred |
| 26 | 0x5d6b90 | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x1000005b, 8) | exact |
| 27 | 0x5d6b90 | (unique, 0x1000005b, 8) = ptrsub((ram, 0xcc3bc8, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (ram, 0xcc3bc8, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5d6b98 | (unique, 0x100000d5, 8) = ptradd((register, 0x4070, 8), (register, 0x4068, 8), (const, 0x60, 8)) | (unique, 0x100000d5, 8) | (register, 0x4070, 8), (register, 0x4068, 8), (const, 0x60, 8) | inferred |
| 29 | 0x5d6b98 | (register, 0x4000, 8) = cast((unique, 0x100000d5, 8)) | (register, 0x4000, 8) | (unique, 0x100000d5, 8) | inferred |
| 30 | 0x5d6b9c | branch((ram, 0x5d6ba4, 1)) |  | (ram, 0x5d6ba4, 1) | inferred |
| 31 | 0x5d6ba0 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 32 | 0x5d6ba4 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x5d6ba8 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (unique, 0x3d00, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 34 | 0x5d6ba8 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 35 | 0x5d6ba8 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 36 | 0x5d6ba8 | (unique, 0x3b200, 4) = phi((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 37 | 0x5d6bb0 | (unique, 0x2200, 1) = int_sless((const, 0x3e7, 4), (register, 0x4058, 4)) | (unique, 0x2200, 1) | (const, 0x3e7, 4), (register, 0x4058, 4) | inferred |
| 38 | 0x5d6bb0 | if ((unique, 0x2200, 1)) goto (ram, 0x5d6be0, 1) |  | (ram, 0x5d6be0, 1), (unique, 0x2200, 1) | inferred |
| 39 | 0x5d6bb4 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 40 | 0x5d6bb8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 41 | 0x5d6bb8 | if ((unique, 0x31600, 1)) goto (ram, 0x5d6b80, 1) |  | (ram, 0x5d6b80, 1), (unique, 0x31600, 1) | inferred |
| 42 | 0x5d6bb8 | (unique, 0x100000b0, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000b0, 4) | (unique, 0x3b200, 4) | inferred |
| 43 | 0x5d6bbc | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x5d6bbc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 45 | 0x5d6bc0 | (unique, 0x31600, 1) = int_equal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5d6bc0 | if ((unique, 0x31600, 1)) goto (ram, 0x5d6b80, 1) |  | (ram, 0x5d6b80, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x5d6bcc | (ram, 0x5d6a08, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x5d6a08, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 48 | 0x5d6bcc | (ram, 0xcc2470, 4) = indirect((ram, 0xcc2470, 4), (const, 0x77, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (const, 0x77, 4) | inferred |
| 49 | 0x5d6bcc | (ram, 0xcc2478, 4) = indirect((ram, 0xcc2478, 4), (const, 0x77, 4)) | (ram, 0xcc2478, 4) | (ram, 0xcc2478, 4), (const, 0x77, 4) | inferred |
| 50 | 0x5d6bcc | (ram, 0xcc247c, 4) = indirect((unique, 0x3b200, 4), (const, 0x77, 4)) | (ram, 0xcc247c, 4) | (unique, 0x3b200, 4), (const, 0x77, 4) | inferred |
| 51 | 0x5d6bcc | (ram, 0xcc2480, 4) = indirect((ram, 0xcc2480, 4), (const, 0x77, 4)) | (ram, 0xcc2480, 4) | (ram, 0xcc2480, 4), (const, 0x77, 4) | inferred |
| 52 | 0x5d6bcc | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x77, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x77, 4) | inferred |
| 53 | 0x5d6bcc | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x77, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x77, 4) | inferred |
| 54 | 0x5d6bd4 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 55 | 0x5d6bd8 | (unique, 0x2400, 1) = int_sless((register, 0x4098, 4), (const, 0x9, 4)) | (unique, 0x2400, 1) | (register, 0x4098, 4), (const, 0x9, 4) | inferred |
| 56 | 0x5d6bd8 | if ((unique, 0x2400, 1)) goto (ram, 0x5d6b6c, 1) |  | (ram, 0x5d6b6c, 1), (unique, 0x2400, 1) | inferred |
| 57 | 0x5d6bd8 | (unique, 0x100000a8, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000a8, 4) | (unique, 0x22f00, 4) | inferred |
| 58 | 0x5d6be4 | (ram, 0xcc2470, 4) = phi((ram, 0xcc2470, 4), (ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | inferred |
| 59 | 0x5d6be4 | (ram, 0xcc2478, 4) = phi((ram, 0xcc2478, 4), (ram, 0xcc2478, 4)) | (ram, 0xcc2478, 4) | (ram, 0xcc2478, 4), (ram, 0xcc2478, 4) | inferred |
| 60 | 0x5d6be4 | (ram, 0xcc247c, 4) = phi((unique, 0x3b200, 4), (ram, 0xcc247c, 4)) | (ram, 0xcc247c, 4) | (unique, 0x3b200, 4), (ram, 0xcc247c, 4) | inferred |
| 61 | 0x5d6be4 | (ram, 0xcc2480, 4) = phi((ram, 0xcc2480, 4), (ram, 0xcc2480, 4)) | (ram, 0xcc2480, 4) | (ram, 0xcc2480, 4), (ram, 0xcc2480, 4) | inferred |
| 62 | 0x5d6be4 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 63 | 0x5d6be4 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 64 | 0x5d6bec | (register, 0x4098, 4) = copy((const, 0x0, 4)) | (register, 0x4098, 4) | (const, 0x0, 4) | inferred |
| 65 | 0x5d6bf4 | (unique, 0x100000b8, 4) = copy((register, 0x4098, 4)) | (unique, 0x100000b8, 4) | (register, 0x4098, 4) | inferred |
| 66 | 0x5d6bf8 | (register, 0x4098, 4) = phi((unique, 0x100000b8, 4), (unique, 0x100000bc, 4)) | (register, 0x4098, 4) | (unique, 0x100000b8, 4), (unique, 0x100000bc, 4) | inferred |
| 67 | 0x5d6bf8 | (ram, 0xcc2470, 4) = phi((ram, 0xcc2470, 4), (ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | inferred |
| 68 | 0x5d6bf8 | (ram, 0xcc2478, 4) = phi((ram, 0xcc2478, 4), (ram, 0xcc2478, 4)) | (ram, 0xcc2478, 4) | (ram, 0xcc2478, 4), (ram, 0xcc2478, 4) | inferred |
| 69 | 0x5d6bf8 | (ram, 0xcc247c, 4) = phi((ram, 0xcc247c, 4), (ram, 0xcc247c, 4)) | (ram, 0xcc247c, 4) | (ram, 0xcc247c, 4), (ram, 0xcc247c, 4) | inferred |
| 70 | 0x5d6bf8 | (ram, 0xcc2480, 4) = phi((ram, 0xcc2480, 4), (ram, 0xcc2480, 4)) | (ram, 0xcc2480, 4) | (ram, 0xcc2480, 4), (ram, 0xcc2480, 4) | inferred |
| 71 | 0x5d6bf8 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 72 | 0x5d6bf8 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 73 | 0x5d6c00 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x5d6c04 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x5d6c04 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd8, 8), (const, 0x8, 8) | inferred |
| 76 | 0x5d6c08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 77 | 0x5d6c08 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd8, 8), (const, 0x10, 8) | inferred |
| 78 | 0x5d6c08 | (unique, 0x100000c0, 4) = copy((ram, 0xcc2480, 4)) | (unique, 0x100000c0, 4) | (ram, 0xcc2480, 4) | inferred |
| 79 | 0x5d6c0c | (register, 0x4060, 4) = phi((unique, 0x100000c0, 4), (unique, 0x100000c4, 4), (unique, 0x100000c4, 4)) | (register, 0x4060, 4) | (unique, 0x100000c0, 4), (unique, 0x100000c4, 4), (unique, 0x100000... | inferred |
| 80 | 0x5d6c0c | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x22f00, 4), (unique, 0x22f00, 4) | inferred |
| 81 | 0x5d6c0c | (register, 0x4068, 8) = int_sext((register, 0x4060, 4)) | (register, 0x4068, 8) | (register, 0x4060, 4) | inferred |
| 82 | 0x5d6c0c | (register, 0x4068, 8) = int_sext((register, 0x4060, 4)) | (register, 0x4068, 8) | (register, 0x4060, 4) | inferred |
| 83 | 0x5d6c10 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 84 | 0x5d6c10 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 85 | 0x5d6c14 | (unique, 0x22f00, 4) = (register, 0x4060, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4060, 4), (const, 0x1, 4) | exact |
| 86 | 0x5d6c18 | (unique, 0x30c00, 1) = int_sless((unique, 0x100000dd, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000dd, 1), (const, 0x0, 1) | inferred |
| 87 | 0x5d6c18 | if ((unique, 0x30c00, 1)) goto (ram, 0x5d6c2c, 1) |  | (ram, 0x5d6c2c, 1), (unique, 0x30c00, 1) | inferred |
| 88 | 0x5d6c18 | (unique, 0x100000dd, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000dd, 1) | (unique, 0x4b700, 1) | inferred |
| 89 | 0x5d6c1c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0x1000007b, 8) | exact |
| 90 | 0x5d6c1c | (unique, 0x1000007b, 8) = ptrsub((ram, 0xcc3bd8, 8), (const, 0x0, 8)) | (unique, 0x1000007b, 8) | (ram, 0xcc3bd8, 8), (const, 0x0, 8) | inferred |
| 91 | 0x5d6c24 | (unique, 0x100000de, 8) = ptradd((register, 0x4070, 8), (register, 0x4068, 8), (const, 0x60, 8)) | (unique, 0x100000de, 8) | (register, 0x4070, 8), (register, 0x4068, 8), (const, 0x60, 8) | inferred |
| 92 | 0x5d6c24 | (register, 0x4000, 8) = cast((unique, 0x100000de, 8)) | (register, 0x4000, 8) | (unique, 0x100000de, 8) | inferred |
| 93 | 0x5d6c28 | branch((ram, 0x5d6c30, 1)) |  | (ram, 0x5d6c30, 1) | inferred |
| 94 | 0x5d6c2c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 95 | 0x5d6c30 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 96 | 0x5d6c34 | (unique, 0x3d00, 1) = int_slessequal((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (unique, 0x3d00, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 97 | 0x5d6c34 | if ((unique, 0x3d00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x3d00, 1) | inferred |
| 98 | 0x5d6c34 | (unique, 0x3b200, 4) = copy((const, 0x0, 4)) | (unique, 0x3b200, 4) | (const, 0x0, 4) | inferred |
| 99 | 0x5d6c34 | (unique, 0x3b200, 4) = phi((unique, 0x22f00, 4), (unique, 0x3b200, 4)) | (unique, 0x3b200, 4) | (unique, 0x22f00, 4), (unique, 0x3b200, 4) | inferred |
| 100 | 0x5d6c3c | (unique, 0x2200, 1) = int_sless((const, 0x3e7, 4), (register, 0x4058, 4)) | (unique, 0x2200, 1) | (const, 0x3e7, 4), (register, 0x4058, 4) | inferred |
| 101 | 0x5d6c3c | if ((unique, 0x2200, 1)) goto (ram, 0x5d6c6c, 1) |  | (ram, 0x5d6c6c, 1), (unique, 0x2200, 1) | inferred |
| 102 | 0x5d6c40 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 103 | 0x5d6c44 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x5d6c44 | if ((unique, 0x31600, 1)) goto (ram, 0x5d6c0c, 1) |  | (ram, 0x5d6c0c, 1), (unique, 0x31600, 1) | inferred |
| 105 | 0x5d6c44 | (unique, 0x100000c4, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x100000c4, 4) | (unique, 0x3b200, 4) | inferred |
| 106 | 0x5d6c48 | (register, 0x4068, 8) = *((const, 0x1b1, 4)) | (register, 0x4068, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 107 | 0x5d6c48 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 108 | 0x5d6c4c | (unique, 0x31600, 1) = int_equal((register, 0x4068, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4068, 8), (const, 0x0, 8) | inferred |
| 109 | 0x5d6c4c | if ((unique, 0x31600, 1)) goto (ram, 0x5d6c0c, 1) |  | (ram, 0x5d6c0c, 1), (unique, 0x31600, 1) | inferred |
| 110 | 0x5d6c58 | (ram, 0x5d6a08, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x5d6a08, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 111 | 0x5d6c58 | (ram, 0xcc2470, 4) = indirect((ram, 0xcc2470, 4), (const, 0xe6, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (const, 0xe6, 4) | inferred |
| 112 | 0x5d6c58 | (ram, 0xcc2478, 4) = indirect((ram, 0xcc2478, 4), (const, 0xe6, 4)) | (ram, 0xcc2478, 4) | (ram, 0xcc2478, 4), (const, 0xe6, 4) | inferred |
| 113 | 0x5d6c58 | (ram, 0xcc247c, 4) = indirect((ram, 0xcc247c, 4), (const, 0xe6, 4)) | (ram, 0xcc247c, 4) | (ram, 0xcc247c, 4), (const, 0xe6, 4) | inferred |
| 114 | 0x5d6c58 | (ram, 0xcc2480, 4) = indirect((unique, 0x3b200, 4), (const, 0xe6, 4)) | (ram, 0xcc2480, 4) | (unique, 0x3b200, 4), (const, 0xe6, 4) | inferred |
| 115 | 0x5d6c58 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0xe6, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0xe6, 4) | inferred |
| 116 | 0x5d6c58 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0xe6, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0xe6, 4) | inferred |
| 117 | 0x5d6c60 | (unique, 0x22f00, 4) = (register, 0x4098, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4098, 4), (const, 0x1, 4) | exact |
| 118 | 0x5d6c64 | (unique, 0x2400, 1) = int_sless((register, 0x4098, 4), (const, 0x9, 4)) | (unique, 0x2400, 1) | (register, 0x4098, 4), (const, 0x9, 4) | inferred |
| 119 | 0x5d6c64 | if ((unique, 0x2400, 1)) goto (ram, 0x5d6bf8, 1) |  | (ram, 0x5d6bf8, 1), (unique, 0x2400, 1) | inferred |
| 120 | 0x5d6c64 | (unique, 0x100000bc, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x100000bc, 4) | (unique, 0x22f00, 4) | inferred |
| 121 | 0x5d6c84 | (register, 0x4048, 4) = phi((unique, 0x100000cc, 4), (ram, 0xcc2478, 4), (ram, 0xcc2478, 4)) | (register, 0x4048, 4) | (unique, 0x100000cc, 4), (ram, 0xcc2478, 4), (ram, 0xcc2478, 4) | inferred |
| 122 | 0x5d6c84 | (ram, 0xcc3bd8, 8) = phi((ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8), (ram, 0xcc3bd8, 8) | inferred |
| 123 | 0x5d6c84 | (ram, 0xcc3bc8, 8) = phi((ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8), (ram, 0xcc3bc8, 8) | inferred |
| 124 | 0x5d6c84 | (ram, 0xcc2480, 4) = phi((ram, 0xcc2480, 4), (unique, 0x3b200, 4), (ram, 0xcc2480, 4)) | (ram, 0xcc2480, 4) | (ram, 0xcc2480, 4), (unique, 0x3b200, 4), (ram, 0xcc2480, 4) | inferred |
| 125 | 0x5d6c84 | (ram, 0xcc247c, 4) = phi((ram, 0xcc247c, 4), (ram, 0xcc247c, 4), (ram, 0xcc247c, 4)) | (ram, 0xcc247c, 4) | (ram, 0xcc247c, 4), (ram, 0xcc247c, 4), (ram, 0xcc247c, 4) | inferred |
| 126 | 0x5d6c84 | (ram, 0xcc2470, 4) = phi((ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (ram, 0xcc2470, 4), (ram, 0xcc2470, 4) | inferred |
| 127 | 0x5d6c88 | (unique, 0x6db00, 8) = int_sext((register, 0x4048, 4)) | (unique, 0x6db00, 8) | (register, 0x4048, 4) | inferred |
| 128 | 0x5d6c88 | (unique, 0x10000043, 8) = ptrsub((const, 0x0, 8), (const, 0xc8eb80, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8), (const, 0xc8eb80, 8) | inferred |
| 129 | 0x5d6c88 | (register, 0x4000, 8) = ptradd((unique, 0x10000043, 8), (unique, 0x6db00, 8), (const, 0x28, 8)) | (register, 0x4000, 8) | (unique, 0x10000043, 8), (unique, 0x6db00, 8), (const, 0x28, 8) | inferred |
| 130 | 0x5d6c8c | (unique, 0x4100, 1) = int_sless((register, 0x4048, 4), (const, 0x9c3, 4)) | (unique, 0x4100, 1) | (register, 0x4048, 4), (const, 0x9c3, 4) | inferred |
| 131 | 0x5d6c8c | (unique, 0x3c500, 4) = copy((const, 0x0, 4)) | (unique, 0x3c500, 4) | (const, 0x0, 4) | inferred |
| 132 | 0x5d6c8c | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 133 | 0x5d6c8c | (unique, 0x3c500, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x3c500, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 134 | 0x5d6c8c | (unique, 0x3c500, 4) = phi((unique, 0x3c500, 4), (unique, 0x3c500, 4)) | (unique, 0x3c500, 4) | (unique, 0x3c500, 4), (unique, 0x3c500, 4) | inferred |
| 135 | 0x5d6c90 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x5d6c90 | if ((unique, 0x31600, 1)) goto (ram, 0x5d6c84, 1) |  | (ram, 0x5d6c84, 1), (unique, 0x31600, 1) | inferred |
| 137 | 0x5d6c90 | (unique, 0x100000cc, 4) = copy((unique, 0x3c500, 4)) | (unique, 0x100000cc, 4) | (unique, 0x3c500, 4) | inferred |
| 138 | 0x5d6ca4 | (ram, 0x31a2c0, 8)((register, 0x4000, 8)) |  | (ram, 0x31a2c0, 8), (register, 0x4000, 8) | inferred |
| 139 | 0x5d6ca4 | return  |  | (const, 0x0, 8) | inferred |
| 140 | 0x5d6ca4 | (ram, 0xcc2470, 4) = indirect((ram, 0xcc2470, 4), (const, 0x130, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4), (const, 0x130, 4) | inferred |
| 141 | 0x5d6ca4 | (ram, 0xcc2470, 4) = copy((ram, 0xcc2470, 4)) | (ram, 0xcc2470, 4) | (ram, 0xcc2470, 4) | inferred |
| 142 | 0x5d6ca4 | (ram, 0xcc2478, 4) = indirect((unique, 0x100000cc, 4), (const, 0x130, 4)) | (ram, 0xcc2478, 4) | (unique, 0x100000cc, 4), (const, 0x130, 4) | inferred |
| 143 | 0x5d6ca4 | (ram, 0xcc2478, 4) = copy((ram, 0xcc2478, 4)) | (ram, 0xcc2478, 4) | (ram, 0xcc2478, 4) | inferred |
| 144 | 0x5d6ca4 | (ram, 0xcc247c, 4) = indirect((ram, 0xcc247c, 4), (const, 0x130, 4)) | (ram, 0xcc247c, 4) | (ram, 0xcc247c, 4), (const, 0x130, 4) | inferred |
| 145 | 0x5d6ca4 | (ram, 0xcc247c, 4) = copy((ram, 0xcc247c, 4)) | (ram, 0xcc247c, 4) | (ram, 0xcc247c, 4) | inferred |
| 146 | 0x5d6ca4 | (ram, 0xcc2480, 4) = indirect((ram, 0xcc2480, 4), (const, 0x130, 4)) | (ram, 0xcc2480, 4) | (ram, 0xcc2480, 4), (const, 0x130, 4) | inferred |
| 147 | 0x5d6ca4 | (ram, 0xcc2480, 4) = copy((ram, 0xcc2480, 4)) | (ram, 0xcc2480, 4) | (ram, 0xcc2480, 4) | inferred |
| 148 | 0x5d6ca4 | (ram, 0xcc3bc8, 8) = indirect((ram, 0xcc3bc8, 8), (const, 0x130, 4)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8), (const, 0x130, 4) | inferred |
| 149 | 0x5d6ca4 | (ram, 0xcc3bc8, 8) = copy((ram, 0xcc3bc8, 8)) | (ram, 0xcc3bc8, 8) | (ram, 0xcc3bc8, 8) | inferred |
| 150 | 0x5d6ca4 | (ram, 0xcc3bd8, 8) = indirect((ram, 0xcc3bd8, 8), (const, 0x130, 4)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8), (const, 0x130, 4) | inferred |
| 151 | 0x5d6ca4 | (ram, 0xcc3bd8, 8) = copy((ram, 0xcc3bd8, 8)) | (ram, 0xcc3bd8, 8) | (ram, 0xcc3bd8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 26 | **Edges:** 39

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6b40\n0x5d6b68"]
    BB1["Block 1\n0x5d6b6c\n0x5d6b7c"]
    BB2["Block 2\n0x5d6b80\n0x5d6b8c"]
    BB3["Block 3\n0x5d6ba0\n0x5d6ba0"]
    BB4["Block 4\n0x5d6b90\n0x5d6b9c"]
    BB5["Block 5\n0x5d6ba4\n0x5d6ba8"]
    BB6["Block 6\n0x5d6ba8\n0x5d6ba8"]
    BB7["Block 7\n0x5d6ba8\n0x5d6bb0"]
    BB8["Block 8\n0x5d6bb4\n0x5d6bb8"]
    BB9["Block 9\n0x5d6bbc\n0x5d6bc0"]
    BB10["Block 10\n0x5d6bc4\n0x5d6bd8"]
    BB11["Block 11\n0x5d6be4\n0x5d6bf4"]
    BB12["Block 12\n0x5d6bf8\n0x5d6c08"]
    BB13["Block 13\n0x5d6c0c\n0x5d6c18"]
    BB14["Block 14\n0x5d6c2c\n0x5d6c2c"]
    BB15["Block 15\n0x5d6c1c\n0x5d6c28"]
    BB16["Block 16\n0x5d6c30\n0x5d6c34"]
    BB17["Block 17\n0x5d6c34\n0x5d6c34"]
    BB18["Block 18\n0x5d6c34\n0x5d6c3c"]
    BB19["Block 19\n0x5d6c40\n0x5d6c44"]
    BB20["Block 20\n0x5d6c48\n0x5d6c4c"]
    BB21["Block 21\n0x5d6c50\n0x5d6c64"]
    BB22["Block 22\n0x5d6c84\n0x5d6c8c"]
    BB23["Block 23\n0x5d6c8c\n0x5d6c8c"]
    BB24["Block 24\n0x5d6c8c\n0x5d6c90"]
    BB25["Block 25\n0x5d6c94\n0x5d6ca4"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB2
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB2
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB1
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB22
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB13
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB13
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB12
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB22
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d6b40 | 0x5d6b68 | 0 | 1 |
| 1 | 0x5d6b6c | 0x5d6b7c | 2 | 1 |
| 2 | 0x5d6b80 | 0x5d6b8c | 3 | 2 |
| 3 | 0x5d6ba0 | 0x5d6ba0 | 1 | 1 |
| 4 | 0x5d6b90 | 0x5d6b9c | 1 | 1 |
| 5 | 0x5d6ba4 | 0x5d6ba8 | 2 | 2 |
| 6 | 0x5d6ba8 | 0x5d6ba8 | 1 | 1 |
| 7 | 0x5d6ba8 | 0x5d6bb0 | 2 | 2 |
| 8 | 0x5d6bb4 | 0x5d6bb8 | 1 | 2 |
| 9 | 0x5d6bbc | 0x5d6bc0 | 1 | 2 |
| 10 | 0x5d6bc4 | 0x5d6bd8 | 1 | 2 |
| 11 | 0x5d6be4 | 0x5d6bf4 | 2 | 1 |
| 12 | 0x5d6bf8 | 0x5d6c08 | 2 | 1 |
| 13 | 0x5d6c0c | 0x5d6c18 | 3 | 2 |
| 14 | 0x5d6c2c | 0x5d6c2c | 1 | 1 |
| 15 | 0x5d6c1c | 0x5d6c28 | 1 | 1 |
| 16 | 0x5d6c30 | 0x5d6c34 | 2 | 2 |
| 17 | 0x5d6c34 | 0x5d6c34 | 1 | 1 |
| 18 | 0x5d6c34 | 0x5d6c3c | 2 | 2 |
| 19 | 0x5d6c40 | 0x5d6c44 | 1 | 2 |
| 20 | 0x5d6c48 | 0x5d6c4c | 1 | 2 |
| 21 | 0x5d6c50 | 0x5d6c64 | 1 | 2 |
| 22 | 0x5d6c84 | 0x5d6c8c | 3 | 2 |
| 23 | 0x5d6c8c | 0x5d6c8c | 1 | 1 |
| 24 | 0x5d6c8c | 0x5d6c90 | 2 | 2 |
| 25 | 0x5d6c94 | 0x5d6ca4 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 25 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6b40\n0x5d6b6b"]
    BB1["Block 1\n0x5d6b6c\n0x5d6b7f"]
    BB2["Block 2\n0x5d6b80\n0x5d6b8f"]
    BB3["Block 3\n0x5d6b90\n0x5d6b9f"]
    BB4["Block 4\n0x5d6ba0\n0x5d6ba3"]
    BB5["Block 5\n0x5d6ba4\n0x5d6bb3"]
    BB6["Block 6\n0x5d6bb4\n0x5d6bbb"]
    BB7["Block 7\n0x5d6bbc\n0x5d6bc3"]
    BB8["Block 8\n0x5d6bc4\n0x5d6bdb"]
    BB9["Block 9\n0x5d6bdc\n0x5d6bdf"]
    BB10["Block 10\n0x5d6be0\n0x5d6be3"]
    BB11["Block 11\n0x5d6be4\n0x5d6bf7"]
    BB12["Block 12\n0x5d6bf8\n0x5d6c0b"]
    BB13["Block 13\n0x5d6c0c\n0x5d6c1b"]
    BB14["Block 14\n0x5d6c1c\n0x5d6c2b"]
    BB15["Block 15\n0x5d6c2c\n0x5d6c2f"]
    BB16["Block 16\n0x5d6c30\n0x5d6c3f"]
    BB17["Block 17\n0x5d6c40\n0x5d6c47"]
    BB18["Block 18\n0x5d6c48\n0x5d6c4f"]
    BB19["Block 19\n0x5d6c50\n0x5d6c67"]
    BB20["Block 20\n0x5d6c68\n0x5d6c6b"]
    BB21["Block 21\n0x5d6c6c\n0x5d6c6f"]
    BB22["Block 22\n0x5d6c70\n0x5d6c83"]
    BB23["Block 23\n0x5d6c84\n0x5d6c93"]
    BB24["Block 24\n0x5d6c94\n0x5d6ca7"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB1
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB13
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB13
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB12
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB22
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d6b40 | 0x5d6b6b | 11 |
| 1 | 0x5d6b6c | 0x5d6b7f | 5 |
| 2 | 0x5d6b80 | 0x5d6b8f | 4 |
| 3 | 0x5d6b90 | 0x5d6b9f | 4 |
| 4 | 0x5d6ba0 | 0x5d6ba3 | 1 |
| 5 | 0x5d6ba4 | 0x5d6bb3 | 4 |
| 6 | 0x5d6bb4 | 0x5d6bbb | 2 |
| 7 | 0x5d6bbc | 0x5d6bc3 | 2 |
| 8 | 0x5d6bc4 | 0x5d6bdb | 6 |
| 9 | 0x5d6bdc | 0x5d6bdf | 1 |
| 10 | 0x5d6be0 | 0x5d6be3 | 1 |
| 11 | 0x5d6be4 | 0x5d6bf7 | 5 |
| 12 | 0x5d6bf8 | 0x5d6c0b | 5 |
| 13 | 0x5d6c0c | 0x5d6c1b | 4 |
| 14 | 0x5d6c1c | 0x5d6c2b | 4 |
| 15 | 0x5d6c2c | 0x5d6c2f | 1 |
| 16 | 0x5d6c30 | 0x5d6c3f | 4 |
| 17 | 0x5d6c40 | 0x5d6c47 | 2 |
| 18 | 0x5d6c48 | 0x5d6c4f | 2 |
| 19 | 0x5d6c50 | 0x5d6c67 | 6 |
| 20 | 0x5d6c68 | 0x5d6c6b | 1 |
| 21 | 0x5d6c6c | 0x5d6c6f | 1 |
| 22 | 0x5d6c70 | 0x5d6c83 | 5 |
| 23 | 0x5d6c84 | 0x5d6c93 | 4 |
| 24 | 0x5d6c94 | 0x5d6ca7 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 24 | 25 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x5d6a08, 8) |
| call_arg | callee: (ram, 0x5d6a08, 8) |
| call_arg | callee: (ram, 0x31a2c0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessTidyUpMemory["ProcessTidyUpMemory"]
    TidyUpModelInfo2_callee["TidyUpModelInfo2"]
    ProcessTidyUpMemory -->|"call"| TidyUpModelInfo2_callee
    TidyUpModelInfo2_callee["TidyUpModelInfo2"]
    ProcessTidyUpMemory -->|"call"| TidyUpModelInfo2_callee
    MoveMemory_callee["MoveMemory"]
    ProcessTidyUpMemory -->|"call"| MoveMemory_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `TidyUpModelInfo2` | `—` | `0x5d6a08` | `0x5d6bcc` | No | No |  |
| `TidyUpModelInfo2` | `—` | `0x5d6a08` | `0x5d6c58` | No | No |  |
| `MoveMemory` | `CAnimBlendHierarchy` | `0x31a2c0` | `0x5d6ca4` | No | Yes | MoveMemory |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878730` | — | — | INDIRECTION | No | Yes |
| `0x8cfe18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CGame::ProcessTidyUpMemory | CGame | WRITE | Yes | Yes |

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

