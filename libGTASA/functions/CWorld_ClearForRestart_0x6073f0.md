# Function: `ClearForRestart`

> **Qualified Name:** `CWorld::ClearForRestart`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6073f0` |
| **Signature** | `void ClearForRestart(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x6073f0` .. `0x607517` |

## Function Metadata

**Comment:**

World.cpp:316
DWARF DIE: accb82
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6073f0
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void ClearForRestart(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: DeleteCutsceneData @ 0x327a50 | CCutsceneMgr
 * CALLEE: RemoveAllProjectiles @ 0x3196c0 | CProjectileInfo
 * CALLEE: DeleteAllTempObjects @ 0x320c00 | CObject
 * CALLEE: DeleteAllMissionObjects @ 0x32f310 | CObject
 * CALLEE: ConvertAllObjectsToDummyObjects @ 0x32af70 | CPopulation
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RemoveFromMovingList @ 0x31def0 | CPhysical
 * CALLEE: ReInit @ 0x32c470 | CPickups
 * CALLEE: CheckPoolsEmpty @ 0x32e750 | CPools
 * TYPE: CPhysical * | CPhysical
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: void * * | void
 * TYPE: CObject * | CObject
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* World.cpp:316
   DWARF DIE: accb82
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::ClearForRestart(void)

{
  CPhysical *pCVar1;
  CPtrNode *pCVar2;
  CPtrNode *pCVar3;
  void **ppvVar4;
  CObject *this;
  CObject *this_00;
  long lVar5;
  
                    /* Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CPtrNode * pNextNode@[???] */
                    /* Begin: inline bool IsCutsceneLoaded(void) */
  if (CCutsceneMgr::ms_cutsceneLoadStatus == 2) {
    CCutsceneMgr::DeleteCutsceneData();
  }
  CProjectileInfo::RemoveAllProjectiles();
  CObject::DeleteAllTempObjects(this);
  CObject::DeleteAllMissionObjects(this_00);
  CPopulation::ConvertAllObjectsToDummyObjects();
  lVar5 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: CRepeatSector * sector@[???] */
    pCVar3 = ms_aRepeatSectors[lVar5].m_ptrListArray[1].super_CPtrList.m_pHead;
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
    pCVar3 = ms_aRepeatSectors[lVar5].m_ptrListArray[0].super_CPtrList.m_pHead;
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
  CPickups::ReInit();
  CPools::CheckPoolsEmpty();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x607410` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xca8920, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1 | `0x607414` | **CBRANCH** | `` | `(ram, 0x60741c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x607418` | **CALL** | `` | `(ram, 0x327a50, 8)` | Direct function call |
| 3 | `0x607418` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x60741c` | **CALL** | `` | `(ram, 0x3196c0, 8)` | Direct function call |
| 5 | `0x60741c` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x60741c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x60741c` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x607420` | **CALL** | `` | `(ram, 0x320c00, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x607420` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x607420` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x607424` | **CALL** | `` | `(ram, 0x32f310, 8), (register, 0x4000, 8)` | Direct function call |
| 12 | `0x607424` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x607428` | **CALL** | `` | `(ram, 0x32af70, 8)` | Direct function call |
| 14 | `0x607428` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x607434` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 16 | `0x60743c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x60743c` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x607440` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 19 | `0x607440` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x607440` | **PTRADD** | `(unique, 0x10000112, 8)` | `(unique, 0x100000b2, 8), (register, 0x40a0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x607440` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0x10000112, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x607440` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x607440` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000011a, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x607440` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x1000012a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x607444` | **INT_NOTEQUAL** | `(unique, 0x100000a0, 1)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x607444` | **CBRANCH** | `` | `(ram, 0x607498, 1), (unique, 0x100000a0, 1)` | Conditional branch based on boolean condition |
| 27 | `0x607444` | **MULTIEQUAL** | `(unique, 0x10000098, 8)` | `(unique, 0x100001ca, 8), (unique, 0x100001d2, 8), (unique, 0x100001d2...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x607444` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x607444` | **COPY** | `(unique, 0x100001ca, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 30 | `0x607448` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 31 | `0x607448` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 32 | `0x607448` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x607448` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x60744c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000182, 8)` | Load value from memory address |
| 35 | `0x60744c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x60744c` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x60744c` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x607454` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x607454` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x607458` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 41 | `0x607458` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x60745c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 43 | `0x60745c` | **PTRSUB** | `(unique, 0x100000da, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x60745c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000da, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x607460` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100001fa, 1), (const, 0x7, 1)` | Bitwise AND |
| 46 | `0x607460` | **CAST** | `(unique, 0x100001fa, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 47 | `0x607464` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 48 | `0x607470` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100001fb, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 49 | `0x607470` | **CBRANCH** | `` | `(ram, 0x60747c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 50 | `0x607470` | **CAST** | `(unique, 0x100001fb, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 51 | `0x607478` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x48400, 8)` | Direct function call |
| 52 | `0x607478` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x60747c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015a, 8)` | Load value from memory address |
| 54 | `0x60747c` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x60747c` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(unique, 0x10000098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x607480` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 57 | `0x607480` | **CBRANCH** | `` | `(ram, 0x607490, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 58 | `0x607480` | **COPY** | `(unique, 0x100001d2, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 59 | `0x607484` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fc, 8)` | Load value from memory address |
| 60 | `0x607484` | **CAST** | `(unique, 0x100001fc, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 61 | `0x607488` | **INT_ADD** | `(unique, 0x10000204, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 62 | `0x607488` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x607488` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000204, 8)` | Type cast without changing bit representation |
| 64 | `0x60748c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 65 | `0x60748c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x60749c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x100001ba, 8)` | Load value from memory address |
| 67 | `0x60749c` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x60749c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000aa, 8), (register, 0x40a0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x60749c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x60749c` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x60749c` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6074a0` | **INT_NOTEQUAL** | `(unique, 0x100000a9, 1)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 73 | `0x6074a0` | **CBRANCH** | `` | `(ram, 0x6074f4, 1), (unique, 0x100000a9, 1)` | Conditional branch based on boolean condition |
| 74 | `0x6074a0` | **MULTIEQUAL** | `(unique, 0x100000a1, 8)` | `(unique, 0x100001e2, 8), (unique, 0x100001ea, 8), (unique, 0x100001ea...` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x6074a0` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x6074a0` | **COPY** | `(unique, 0x100001e2, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 77 | `0x6074a4` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000192, 8)` | Load value from memory address |
| 78 | `0x6074a4` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 79 | `0x6074a4` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6074a4` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100000a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6074a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a2, 8)` | Load value from memory address |
| 82 | `0x6074a8` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6074a8` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6074a8` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6074b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x6074b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x6074b4` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 88 | `0x6074b4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6074b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x6074b8` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6074b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000102, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6074bc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000020c, 1), (const, 0x7, 1)` | Bitwise AND |
| 93 | `0x6074bc` | **CAST** | `(unique, 0x1000020c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 94 | `0x6074c0` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 95 | `0x6074cc` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000020d, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 96 | `0x6074cc` | **CBRANCH** | `` | `(ram, 0x6074d8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 97 | `0x6074cc` | **CAST** | `(unique, 0x1000020d, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 98 | `0x6074d4` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x48400, 8)` | Direct function call |
| 99 | `0x6074d4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x6074d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8)` | Load value from memory address |
| 101 | `0x6074d8` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x6074d8` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x100000a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6074dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 104 | `0x6074dc` | **CBRANCH** | `` | `(ram, 0x6074ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 105 | `0x6074dc` | **COPY** | `(unique, 0x100001ea, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 106 | `0x6074e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020e, 8)` | Load value from memory address |
| 107 | `0x6074e0` | **CAST** | `(unique, 0x1000020e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 108 | `0x6074e4` | **INT_ADD** | `(unique, 0x10000216, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 109 | `0x6074e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x6074e4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000216, 8)` | Type cast without changing bit representation |
| 111 | `0x6074e8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 112 | `0x6074e8` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6074f4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 114 | `0x6074f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 115 | `0x6074fc` | **CBRANCH** | `` | `(ram, 0x60743c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x607500` | **CALL** | `` | `(ram, 0x32c470, 8)` | Direct function call |
| 117 | `0x607500` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x607514` | **CALL** | `` | `(ram, 0x32e750, 8)` | Direct function call |
| 119 | `0x607514` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 120 | `0x607514` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x607514` | **COPY** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x48400, 8) | ? | — | 73 | 899 | 826 |
| pCVar1 | (unique, 0x48400, 8) | ? | — | 134 | 904 | 770 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 75 | 930 | 855 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 136 | 933 | 797 |
| pCVar3 | (unique, 0x10000098, 8) | ? | — | 70 | 915 | 845 |
| pCVar3 | (unique, 0x100000a1, 8) | ? | — | 131 | 925 | 794 |
| pCVar3 | (unique, 0x100001ca, 8) | ? | — | 867 | 929 | 62 |
| pCVar3 | (unique, 0x100001d2, 8) | ? | — | 867 | 930 | 63 |
| pCVar3 | (unique, 0x100001e2, 8) | ? | — | 869 | 932 | 63 |
| pCVar3 | (unique, 0x100001ea, 8) | ? | — | 869 | 933 | 64 |
| ppvVar4 | (unique, 0x1000015a, 8) | ? | — | 112 | 915 | 803 |
| ppvVar4 | (unique, 0x100001aa, 8) | ? | — | 173 | 925 | 752 |
| this | (register, 0x4000, 8) | ? | — | 54 | 569 | 515 |
| this_00 | (register, 0x4000, 8) | ? | — | 56 | 570 | 514 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 189 | 634 | 445 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 189 | 906 | 717 |
| lVar5 | (register, 0x40a0, 8) | ? | — | 62 | 634 | 572 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x10000098, 8) | 0x607444 | INT_NOTEQUAL@0x607444, PTRSUB@0x607448, PTRSUB@0x607448, PTRSUB@0x60747c |
| pCVar3 | (unique, 0x100000a1, 8) | 0x6074a0 | INT_NOTEQUAL@0x6074a0, PTRSUB@0x6074a4, PTRSUB@0x6074a4, PTRSUB@0x6074d8 |
| lVar5 | (register, 0x40a0, 8) | 0x60743c | PTRADD@0x607440, PTRADD@0x60749c, INT_ADD@0x6074f4 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 51

## Decompiler AST

Nodes: 262 | Edges: 261

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6073f0 | — |
| block_1 | BlockNode | B1 | 0x607418 | — |
| block_2 | BlockNode | B2 | 0x60741c | — |
| block_3 | BlockNode | B3 | 0x60743c | — |
| block_4 | BlockNode | B4 | 0x607444 | — |
| block_5 | BlockNode | B5 | 0x607448 | — |
| block_6 | BlockNode | B6 | 0x607474 | — |
| block_7 | BlockNode | B7 | 0x60747c | — |
| block_8 | BlockNode | B8 | 0x607484 | — |
| block_9 | BlockNode | B9 | 0x607498 | — |
| block_10 | BlockNode | B10 | 0x6074a0 | — |
| block_11 | BlockNode | B11 | 0x6074a4 | — |
| block_12 | BlockNode | B12 | 0x6074d0 | — |
| block_13 | BlockNode | B13 | 0x6074d8 | — |
| block_14 | BlockNode | B14 | 0x6074e0 | — |
| block_15 | BlockNode | B15 | 0x6074f4 | — |
| block_16 | BlockNode | B16 | 0x607500 | — |
| stmt_0 | StmtNode | assignment | 0x607410 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (ram, 0xca8920, 4), (const, 0x2, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x607414 | 1 |
| expr_3 | ExprNode | None (ram, 0x60741c, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | call | 0x607418 | 2 |
| expr_5 | ExprNode | None (ram, 0x327a50, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x607418 | 3 |
| expr_7 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x32, 4) | — | — |
| stmt_8 | StmtNode | call | 0x60741c | 4 |
| expr_9 | ExprNode | None (ram, 0x3196c0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x60741c | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x34, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x60741c | 6 |
| expr_13 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x34, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x60741c | 7 |
| expr_15 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (ram, 0xca8920, 4) | — | — |
| stmt_16 | StmtNode | call | 0x607420 | 8 |
| expr_17 | ExprNode | None (ram, 0x320c00, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x607420 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0x36, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x607420 | 10 |
| expr_21 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x36, 4) | — | — |
| stmt_22 | StmtNode | call | 0x607424 | 11 |
| expr_23 | ExprNode | None (ram, 0x32f310, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x607424 | 12 |
| expr_25 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | call | 0x607428 | 13 |
| expr_27 | ExprNode | None (ram, 0x32af70, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x607428 | 14 |
| expr_29 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x3a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x607434 | 15 |
| expr_31 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x60743c | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x60743c | 17 |
| expr_35 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (ram, 0xca8920, 4) | — | — |
| stmt_36 | StmtNode | load | 0x607440 | 18 |
| expr_37 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x607440 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b2, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x607440 | 20 |
| expr_41 | ExprNode | (unique, 0x10000112, 8) (unique, 0x100000b2, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_42 | StmtNode | assignment | 0x607440 | 21 |
| expr_43 | ExprNode | (unique, 0x1000011a, 8) (unique, 0x10000112, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x607440 | 22 |
| expr_45 | ExprNode | (unique, 0x1000012a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x607440 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011a, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x607440 | 24 |
| expr_49 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x1000012a, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x607444 | 25 |
| expr_51 | ExprNode | (unique, 0x100000a0, 1) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x607444 | 26 |
| expr_53 | ExprNode | None (ram, 0x607498, 1), (unique, 0x100000a0, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x607444 | 27 |
| expr_55 | ExprNode | (unique, 0x10000098, 8) (unique, 0x100001ca, 8), (unique, 0x100001d2, 8), (un... | — | — |
| stmt_56 | StmtNode | assignment | 0x607444 | 28 |
| expr_57 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x607444 | 29 |
| expr_59 | ExprNode | (unique, 0x100001ca, 8) (register, 0x40b8, 8) | — | — |
| stmt_60 | StmtNode | load | 0x607448 | 30 |
| expr_61 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000013a, 8) | — | — |
| stmt_62 | StmtNode | load | 0x607448 | 31 |
| expr_63 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x607448 | 32 |
| expr_65 | ExprNode | (unique, 0x1000013a, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x607448 | 33 |
| expr_67 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000098, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | load | 0x60744c | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000182, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x60744c | 35 |
| expr_71 | ExprNode | (unique, 0x100000d2, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x60744c | 36 |
| expr_73 | ExprNode | (unique, 0x1000014a, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x60744c | 37 |
| expr_75 | ExprNode | (unique, 0x10000182, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | load | 0x607454 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x607454 | 39 |
| expr_79 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_80 | StmtNode | call | 0x607458 | 40 |
| expr_81 | ExprNode | None (register, 0x4040, 8), (unique, 0x48400, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x607458 | 41 |
| expr_83 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x55, 4) | — | — |
| stmt_84 | StmtNode | load | 0x60745c | 42 |
| expr_85 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x60745c | 43 |
| expr_87 | ExprNode | (unique, 0x100000da, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x60745c | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000da, 8), (const, 0x5a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x607460 | 45 |
| expr_91 | ExprNode | (unique, 0x24300, 1) (unique, 0x100001fa, 1), (const, 0x7, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x607460 | 46 |
| expr_93 | ExprNode | (unique, 0x100001fa, 1) (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x607464 | 47 |
| expr_95 | ExprNode | (unique, 0x78c00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x607470 | 48 |
| expr_97 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100001fb, 1), (const, 0x3, 1) | — | — |
| stmt_98 | StmtNode | branch | 0x607470 | 49 |
| expr_99 | ExprNode | None (ram, 0x60747c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x607470 | 50 |
| expr_101 | ExprNode | (unique, 0x100001fb, 1) (unique, 0x78c00, 1) | — | — |
| stmt_102 | StmtNode | call | 0x607478 | 51 |
| expr_103 | ExprNode | None (ram, 0x31def0, 8), (unique, 0x48400, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x607478 | 52 |
| expr_105 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x6e, 4) | — | — |
| stmt_106 | StmtNode | load | 0x60747c | 53 |
| expr_107 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000015a, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x60747c | 54 |
| expr_109 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (ram, 0xca8920, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x60747c | 55 |
| expr_111 | ExprNode | (unique, 0x1000015a, 8) (unique, 0x10000098, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x607480 | 56 |
| expr_113 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x607480 | 57 |
| expr_115 | ExprNode | None (ram, 0x607490, 1), (unique, 0x31600, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x607480 | 58 |
| expr_117 | ExprNode | (unique, 0x100001d2, 8) (unique, 0x48700, 8) | — | — |
| stmt_118 | StmtNode | load | 0x607484 | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001fc, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x607484 | 60 |
| expr_121 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4000, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x607488 | 61 |
| expr_123 | ExprNode | (unique, 0x10000204, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | load | 0x607488 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x607488 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000204, 8) | — | — |
| stmt_128 | StmtNode | call | 0x60748c | 64 |
| expr_129 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x60748c | 65 |
| expr_131 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x79, 4) | — | — |
| stmt_132 | StmtNode | load | 0x60749c | 66 |
| expr_133 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x100001ba, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x60749c | 67 |
| expr_135 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x60749c | 68 |
| expr_137 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000aa, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_138 | StmtNode | assignment | 0x60749c | 69 |
| expr_139 | ExprNode | (unique, 0x10000162, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x60749c | 70 |
| expr_141 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x60749c | 71 |
| expr_143 | ExprNode | (unique, 0x100001ba, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6074a0 | 72 |
| expr_145 | ExprNode | (unique, 0x100000a9, 1) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x6074a0 | 73 |
| expr_147 | ExprNode | None (ram, 0x6074f4, 1), (unique, 0x100000a9, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x6074a0 | 74 |
| expr_149 | ExprNode | (unique, 0x100000a1, 8) (unique, 0x100001e2, 8), (unique, 0x100001ea, 8), (un... | — | — |
| stmt_150 | StmtNode | assignment | 0x6074a0 | 75 |
| expr_151 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6074a0 | 76 |
| expr_153 | ExprNode | (unique, 0x100001e2, 8) (register, 0x40b8, 8) | — | — |
| stmt_154 | StmtNode | load | 0x6074a4 | 77 |
| expr_155 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000192, 8) | — | — |
| stmt_156 | StmtNode | load | 0x6074a4 | 78 |
| expr_157 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6074a4 | 79 |
| expr_159 | ExprNode | (unique, 0x10000192, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6074a4 | 80 |
| expr_161 | ExprNode | (unique, 0x48500, 8) (unique, 0x100000a1, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | load | 0x6074a8 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a2, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6074a8 | 82 |
| expr_165 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6074a8 | 83 |
| expr_167 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6074a8 | 84 |
| expr_169 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x6074b0 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6074b0 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | call | 0x6074b4 | 87 |
| expr_175 | ExprNode | None (register, 0x4040, 8), (unique, 0x48400, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6074b4 | 88 |
| expr_177 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x92, 4) | — | — |
| stmt_178 | StmtNode | load | 0x6074b8 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6074b8 | 90 |
| expr_181 | ExprNode | (unique, 0x10000102, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6074b8 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000102, 8), (const, 0x5a, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6074bc | 92 |
| expr_185 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000020c, 1), (const, 0x7, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6074bc | 93 |
| expr_187 | ExprNode | (unique, 0x1000020c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6074c0 | 94 |
| expr_189 | ExprNode | (unique, 0x78c00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x6074cc | 95 |
| expr_191 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000020d, 1), (const, 0x3, 1) | — | — |
| stmt_192 | StmtNode | branch | 0x6074cc | 96 |
| expr_193 | ExprNode | None (ram, 0x6074d8, 1), (unique, 0x1d00, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x6074cc | 97 |
| expr_195 | ExprNode | (unique, 0x1000020d, 1) (unique, 0x78c00, 1) | — | — |
| stmt_196 | StmtNode | call | 0x6074d4 | 98 |
| expr_197 | ExprNode | None (ram, 0x31def0, 8), (unique, 0x48400, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6074d4 | 99 |
| expr_199 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0xab, 4) | — | — |
| stmt_200 | StmtNode | load | 0x6074d8 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100001aa, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6074d8 | 101 |
| expr_203 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (ram, 0xca8920, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6074d8 | 102 |
| expr_205 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x100000a1, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6074dc | 103 |
| expr_207 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x6074dc | 104 |
| expr_209 | ExprNode | None (ram, 0x6074ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x6074dc | 105 |
| expr_211 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x48700, 8) | — | — |
| stmt_212 | StmtNode | load | 0x6074e0 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000020e, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6074e0 | 107 |
| expr_215 | ExprNode | (unique, 0x1000020e, 8) (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6074e4 | 108 |
| expr_217 | ExprNode | (unique, 0x10000216, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_218 | StmtNode | load | 0x6074e4 | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6074e4 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000216, 8) | — | — |
| stmt_222 | StmtNode | call | 0x6074e8 | 111 |
| expr_223 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6074e8 | 112 |
| expr_225 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0xb6, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6074f4 | 113 |
| expr_227 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6074f8 | 114 |
| expr_229 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x6074fc | 115 |
| expr_231 | ExprNode | None (ram, 0x60743c, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | call | 0x607500 | 116 |
| expr_233 | ExprNode | None (ram, 0x32c470, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x607500 | 117 |
| expr_235 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0xce, 4) | — | — |
| stmt_236 | StmtNode | call | 0x607514 | 118 |
| expr_237 | ExprNode | None (ram, 0x32e750, 8) | — | — |
| stmt_238 | StmtNode | return | 0x607514 | 119 |
| expr_239 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x607514 | 120 |
| expr_241 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0xe8, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x607514 | 121 |
| expr_243 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x607410 | (register, 0x108, 1) = int_equal((ram, 0xca8920, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0xca8920, 4), (const, 0x2, 4) | inferred |
| 1 | 0x607414 | if ((register, 0x108, 1)) goto (ram, 0x60741c, 1) |  | (ram, 0x60741c, 1), (register, 0x108, 1) | inferred |
| 2 | 0x607418 | (ram, 0x327a50, 8)() |  | (ram, 0x327a50, 8) | inferred |
| 3 | 0x607418 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x32, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x32, 4) | inferred |
| 4 | 0x60741c | (ram, 0x3196c0, 8)() |  | (ram, 0x3196c0, 8) | inferred |
| 5 | 0x60741c | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x34, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x34, 4) | inferred |
| 6 | 0x60741c | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x34, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x34, 4) | inferred |
| 7 | 0x60741c | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 8 | 0x607420 | (ram, 0x320c00, 8)((register, 0x4000, 8)) |  | (ram, 0x320c00, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x607420 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0x36, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0x36, 4) | inferred |
| 10 | 0x607420 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x36, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x36, 4) | inferred |
| 11 | 0x607424 | (ram, 0x32f310, 8)((register, 0x4000, 8)) |  | (ram, 0x32f310, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x607424 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x38, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x38, 4) | inferred |
| 13 | 0x607428 | (ram, 0x32af70, 8)() |  | (ram, 0x32af70, 8) | inferred |
| 14 | 0x607428 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x3a, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x3a, 4) | inferred |
| 15 | 0x607434 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 16 | 0x60743c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 17 | 0x60743c | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 18 | 0x607440 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 19 | 0x607440 | (unique, 0x100000b2, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000b2, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 20 | 0x607440 | (unique, 0x10000112, 8) = ptradd((unique, 0x100000b2, 8), (register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x10000112, 8) | (unique, 0x100000b2, 8), (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 21 | 0x607440 | (unique, 0x1000011a, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0x10000112, 8), (const, 0x0, 8) | inferred |
| 22 | 0x607440 | (unique, 0x1000012a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 23 | 0x607440 | (unique, 0xc200, 8) = ptradd((unique, 0x1000011a, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011a, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 24 | 0x607440 | (unique, 0x1000017a, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x1000012a, 8), (const, 0x0, 8) | inferred |
| 25 | 0x607444 | (unique, 0x100000a0, 1) = int_notequal((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 1) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 26 | 0x607444 | if ((unique, 0x100000a0, 1)) goto (ram, 0x607498, 1) |  | (ram, 0x607498, 1), (unique, 0x100000a0, 1) | inferred |
| 27 | 0x607444 | (unique, 0x10000098, 8) = phi((unique, 0x100001ca, 8), (unique, 0x100001d2, 8), (unique, 0x100001d2, 8)) | (unique, 0x10000098, 8) | (unique, 0x100001ca, 8), (unique, 0x100001d2, 8), (unique, 0x100001... | inferred |
| 28 | 0x607444 | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 29 | 0x607444 | (unique, 0x100001ca, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100001ca, 8) | (register, 0x40b8, 8) | inferred |
| 30 | 0x607448 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 31 | 0x607448 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 32 | 0x607448 | (unique, 0x1000013a, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 33 | 0x607448 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000098, 8), (const, 0x8, 8) | inferred |
| 34 | 0x60744c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000182, 8) | exact |
| 35 | 0x60744c | (unique, 0x100000d2, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 36 | 0x60744c | (unique, 0x1000014a, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 37 | 0x60744c | (unique, 0x10000182, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 38 | 0x607454 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x607454 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 40 | 0x607458 | (register, 0x4040, 8)((unique, 0x48400, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8) | inferred |
| 41 | 0x607458 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x55, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x55, 4) | inferred |
| 42 | 0x60745c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 43 | 0x60745c | (unique, 0x100000da, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000da, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 44 | 0x60745c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000da, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000da, 8), (const, 0x5a, 8) | inferred |
| 45 | 0x607460 | (unique, 0x24300, 1) = int_and((unique, 0x100001fa, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100001fa, 1), (const, 0x7, 1) | inferred |
| 46 | 0x607460 | (unique, 0x100001fa, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100001fa, 1) | (unique, 0x4a100, 1) | inferred |
| 47 | 0x607464 | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 48 | 0x607470 | (unique, 0x1d00, 1) = int_less((unique, 0x100001fb, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x100001fb, 1), (const, 0x3, 1) | inferred |
| 49 | 0x607470 | if ((unique, 0x1d00, 1)) goto (ram, 0x60747c, 1) |  | (ram, 0x60747c, 1), (unique, 0x1d00, 1) | inferred |
| 50 | 0x607470 | (unique, 0x100001fb, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x100001fb, 1) | (unique, 0x78c00, 1) | inferred |
| 51 | 0x607478 | (ram, 0x31def0, 8)((unique, 0x48400, 8)) |  | (ram, 0x31def0, 8), (unique, 0x48400, 8) | inferred |
| 52 | 0x607478 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x6e, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x6e, 4) | inferred |
| 53 | 0x60747c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000015a, 8) | exact |
| 54 | 0x60747c | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 55 | 0x60747c | (unique, 0x1000015a, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (unique, 0x10000098, 8), (const, 0x0, 8) | inferred |
| 56 | 0x607480 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x607480 | if ((unique, 0x31600, 1)) goto (ram, 0x607490, 1) |  | (ram, 0x607490, 1), (unique, 0x31600, 1) | inferred |
| 58 | 0x607480 | (unique, 0x100001d2, 8) = copy((unique, 0x48700, 8)) | (unique, 0x100001d2, 8) | (unique, 0x48700, 8) | inferred |
| 59 | 0x607484 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001fc, 8) | exact |
| 60 | 0x607484 | (unique, 0x100001fc, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001fc, 8) | (register, 0x4000, 8) | inferred |
| 61 | 0x607488 | (unique, 0x10000204, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000204, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 62 | 0x607488 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x607488 | (unique, 0xc200, 8) = cast((unique, 0x10000204, 8)) | (unique, 0xc200, 8) | (unique, 0x10000204, 8) | inferred |
| 64 | 0x60748c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 65 | 0x60748c | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x79, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x79, 4) | inferred |
| 66 | 0x60749c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x100001ba, 8) | exact |
| 67 | 0x60749c | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 68 | 0x60749c | (unique, 0xe300, 8) = ptradd((unique, 0x100000aa, 8), (register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x100000aa, 8), (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 69 | 0x60749c | (unique, 0x10000162, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 70 | 0x60749c | (unique, 0x1000018a, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 71 | 0x60749c | (unique, 0x100001ba, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 72 | 0x6074a0 | (unique, 0x100000a9, 1) = int_notequal((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100000a9, 1) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 73 | 0x6074a0 | if ((unique, 0x100000a9, 1)) goto (ram, 0x6074f4, 1) |  | (ram, 0x6074f4, 1), (unique, 0x100000a9, 1) | inferred |
| 74 | 0x6074a0 | (unique, 0x100000a1, 8) = phi((unique, 0x100001e2, 8), (unique, 0x100001ea, 8), (unique, 0x100001ea, 8)) | (unique, 0x100000a1, 8) | (unique, 0x100001e2, 8), (unique, 0x100001ea, 8), (unique, 0x100001... | inferred |
| 75 | 0x6074a0 | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 76 | 0x6074a0 | (unique, 0x100001e2, 8) = copy((register, 0x40b8, 8)) | (unique, 0x100001e2, 8) | (register, 0x40b8, 8) | inferred |
| 77 | 0x6074a4 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000192, 8) | exact |
| 78 | 0x6074a4 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 79 | 0x6074a4 | (unique, 0x10000192, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 80 | 0x6074a4 | (unique, 0x48500, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100000a1, 8), (const, 0x8, 8) | inferred |
| 81 | 0x6074a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a2, 8) | exact |
| 82 | 0x6074a8 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6074a8 | (unique, 0x1000016a, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 84 | 0x6074a8 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6074b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x6074b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 87 | 0x6074b4 | (register, 0x4040, 8)((unique, 0x48400, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8) | inferred |
| 88 | 0x6074b4 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x92, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x92, 4) | inferred |
| 89 | 0x6074b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x6074b8 | (unique, 0x10000102, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6074b8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000102, 8), (const, 0x5a, 8) | inferred |
| 92 | 0x6074bc | (unique, 0x24300, 1) = int_and((unique, 0x1000020c, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000020c, 1), (const, 0x7, 1) | inferred |
| 93 | 0x6074bc | (unique, 0x1000020c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000020c, 1) | (unique, 0x4a100, 1) | inferred |
| 94 | 0x6074c0 | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 95 | 0x6074cc | (unique, 0x1d00, 1) = int_less((unique, 0x1000020d, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x1000020d, 1), (const, 0x3, 1) | inferred |
| 96 | 0x6074cc | if ((unique, 0x1d00, 1)) goto (ram, 0x6074d8, 1) |  | (ram, 0x6074d8, 1), (unique, 0x1d00, 1) | inferred |
| 97 | 0x6074cc | (unique, 0x1000020d, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x1000020d, 1) | (unique, 0x78c00, 1) | inferred |
| 98 | 0x6074d4 | (ram, 0x31def0, 8)((unique, 0x48400, 8)) |  | (ram, 0x31def0, 8), (unique, 0x48400, 8) | inferred |
| 99 | 0x6074d4 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0xab, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0xab, 4) | inferred |
| 100 | 0x6074d8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100001aa, 8) | exact |
| 101 | 0x6074d8 | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 102 | 0x6074d8 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x100000a1, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x100000a1, 8), (const, 0x0, 8) | inferred |
| 103 | 0x6074dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6074dc | if ((unique, 0x31600, 1)) goto (ram, 0x6074ec, 1) |  | (ram, 0x6074ec, 1), (unique, 0x31600, 1) | inferred |
| 105 | 0x6074dc | (unique, 0x100001ea, 8) = copy((unique, 0x48700, 8)) | (unique, 0x100001ea, 8) | (unique, 0x48700, 8) | inferred |
| 106 | 0x6074e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000020e, 8) | exact |
| 107 | 0x6074e0 | (unique, 0x1000020e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000020e, 8) | (register, 0x4000, 8) | inferred |
| 108 | 0x6074e4 | (unique, 0x10000216, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000216, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 109 | 0x6074e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x6074e4 | (unique, 0xc200, 8) = cast((unique, 0x10000216, 8)) | (unique, 0xc200, 8) | (unique, 0x10000216, 8) | inferred |
| 111 | 0x6074e8 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 112 | 0x6074e8 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0xb6, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0xb6, 4) | inferred |
| 113 | 0x6074f4 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 114 | 0x6074f8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 115 | 0x6074fc | if ((register, 0x108, 1)) goto (ram, 0x60743c, 1) |  | (ram, 0x60743c, 1), (register, 0x108, 1) | inferred |
| 116 | 0x607500 | (ram, 0x32c470, 8)() |  | (ram, 0x32c470, 8) | inferred |
| 117 | 0x607500 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0xce, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0xce, 4) | inferred |
| 118 | 0x607514 | (ram, 0x32e750, 8)() |  | (ram, 0x32e750, 8) | inferred |
| 119 | 0x607514 | return  |  | (const, 0x0, 8) | inferred |
| 120 | 0x607514 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0xe8, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0xe8, 4) | inferred |
| 121 | 0x607514 | (ram, 0xca8920, 4) = copy((ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6073f0\n0x607414"]
    BB1["Block 1\n0x607418\n0x607418"]
    BB2["Block 2\n0x60741c\n0x607438"]
    BB3["Block 3\n0x60743c\n0x607444"]
    BB4["Block 4\n0x607444\n0x607444"]
    BB5["Block 5\n0x607448\n0x607470"]
    BB6["Block 6\n0x607474\n0x607478"]
    BB7["Block 7\n0x60747c\n0x607480"]
    BB8["Block 8\n0x607484\n0x60748c"]
    BB9["Block 9\n0x607498\n0x6074a0"]
    BB10["Block 10\n0x6074a0\n0x6074a0"]
    BB11["Block 11\n0x6074a4\n0x6074cc"]
    BB12["Block 12\n0x6074d0\n0x6074d4"]
    BB13["Block 13\n0x6074d8\n0x6074dc"]
    BB14["Block 14\n0x6074e0\n0x6074e8"]
    BB15["Block 15\n0x6074f4\n0x6074fc"]
    BB16["Block 16\n0x607500\n0x607514"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB4
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB4
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB10
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB10
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6073f0 | 0x607414 | 0 | 2 |
| 1 | 0x607418 | 0x607418 | 1 | 1 |
| 2 | 0x60741c | 0x607438 | 2 | 1 |
| 3 | 0x60743c | 0x607444 | 2 | 1 |
| 4 | 0x607444 | 0x607444 | 3 | 2 |
| 5 | 0x607448 | 0x607470 | 1 | 2 |
| 6 | 0x607474 | 0x607478 | 1 | 1 |
| 7 | 0x60747c | 0x607480 | 2 | 2 |
| 8 | 0x607484 | 0x60748c | 1 | 1 |
| 9 | 0x607498 | 0x6074a0 | 1 | 1 |
| 10 | 0x6074a0 | 0x6074a0 | 3 | 2 |
| 11 | 0x6074a4 | 0x6074cc | 1 | 2 |
| 12 | 0x6074d0 | 0x6074d4 | 1 | 1 |
| 13 | 0x6074d8 | 0x6074dc | 2 | 2 |
| 14 | 0x6074e0 | 0x6074e8 | 1 | 1 |
| 15 | 0x6074f4 | 0x6074fc | 1 | 2 |
| 16 | 0x607500 | 0x607514 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x6073f0\n0x607417"]
    BB1["Block 1\n0x607418\n0x60741b"]
    BB2["Block 2\n0x60741c\n0x60743b"]
    BB3["Block 3\n0x60743c\n0x607447"]
    BB4["Block 4\n0x607448\n0x607473"]
    BB5["Block 5\n0x607474\n0x60747b"]
    BB6["Block 6\n0x60747c\n0x607483"]
    BB7["Block 7\n0x607484\n0x60748f"]
    BB8["Block 8\n0x607490\n0x607497"]
    BB9["Block 9\n0x607498\n0x6074a3"]
    BB10["Block 10\n0x6074a4\n0x6074cf"]
    BB11["Block 11\n0x6074d0\n0x6074d7"]
    BB12["Block 12\n0x6074d8\n0x6074df"]
    BB13["Block 13\n0x6074e0\n0x6074eb"]
    BB14["Block 14\n0x6074ec\n0x6074f3"]
    BB15["Block 15\n0x6074f4\n0x6074ff"]
    BB16["Block 16\n0x607500\n0x607517"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB4
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB10
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB3
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6073f0 | 0x607417 | 10 |
| 1 | 0x607418 | 0x60741b | 1 |
| 2 | 0x60741c | 0x60743b | 8 |
| 3 | 0x60743c | 0x607447 | 3 |
| 4 | 0x607448 | 0x607473 | 11 |
| 5 | 0x607474 | 0x60747b | 2 |
| 6 | 0x60747c | 0x607483 | 2 |
| 7 | 0x607484 | 0x60748f | 3 |
| 8 | 0x607490 | 0x607497 | 2 |
| 9 | 0x607498 | 0x6074a3 | 3 |
| 10 | 0x6074a4 | 0x6074cf | 11 |
| 11 | 0x6074d0 | 0x6074d7 | 2 |
| 12 | 0x6074d8 | 0x6074df | 2 |
| 13 | 0x6074e0 | 0x6074eb | 3 |
| 14 | 0x6074ec | 0x6074f3 | 2 |
| 15 | 0x6074f4 | 0x6074ff | 3 |
| 16 | 0x607500 | 0x607517 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 10 | 15 |
| 15 | 16 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327a50, 8) |
| call_arg | callee: (ram, 0x3196c0, 8) |
| call_arg | callee: (ram, 0x320c00, 8) |
| call_arg | callee: (ram, 0x32f310, 8) |
| call_arg | callee: (ram, 0x32af70, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c470, 8) |
| call_arg | callee: (ram, 0x32e750, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ClearForRestart["ClearForRestart"]
    ClearForRestart_caller["ClearForRestart"]
    ClearForRestart_caller --> ClearForRestart
    DeleteCutsceneData_callee["DeleteCutsceneData"]
    ClearForRestart -->|"call"| DeleteCutsceneData_callee
    RemoveAllProjectiles_callee["RemoveAllProjectiles"]
    ClearForRestart -->|"call"| RemoveAllProjectiles_callee
    DeleteAllTempObjects_callee["DeleteAllTempObjects"]
    ClearForRestart -->|"call"| DeleteAllTempObjects_callee
    DeleteAllMissionObjects_callee["DeleteAllMissionObjects"]
    ClearForRestart -->|"call"| DeleteAllMissionObjects_callee
    ConvertAllObjectsToDummyObjects_callee["ConvertAllObjectsToDummyObjects"]
    ClearForRestart -->|"call"| ConvertAllObjectsToDummyObjects_callee
    None_callee[""]
    ClearForRestart --->|"indirect"| None_callee
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    ClearForRestart -->|"call"| RemoveFromMovingList_callee
    None_callee[""]
    ClearForRestart --->|"indirect"| None_callee
    None_callee[""]
    ClearForRestart --->|"indirect"| None_callee
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    ClearForRestart -->|"call"| RemoveFromMovingList_callee
    None_callee[""]
    ClearForRestart --->|"indirect"| None_callee
    ReInit_callee["ReInit"]
    ClearForRestart -->|"call"| ReInit_callee
    CheckPoolsEmpty_callee["CheckPoolsEmpty"]
    ClearForRestart -->|"call"| CheckPoolsEmpty_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ClearForRestart` | `CWorld` | `0x328340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `DeleteCutsceneData` | `CCutsceneMgr` | `0x327a50` | `0x607418` | No | Yes | DeleteCutsceneData |
| `RemoveAllProjectiles` | `CProjectileInfo` | `0x3196c0` | `0x60741c` | No | Yes | RemoveAllProjectiles |
| `DeleteAllTempObjects` | `CObject` | `0x320c00` | `0x607420` | No | Yes | DeleteAllTempObjects |
| `DeleteAllMissionObjects` | `CObject` | `0x32f310` | `0x607424` | No | Yes | DeleteAllMissionObjects |
| `ConvertAllObjectsToDummyObjects` | `CPopulation` | `0x32af70` | `0x607428` | No | Yes | ConvertAllObjectsToDummyObjects |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x607458` | Yes | No |  |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x607478` | No | Yes | RemoveFromMovingList |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x60748c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6074b4` | Yes | No |  |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x6074d4` | No | Yes | RemoveFromMovingList |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6074e8` | Yes | No |  |
| `ReInit` | `CPickups` | `0x32c470` | `0x607500` | No | Yes | ReInit |
| `CheckPoolsEmpty` | `CPools` | `0x32e750` | `0x607514` | No | Yes | CheckPoolsEmpty |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945250` | — | — | DATA | No | Yes |
| `0x32834c` | CWorld::ClearForRestart | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879bb8` | — | — | INDIRECTION | No | Yes |
| `0x8d5068` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CWorld::ClearForRestart | CWorld | WRITE | Yes | Yes |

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

