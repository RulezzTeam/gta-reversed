# Function: `RemoveStaticObjects`

> **Qualified Name:** `CWorld::RemoveStaticObjects`

| Property | Value |
| -------- | ----- |
| **Address** | `0x610b18` |
| **Signature** | `void RemoveStaticObjects(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 99 |
| **Body Range** | `0x610b18` .. `0x610ca3` |

## Function Metadata

**Comment:**

World.cpp:4660
DWARF DIE: adbf46
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x610b18
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void RemoveStaticObjects(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RemoveFromMovingList @ 0x31def0 | CPhysical
 * CALLEE: Flush @ 0x32f930 | CPtrListSingleLink
 * CALLEE: Flush @ 0x32e1d0 | CPtrListDoubleLink
 * TYPE: void * * | void
 * TYPE: long | long
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: CPhysical * | CPhysical
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* World.cpp:4660
   DWARF DIE: adbf46
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::RemoveStaticObjects(void)

{
  CPhysical *pCVar1;
  CPtrNode *pCVar2;
  CPtrNode *pCVar3;
  void **ppvVar4;
  long lVar5;
  
                    /* Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CPtrNode * pNextNode@[???] */
  lVar5 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_0_0
                       Unresolved local var: CSector * sector@[???] */
    pCVar3 = ms_aSectors[lVar5].m_buildingPtrListArray.super_CPtrList.m_pHead;
    while (pCVar3 != (CPtrNode *)0x0) {
      pCVar1 = pCVar3->m_pVoid;
      pCVar2 = pCVar3->m_pNext;
                    /* Begin: inline void Remove(CEntity * pEntity) */
      (*(pCVar1->super_CEntity).super_CPlaceable._vptr_CPlaceable[4])(pCVar1);
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
      if ((byte)(((byte)(pCVar1->super_CEntity).m_info & 7) - 2) < 3) {
        CPhysical::RemoveFromMovingList(pCVar1);
      }
      ppvVar4 = &pCVar3->m_pVoid;
      pCVar3 = pCVar2;
      if (*ppvVar4 != (long *)0x0) {
        (**(code **)(*(long *)*ppvVar4 + 8))();
      }
    }
                    /* Begin: inline CPtrNodeDoubleLink * GetHeadPtr(CPtrListDoubleLink * this) */
    pCVar3 = ms_aSectors[lVar5].m_dummyPtrListArray.super_CPtrList.m_pHead;
    while (pCVar3 != (CPtrNode *)0x0) {
      pCVar1 = pCVar3->m_pVoid;
      pCVar2 = pCVar3->m_pNext;
                    /* Begin: inline void Remove(CEntity * pEntity) */
      (*(pCVar1->super_CEntity).super_CPlaceable._vptr_CPlaceable[4])(pCVar1);
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
      if ((byte)(((byte)(pCVar1->super_CEntity).m_info & 7) - 2) < 3) {
        CPhysical::RemoveFromMovingList(pCVar1);
      }
      ppvVar4 = &pCVar3->m_pVoid;
      pCVar3 = pCVar2;
      if (*ppvVar4 != (long *)0x0) {
        (**(code **)(*(long *)*ppvVar4 + 8))();
      }
    }
    CPtrListSingleLink::Flush(&ms_aSectors[lVar5].m_buildingPtrListArray);
    CPtrListDoubleLink::Flush(&ms_aSectors[lVar5].m_dummyPtrListArray);
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x3840);
  lVar5 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: CRepeatSector * rsector@[???] */
    pCVar3 = ms_aRepeatSectors[lVar5].m_ptrListArray[2].super_CPtrList.m_pHead;
    while (pCVar3 != (CPtrNode *)0x0) {
      pCVar1 = pCVar3->m_pVoid;
      pCVar2 = pCVar3->m_pNext;
                    /* Begin: inline void Remove(CEntity * pEntity) */
      (*(pCVar1->super_CEntity).super_CPlaceable._vptr_CPlaceable[4])(pCVar1);
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
      if ((byte)(((byte)(pCVar1->super_CEntity).m_info & 7) - 2) < 3) {
        CPhysical::RemoveFromMovingList(pCVar1);
      }
      ppvVar4 = &pCVar3->m_pVoid;
      pCVar3 = pCVar2;
      if (*ppvVar4 != (long *)0x0) {
        (**(code **)(*(long *)*ppvVar4 + 8))();
      }
    }
    lVar5 = lVar5 + 1;
  } while (lVar5 != 0x100);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x610b38` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x610b40` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2 | `0x610b40` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x610b40` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x100000af, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x610b44` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a7, 8)` | Load value from memory address |
| 5 | `0x610b44` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x610b44` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x610b44` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(unique, 0x1000028f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 8 | `0x610b48` | **INT_NOTEQUAL** | `(unique, 0x1000009c, 1)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x610b48` | **CBRANCH** | `` | `(ram, 0x610b9c, 1), (unique, 0x1000009c, 1)` | Conditional branch based on boolean condition |
| 10 | `0x610b48` | **MULTIEQUAL** | `(unique, 0x10000094, 8)` | `(unique, 0x10000247, 8), (unique, 0x1000024f, 8), (unique, 0x1000024f...` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x610b48` | **COPY** | `(unique, 0x10000247, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 12 | `0x610b4c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e7, 8)` | Load value from memory address |
| 13 | `0x610b4c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 14 | `0x610b4c` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x610b4c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000094, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x610b50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020f, 8)` | Load value from memory address |
| 17 | `0x610b50` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x610b50` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x100000f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x610b50` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(unique, 0x100001af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x610b58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x610b58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x610b5c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x610b60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x610b60` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x610b60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000ff, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x610b64` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000297, 1), (const, 0x7, 1)` | Bitwise AND |
| 27 | `0x610b64` | **CAST** | `(unique, 0x10000297, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 28 | `0x610b68` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 29 | `0x610b74` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000298, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 30 | `0x610b74` | **CBRANCH** | `` | `(ram, 0x610b80, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x610b74` | **CAST** | `(unique, 0x10000298, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 32 | `0x610b7c` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x48400, 8)` | Direct function call |
| 33 | `0x610b80` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8)` | Load value from memory address |
| 34 | `0x610b80` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x610b84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x610b84` | **CBRANCH** | `` | `(ram, 0x610b94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x610b84` | **COPY** | `(unique, 0x1000024f, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 38 | `0x610b88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000299, 8)` | Load value from memory address |
| 39 | `0x610b88` | **CAST** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x610b8c` | **INT_ADD** | `(unique, 0x100002a1, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 41 | `0x610b8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x610b8c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002a1, 8)` | Type cast without changing bit representation |
| 43 | `0x610b90` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x610ba0` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001bf, 8)` | Load value from memory address |
| 45 | `0x610ba0` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x610ba0` | **PTRSUB** | `(unique, 0x10000117, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x610ba0` | **PTRADD** | `(unique, 0x1000017f, 8)` | `(unique, 0x100000b7, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x610ba0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x1000017f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x610ba0` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(unique, 0x10000117, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x610ba4` | **INT_NOTEQUAL** | `(unique, 0x100000a5, 1)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x610ba4` | **CBRANCH** | `` | `(ram, 0x610bf8, 1), (unique, 0x100000a5, 1)` | Conditional branch based on boolean condition |
| 52 | `0x610ba4` | **MULTIEQUAL** | `(unique, 0x1000009d, 8)` | `(unique, 0x1000025f, 8), (unique, 0x10000267, 8), (unique, 0x10000267...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x610ba4` | **COPY** | `(unique, 0x1000025f, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 54 | `0x610ba8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000127, 8)` | Load value from memory address |
| 55 | `0x610ba8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 56 | `0x610ba8` | **PTRSUB** | `(unique, 0x10000127, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x610ba8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000009d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x610bac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000217, 8)` | Load value from memory address |
| 59 | `0x610bac` | **PTRSUB** | `(unique, 0x10000137, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x610bac` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x10000137, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x610bac` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x610bb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x610bb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 64 | `0x610bb8` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 65 | `0x610bbc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x610bbc` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x610bbc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000013f, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x610bc0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100002a9, 1), (const, 0x7, 1)` | Bitwise AND |
| 69 | `0x610bc0` | **CAST** | `(unique, 0x100002a9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 70 | `0x610bc4` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 71 | `0x610bd0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100002aa, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 72 | `0x610bd0` | **CBRANCH** | `` | `(ram, 0x610bdc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 73 | `0x610bd0` | **CAST** | `(unique, 0x100002aa, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 74 | `0x610bd8` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x48400, 8)` | Direct function call |
| 75 | `0x610bdc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014f, 8)` | Load value from memory address |
| 76 | `0x610bdc` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(unique, 0x1000009d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x610be0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x610be0` | **CBRANCH** | `` | `(ram, 0x610bf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 79 | `0x610be0` | **COPY** | `(unique, 0x10000267, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 80 | `0x610be4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ab, 8)` | Load value from memory address |
| 81 | `0x610be4` | **CAST** | `(unique, 0x100002ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 82 | `0x610be8` | **INT_ADD** | `(unique, 0x100002b3, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 83 | `0x610be8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x610be8` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002b3, 8)` | Type cast without changing bit representation |
| 85 | `0x610bec` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 86 | `0x610bfc` | **CALL** | `` | `(ram, 0x32f930, 8), (unique, 0x100002bb, 8)` | Direct function call |
| 87 | `0x610bfc` | **PTRSUB** | `(unique, 0x100002bb, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x610c04` | **CALL** | `` | `(ram, 0x32e1d0, 8), (register, 0x40a0, 8)` | Direct function call |
| 89 | `0x610c08` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 90 | `0x610c0c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x3840, 8)` | Integer inequality comparison (!=) |
| 91 | `0x610c10` | **CBRANCH** | `` | `(ram, 0x610b40, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 92 | `0x610c1c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 93 | `0x610c24` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x610c28` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021f, 8)` | Load value from memory address |
| 95 | `0x610c28` | **PTRSUB** | `(unique, 0x100000c7, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x610c28` | **PTRADD** | `(unique, 0x1000018f, 8)` | `(unique, 0x100000c7, 8), (register, 0x40a0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x610c28` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x610c28` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x610c28` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000197, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x610c28` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x610c2c` | **INT_NOTEQUAL** | `(unique, 0x100000ae, 1)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 102 | `0x610c2c` | **CBRANCH** | `` | `(ram, 0x610c80, 1), (unique, 0x100000ae, 1)` | Conditional branch based on boolean condition |
| 103 | `0x610c2c` | **MULTIEQUAL** | `(unique, 0x100000a6, 8)` | `(unique, 0x10000277, 8), (unique, 0x1000027f, 8), (unique, 0x1000027f...` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x610c2c` | **COPY** | `(unique, 0x10000277, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 105 | `0x610c30` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100001e7, 8)` | Load value from memory address |
| 106 | `0x610c30` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 107 | `0x610c30` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x610c30` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x610c34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000227, 8)` | Load value from memory address |
| 110 | `0x610c34` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x610c34` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x10000167, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x610c34` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x610c3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x610c3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x610c40` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 116 | `0x610c44` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 117 | `0x610c44` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x610c44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016f, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x610c48` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100002c3, 1), (const, 0x7, 1)` | Bitwise AND |
| 120 | `0x610c48` | **CAST** | `(unique, 0x100002c3, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 121 | `0x610c4c` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 122 | `0x610c58` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100002c4, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 123 | `0x610c58` | **CBRANCH** | `` | `(ram, 0x610c64, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 124 | `0x610c58` | **CAST** | `(unique, 0x100002c4, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 125 | `0x610c60` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x48400, 8)` | Direct function call |
| 126 | `0x610c64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000207, 8)` | Load value from memory address |
| 127 | `0x610c64` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(unique, 0x100000a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x610c68` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 129 | `0x610c68` | **CBRANCH** | `` | `(ram, 0x610c78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 130 | `0x610c68` | **COPY** | `(unique, 0x1000027f, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 131 | `0x610c6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002c5, 8)` | Load value from memory address |
| 132 | `0x610c6c` | **CAST** | `(unique, 0x100002c5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 133 | `0x610c70` | **INT_ADD** | `(unique, 0x100002cd, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 134 | `0x610c70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x610c70` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100002cd, 8)` | Type cast without changing bit representation |
| 136 | `0x610c74` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 137 | `0x610c80` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 138 | `0x610c84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 139 | `0x610c88` | **CBRANCH** | `` | `(ram, 0x610c24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x610ca0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ppvVar4 | (unique, 0x1000010f, 8) | ? | — | 94 | 1129 | 1035 |
| ppvVar4 | (unique, 0x1000014f, 8) | ? | — | 152 | 1137 | 985 |
| ppvVar4 | (unique, 0x10000207, 8) | ? | — | 242 | 1160 | 918 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 174 | 794 | 620 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 258 | 785 | 527 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 258 | 1145 | 887 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 192 | 785 | 593 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 174 | 1143 | 969 |
| lVar5 | (register, 0x40b0, 8) | ? | — | 40 | 794 | 754 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 57 | 1169 | 1112 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 115 | 1172 | 1057 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 205 | 1175 | 970 |
| pCVar3 | (unique, 0x10000094, 8) | ? | — | 52 | 1129 | 1077 |
| pCVar3 | (unique, 0x1000009d, 8) | ? | — | 110 | 1137 | 1027 |
| pCVar3 | (unique, 0x100000a6, 8) | ? | — | 200 | 1160 | 960 |
| pCVar3 | (unique, 0x10000247, 8) | ? | — | 1111 | 1168 | 57 |
| pCVar3 | (unique, 0x1000024f, 8) | ? | — | 1111 | 1169 | 58 |
| pCVar3 | (unique, 0x1000025f, 8) | ? | — | 1113 | 1171 | 58 |
| pCVar3 | (unique, 0x10000267, 8) | ? | — | 1113 | 1172 | 59 |
| pCVar3 | (unique, 0x10000277, 8) | ? | — | 1115 | 1174 | 59 |
| pCVar3 | (unique, 0x1000027f, 8) | ? | — | 1115 | 1175 | 60 |
| pCVar1 | (unique, 0x48400, 8) | ? | — | 55 | 1127 | 1072 |
| pCVar1 | (unique, 0x48400, 8) | ? | — | 113 | 1135 | 1022 |
| pCVar1 | (unique, 0x48400, 8) | ? | — | 203 | 1141 | 938 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar5 | (register, 0x40a0, 8) | 0x610c24 | PTRADD@0x610c28, INT_ADD@0x610c80 |
| lVar5 | (register, 0x40b0, 8) | 0x610b40 | PTRADD@0x610b40, PTRADD@0x610ba0, INT_ADD@0x610c08 |
| pCVar3 | (unique, 0x10000094, 8) | 0x610b48 | INT_NOTEQUAL@0x610b48, PTRSUB@0x610b4c, PTRSUB@0x610b4c, PTRSUB@0x610b80 |
| pCVar3 | (unique, 0x1000009d, 8) | 0x610ba4 | INT_NOTEQUAL@0x610ba4, PTRSUB@0x610ba8, PTRSUB@0x610ba8, PTRSUB@0x610bdc |
| pCVar3 | (unique, 0x100000a6, 8) | 0x610c2c | INT_NOTEQUAL@0x610c2c, PTRSUB@0x610c30, PTRSUB@0x610c30, PTRSUB@0x610c64 |

### SSA Def-Use Graph

Nodes: 24 | Edges: 74

## Decompiler AST

Nodes: 306 | Edges: 305

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x610b18 | — |
| block_1 | BlockNode | B1 | 0x610b40 | — |
| block_2 | BlockNode | B2 | 0x610b48 | — |
| block_3 | BlockNode | B3 | 0x610b4c | — |
| block_4 | BlockNode | B4 | 0x610b78 | — |
| block_5 | BlockNode | B5 | 0x610b80 | — |
| block_6 | BlockNode | B6 | 0x610b88 | — |
| block_7 | BlockNode | B7 | 0x610b9c | — |
| block_8 | BlockNode | B8 | 0x610ba4 | — |
| block_9 | BlockNode | B9 | 0x610ba8 | — |
| block_10 | BlockNode | B10 | 0x610bd4 | — |
| block_11 | BlockNode | B11 | 0x610bdc | — |
| block_12 | BlockNode | B12 | 0x610be4 | — |
| block_13 | BlockNode | B13 | 0x610bf8 | — |
| block_14 | BlockNode | B14 | 0x610c14 | — |
| block_15 | BlockNode | B15 | 0x610c24 | — |
| block_16 | BlockNode | B16 | 0x610c2c | — |
| block_17 | BlockNode | B17 | 0x610c30 | — |
| block_18 | BlockNode | B18 | 0x610c5c | — |
| block_19 | BlockNode | B19 | 0x610c64 | — |
| block_20 | BlockNode | B20 | 0x610c6c | — |
| block_21 | BlockNode | B21 | 0x610c80 | — |
| block_22 | BlockNode | B22 | 0x610c8c | — |
| stmt_0 | StmtNode | assignment | 0x610b38 | 0 |
| expr_1 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x610b40 | 1 |
| expr_3 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x610b40 | 2 |
| expr_5 | ExprNode | (unique, 0x100000af, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x610b40 | 3 |
| expr_7 | ExprNode | (unique, 0x24100, 8) (unique, 0x100000af, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_8 | StmtNode | load | 0x610b44 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x100001a7, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x610b44 | 5 |
| expr_11 | ExprNode | (unique, 0x1000028f, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x610b44 | 6 |
| expr_13 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x610b44 | 7 |
| expr_15 | ExprNode | (unique, 0x100000df, 8) (unique, 0x1000028f, 8), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x610b48 | 8 |
| expr_17 | ExprNode | (unique, 0x1000009c, 1) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x610b48 | 9 |
| expr_19 | ExprNode | None (ram, 0x610b9c, 1), (unique, 0x1000009c, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x610b48 | 10 |
| expr_21 | ExprNode | (unique, 0x10000094, 8) (unique, 0x10000247, 8), (unique, 0x1000024f, 8), (un... | — | — |
| stmt_22 | StmtNode | assignment | 0x610b48 | 11 |
| expr_23 | ExprNode | (unique, 0x10000247, 8) (register, 0x40a8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x610b4c | 12 |
| expr_25 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100000e7, 8) | — | — |
| stmt_26 | StmtNode | load | 0x610b4c | 13 |
| expr_27 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x610b4c | 14 |
| expr_29 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x610b4c | 15 |
| expr_31 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000094, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x610b50 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000020f, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x610b50 | 17 |
| expr_35 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x610b50 | 18 |
| expr_37 | ExprNode | (unique, 0x100001af, 8) (unique, 0x100000f7, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x610b50 | 19 |
| expr_39 | ExprNode | (unique, 0x1000020f, 8) (unique, 0x100001af, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x610b58 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x610b58 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x610b5c | 22 |
| expr_45 | ExprNode | None (register, 0x4040, 8), (unique, 0x48400, 8) | — | — |
| stmt_46 | StmtNode | load | 0x610b60 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x610b60 | 24 |
| expr_49 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x610b60 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000ff, 8), (const, 0x5a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x610b64 | 26 |
| expr_53 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000297, 1), (const, 0x7, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x610b64 | 27 |
| expr_55 | ExprNode | (unique, 0x10000297, 1) (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x610b68 | 28 |
| expr_57 | ExprNode | (unique, 0x78c00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x610b74 | 29 |
| expr_59 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000298, 1), (const, 0x3, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x610b74 | 30 |
| expr_61 | ExprNode | None (ram, 0x610b80, 1), (unique, 0x1d00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x610b74 | 31 |
| expr_63 | ExprNode | (unique, 0x10000298, 1) (unique, 0x78c00, 1) | — | — |
| stmt_64 | StmtNode | call | 0x610b7c | 32 |
| expr_65 | ExprNode | None (ram, 0x31def0, 8), (unique, 0x48400, 8) | — | — |
| stmt_66 | StmtNode | load | 0x610b80 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000010f, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x610b80 | 34 |
| expr_69 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x610b84 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x610b84 | 36 |
| expr_73 | ExprNode | None (ram, 0x610b94, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x610b84 | 37 |
| expr_75 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x48700, 8) | — | — |
| stmt_76 | StmtNode | load | 0x610b88 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000299, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x610b88 | 39 |
| expr_79 | ExprNode | (unique, 0x10000299, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x610b8c | 40 |
| expr_81 | ExprNode | (unique, 0x100002a1, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x610b8c | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x610b8c | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a1, 8) | — | — |
| stmt_86 | StmtNode | call | 0x610b90 | 43 |
| expr_87 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | load | 0x610ba0 | 44 |
| expr_89 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0x100001bf, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x610ba0 | 45 |
| expr_91 | ExprNode | (unique, 0x100000b7, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x610ba0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000117, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x610ba0 | 47 |
| expr_95 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x100000b7, 8), (register, 0x40b0, 8), (cons... | — | — |
| stmt_96 | StmtNode | assignment | 0x610ba0 | 48 |
| expr_97 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000017f, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x610ba0 | 49 |
| expr_99 | ExprNode | (unique, 0x100001bf, 8) (unique, 0x10000117, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x610ba4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000a5, 1) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x610ba4 | 51 |
| expr_103 | ExprNode | None (ram, 0x610bf8, 1), (unique, 0x100000a5, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x610ba4 | 52 |
| expr_105 | ExprNode | (unique, 0x1000009d, 8) (unique, 0x1000025f, 8), (unique, 0x10000267, 8), (un... | — | — |
| stmt_106 | StmtNode | assignment | 0x610ba4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000025f, 8) (register, 0x40c8, 8) | — | — |
| stmt_108 | StmtNode | load | 0x610ba8 | 54 |
| expr_109 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000127, 8) | — | — |
| stmt_110 | StmtNode | load | 0x610ba8 | 55 |
| expr_111 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x610ba8 | 56 |
| expr_113 | ExprNode | (unique, 0x10000127, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x610ba8 | 57 |
| expr_115 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000009d, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | load | 0x610bac | 58 |
| expr_117 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000217, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x610bac | 59 |
| expr_119 | ExprNode | (unique, 0x10000137, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x610bac | 60 |
| expr_121 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x10000137, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x610bac | 61 |
| expr_123 | ExprNode | (unique, 0x10000217, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | load | 0x610bb4 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x610bb4 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | call | 0x610bb8 | 64 |
| expr_129 | ExprNode | None (register, 0x4040, 8), (unique, 0x48400, 8) | — | — |
| stmt_130 | StmtNode | load | 0x610bbc | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x610bbc | 66 |
| expr_133 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x610bbc | 67 |
| expr_135 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000013f, 8), (const, 0x5a, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x610bc0 | 68 |
| expr_137 | ExprNode | (unique, 0x24300, 1) (unique, 0x100002a9, 1), (const, 0x7, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x610bc0 | 69 |
| expr_139 | ExprNode | (unique, 0x100002a9, 1) (unique, 0x4a100, 1) | — | — |
| stmt_140 | StmtNode | assignment | 0x610bc4 | 70 |
| expr_141 | ExprNode | (unique, 0x78c00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x610bd0 | 71 |
| expr_143 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100002aa, 1), (const, 0x3, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x610bd0 | 72 |
| expr_145 | ExprNode | None (ram, 0x610bdc, 1), (unique, 0x1d00, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x610bd0 | 73 |
| expr_147 | ExprNode | (unique, 0x100002aa, 1) (unique, 0x78c00, 1) | — | — |
| stmt_148 | StmtNode | call | 0x610bd8 | 74 |
| expr_149 | ExprNode | None (ram, 0x31def0, 8), (unique, 0x48400, 8) | — | — |
| stmt_150 | StmtNode | load | 0x610bdc | 75 |
| expr_151 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000014f, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x610bdc | 76 |
| expr_153 | ExprNode | (unique, 0x1000014f, 8) (unique, 0x1000009d, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x610be0 | 77 |
| expr_155 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | branch | 0x610be0 | 78 |
| expr_157 | ExprNode | None (ram, 0x610bf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x610be0 | 79 |
| expr_159 | ExprNode | (unique, 0x10000267, 8) (unique, 0x48700, 8) | — | — |
| stmt_160 | StmtNode | load | 0x610be4 | 80 |
| expr_161 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002ab, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x610be4 | 81 |
| expr_163 | ExprNode | (unique, 0x100002ab, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x610be8 | 82 |
| expr_165 | ExprNode | (unique, 0x100002b3, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | load | 0x610be8 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x610be8 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b3, 8) | — | — |
| stmt_170 | StmtNode | call | 0x610bec | 85 |
| expr_171 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_172 | StmtNode | call | 0x610bfc | 86 |
| expr_173 | ExprNode | None (ram, 0x32f930, 8), (unique, 0x100002bb, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x610bfc | 87 |
| expr_175 | ExprNode | (unique, 0x100002bb, 8) (unique, 0x24100, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | call | 0x610c04 | 88 |
| expr_177 | ExprNode | None (ram, 0x32e1d0, 8), (register, 0x40a0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x610c08 | 89 |
| expr_179 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x610c0c | 90 |
| expr_181 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x3840, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x610c10 | 91 |
| expr_183 | ExprNode | None (ram, 0x610b40, 1), (register, 0x108, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x610c1c | 92 |
| expr_185 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x610c24 | 93 |
| expr_187 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_188 | StmtNode | load | 0x610c28 | 94 |
| expr_189 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x1000021f, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x610c28 | 95 |
| expr_191 | ExprNode | (unique, 0x100000c7, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x610c28 | 96 |
| expr_193 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x100000c7, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_194 | StmtNode | assignment | 0x610c28 | 97 |
| expr_195 | ExprNode | (unique, 0x10000197, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x610c28 | 98 |
| expr_197 | ExprNode | (unique, 0x100001d7, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x610c28 | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000197, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x610c28 | 100 |
| expr_201 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x610c2c | 101 |
| expr_203 | ExprNode | (unique, 0x100000ae, 1) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | branch | 0x610c2c | 102 |
| expr_205 | ExprNode | None (ram, 0x610c80, 1), (unique, 0x100000ae, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x610c2c | 103 |
| expr_207 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x10000277, 8), (unique, 0x1000027f, 8), (un... | — | — |
| stmt_208 | StmtNode | assignment | 0x610c2c | 104 |
| expr_209 | ExprNode | (unique, 0x10000277, 8) (register, 0x40b8, 8) | — | — |
| stmt_210 | StmtNode | load | 0x610c30 | 105 |
| expr_211 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100001e7, 8) | — | — |
| stmt_212 | StmtNode | load | 0x610c30 | 106 |
| expr_213 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x610c30 | 107 |
| expr_215 | ExprNode | (unique, 0x100001e7, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x610c30 | 108 |
| expr_217 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000a6, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | load | 0x610c34 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000227, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x610c34 | 110 |
| expr_221 | ExprNode | (unique, 0x10000167, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x610c34 | 111 |
| expr_223 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x10000167, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x610c34 | 112 |
| expr_225 | ExprNode | (unique, 0x10000227, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x610c3c | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x610c3c | 114 |
| expr_229 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | call | 0x610c40 | 115 |
| expr_231 | ExprNode | None (register, 0x4040, 8), (unique, 0x48400, 8) | — | — |
| stmt_232 | StmtNode | load | 0x610c44 | 116 |
| expr_233 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x610c44 | 117 |
| expr_235 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x610c44 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016f, 8), (const, 0x5a, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x610c48 | 119 |
| expr_239 | ExprNode | (unique, 0x24300, 1) (unique, 0x100002c3, 1), (const, 0x7, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x610c48 | 120 |
| expr_241 | ExprNode | (unique, 0x100002c3, 1) (unique, 0x4a100, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x610c4c | 121 |
| expr_243 | ExprNode | (unique, 0x78c00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x610c58 | 122 |
| expr_245 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100002c4, 1), (const, 0x3, 1) | — | — |
| stmt_246 | StmtNode | branch | 0x610c58 | 123 |
| expr_247 | ExprNode | None (ram, 0x610c64, 1), (unique, 0x1d00, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x610c58 | 124 |
| expr_249 | ExprNode | (unique, 0x100002c4, 1) (unique, 0x78c00, 1) | — | — |
| stmt_250 | StmtNode | call | 0x610c60 | 125 |
| expr_251 | ExprNode | None (ram, 0x31def0, 8), (unique, 0x48400, 8) | — | — |
| stmt_252 | StmtNode | load | 0x610c64 | 126 |
| expr_253 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000207, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x610c64 | 127 |
| expr_255 | ExprNode | (unique, 0x10000207, 8) (unique, 0x100000a6, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x610c68 | 128 |
| expr_257 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x610c68 | 129 |
| expr_259 | ExprNode | None (ram, 0x610c78, 1), (unique, 0x31600, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x610c68 | 130 |
| expr_261 | ExprNode | (unique, 0x1000027f, 8) (unique, 0x48700, 8) | — | — |
| stmt_262 | StmtNode | load | 0x610c6c | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002c5, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x610c6c | 132 |
| expr_265 | ExprNode | (unique, 0x100002c5, 8) (register, 0x4000, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x610c70 | 133 |
| expr_267 | ExprNode | (unique, 0x100002cd, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | load | 0x610c70 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x610c70 | 135 |
| expr_271 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cd, 8) | — | — |
| stmt_272 | StmtNode | call | 0x610c74 | 136 |
| expr_273 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x610c80 | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x610c84 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x610c88 | 139 |
| expr_279 | ExprNode | None (ram, 0x610c24, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | return | 0x610ca0 | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x610b38 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x610b40 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 2 | 0x610b40 | (unique, 0x100000af, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100000af, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 3 | 0x610b40 | (unique, 0x24100, 8) = ptradd((unique, 0x100000af, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x100000af, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 4 | 0x610b44 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x100001a7, 8) | exact |
| 5 | 0x610b44 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 6 | 0x610b44 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 7 | 0x610b44 | (unique, 0x100000df, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x0, 4)) | (unique, 0x100000df, 8) | (unique, 0x1000028f, 8), (const, 0x0, 4) | inferred |
| 8 | 0x610b48 | (unique, 0x1000009c, 1) = int_notequal((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x1000009c, 1) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 9 | 0x610b48 | if ((unique, 0x1000009c, 1)) goto (ram, 0x610b9c, 1) |  | (ram, 0x610b9c, 1), (unique, 0x1000009c, 1) | inferred |
| 10 | 0x610b48 | (unique, 0x10000094, 8) = phi((unique, 0x10000247, 8), (unique, 0x1000024f, 8), (unique, 0x1000024f, 8)) | (unique, 0x10000094, 8) | (unique, 0x10000247, 8), (unique, 0x1000024f, 8), (unique, 0x100002... | inferred |
| 11 | 0x610b48 | (unique, 0x10000247, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000247, 8) | (register, 0x40a8, 8) | inferred |
| 12 | 0x610b4c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100000e7, 8) | exact |
| 13 | 0x610b4c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 14 | 0x610b4c | (unique, 0x100000e7, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 15 | 0x610b4c | (unique, 0x48500, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000094, 8), (const, 0x8, 8) | inferred |
| 16 | 0x610b50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000020f, 8) | exact |
| 17 | 0x610b50 | (unique, 0x100000f7, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 18 | 0x610b50 | (unique, 0x100001af, 8) = ptrsub((unique, 0x100000f7, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x100000f7, 8), (const, 0x0, 8) | inferred |
| 19 | 0x610b50 | (unique, 0x1000020f, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x0, 8)) | (unique, 0x1000020f, 8) | (unique, 0x100001af, 8), (const, 0x0, 8) | inferred |
| 20 | 0x610b58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x610b58 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 22 | 0x610b5c | (register, 0x4040, 8)((unique, 0x48400, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8) | inferred |
| 23 | 0x610b60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x610b60 | (unique, 0x100000ff, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 25 | 0x610b60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000ff, 8), (const, 0x5a, 8) | inferred |
| 26 | 0x610b64 | (unique, 0x24300, 1) = int_and((unique, 0x10000297, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000297, 1), (const, 0x7, 1) | inferred |
| 27 | 0x610b64 | (unique, 0x10000297, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000297, 1) | (unique, 0x4a100, 1) | inferred |
| 28 | 0x610b68 | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 29 | 0x610b74 | (unique, 0x1d00, 1) = int_less((unique, 0x10000298, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000298, 1), (const, 0x3, 1) | inferred |
| 30 | 0x610b74 | if ((unique, 0x1d00, 1)) goto (ram, 0x610b80, 1) |  | (ram, 0x610b80, 1), (unique, 0x1d00, 1) | inferred |
| 31 | 0x610b74 | (unique, 0x10000298, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x10000298, 1) | (unique, 0x78c00, 1) | inferred |
| 32 | 0x610b7c | (ram, 0x31def0, 8)((unique, 0x48400, 8)) |  | (ram, 0x31def0, 8), (unique, 0x48400, 8) | inferred |
| 33 | 0x610b80 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000010f, 8) | exact |
| 34 | 0x610b80 | (unique, 0x1000010f, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 35 | 0x610b84 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x610b84 | if ((unique, 0x31600, 1)) goto (ram, 0x610b94, 1) |  | (ram, 0x610b94, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x610b84 | (unique, 0x1000024f, 8) = copy((unique, 0x48700, 8)) | (unique, 0x1000024f, 8) | (unique, 0x48700, 8) | inferred |
| 38 | 0x610b88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000299, 8) | exact |
| 39 | 0x610b88 | (unique, 0x10000299, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x610b8c | (unique, 0x100002a1, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100002a1, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 41 | 0x610b8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x610b8c | (unique, 0xc200, 8) = cast((unique, 0x100002a1, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a1, 8) | inferred |
| 43 | 0x610b90 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 44 | 0x610ba0 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0x100001bf, 8) | exact |
| 45 | 0x610ba0 | (unique, 0x100000b7, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x100000b7, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 46 | 0x610ba0 | (unique, 0x10000117, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000117, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 47 | 0x610ba0 | (unique, 0x1000017f, 8) = ptradd((unique, 0x100000b7, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x1000017f, 8) | (unique, 0x100000b7, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 48 | 0x610ba0 | (register, 0x40a0, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x1000017f, 8), (const, 0x8, 8) | inferred |
| 49 | 0x610ba0 | (unique, 0x100001bf, 8) = ptrsub((unique, 0x10000117, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (unique, 0x10000117, 8), (const, 0x0, 8) | inferred |
| 50 | 0x610ba4 | (unique, 0x100000a5, 1) = int_notequal((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x100000a5, 1) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 51 | 0x610ba4 | if ((unique, 0x100000a5, 1)) goto (ram, 0x610bf8, 1) |  | (ram, 0x610bf8, 1), (unique, 0x100000a5, 1) | inferred |
| 52 | 0x610ba4 | (unique, 0x1000009d, 8) = phi((unique, 0x1000025f, 8), (unique, 0x10000267, 8), (unique, 0x10000267, 8)) | (unique, 0x1000009d, 8) | (unique, 0x1000025f, 8), (unique, 0x10000267, 8), (unique, 0x100002... | inferred |
| 53 | 0x610ba4 | (unique, 0x1000025f, 8) = copy((register, 0x40c8, 8)) | (unique, 0x1000025f, 8) | (register, 0x40c8, 8) | inferred |
| 54 | 0x610ba8 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000127, 8) | exact |
| 55 | 0x610ba8 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 56 | 0x610ba8 | (unique, 0x10000127, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x10000127, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 57 | 0x610ba8 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000009d, 8), (const, 0x8, 8) | inferred |
| 58 | 0x610bac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000217, 8) | exact |
| 59 | 0x610bac | (unique, 0x10000137, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000137, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 60 | 0x610bac | (unique, 0x100001c7, 8) = ptrsub((unique, 0x10000137, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x10000137, 8), (const, 0x0, 8) | inferred |
| 61 | 0x610bac | (unique, 0x10000217, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 62 | 0x610bb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x610bb4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 64 | 0x610bb8 | (register, 0x4040, 8)((unique, 0x48400, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8) | inferred |
| 65 | 0x610bbc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x610bbc | (unique, 0x1000013f, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 67 | 0x610bbc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000013f, 8), (const, 0x5a, 8) | inferred |
| 68 | 0x610bc0 | (unique, 0x24300, 1) = int_and((unique, 0x100002a9, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100002a9, 1), (const, 0x7, 1) | inferred |
| 69 | 0x610bc0 | (unique, 0x100002a9, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002a9, 1) | (unique, 0x4a100, 1) | inferred |
| 70 | 0x610bc4 | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 71 | 0x610bd0 | (unique, 0x1d00, 1) = int_less((unique, 0x100002aa, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x100002aa, 1), (const, 0x3, 1) | inferred |
| 72 | 0x610bd0 | if ((unique, 0x1d00, 1)) goto (ram, 0x610bdc, 1) |  | (ram, 0x610bdc, 1), (unique, 0x1d00, 1) | inferred |
| 73 | 0x610bd0 | (unique, 0x100002aa, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x100002aa, 1) | (unique, 0x78c00, 1) | inferred |
| 74 | 0x610bd8 | (ram, 0x31def0, 8)((unique, 0x48400, 8)) |  | (ram, 0x31def0, 8), (unique, 0x48400, 8) | inferred |
| 75 | 0x610bdc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000014f, 8) | exact |
| 76 | 0x610bdc | (unique, 0x1000014f, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (unique, 0x1000009d, 8), (const, 0x0, 8) | inferred |
| 77 | 0x610be0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x610be0 | if ((unique, 0x31600, 1)) goto (ram, 0x610bf0, 1) |  | (ram, 0x610bf0, 1), (unique, 0x31600, 1) | inferred |
| 79 | 0x610be0 | (unique, 0x10000267, 8) = copy((unique, 0x48700, 8)) | (unique, 0x10000267, 8) | (unique, 0x48700, 8) | inferred |
| 80 | 0x610be4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ab, 8) | exact |
| 81 | 0x610be4 | (unique, 0x100002ab, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002ab, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x610be8 | (unique, 0x100002b3, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100002b3, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 83 | 0x610be8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x610be8 | (unique, 0xc200, 8) = cast((unique, 0x100002b3, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b3, 8) | inferred |
| 85 | 0x610bec | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 86 | 0x610bfc | (ram, 0x32f930, 8)((unique, 0x100002bb, 8)) |  | (ram, 0x32f930, 8), (unique, 0x100002bb, 8) | inferred |
| 87 | 0x610bfc | (unique, 0x100002bb, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x100002bb, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 88 | 0x610c04 | (ram, 0x32e1d0, 8)((register, 0x40a0, 8)) |  | (ram, 0x32e1d0, 8), (register, 0x40a0, 8) | inferred |
| 89 | 0x610c08 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 90 | 0x610c0c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x3840, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x3840, 8) | inferred |
| 91 | 0x610c10 | if ((register, 0x108, 1)) goto (ram, 0x610b40, 1) |  | (ram, 0x610b40, 1), (register, 0x108, 1) | inferred |
| 92 | 0x610c1c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 93 | 0x610c24 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 94 | 0x610c28 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x1000021f, 8) | exact |
| 95 | 0x610c28 | (unique, 0x100000c7, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000c7, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 96 | 0x610c28 | (unique, 0x1000018f, 8) = ptradd((unique, 0x100000c7, 8), (register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x1000018f, 8) | (unique, 0x100000c7, 8), (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 97 | 0x610c28 | (unique, 0x10000197, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x10000197, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 98 | 0x610c28 | (unique, 0x100001d7, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 99 | 0x610c28 | (unique, 0xc200, 8) = ptradd((unique, 0x10000197, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000197, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 100 | 0x610c28 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 101 | 0x610c2c | (unique, 0x100000ae, 1) = int_notequal((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 1) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 102 | 0x610c2c | if ((unique, 0x100000ae, 1)) goto (ram, 0x610c80, 1) |  | (ram, 0x610c80, 1), (unique, 0x100000ae, 1) | inferred |
| 103 | 0x610c2c | (unique, 0x100000a6, 8) = phi((unique, 0x10000277, 8), (unique, 0x1000027f, 8), (unique, 0x1000027f, 8)) | (unique, 0x100000a6, 8) | (unique, 0x10000277, 8), (unique, 0x1000027f, 8), (unique, 0x100002... | inferred |
| 104 | 0x610c2c | (unique, 0x10000277, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000277, 8) | (register, 0x40b8, 8) | inferred |
| 105 | 0x610c30 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100001e7, 8) | exact |
| 106 | 0x610c30 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 107 | 0x610c30 | (unique, 0x100001e7, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 108 | 0x610c30 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000a6, 8), (const, 0x8, 8) | inferred |
| 109 | 0x610c34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000227, 8) | exact |
| 110 | 0x610c34 | (unique, 0x10000167, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 111 | 0x610c34 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x10000167, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x10000167, 8), (const, 0x0, 8) | inferred |
| 112 | 0x610c34 | (unique, 0x10000227, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 113 | 0x610c3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x610c3c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 115 | 0x610c40 | (register, 0x4040, 8)((unique, 0x48400, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8) | inferred |
| 116 | 0x610c44 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 117 | 0x610c44 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 118 | 0x610c44 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016f, 8), (const, 0x5a, 8) | inferred |
| 119 | 0x610c48 | (unique, 0x24300, 1) = int_and((unique, 0x100002c3, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100002c3, 1), (const, 0x7, 1) | inferred |
| 120 | 0x610c48 | (unique, 0x100002c3, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100002c3, 1) | (unique, 0x4a100, 1) | inferred |
| 121 | 0x610c4c | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 122 | 0x610c58 | (unique, 0x1d00, 1) = int_less((unique, 0x100002c4, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x100002c4, 1), (const, 0x3, 1) | inferred |
| 123 | 0x610c58 | if ((unique, 0x1d00, 1)) goto (ram, 0x610c64, 1) |  | (ram, 0x610c64, 1), (unique, 0x1d00, 1) | inferred |
| 124 | 0x610c58 | (unique, 0x100002c4, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x100002c4, 1) | (unique, 0x78c00, 1) | inferred |
| 125 | 0x610c60 | (ram, 0x31def0, 8)((unique, 0x48400, 8)) |  | (ram, 0x31def0, 8), (unique, 0x48400, 8) | inferred |
| 126 | 0x610c64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000207, 8) | exact |
| 127 | 0x610c64 | (unique, 0x10000207, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (unique, 0x100000a6, 8), (const, 0x0, 8) | inferred |
| 128 | 0x610c68 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x610c68 | if ((unique, 0x31600, 1)) goto (ram, 0x610c78, 1) |  | (ram, 0x610c78, 1), (unique, 0x31600, 1) | inferred |
| 130 | 0x610c68 | (unique, 0x1000027f, 8) = copy((unique, 0x48700, 8)) | (unique, 0x1000027f, 8) | (unique, 0x48700, 8) | inferred |
| 131 | 0x610c6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002c5, 8) | exact |
| 132 | 0x610c6c | (unique, 0x100002c5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002c5, 8) | (register, 0x4000, 8) | inferred |
| 133 | 0x610c70 | (unique, 0x100002cd, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100002cd, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 134 | 0x610c70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x610c70 | (unique, 0xc200, 8) = cast((unique, 0x100002cd, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cd, 8) | inferred |
| 136 | 0x610c74 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 137 | 0x610c80 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 138 | 0x610c84 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 139 | 0x610c88 | if ((register, 0x108, 1)) goto (ram, 0x610c24, 1) |  | (ram, 0x610c24, 1), (register, 0x108, 1) | inferred |
| 140 | 0x610ca0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 23 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x610b18\n0x610b3c"]
    BB1["Block 1\n0x610b40\n0x610b48"]
    BB2["Block 2\n0x610b48\n0x610b48"]
    BB3["Block 3\n0x610b4c\n0x610b74"]
    BB4["Block 4\n0x610b78\n0x610b7c"]
    BB5["Block 5\n0x610b80\n0x610b84"]
    BB6["Block 6\n0x610b88\n0x610b90"]
    BB7["Block 7\n0x610b9c\n0x610ba4"]
    BB8["Block 8\n0x610ba4\n0x610ba4"]
    BB9["Block 9\n0x610ba8\n0x610bd0"]
    BB10["Block 10\n0x610bd4\n0x610bd8"]
    BB11["Block 11\n0x610bdc\n0x610be0"]
    BB12["Block 12\n0x610be4\n0x610bec"]
    BB13["Block 13\n0x610bf8\n0x610c10"]
    BB14["Block 14\n0x610c14\n0x610c20"]
    BB15["Block 15\n0x610c24\n0x610c2c"]
    BB16["Block 16\n0x610c2c\n0x610c2c"]
    BB17["Block 17\n0x610c30\n0x610c58"]
    BB18["Block 18\n0x610c5c\n0x610c60"]
    BB19["Block 19\n0x610c64\n0x610c68"]
    BB20["Block 20\n0x610c6c\n0x610c74"]
    BB21["Block 21\n0x610c80\n0x610c88"]
    BB22["Block 22\n0x610c8c\n0x610ca0"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB2
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB2
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB13
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB8
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB8
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB1
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB16
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB16
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x610b18 | 0x610b3c | 0 | 1 |
| 1 | 0x610b40 | 0x610b48 | 2 | 1 |
| 2 | 0x610b48 | 0x610b48 | 3 | 2 |
| 3 | 0x610b4c | 0x610b74 | 1 | 2 |
| 4 | 0x610b78 | 0x610b7c | 1 | 1 |
| 5 | 0x610b80 | 0x610b84 | 2 | 2 |
| 6 | 0x610b88 | 0x610b90 | 1 | 1 |
| 7 | 0x610b9c | 0x610ba4 | 1 | 1 |
| 8 | 0x610ba4 | 0x610ba4 | 3 | 2 |
| 9 | 0x610ba8 | 0x610bd0 | 1 | 2 |
| 10 | 0x610bd4 | 0x610bd8 | 1 | 1 |
| 11 | 0x610bdc | 0x610be0 | 2 | 2 |
| 12 | 0x610be4 | 0x610bec | 1 | 1 |
| 13 | 0x610bf8 | 0x610c10 | 1 | 2 |
| 14 | 0x610c14 | 0x610c20 | 1 | 1 |
| 15 | 0x610c24 | 0x610c2c | 2 | 1 |
| 16 | 0x610c2c | 0x610c2c | 3 | 2 |
| 17 | 0x610c30 | 0x610c58 | 1 | 2 |
| 18 | 0x610c5c | 0x610c60 | 1 | 1 |
| 19 | 0x610c64 | 0x610c68 | 2 | 2 |
| 20 | 0x610c6c | 0x610c74 | 1 | 1 |
| 21 | 0x610c80 | 0x610c88 | 1 | 2 |
| 22 | 0x610c8c | 0x610ca0 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 23 | **Edges:** 36

```mermaid
flowchart TD
    BB0["Block 0\n0x610b18\n0x610b3f"]
    BB1["Block 1\n0x610b40\n0x610b4b"]
    BB2["Block 2\n0x610b4c\n0x610b77"]
    BB3["Block 3\n0x610b78\n0x610b7f"]
    BB4["Block 4\n0x610b80\n0x610b87"]
    BB5["Block 5\n0x610b88\n0x610b93"]
    BB6["Block 6\n0x610b94\n0x610b9b"]
    BB7["Block 7\n0x610b9c\n0x610ba7"]
    BB8["Block 8\n0x610ba8\n0x610bd3"]
    BB9["Block 9\n0x610bd4\n0x610bdb"]
    BB10["Block 10\n0x610bdc\n0x610be3"]
    BB11["Block 11\n0x610be4\n0x610bef"]
    BB12["Block 12\n0x610bf0\n0x610bf7"]
    BB13["Block 13\n0x610bf8\n0x610c13"]
    BB14["Block 14\n0x610c14\n0x610c23"]
    BB15["Block 15\n0x610c24\n0x610c2f"]
    BB16["Block 16\n0x610c30\n0x610c5b"]
    BB17["Block 17\n0x610c5c\n0x610c63"]
    BB18["Block 18\n0x610c64\n0x610c6b"]
    BB19["Block 19\n0x610c6c\n0x610c77"]
    BB20["Block 20\n0x610c78\n0x610c7f"]
    BB21["Block 21\n0x610c80\n0x610c8b"]
    BB22["Block 22\n0x610c8c\n0x610ca3"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB13
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB8
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB1
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB16
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB15
    BB21 -->|"FALL THROUGH"| BB22
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x610b18 | 0x610b3f | 10 |
| 1 | 0x610b40 | 0x610b4b | 3 |
| 2 | 0x610b4c | 0x610b77 | 11 |
| 3 | 0x610b78 | 0x610b7f | 2 |
| 4 | 0x610b80 | 0x610b87 | 2 |
| 5 | 0x610b88 | 0x610b93 | 3 |
| 6 | 0x610b94 | 0x610b9b | 2 |
| 7 | 0x610b9c | 0x610ba7 | 3 |
| 8 | 0x610ba8 | 0x610bd3 | 11 |
| 9 | 0x610bd4 | 0x610bdb | 2 |
| 10 | 0x610bdc | 0x610be3 | 2 |
| 11 | 0x610be4 | 0x610bef | 3 |
| 12 | 0x610bf0 | 0x610bf7 | 2 |
| 13 | 0x610bf8 | 0x610c13 | 7 |
| 14 | 0x610c14 | 0x610c23 | 4 |
| 15 | 0x610c24 | 0x610c2f | 3 |
| 16 | 0x610c30 | 0x610c5b | 11 |
| 17 | 0x610c5c | 0x610c63 | 2 |
| 18 | 0x610c64 | 0x610c6b | 2 |
| 19 | 0x610c6c | 0x610c77 | 3 |
| 20 | 0x610c78 | 0x610c7f | 2 |
| 21 | 0x610c80 | 0x610c8b | 3 |
| 22 | 0x610c8c | 0x610ca3 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 2 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 8 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 16 | 21 |
| 21 | 22 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32f930, 8) |
| call_arg | callee: (ram, 0x32e1d0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveStaticObjects["RemoveStaticObjects"]
    None_callee[""]
    RemoveStaticObjects --->|"indirect"| None_callee
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    RemoveStaticObjects -->|"call"| RemoveFromMovingList_callee
    None_callee[""]
    RemoveStaticObjects --->|"indirect"| None_callee
    None_callee[""]
    RemoveStaticObjects --->|"indirect"| None_callee
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    RemoveStaticObjects -->|"call"| RemoveFromMovingList_callee
    None_callee[""]
    RemoveStaticObjects --->|"indirect"| None_callee
    Flush_callee["Flush"]
    RemoveStaticObjects -->|"call"| Flush_callee
    Flush_callee["Flush"]
    RemoveStaticObjects -->|"call"| Flush_callee
    None_callee[""]
    RemoveStaticObjects --->|"indirect"| None_callee
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    RemoveStaticObjects -->|"call"| RemoveFromMovingList_callee
    None_callee[""]
    RemoveStaticObjects --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x610b5c` | Yes | No |  |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x610b7c` | No | Yes | RemoveFromMovingList |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x610b90` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x610bb8` | Yes | No |  |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x610bd8` | No | Yes | RemoveFromMovingList |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x610bec` | Yes | No |  |
| `Flush` | `CPtrListSingleLink` | `0x32f930` | `0x610bfc` | No | Yes | Flush |
| `Flush` | `CPtrListDoubleLink` | `0x32e1d0` | `0x610c04` | No | Yes | Flush |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x610c40` | Yes | No |  |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x610c60` | No | Yes | RemoveFromMovingList |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x610c74` | Yes | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x879d90` | — | — | INDIRECTION | No | Yes |
| `0x8d5af0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CWorld::RemoveStaticObjects | CWorld | WRITE | Yes | Yes |

## Class Context: `CWorld`

```mermaid
classDiagram
    class CWorld {
        undefined ?
        FindRoofZFor3DCoord()
        FindGroundZForCoord()
        FindPlayerSlotWithRemoteVehiclePointer()
        ShutDown()
        TestSphereAgainstWorld()
    }
    note "No inheritance relations found"
```

