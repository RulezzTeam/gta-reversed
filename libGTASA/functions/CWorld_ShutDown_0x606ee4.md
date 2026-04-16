# Function: `ShutDown`

> **Qualified Name:** `CWorld::ShutDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x606ee4` |
| **Signature** | `void ShutDown(void)` |
| **Return Type** | `void` |
| **Namespace** | `CWorld` |
| **Class** | `CWorld` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 303 |
| **Body Range** | `0x606ee4` .. `0x60739f` |

## Function Metadata

**Comment:**

World.cpp:158
DWARF DIE: acbe5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x606ee4
 * Qualified namespace: CWorld
 * Class / struct (namespace): CWorld
 * Signature: void ShutDown(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Shutdown @ 0x31ab80 | CIplStore
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RemoveFromMovingList @ 0x31def0 | CPhysical
 * CALLEE: Flush @ 0x32f930 | CPtrListSingleLink
 * CALLEE: Flush @ 0x32e1d0 | CPtrListDoubleLink
 * CALLEE: sprintf @ 0x32ef30 | <EXTERNAL>
 * CALLEE: DeAllocateData @ 0x326d70 | CPlayerPedData
 * TYPE: CPtrListDoubleLink * | CPtrListDoubleLink
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: ulong | ulong
 * TYPE: CPhysical * | CPhysical
 * TYPE: CPtrNode * | CPtrNode
 * TYPE: void * * | void
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* World.cpp:158
   DWARF DIE: acbe5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CWorld::ShutDown(void)

{
  CPhysical *pCVar1;
  CPtrNode *pCVar2;
  CPtrNode *pCVar3;
  void **ppvVar4;
  CPtrListDoubleLink *pCVar5;
  long lVar6;
  int iVar7;
  ulong uVar8;
  
                    /* Unresolved local var: CPtrNode * pNode@[???]
                       Unresolved local var: CPtrNode * pNextNode@[???] */
  CIplStore::Shutdown();
  lVar6 = 0;
  do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
    pCVar3 = ms_aLodPtrLists[lVar6].super_CPtrList.m_pHead;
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
    lVar6 = lVar6 + 1;
  } while (lVar6 != 900);
  lVar6 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_1_0
                       Unresolved local var: CRepeatSector * sector@[???] */
    pCVar3 = ms_aRepeatSectors[lVar6].m_ptrListArray[0].super_CPtrList.m_pHead;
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
    pCVar3 = ms_aRepeatSectors[lVar6].m_ptrListArray[1].super_CPtrList.m_pHead;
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
    pCVar3 = ms_aRepeatSectors[lVar6].m_ptrListArray[2].super_CPtrList.m_pHead;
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
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0x100);
  lVar6 = 0;
  do {
                    /* Begin: lexical_block_2
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_2_0
                       Unresolved local var: CSector * sector@[???] */
    pCVar3 = ms_aSectors[lVar6].m_buildingPtrListArray.super_CPtrList.m_pHead;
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
    pCVar3 = ms_aSectors[lVar6].m_dummyPtrListArray.super_CPtrList.m_pHead;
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
    CPtrListSingleLink::Flush(&ms_aSectors[lVar6].m_buildingPtrListArray);
    CPtrListDoubleLink::Flush(&ms_aSectors[lVar6].m_dummyPtrListArray);
    lVar6 = lVar6 + 1;
  } while (lVar6 != 0x3840);
  uVar8 = 0;
  pCVar5 = &ms_aSectors[0].m_dummyPtrListArray;
  do {
                    /* Begin: lexical_block_3
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_3_0
                       Unresolved local var: CSector * sector@[???] */
    if ((((CSector *)(pCVar5 + -1))->m_buildingPtrListArray).super_CPtrList.m_pHead !=
        (CPtrNode *)0x0) {
      sprintf(gString,"Building overlap list %d,%d not empty\n",(int)uVar8 % 0x78,
              (int)((uVar8 & 0xffffffff) / 0x78));
      CPtrListSingleLink::Flush((CPtrListSingleLink *)(pCVar5 + -1));
    }
    if ((pCVar5->super_CPtrList).m_pHead != (CPtrNode *)0x0) {
      sprintf(gString,"Dummy overlap list %d,%d not empty\n",(int)uVar8 % 0x78,
              (int)((uVar8 & 0xffffffff) / 0x78));
      CPtrListDoubleLink::Flush(pCVar5);
    }
    uVar8 = uVar8 + 1;
    pCVar5 = pCVar5 + 2;
  } while (uVar8 != 0x3840);
  uVar8 = 0;
  pCVar5 = ms_aRepeatSectors[0].m_ptrListArray + 2;
  do {
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_4_0
                       Unresolved local var: CRepeatSector * sector@[???] */
    iVar7 = (int)uVar8;
    if (((CRepeatSector *)(pCVar5 + -2))->m_ptrListArray[0].super_CPtrList.m_pHead !=
        (CPtrNode *)0x0) {
      sprintf(gString,"Vehicle overlap list %d,%d not empty\n",iVar7 % 0x78,
              (int)((uVar8 & 0xffffffff) / 0x78));
      CPtrListDoubleLink::Flush((CPtrListDoubleLink *)(pCVar5 + -2));
    }
                    /* Begin: inline CPtrNodeDoubleLink * GetHeadPtr(CPtrListDoubleLink * this) */
    if (pCVar5[-1].super_CPtrList.m_pHead != (CPtrNode *)0x0) {
      sprintf(gString,"Ped overlap list %d,%d not empty\n",iVar7 % 0x78,
              (int)((uVar8 & 0xffffffff) / 0x78));
      CPtrListDoubleLink::Flush(pCVar5 + -1);
    }
    if ((pCVar5->super_CPtrList).m_pHead != (CPtrNode *)0x0) {
      sprintf(gString,"Object overlap list %d,%d not empty\n",iVar7 % 0x78,
              (int)((uVar8 & 0xffffffff) / 0x78));
      CPtrListDoubleLink::Flush(pCVar5);
    }
    uVar8 = uVar8 + 1;
    pCVar5 = pCVar5 + 3;
  } while (uVar8 != 0x100);
  CPtrListDoubleLink::Flush(&ms_listMovingEntityPtrs);
  CPtrListDoubleLink::Flush(&ms_listObjectsWithControlCode);
                    /* Begin: lexical_block_5
                       Unresolved local var: UInt32 i@[???] */
  CPlayerPedData::DeAllocateData(&Players[0].PlayerPedData);
  CPlayerPedData::DeAllocateData(&Players[1].PlayerPedData);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x606f00` | **CALL** | `` | `(ram, 0x31ab80, 8)` | Direct function call |
| 1 | `0x606f0c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 2 | `0x606f10` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100006ac, 8)` | Load value from memory address |
| 3 | `0x606f10` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 4 | `0x606f10` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(const, 0x0, 8), (const, 0xd16720, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x606f10` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000038c, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x606f10` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x606f10` | **PTRSUB** | `(unique, 0x100006ac, 8)` | `(unique, 0x10000594, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x606f14` | **INT_NOTEQUAL** | `(unique, 0x1000029e, 1)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x606f14` | **CBRANCH** | `` | `(ram, 0x606f68, 1), (unique, 0x1000029e, 1)` | Conditional branch based on boolean condition |
| 10 | `0x606f14` | **MULTIEQUAL** | `(unique, 0x10000296, 8)` | `(unique, 0x1000075c, 8), (unique, 0x10000764, 8), (unique, 0x10000764...` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x606f14` | **COPY** | `(unique, 0x1000075c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 12 | `0x606f18` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x1000059c, 8)` | Load value from memory address |
| 13 | `0x606f18` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 14 | `0x606f18` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x606f18` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000296, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x606f1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006b4, 8)` | Load value from memory address |
| 17 | `0x606f1c` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x606f1c` | **PTRSUB** | `(unique, 0x100005ac, 8)` | `(unique, 0x100003b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x606f1c` | **PTRSUB** | `(unique, 0x100006b4, 8)` | `(unique, 0x100005ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x606f24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x606f24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x606f28` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x606f2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x606f2c` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x606f2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003bc, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x606f30` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100007ec, 1), (const, 0x7, 1)` | Bitwise AND |
| 27 | `0x606f30` | **CAST** | `(unique, 0x100007ec, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 28 | `0x606f34` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 29 | `0x606f40` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100007ed, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 30 | `0x606f40` | **CBRANCH** | `` | `(ram, 0x606f4c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 31 | `0x606f40` | **CAST** | `(unique, 0x100007ed, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 32 | `0x606f48` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x48400, 8)` | Direct function call |
| 33 | `0x606f4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005bc, 8)` | Load value from memory address |
| 34 | `0x606f4c` | **PTRSUB** | `(unique, 0x100005bc, 8)` | `(unique, 0x10000296, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x606f50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 36 | `0x606f50` | **CBRANCH** | `` | `(ram, 0x606f60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 37 | `0x606f50` | **COPY** | `(unique, 0x10000764, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 38 | `0x606f54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007ee, 8)` | Load value from memory address |
| 39 | `0x606f54` | **CAST** | `(unique, 0x100007ee, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 40 | `0x606f58` | **INT_ADD** | `(unique, 0x100007f6, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 41 | `0x606f58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 42 | `0x606f58` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100007f6, 8)` | Type cast without changing bit representation |
| 43 | `0x606f5c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 44 | `0x606f68` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 45 | `0x606f6c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x384, 8)` | Integer inequality comparison (!=) |
| 46 | `0x606f70` | **CBRANCH** | `` | `(ram, 0x606f10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x606f7c` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 48 | `0x606f84` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x606f88` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000072c, 8)` | Load value from memory address |
| 50 | `0x606f88` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x606f88` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000035c, 8), (register, 0x40a0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x606f88` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x606f88` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(unique, 0x100005c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x606f88` | **PTRSUB** | `(unique, 0x1000072c, 8)` | `(unique, 0x100006bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x606f8c` | **INT_NOTEQUAL** | `(unique, 0x100002a7, 1)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x606f8c` | **CBRANCH** | `` | `(ram, 0x606fe0, 1), (unique, 0x100002a7, 1)` | Conditional branch based on boolean condition |
| 57 | `0x606f8c` | **MULTIEQUAL** | `(unique, 0x1000029f, 8)` | `(unique, 0x10000774, 8), (unique, 0x1000077c, 8), (unique, 0x1000077c...` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x606f8c` | **COPY** | `(unique, 0x10000774, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 59 | `0x606f90` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100006c4, 8)` | Load value from memory address |
| 60 | `0x606f90` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 61 | `0x606f90` | **PTRSUB** | `(unique, 0x100006c4, 8)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x606f90` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x1000029f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x606f94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006d4, 8)` | Load value from memory address |
| 64 | `0x606f94` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x606f94` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(unique, 0x100003dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x606f94` | **PTRSUB** | `(unique, 0x100006d4, 8)` | `(unique, 0x100005cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x606f9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x606f9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x606fa0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 70 | `0x606fa4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 71 | `0x606fa4` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x606fa4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e4, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x606fa8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100007fe, 1), (const, 0x7, 1)` | Bitwise AND |
| 74 | `0x606fa8` | **CAST** | `(unique, 0x100007fe, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 75 | `0x606fac` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 76 | `0x606fb8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100007ff, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 77 | `0x606fb8` | **CBRANCH** | `` | `(ram, 0x606fc4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 78 | `0x606fb8` | **CAST** | `(unique, 0x100007ff, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 79 | `0x606fc0` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x48400, 8)` | Direct function call |
| 80 | `0x606fc4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100006dc, 8)` | Load value from memory address |
| 81 | `0x606fc4` | **PTRSUB** | `(unique, 0x100006dc, 8)` | `(unique, 0x1000029f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x606fc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x606fc8` | **CBRANCH** | `` | `(ram, 0x606fd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 84 | `0x606fc8` | **COPY** | `(unique, 0x1000077c, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 85 | `0x606fcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000800, 8)` | Load value from memory address |
| 86 | `0x606fcc` | **CAST** | `(unique, 0x10000800, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 87 | `0x606fd0` | **INT_ADD** | `(unique, 0x10000808, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 88 | `0x606fd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x606fd0` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000808, 8)` | Type cast without changing bit representation |
| 90 | `0x606fd4` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 91 | `0x606fe4` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100006e4, 8)` | Load value from memory address |
| 92 | `0x606fe4` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x606fe4` | **PTRADD** | `(unique, 0x10000554, 8)` | `(unique, 0x10000364, 8), (register, 0x40a0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x606fe4` | **PTRSUB** | `(unique, 0x1000055c, 8)` | `(unique, 0x10000554, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x606fe4` | **PTRSUB** | `(unique, 0x100005dc, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x606fe4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000055c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x606fe4` | **PTRSUB** | `(unique, 0x100006e4, 8)` | `(unique, 0x100005dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x606fe8` | **INT_NOTEQUAL** | `(unique, 0x100002b0, 1)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x606fe8` | **CBRANCH** | `` | `(ram, 0x60703c, 1), (unique, 0x100002b0, 1)` | Conditional branch based on boolean condition |
| 100 | `0x606fe8` | **MULTIEQUAL** | `(unique, 0x100002a8, 8)` | `(unique, 0x1000078c, 8), (unique, 0x10000794, 8), (unique, 0x10000794...` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x606fe8` | **COPY** | `(unique, 0x1000078c, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 102 | `0x606fec` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x100005ec, 8)` | Load value from memory address |
| 103 | `0x606fec` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 104 | `0x606fec` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x606fec` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100002a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x606ff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006ec, 8)` | Load value from memory address |
| 107 | `0x606ff0` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x606ff0` | **PTRSUB** | `(unique, 0x100005fc, 8)` | `(unique, 0x10000404, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x606ff0` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(unique, 0x100005fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x606ff8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x606ff8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x606ffc` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 113 | `0x607000` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x607000` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x607000` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000040c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x607004` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000810, 1), (const, 0x7, 1)` | Bitwise AND |
| 117 | `0x607004` | **CAST** | `(unique, 0x10000810, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 118 | `0x607008` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 119 | `0x607014` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000811, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 120 | `0x607014` | **CBRANCH** | `` | `(ram, 0x607020, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x607014` | **CAST** | `(unique, 0x10000811, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 122 | `0x60701c` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x48400, 8)` | Direct function call |
| 123 | `0x607020` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000060c, 8)` | Load value from memory address |
| 124 | `0x607020` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x607024` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x607024` | **CBRANCH** | `` | `(ram, 0x607034, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 127 | `0x607024` | **COPY** | `(unique, 0x10000794, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 128 | `0x607028` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000812, 8)` | Load value from memory address |
| 129 | `0x607028` | **CAST** | `(unique, 0x10000812, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 130 | `0x60702c` | **INT_ADD** | `(unique, 0x1000081a, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 131 | `0x60702c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x60702c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000081a, 8)` | Type cast without changing bit representation |
| 133 | `0x607030` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 134 | `0x607040` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f4, 8)` | Load value from memory address |
| 135 | `0x607040` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x607040` | **PTRADD** | `(unique, 0x1000056c, 8)` | `(unique, 0x10000374, 8), (register, 0x40a0, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x607040` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x1000056c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x607040` | **PTRSUB** | `(unique, 0x10000614, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x607040` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000574, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 140 | `0x607040` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(unique, 0x10000614, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x607044` | **INT_NOTEQUAL** | `(unique, 0x100002b9, 1)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x607044` | **CBRANCH** | `` | `(ram, 0x607098, 1), (unique, 0x100002b9, 1)` | Conditional branch based on boolean condition |
| 143 | `0x607044` | **MULTIEQUAL** | `(unique, 0x100002b1, 8)` | `(unique, 0x100007a4, 8), (unique, 0x100007ac, 8), (unique, 0x100007ac...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x607044` | **COPY** | `(unique, 0x100007a4, 8)` | `(register, 0x40b0, 8)` | Direct copy/assignment of a value |
| 145 | `0x607048` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000624, 8)` | Load value from memory address |
| 146 | `0x607048` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 147 | `0x607048` | **PTRSUB** | `(unique, 0x10000624, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x607048` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100002b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x60704c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006fc, 8)` | Load value from memory address |
| 150 | `0x60704c` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x60704c` | **PTRSUB** | `(unique, 0x10000634, 8)` | `(unique, 0x1000042c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x60704c` | **PTRSUB** | `(unique, 0x100006fc, 8)` | `(unique, 0x10000634, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x607054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x607054` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x607058` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 156 | `0x60705c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 157 | `0x60705c` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x60705c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000434, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x607060` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000822, 1), (const, 0x7, 1)` | Bitwise AND |
| 160 | `0x607060` | **CAST** | `(unique, 0x10000822, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 161 | `0x607064` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 162 | `0x607070` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10000823, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 163 | `0x607070` | **CBRANCH** | `` | `(ram, 0x60707c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 164 | `0x607070` | **CAST** | `(unique, 0x10000823, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 165 | `0x607078` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x48400, 8)` | Direct function call |
| 166 | `0x60707c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000644, 8)` | Load value from memory address |
| 167 | `0x60707c` | **PTRSUB** | `(unique, 0x10000644, 8)` | `(unique, 0x100002b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x607080` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 169 | `0x607080` | **CBRANCH** | `` | `(ram, 0x607090, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 170 | `0x607080` | **COPY** | `(unique, 0x100007ac, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 171 | `0x607084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000824, 8)` | Load value from memory address |
| 172 | `0x607084` | **CAST** | `(unique, 0x10000824, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 173 | `0x607088` | **INT_ADD** | `(unique, 0x1000082c, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 174 | `0x607088` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x607088` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000082c, 8)` | Type cast without changing bit representation |
| 176 | `0x60708c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 177 | `0x607098` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 178 | `0x60709c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 179 | `0x6070a0` | **CBRANCH** | `` | `(ram, 0x606f84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x6070ac` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 181 | `0x6070b4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x6070b4` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6070b4` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000033c, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 184 | `0x6070b8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x1000064c, 8)` | Load value from memory address |
| 185 | `0x6070b8` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x6070b8` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(unique, 0x1000044c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6070b8` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x10000834, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 188 | `0x6070bc` | **INT_NOTEQUAL** | `(unique, 0x100002c2, 1)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 189 | `0x6070bc` | **CBRANCH** | `` | `(ram, 0x607110, 1), (unique, 0x100002c2, 1)` | Conditional branch based on boolean condition |
| 190 | `0x6070bc` | **MULTIEQUAL** | `(unique, 0x100002ba, 8)` | `(unique, 0x100007bc, 8), (unique, 0x100007c4, 8), (unique, 0x100007c4...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x6070bc` | **COPY** | `(unique, 0x100007bc, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 192 | `0x6070c0` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000454, 8)` | Load value from memory address |
| 193 | `0x6070c0` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 194 | `0x6070c0` | **PTRSUB** | `(unique, 0x10000454, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6070c0` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100002ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x6070c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000704, 8)` | Load value from memory address |
| 197 | `0x6070c4` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6070c4` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(unique, 0x10000464, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6070c4` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(unique, 0x10000654, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6070cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x6070cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x6070d0` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 203 | `0x6070d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 204 | `0x6070d4` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6070d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000046c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6070d8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000083c, 1), (const, 0x7, 1)` | Bitwise AND |
| 207 | `0x6070d8` | **CAST** | `(unique, 0x1000083c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 208 | `0x6070dc` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 209 | `0x6070e8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000083d, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 210 | `0x6070e8` | **CBRANCH** | `` | `(ram, 0x6070f4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 211 | `0x6070e8` | **CAST** | `(unique, 0x1000083d, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 212 | `0x6070f0` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x48400, 8)` | Direct function call |
| 213 | `0x6070f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000047c, 8)` | Load value from memory address |
| 214 | `0x6070f4` | **PTRSUB** | `(unique, 0x1000047c, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x6070f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 216 | `0x6070f8` | **CBRANCH** | `` | `(ram, 0x607108, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 217 | `0x6070f8` | **COPY** | `(unique, 0x100007c4, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 218 | `0x6070fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000083e, 8)` | Load value from memory address |
| 219 | `0x6070fc` | **CAST** | `(unique, 0x1000083e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 220 | `0x607100` | **INT_ADD** | `(unique, 0x10000846, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 221 | `0x607100` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 222 | `0x607100` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000846, 8)` | Type cast without changing bit representation |
| 223 | `0x607104` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 224 | `0x607114` | **LOAD** | `(register, 0x40d0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000664, 8)` | Load value from memory address |
| 225 | `0x607114` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x607114` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x607114` | **PTRADD** | `(unique, 0x10000584, 8)` | `(unique, 0x10000344, 8), (register, 0x40b0, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 228 | `0x607114` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x10000584, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x607114` | **PTRSUB** | `(unique, 0x10000664, 8)` | `(unique, 0x10000484, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x607118` | **INT_NOTEQUAL** | `(unique, 0x100002cb, 1)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 231 | `0x607118` | **CBRANCH** | `` | `(ram, 0x60716c, 1), (unique, 0x100002cb, 1)` | Conditional branch based on boolean condition |
| 232 | `0x607118` | **MULTIEQUAL** | `(unique, 0x100002c3, 8)` | `(unique, 0x100007d4, 8), (unique, 0x100007dc, 8), (unique, 0x100007dc...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x607118` | **COPY** | `(unique, 0x100007d4, 8)` | `(register, 0x40d0, 8)` | Direct copy/assignment of a value |
| 234 | `0x60711c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000494, 8)` | Load value from memory address |
| 235 | `0x60711c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 236 | `0x60711c` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x60711c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x100002c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x607120` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000070c, 8)` | Load value from memory address |
| 239 | `0x607120` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x607120` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(unique, 0x100004a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x607120` | **PTRSUB** | `(unique, 0x1000070c, 8)` | `(unique, 0x1000066c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x607128` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x607128` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x60712c` | **CALLIND** | `` | `(register, 0x4040, 8), (unique, 0x48400, 8)` | Indirect (virtual/computed) function call |
| 245 | `0x607130` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 246 | `0x607130` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x607130` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ac, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x607134` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000084e, 1), (const, 0x7, 1)` | Bitwise AND |
| 249 | `0x607134` | **CAST** | `(unique, 0x1000084e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 250 | `0x607138` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 251 | `0x607144` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000084f, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 252 | `0x607144` | **CBRANCH** | `` | `(ram, 0x607150, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 253 | `0x607144` | **CAST** | `(unique, 0x1000084f, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 254 | `0x60714c` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x48400, 8)` | Direct function call |
| 255 | `0x607150` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100004bc, 8)` | Load value from memory address |
| 256 | `0x607150` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x607154` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 258 | `0x607154` | **CBRANCH** | `` | `(ram, 0x607164, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 259 | `0x607154` | **COPY** | `(unique, 0x100007dc, 8)` | `(unique, 0x48700, 8)` | Direct copy/assignment of a value |
| 260 | `0x607158` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000850, 8)` | Load value from memory address |
| 261 | `0x607158` | **CAST** | `(unique, 0x10000850, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 262 | `0x60715c` | **INT_ADD** | `(unique, 0x10000858, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 263 | `0x60715c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x60715c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000858, 8)` | Type cast without changing bit representation |
| 265 | `0x607160` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 266 | `0x607170` | **CALL** | `` | `(ram, 0x32f930, 8), (unique, 0x10000860, 8)` | Direct function call |
| 267 | `0x607170` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 268 | `0x607178` | **CALL** | `` | `(ram, 0x32e1d0, 8), (register, 0x40a0, 8)` | Direct function call |
| 269 | `0x60717c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 270 | `0x607180` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x3840, 8)` | Integer inequality comparison (!=) |
| 271 | `0x607184` | **CBRANCH** | `` | `(ram, 0x6070b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 272 | `0x60719c` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 273 | `0x6071a0` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(const, 0x0, 8), (const, 0xcdcb20, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6071a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000354, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x6071b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000714, 8)` | Load value from memory address |
| 276 | `0x6071b8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x6071b8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x6071b8` | **PTRADD** | `(unique, 0x10000868, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 279 | `0x6071b8` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x6071b8` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(unique, 0x100004d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x6071b8` | **PTRSUB** | `(unique, 0x10000714, 8)` | `(unique, 0x1000067c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x6071b8` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000868, 8)` | Type cast without changing bit representation |
| 283 | `0x6071bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 284 | `0x6071bc` | **CBRANCH** | `` | `(ram, 0x6071fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 285 | `0x6071bc` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 286 | `0x6071cc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x40c8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 287 | `0x6071dc` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x40c8, 4), (const, 0x78, 4)` | Signed integer remainder / modulo |
| 288 | `0x6071ec` | **PTRADD** | `(unique, 0x10000870, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 289 | `0x6071ec` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000870, 8)` | Type cast without changing bit representation |
| 290 | `0x6071f0` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100002f4, 8), (unique, 0x100002cc, 8),...` | Direct function call |
| 291 | `0x6071f0` | **SUBPIECE** | `(register, 0x4018, 4)` | `(unique, 0x100001ef, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 292 | `0x6071f0` | **INT_DIV** | `(unique, 0x100001ef, 8)` | `(register, 0x4048, 8), (const, 0x78, 8)` | Unsigned integer division |
| 293 | `0x6071f0` | **COPY** | `(unique, 0x100002cc, 8)` | `(const, 0x852938, 8)` | Direct copy/assignment of a value |
| 294 | `0x6071f0` | **PTRSUB** | `(unique, 0x100002f4, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6071f8` | **CALL** | `` | `(ram, 0x32f930, 8), (register, 0x40b8, 8)` | Direct function call |
| 296 | `0x6071fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000684, 8)` | Load value from memory address |
| 297 | `0x6071fc` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x6071fc` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(unique, 0x100004e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x607200` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 300 | `0x607200` | **CBRANCH** | `` | `(ram, 0x60723c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 301 | `0x607210` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x40c8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 302 | `0x607220` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x40c8, 4), (const, 0x78, 4)` | Signed integer remainder / modulo |
| 303 | `0x607230` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x100002fc, 8), (unique, 0x100002d4, 8),...` | Direct function call |
| 304 | `0x607230` | **SUBPIECE** | `(register, 0x4018, 4)` | `(unique, 0x10000207, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 305 | `0x607230` | **INT_DIV** | `(unique, 0x10000207, 8)` | `(register, 0x4048, 8), (const, 0x78, 8)` | Unsigned integer division |
| 306 | `0x607230` | **COPY** | `(unique, 0x100002d4, 8)` | `(const, 0x85295f, 8)` | Direct copy/assignment of a value |
| 307 | `0x607230` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x607238` | **CALL** | `` | `(ram, 0x32e1d0, 8), (register, 0x4098, 8)` | Direct function call |
| 309 | `0x60723c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 310 | `0x607240` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x3840, 8)` | Integer inequality comparison (!=) |
| 311 | `0x607244` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x607248` | **CBRANCH** | `` | `(ram, 0x6071b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 313 | `0x607264` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 314 | `0x607268` | **PTRSUB** | `(unique, 0x10000384, 8)` | `(const, 0x0, 8), (const, 0xd14f20, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x607268` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x10000384, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x607268` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004f4, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x607280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000071c, 8)` | Load value from memory address |
| 318 | `0x607280` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x607280` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x607280` | **PTRADD** | `(unique, 0x10000878, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x607280` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x607280` | **PTRSUB** | `(unique, 0x10000694, 8)` | `(unique, 0x1000050c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x607280` | **PTRSUB** | `(unique, 0x1000071c, 8)` | `(unique, 0x10000694, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x607280` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000878, 8)` | Type cast without changing bit representation |
| 325 | `0x607284` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 326 | `0x607284` | **CBRANCH** | `` | `(ram, 0x6072c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 327 | `0x607284` | **SUBPIECE** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 328 | `0x607294` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x40c8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 329 | `0x6072a4` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x40c8, 4), (const, 0x78, 4)` | Signed integer remainder / modulo |
| 330 | `0x6072b4` | **PTRADD** | `(unique, 0x10000880, 8)` | `(register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 331 | `0x6072b4` | **CAST** | `(register, 0x40c0, 8)` | `(unique, 0x10000880, 8)` | Type cast without changing bit representation |
| 332 | `0x6072b8` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000304, 8), (unique, 0x100002dc, 8),...` | Direct function call |
| 333 | `0x6072b8` | **SUBPIECE** | `(register, 0x4018, 4)` | `(unique, 0x1000021f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 334 | `0x6072b8` | **INT_DIV** | `(unique, 0x1000021f, 8)` | `(register, 0x4048, 8), (const, 0x78, 8)` | Unsigned integer division |
| 335 | `0x6072b8` | **COPY** | `(unique, 0x100002dc, 8)` | `(const, 0x852983, 8)` | Direct copy/assignment of a value |
| 336 | `0x6072b8` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x6072c0` | **CALL** | `` | `(ram, 0x32e1d0, 8), (register, 0x40c0, 8)` | Direct function call |
| 338 | `0x6072c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000069c, 8)` | Load value from memory address |
| 339 | `0x6072c8` | **PTRADD** | `(register, 0x40c0, 8)` | `(register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x6072c8` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x6072c8` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(unique, 0x10000524, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x6072cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 343 | `0x6072cc` | **CBRANCH** | `` | `(ram, 0x607308, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 344 | `0x6072dc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x40c8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 345 | `0x6072ec` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x40c8, 4), (const, 0x78, 4)` | Signed integer remainder / modulo |
| 346 | `0x6072fc` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x1000030c, 8), (unique, 0x100002e4, 8),...` | Direct function call |
| 347 | `0x6072fc` | **SUBPIECE** | `(register, 0x4018, 4)` | `(unique, 0x10000237, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 348 | `0x6072fc` | **INT_DIV** | `(unique, 0x10000237, 8)` | `(register, 0x4048, 8), (const, 0x78, 8)` | Unsigned integer division |
| 349 | `0x6072fc` | **COPY** | `(unique, 0x100002e4, 8)` | `(const, 0x8529a9, 8)` | Direct copy/assignment of a value |
| 350 | `0x6072fc` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x607304` | **CALL** | `` | `(ram, 0x32e1d0, 8), (register, 0x40c0, 8)` | Direct function call |
| 352 | `0x607308` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100006a4, 8)` | Load value from memory address |
| 353 | `0x607308` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x607308` | **PTRSUB** | `(unique, 0x100006a4, 8)` | `(unique, 0x1000052c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x60730c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 356 | `0x60730c` | **CBRANCH** | `` | `(ram, 0x607348, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 357 | `0x60731c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x40c8, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 358 | `0x60732c` | **INT_SREM** | `(unique, 0x55700, 4)` | `(register, 0x40c8, 4), (const, 0x78, 4)` | Signed integer remainder / modulo |
| 359 | `0x60733c` | **CALL** | `` | `(ram, 0x32ef30, 8), (unique, 0x10000314, 8), (unique, 0x100002ec, 8),...` | Direct function call |
| 360 | `0x60733c` | **SUBPIECE** | `(register, 0x4018, 4)` | `(unique, 0x1000024f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 361 | `0x60733c` | **INT_DIV** | `(unique, 0x1000024f, 8)` | `(register, 0x4048, 8), (const, 0x78, 8)` | Unsigned integer division |
| 362 | `0x60733c` | **COPY** | `(unique, 0x100002ec, 8)` | `(const, 0x8529cb, 8)` | Direct copy/assignment of a value |
| 363 | `0x60733c` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(const, 0x0, 8), (const, 0xcc0ce8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x607344` | **CALL** | `` | `(ram, 0x32e1d0, 8), (register, 0x4098, 8)` | Direct function call |
| 365 | `0x607348` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8)` | Integer addition |
| 366 | `0x60734c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x100, 8)` | Integer inequality comparison (!=) |
| 367 | `0x607350` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 368 | `0x607354` | **CBRANCH** | `` | `(ram, 0x607280, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 369 | `0x607360` | **CALL** | `` | `(ram, 0x32e1d0, 8), (unique, 0x10000394, 8)` | Direct function call |
| 370 | `0x607360` | **PTRSUB** | `(unique, 0x10000394, 8)` | `(const, 0x0, 8), (const, 0xd18340, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x60736c` | **CALL** | `` | `(ram, 0x32e1d0, 8), (unique, 0x1000039c, 8)` | Direct function call |
| 372 | `0x60736c` | **PTRSUB** | `(unique, 0x1000039c, 8)` | `(const, 0x0, 8), (const, 0xd18348, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x60737c` | **CALL** | `` | `(ram, 0x326d70, 8), (unique, 0x10000324, 8)` | Direct function call |
| 374 | `0x60737c` | **PTRSUB** | `(unique, 0x1000031c, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x60737c` | **PTRSUB** | `(unique, 0x10000324, 8)` | `(unique, 0x1000031c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x60739c` | **CALL** | `` | `(ram, 0x326d70, 8), (unique, 0x10000334, 8)` | Direct function call |
| 377 | `0x60739c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 378 | `0x60739c` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x60739c` | **PTRADD** | `(unique, 0x10000544, 8)` | `(unique, 0x1000032c, 8), (const, 0x1, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x60739c` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(unique, 0x10000544, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SREM | Signed integer remainder / modulo |
| INT_DIV | Unsigned integer division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 2531 | 3707 | 1176 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 2531 | 3712 | 1181 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 2530 | 3764 | 1234 |
| pCVar5 | (unique, 0x23700, 8) | ? | — | 2530 | 3721 | 1191 |
| pCVar5 | (register, 0x4098, 8) | ? | — | 596 | 3712 | 3116 |
| pCVar5 | (register, 0x4098, 8) | ? | — | 779 | 3721 | 2942 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 112 | 2547 | 2435 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 317 | 2546 | 2229 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 470 | 2553 | 2083 |
| lVar6 | (register, 0x40a0, 8) | ? | — | 112 | 3671 | 3559 |
| lVar6 | (register, 0x40a0, 8) | ? | — | 48 | 2547 | 2499 |
| lVar6 | (register, 0x40a0, 8) | ? | — | 317 | 3728 | 3411 |
| lVar6 | (register, 0x40a0, 8) | ? | — | 131 | 2546 | 2415 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 470 | 3731 | 3261 |
| lVar6 | (register, 0x40b0, 8) | ? | — | 336 | 2553 | 2217 |
| iVar7 | (register, 0x40c8, 4) | ? | — | 692 | 2701 | 2009 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 600 | 2594 | 1994 |
| uVar8 | (unique, 0x23700, 8) | ? | — | 783 | 2593 | 1810 |
| uVar8 | (register, 0x40c8, 8) | ? | — | 535 | 2683 | 2148 |
| uVar8 | (register, 0x40c8, 8) | ? | — | 491 | 2594 | 2103 |
| uVar8 | (register, 0x40c8, 8) | ? | — | 679 | 2701 | 2022 |
| uVar8 | (register, 0x40c8, 8) | ? | — | 629 | 2593 | 1964 |
| pCVar1 | (unique, 0x48400, 8) | ? | — | 57 | 3674 | 3617 |
| pCVar1 | (unique, 0x48400, 8) | ? | — | 144 | 3679 | 3535 |
| pCVar1 | (unique, 0x48400, 8) | ? | — | 203 | 3684 | 3481 |
| pCVar1 | (unique, 0x48400, 8) | ? | — | 262 | 3689 | 3427 |
| pCVar1 | (unique, 0x48400, 8) | ? | — | 351 | 3696 | 3345 |
| pCVar1 | (unique, 0x48400, 8) | ? | — | 409 | 3704 | 3295 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 59 | 3791 | 3732 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 146 | 3794 | 3648 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 205 | 3797 | 3592 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 264 | 3800 | 3536 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 353 | 3803 | 3450 |
| pCVar2 | (unique, 0x48700, 8) | ? | — | 411 | 3806 | 3395 |
| pCVar3 | (unique, 0x10000296, 8) | ? | — | 54 | 3738 | 3684 |
| pCVar3 | (unique, 0x1000029f, 8) | ? | — | 141 | 3774 | 3633 |
| pCVar3 | (unique, 0x100002a8, 8) | ? | — | 200 | 3748 | 3548 |
| pCVar3 | (unique, 0x100002b1, 8) | ? | — | 259 | 3755 | 3496 |
| pCVar3 | (unique, 0x100002ba, 8) | ? | — | 348 | 3698 | 3350 |
| pCVar3 | (unique, 0x100002c3, 8) | ? | — | 406 | 3706 | 3300 |
| pCVar3 | (unique, 0x1000075c, 8) | ? | — | 3632 | 3790 | 158 |
| pCVar3 | (unique, 0x10000764, 8) | ? | — | 3632 | 3791 | 159 |
| pCVar3 | (unique, 0x10000774, 8) | ? | — | 3634 | 3793 | 159 |
| pCVar3 | (unique, 0x1000077c, 8) | ? | — | 3634 | 3794 | 160 |
| pCVar3 | (unique, 0x1000078c, 8) | ? | — | 3636 | 3796 | 160 |
| pCVar3 | (unique, 0x10000794, 8) | ? | — | 3636 | 3797 | 161 |
| pCVar3 | (unique, 0x100007a4, 8) | ? | — | 3638 | 3799 | 161 |
| pCVar3 | (unique, 0x100007ac, 8) | ? | — | 3638 | 3800 | 162 |
| pCVar3 | (unique, 0x100007bc, 8) | ? | — | 3640 | 3802 | 162 |
| pCVar3 | (unique, 0x100007c4, 8) | ? | — | 3640 | 3803 | 163 |
| pCVar3 | (unique, 0x100007d4, 8) | ? | — | 3642 | 3805 | 163 |
| pCVar3 | (unique, 0x100007dc, 8) | ? | — | 3642 | 3806 | 164 |
| ppvVar4 | (unique, 0x1000047c, 8) | ? | — | 390 | 3698 | 3308 |
| ppvVar4 | (unique, 0x100004bc, 8) | ? | — | 448 | 3706 | 3258 |
| ppvVar4 | (unique, 0x100005bc, 8) | ? | — | 96 | 3738 | 3642 |
| ppvVar4 | (unique, 0x1000060c, 8) | ? | — | 242 | 3748 | 3506 |
| ppvVar4 | (unique, 0x10000644, 8) | ? | — | 301 | 3755 | 3454 |
| ppvVar4 | (unique, 0x100006dc, 8) | ? | — | 183 | 3774 | 3591 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x4098, 8) | 0x6071b8 | PTRADD@0x6071b8, PTRADD@0x6071ec, PTRSUB@0x6071fc, CALL@0x607238, PTRADD@0x607244 |
| pCVar5 | (register, 0x4098, 8) | 0x607280 | PTRADD@0x607280, PTRADD@0x6072b4, PTRADD@0x6072c8, PTRSUB@0x607308, CALL@0x607344, PTRA... |
| lVar6 | (register, 0x40a0, 8) | 0x606f10 | PTRADD@0x606f10, INT_ADD@0x606f68 |
| lVar6 | (register, 0x40a0, 8) | 0x606f84 | PTRADD@0x606f88, PTRADD@0x606fe4, PTRADD@0x607040, INT_ADD@0x607098 |
| lVar6 | (register, 0x40b0, 8) | 0x6070b4 | PTRADD@0x6070b4, PTRADD@0x607114, INT_ADD@0x60717c |
| uVar8 | (register, 0x40c8, 8) | 0x6071b8 | SUBPIECE@0x6071bc, INT_AND@0x6071cc, INT_AND@0x607210, INT_ADD@0x60723c |
| uVar8 | (register, 0x40c8, 8) | 0x607280 | SUBPIECE@0x607284, INT_AND@0x607294, INT_AND@0x6072dc, INT_AND@0x60731c, INT_ADD@0x607348 |
| pCVar3 | (unique, 0x10000296, 8) | 0x606f14 | INT_NOTEQUAL@0x606f14, PTRSUB@0x606f18, PTRSUB@0x606f18, PTRSUB@0x606f4c |
| pCVar3 | (unique, 0x1000029f, 8) | 0x606f8c | INT_NOTEQUAL@0x606f8c, PTRSUB@0x606f90, PTRSUB@0x606f90, PTRSUB@0x606fc4 |
| pCVar3 | (unique, 0x100002a8, 8) | 0x606fe8 | INT_NOTEQUAL@0x606fe8, PTRSUB@0x606fec, PTRSUB@0x606fec, PTRSUB@0x607020 |
| pCVar3 | (unique, 0x100002b1, 8) | 0x607044 | INT_NOTEQUAL@0x607044, PTRSUB@0x607048, PTRSUB@0x607048, PTRSUB@0x60707c |
| pCVar3 | (unique, 0x100002ba, 8) | 0x6070bc | INT_NOTEQUAL@0x6070bc, PTRSUB@0x6070c0, PTRSUB@0x6070c0, PTRSUB@0x6070f4 |
| pCVar3 | (unique, 0x100002c3, 8) | 0x607118 | INT_NOTEQUAL@0x607118, PTRSUB@0x60711c, PTRSUB@0x60711c, PTRSUB@0x607150 |

### SSA Def-Use Graph

Nodes: 58 | Edges: 187

## Decompiler AST

Nodes: 820 | Edges: 819

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x606ee4 | — |
| block_1 | BlockNode | B1 | 0x606f10 | — |
| block_2 | BlockNode | B2 | 0x606f14 | — |
| block_3 | BlockNode | B3 | 0x606f18 | — |
| block_4 | BlockNode | B4 | 0x606f44 | — |
| block_5 | BlockNode | B5 | 0x606f4c | — |
| block_6 | BlockNode | B6 | 0x606f54 | — |
| block_7 | BlockNode | B7 | 0x606f68 | — |
| block_8 | BlockNode | B8 | 0x606f74 | — |
| block_9 | BlockNode | B9 | 0x606f84 | — |
| block_10 | BlockNode | B10 | 0x606f8c | — |
| block_11 | BlockNode | B11 | 0x606f90 | — |
| block_12 | BlockNode | B12 | 0x606fbc | — |
| block_13 | BlockNode | B13 | 0x606fc4 | — |
| block_14 | BlockNode | B14 | 0x606fcc | — |
| block_15 | BlockNode | B15 | 0x606fe0 | — |
| block_16 | BlockNode | B16 | 0x606fe8 | — |
| block_17 | BlockNode | B17 | 0x606fec | — |
| block_18 | BlockNode | B18 | 0x607018 | — |
| block_19 | BlockNode | B19 | 0x607020 | — |
| block_20 | BlockNode | B20 | 0x607028 | — |
| block_21 | BlockNode | B21 | 0x60703c | — |
| block_22 | BlockNode | B22 | 0x607044 | — |
| block_23 | BlockNode | B23 | 0x607048 | — |
| block_24 | BlockNode | B24 | 0x607074 | — |
| block_25 | BlockNode | B25 | 0x60707c | — |
| block_26 | BlockNode | B26 | 0x607084 | — |
| block_27 | BlockNode | B27 | 0x607098 | — |
| block_28 | BlockNode | B28 | 0x6070a4 | — |
| block_29 | BlockNode | B29 | 0x6070b4 | — |
| block_30 | BlockNode | B30 | 0x6070bc | — |
| block_31 | BlockNode | B31 | 0x6070c0 | — |
| block_32 | BlockNode | B32 | 0x6070ec | — |
| block_33 | BlockNode | B33 | 0x6070f4 | — |
| block_34 | BlockNode | B34 | 0x6070fc | — |
| block_35 | BlockNode | B35 | 0x607110 | — |
| block_36 | BlockNode | B36 | 0x607118 | — |
| block_37 | BlockNode | B37 | 0x60711c | — |
| block_38 | BlockNode | B38 | 0x607148 | — |
| block_39 | BlockNode | B39 | 0x607150 | — |
| block_40 | BlockNode | B40 | 0x607158 | — |
| block_41 | BlockNode | B41 | 0x60716c | — |
| block_42 | BlockNode | B42 | 0x607188 | — |
| block_43 | BlockNode | B43 | 0x6071b8 | — |
| block_44 | BlockNode | B44 | 0x6071c0 | — |
| block_45 | BlockNode | B45 | 0x6071fc | — |
| block_46 | BlockNode | B46 | 0x607204 | — |
| block_47 | BlockNode | B47 | 0x60723c | — |
| block_48 | BlockNode | B48 | 0x60724c | — |
| block_49 | BlockNode | B49 | 0x607280 | — |
| block_50 | BlockNode | B50 | 0x607288 | — |
| block_51 | BlockNode | B51 | 0x6072c4 | — |
| block_52 | BlockNode | B52 | 0x6072d0 | — |
| block_53 | BlockNode | B53 | 0x607308 | — |
| block_54 | BlockNode | B54 | 0x607310 | — |
| block_55 | BlockNode | B55 | 0x607348 | — |
| block_56 | BlockNode | B56 | 0x607358 | — |
| stmt_0 | StmtNode | call | 0x606f00 | 0 |
| expr_1 | ExprNode | None (ram, 0x31ab80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x606f0c | 1 |
| expr_3 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x606f10 | 2 |
| expr_5 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100006ac, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x606f10 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x606f10 | 4 |
| expr_9 | ExprNode | (unique, 0x1000038c, 8) (const, 0x0, 8), (const, 0xd16720, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x606f10 | 5 |
| expr_11 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000038c, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_12 | StmtNode | assignment | 0x606f10 | 6 |
| expr_13 | ExprNode | (unique, 0x10000594, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x606f10 | 7 |
| expr_15 | ExprNode | (unique, 0x100006ac, 8) (unique, 0x10000594, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x606f14 | 8 |
| expr_17 | ExprNode | (unique, 0x1000029e, 1) (unique, 0x10000296, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x606f14 | 9 |
| expr_19 | ExprNode | None (ram, 0x606f68, 1), (unique, 0x1000029e, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x606f14 | 10 |
| expr_21 | ExprNode | (unique, 0x10000296, 8) (unique, 0x1000075c, 8), (unique, 0x10000764, 8), (un... | — | — |
| stmt_22 | StmtNode | assignment | 0x606f14 | 11 |
| expr_23 | ExprNode | (unique, 0x1000075c, 8) (register, 0x40b0, 8) | — | — |
| stmt_24 | StmtNode | load | 0x606f18 | 12 |
| expr_25 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x1000059c, 8) | — | — |
| stmt_26 | StmtNode | load | 0x606f18 | 13 |
| expr_27 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x606f18 | 14 |
| expr_29 | ExprNode | (unique, 0x1000059c, 8) (unique, 0x10000296, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x606f18 | 15 |
| expr_31 | ExprNode | (unique, 0x48500, 8) (unique, 0x10000296, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x606f1c | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100006b4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x606f1c | 17 |
| expr_35 | ExprNode | (unique, 0x100003b4, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x606f1c | 18 |
| expr_37 | ExprNode | (unique, 0x100005ac, 8) (unique, 0x100003b4, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x606f1c | 19 |
| expr_39 | ExprNode | (unique, 0x100006b4, 8) (unique, 0x100005ac, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x606f24 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x606f24 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x606f28 | 22 |
| expr_45 | ExprNode | None (register, 0x4040, 8), (unique, 0x48400, 8) | — | — |
| stmt_46 | StmtNode | load | 0x606f2c | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x606f2c | 24 |
| expr_49 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x606f2c | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003bc, 8), (const, 0x5a, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x606f30 | 26 |
| expr_53 | ExprNode | (unique, 0x24300, 1) (unique, 0x100007ec, 1), (const, 0x7, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x606f30 | 27 |
| expr_55 | ExprNode | (unique, 0x100007ec, 1) (unique, 0x4a100, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x606f34 | 28 |
| expr_57 | ExprNode | (unique, 0x78c00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x606f40 | 29 |
| expr_59 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100007ed, 1), (const, 0x3, 1) | — | — |
| stmt_60 | StmtNode | branch | 0x606f40 | 30 |
| expr_61 | ExprNode | None (ram, 0x606f4c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x606f40 | 31 |
| expr_63 | ExprNode | (unique, 0x100007ed, 1) (unique, 0x78c00, 1) | — | — |
| stmt_64 | StmtNode | call | 0x606f48 | 32 |
| expr_65 | ExprNode | None (ram, 0x31def0, 8), (unique, 0x48400, 8) | — | — |
| stmt_66 | StmtNode | load | 0x606f4c | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100005bc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x606f4c | 34 |
| expr_69 | ExprNode | (unique, 0x100005bc, 8) (unique, 0x10000296, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x606f50 | 35 |
| expr_71 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x606f50 | 36 |
| expr_73 | ExprNode | None (ram, 0x606f60, 1), (unique, 0x31600, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x606f50 | 37 |
| expr_75 | ExprNode | (unique, 0x10000764, 8) (unique, 0x48700, 8) | — | — |
| stmt_76 | StmtNode | load | 0x606f54 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100007ee, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x606f54 | 39 |
| expr_79 | ExprNode | (unique, 0x100007ee, 8) (register, 0x4000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x606f58 | 40 |
| expr_81 | ExprNode | (unique, 0x100007f6, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x606f58 | 41 |
| expr_83 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x606f58 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007f6, 8) | — | — |
| stmt_86 | StmtNode | call | 0x606f5c | 43 |
| expr_87 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x606f68 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x606f6c | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x384, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x606f70 | 46 |
| expr_93 | ExprNode | None (ram, 0x606f10, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x606f7c | 47 |
| expr_95 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x606f84 | 48 |
| expr_97 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | load | 0x606f88 | 49 |
| expr_99 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x1000072c, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x606f88 | 50 |
| expr_101 | ExprNode | (unique, 0x1000035c, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x606f88 | 51 |
| expr_103 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000035c, 8), (register, 0x40a0, 8), (const, 0... | — | — |
| stmt_104 | StmtNode | assignment | 0x606f88 | 52 |
| expr_105 | ExprNode | (unique, 0x100005c4, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x606f88 | 53 |
| expr_107 | ExprNode | (unique, 0x100006bc, 8) (unique, 0x100005c4, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x606f88 | 54 |
| expr_109 | ExprNode | (unique, 0x1000072c, 8) (unique, 0x100006bc, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x606f8c | 55 |
| expr_111 | ExprNode | (unique, 0x100002a7, 1) (unique, 0x1000029f, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x606f8c | 56 |
| expr_113 | ExprNode | None (ram, 0x606fe0, 1), (unique, 0x100002a7, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x606f8c | 57 |
| expr_115 | ExprNode | (unique, 0x1000029f, 8) (unique, 0x10000774, 8), (unique, 0x1000077c, 8), (un... | — | — |
| stmt_116 | StmtNode | assignment | 0x606f8c | 58 |
| expr_117 | ExprNode | (unique, 0x10000774, 8) (register, 0x40b0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x606f90 | 59 |
| expr_119 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100006c4, 8) | — | — |
| stmt_120 | StmtNode | load | 0x606f90 | 60 |
| expr_121 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x606f90 | 61 |
| expr_123 | ExprNode | (unique, 0x100006c4, 8) (unique, 0x1000029f, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x606f90 | 62 |
| expr_125 | ExprNode | (unique, 0x48500, 8) (unique, 0x1000029f, 8), (const, 0x8, 8) | — | — |
| stmt_126 | StmtNode | load | 0x606f94 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100006d4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x606f94 | 64 |
| expr_129 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x606f94 | 65 |
| expr_131 | ExprNode | (unique, 0x100005cc, 8) (unique, 0x100003dc, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x606f94 | 66 |
| expr_133 | ExprNode | (unique, 0x100006d4, 8) (unique, 0x100005cc, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x606f9c | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x606f9c | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x606fa0 | 69 |
| expr_139 | ExprNode | None (register, 0x4040, 8), (unique, 0x48400, 8) | — | — |
| stmt_140 | StmtNode | load | 0x606fa4 | 70 |
| expr_141 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x606fa4 | 71 |
| expr_143 | ExprNode | (unique, 0x100003e4, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x606fa4 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003e4, 8), (const, 0x5a, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x606fa8 | 73 |
| expr_147 | ExprNode | (unique, 0x24300, 1) (unique, 0x100007fe, 1), (const, 0x7, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x606fa8 | 74 |
| expr_149 | ExprNode | (unique, 0x100007fe, 1) (unique, 0x4a100, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x606fac | 75 |
| expr_151 | ExprNode | (unique, 0x78c00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x606fb8 | 76 |
| expr_153 | ExprNode | (unique, 0x1d00, 1) (unique, 0x100007ff, 1), (const, 0x3, 1) | — | — |
| stmt_154 | StmtNode | branch | 0x606fb8 | 77 |
| expr_155 | ExprNode | None (ram, 0x606fc4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x606fb8 | 78 |
| expr_157 | ExprNode | (unique, 0x100007ff, 1) (unique, 0x78c00, 1) | — | — |
| stmt_158 | StmtNode | call | 0x606fc0 | 79 |
| expr_159 | ExprNode | None (ram, 0x31def0, 8), (unique, 0x48400, 8) | — | — |
| stmt_160 | StmtNode | load | 0x606fc4 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100006dc, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x606fc4 | 81 |
| expr_163 | ExprNode | (unique, 0x100006dc, 8) (unique, 0x1000029f, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x606fc8 | 82 |
| expr_165 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x606fc8 | 83 |
| expr_167 | ExprNode | None (ram, 0x606fd8, 1), (unique, 0x31600, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x606fc8 | 84 |
| expr_169 | ExprNode | (unique, 0x1000077c, 8) (unique, 0x48700, 8) | — | — |
| stmt_170 | StmtNode | load | 0x606fcc | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000800, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x606fcc | 86 |
| expr_173 | ExprNode | (unique, 0x10000800, 8) (register, 0x4000, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x606fd0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000808, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | load | 0x606fd0 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x606fd0 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000808, 8) | — | — |
| stmt_180 | StmtNode | call | 0x606fd4 | 90 |
| expr_181 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | load | 0x606fe4 | 91 |
| expr_183 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100006e4, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x606fe4 | 92 |
| expr_185 | ExprNode | (unique, 0x10000364, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x606fe4 | 93 |
| expr_187 | ExprNode | (unique, 0x10000554, 8) (unique, 0x10000364, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_188 | StmtNode | assignment | 0x606fe4 | 94 |
| expr_189 | ExprNode | (unique, 0x1000055c, 8) (unique, 0x10000554, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x606fe4 | 95 |
| expr_191 | ExprNode | (unique, 0x100005dc, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x606fe4 | 96 |
| expr_193 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000055c, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x606fe4 | 97 |
| expr_195 | ExprNode | (unique, 0x100006e4, 8) (unique, 0x100005dc, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x606fe8 | 98 |
| expr_197 | ExprNode | (unique, 0x100002b0, 1) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x606fe8 | 99 |
| expr_199 | ExprNode | None (ram, 0x60703c, 1), (unique, 0x100002b0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x606fe8 | 100 |
| expr_201 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x1000078c, 8), (unique, 0x10000794, 8), (un... | — | — |
| stmt_202 | StmtNode | assignment | 0x606fe8 | 101 |
| expr_203 | ExprNode | (unique, 0x1000078c, 8) (register, 0x40b0, 8) | — | — |
| stmt_204 | StmtNode | load | 0x606fec | 102 |
| expr_205 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x100005ec, 8) | — | — |
| stmt_206 | StmtNode | load | 0x606fec | 103 |
| expr_207 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x606fec | 104 |
| expr_209 | ExprNode | (unique, 0x100005ec, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x606fec | 105 |
| expr_211 | ExprNode | (unique, 0x48500, 8) (unique, 0x100002a8, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | load | 0x606ff0 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100006ec, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x606ff0 | 107 |
| expr_215 | ExprNode | (unique, 0x10000404, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x606ff0 | 108 |
| expr_217 | ExprNode | (unique, 0x100005fc, 8) (unique, 0x10000404, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x606ff0 | 109 |
| expr_219 | ExprNode | (unique, 0x100006ec, 8) (unique, 0x100005fc, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | load | 0x606ff8 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x606ff8 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | call | 0x606ffc | 112 |
| expr_225 | ExprNode | None (register, 0x4040, 8), (unique, 0x48400, 8) | — | — |
| stmt_226 | StmtNode | load | 0x607000 | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x607000 | 114 |
| expr_229 | ExprNode | (unique, 0x1000040c, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x607000 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000040c, 8), (const, 0x5a, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x607004 | 116 |
| expr_233 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000810, 1), (const, 0x7, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x607004 | 117 |
| expr_235 | ExprNode | (unique, 0x10000810, 1) (unique, 0x4a100, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x607008 | 118 |
| expr_237 | ExprNode | (unique, 0x78c00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x607014 | 119 |
| expr_239 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000811, 1), (const, 0x3, 1) | — | — |
| stmt_240 | StmtNode | branch | 0x607014 | 120 |
| expr_241 | ExprNode | None (ram, 0x607020, 1), (unique, 0x1d00, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x607014 | 121 |
| expr_243 | ExprNode | (unique, 0x10000811, 1) (unique, 0x78c00, 1) | — | — |
| stmt_244 | StmtNode | call | 0x60701c | 122 |
| expr_245 | ExprNode | None (ram, 0x31def0, 8), (unique, 0x48400, 8) | — | — |
| stmt_246 | StmtNode | load | 0x607020 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000060c, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x607020 | 124 |
| expr_249 | ExprNode | (unique, 0x1000060c, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x607024 | 125 |
| expr_251 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x607024 | 126 |
| expr_253 | ExprNode | None (ram, 0x607034, 1), (unique, 0x31600, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x607024 | 127 |
| expr_255 | ExprNode | (unique, 0x10000794, 8) (unique, 0x48700, 8) | — | — |
| stmt_256 | StmtNode | load | 0x607028 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000812, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x607028 | 129 |
| expr_259 | ExprNode | (unique, 0x10000812, 8) (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x60702c | 130 |
| expr_261 | ExprNode | (unique, 0x1000081a, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | load | 0x60702c | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x60702c | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000081a, 8) | — | — |
| stmt_266 | StmtNode | call | 0x607030 | 133 |
| expr_267 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_268 | StmtNode | load | 0x607040 | 134 |
| expr_269 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0x100006f4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x607040 | 135 |
| expr_271 | ExprNode | (unique, 0x10000374, 8) (const, 0x0, 8), (const, 0xd14f20, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x607040 | 136 |
| expr_273 | ExprNode | (unique, 0x1000056c, 8) (unique, 0x10000374, 8), (register, 0x40a0, 8), (cons... | — | — |
| stmt_274 | StmtNode | assignment | 0x607040 | 137 |
| expr_275 | ExprNode | (unique, 0x10000574, 8) (unique, 0x1000056c, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x607040 | 138 |
| expr_277 | ExprNode | (unique, 0x10000614, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x607040 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000574, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x607040 | 140 |
| expr_281 | ExprNode | (unique, 0x100006f4, 8) (unique, 0x10000614, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x607044 | 141 |
| expr_283 | ExprNode | (unique, 0x100002b9, 1) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x607044 | 142 |
| expr_285 | ExprNode | None (ram, 0x607098, 1), (unique, 0x100002b9, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x607044 | 143 |
| expr_287 | ExprNode | (unique, 0x100002b1, 8) (unique, 0x100007a4, 8), (unique, 0x100007ac, 8), (un... | — | — |
| stmt_288 | StmtNode | assignment | 0x607044 | 144 |
| expr_289 | ExprNode | (unique, 0x100007a4, 8) (register, 0x40b0, 8) | — | — |
| stmt_290 | StmtNode | load | 0x607048 | 145 |
| expr_291 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000624, 8) | — | — |
| stmt_292 | StmtNode | load | 0x607048 | 146 |
| expr_293 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x607048 | 147 |
| expr_295 | ExprNode | (unique, 0x10000624, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x607048 | 148 |
| expr_297 | ExprNode | (unique, 0x48500, 8) (unique, 0x100002b1, 8), (const, 0x8, 8) | — | — |
| stmt_298 | StmtNode | load | 0x60704c | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100006fc, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x60704c | 150 |
| expr_301 | ExprNode | (unique, 0x1000042c, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x60704c | 151 |
| expr_303 | ExprNode | (unique, 0x10000634, 8) (unique, 0x1000042c, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x60704c | 152 |
| expr_305 | ExprNode | (unique, 0x100006fc, 8) (unique, 0x10000634, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | load | 0x607054 | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x607054 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | call | 0x607058 | 155 |
| expr_311 | ExprNode | None (register, 0x4040, 8), (unique, 0x48400, 8) | — | — |
| stmt_312 | StmtNode | load | 0x60705c | 156 |
| expr_313 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x60705c | 157 |
| expr_315 | ExprNode | (unique, 0x10000434, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x60705c | 158 |
| expr_317 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000434, 8), (const, 0x5a, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x607060 | 159 |
| expr_319 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000822, 1), (const, 0x7, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x607060 | 160 |
| expr_321 | ExprNode | (unique, 0x10000822, 1) (unique, 0x4a100, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x607064 | 161 |
| expr_323 | ExprNode | (unique, 0x78c00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x607070 | 162 |
| expr_325 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10000823, 1), (const, 0x3, 1) | — | — |
| stmt_326 | StmtNode | branch | 0x607070 | 163 |
| expr_327 | ExprNode | None (ram, 0x60707c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x607070 | 164 |
| expr_329 | ExprNode | (unique, 0x10000823, 1) (unique, 0x78c00, 1) | — | — |
| stmt_330 | StmtNode | call | 0x607078 | 165 |
| expr_331 | ExprNode | None (ram, 0x31def0, 8), (unique, 0x48400, 8) | — | — |
| stmt_332 | StmtNode | load | 0x60707c | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000644, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x60707c | 167 |
| expr_335 | ExprNode | (unique, 0x10000644, 8) (unique, 0x100002b1, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x607080 | 168 |
| expr_337 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x607080 | 169 |
| expr_339 | ExprNode | None (ram, 0x607090, 1), (unique, 0x31600, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x607080 | 170 |
| expr_341 | ExprNode | (unique, 0x100007ac, 8) (unique, 0x48700, 8) | — | — |
| stmt_342 | StmtNode | load | 0x607084 | 171 |
| expr_343 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000824, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x607084 | 172 |
| expr_345 | ExprNode | (unique, 0x10000824, 8) (register, 0x4000, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x607088 | 173 |
| expr_347 | ExprNode | (unique, 0x1000082c, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_348 | StmtNode | load | 0x607088 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x607088 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000082c, 8) | — | — |
| stmt_352 | StmtNode | call | 0x60708c | 176 |
| expr_353 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x607098 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x40a0, 8), (const, 0x1, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x60709c | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x100, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x6070a0 | 179 |
| expr_359 | ExprNode | None (ram, 0x606f84, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x6070ac | 180 |
| expr_361 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x6070b4 | 181 |
| expr_363 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6070b4 | 182 |
| expr_365 | ExprNode | (unique, 0x1000033c, 8) (const, 0x0, 8), (const, 0xcdcb20, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6070b4 | 183 |
| expr_367 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000033c, 8), (register, 0x40b0, 8), (const, ... | — | — |
| stmt_368 | StmtNode | load | 0x6070b8 | 184 |
| expr_369 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0x1000064c, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6070b8 | 185 |
| expr_371 | ExprNode | (unique, 0x10000834, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6070b8 | 186 |
| expr_373 | ExprNode | (unique, 0x1000064c, 8) (unique, 0x1000044c, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6070b8 | 187 |
| expr_375 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x10000834, 8), (const, 0x0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6070bc | 188 |
| expr_377 | ExprNode | (unique, 0x100002c2, 1) (unique, 0x100002ba, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | branch | 0x6070bc | 189 |
| expr_379 | ExprNode | None (ram, 0x607110, 1), (unique, 0x100002c2, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x6070bc | 190 |
| expr_381 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100007bc, 8), (unique, 0x100007c4, 8), (un... | — | — |
| stmt_382 | StmtNode | assignment | 0x6070bc | 191 |
| expr_383 | ExprNode | (unique, 0x100007bc, 8) (register, 0x40a8, 8) | — | — |
| stmt_384 | StmtNode | load | 0x6070c0 | 192 |
| expr_385 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0x10000454, 8) | — | — |
| stmt_386 | StmtNode | load | 0x6070c0 | 193 |
| expr_387 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x6070c0 | 194 |
| expr_389 | ExprNode | (unique, 0x10000454, 8) (unique, 0x100002ba, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x6070c0 | 195 |
| expr_391 | ExprNode | (unique, 0x48500, 8) (unique, 0x100002ba, 8), (const, 0x8, 8) | — | — |
| stmt_392 | StmtNode | load | 0x6070c4 | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000704, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6070c4 | 197 |
| expr_395 | ExprNode | (unique, 0x10000464, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6070c4 | 198 |
| expr_397 | ExprNode | (unique, 0x10000654, 8) (unique, 0x10000464, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x6070c4 | 199 |
| expr_399 | ExprNode | (unique, 0x10000704, 8) (unique, 0x10000654, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | load | 0x6070cc | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6070cc | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_404 | StmtNode | call | 0x6070d0 | 202 |
| expr_405 | ExprNode | None (register, 0x4040, 8), (unique, 0x48400, 8) | — | — |
| stmt_406 | StmtNode | load | 0x6070d4 | 203 |
| expr_407 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x6070d4 | 204 |
| expr_409 | ExprNode | (unique, 0x1000046c, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6070d4 | 205 |
| expr_411 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000046c, 8), (const, 0x5a, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x6070d8 | 206 |
| expr_413 | ExprNode | (unique, 0x24300, 1) (unique, 0x1000083c, 1), (const, 0x7, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6070d8 | 207 |
| expr_415 | ExprNode | (unique, 0x1000083c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x6070dc | 208 |
| expr_417 | ExprNode | (unique, 0x78c00, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x6070e8 | 209 |
| expr_419 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000083d, 1), (const, 0x3, 1) | — | — |
| stmt_420 | StmtNode | branch | 0x6070e8 | 210 |
| expr_421 | ExprNode | None (ram, 0x6070f4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_422 | StmtNode | assignment | 0x6070e8 | 211 |
| expr_423 | ExprNode | (unique, 0x1000083d, 1) (unique, 0x78c00, 1) | — | — |
| stmt_424 | StmtNode | call | 0x6070f0 | 212 |
| expr_425 | ExprNode | None (ram, 0x31def0, 8), (unique, 0x48400, 8) | — | — |
| stmt_426 | StmtNode | load | 0x6070f4 | 213 |
| expr_427 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000047c, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6070f4 | 214 |
| expr_429 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x100002ba, 8), (const, 0x0, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6070f8 | 215 |
| expr_431 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | branch | 0x6070f8 | 216 |
| expr_433 | ExprNode | None (ram, 0x607108, 1), (unique, 0x31600, 1) | — | — |
| stmt_434 | StmtNode | assignment | 0x6070f8 | 217 |
| expr_435 | ExprNode | (unique, 0x100007c4, 8) (unique, 0x48700, 8) | — | — |
| stmt_436 | StmtNode | load | 0x6070fc | 218 |
| expr_437 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000083e, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6070fc | 219 |
| expr_439 | ExprNode | (unique, 0x1000083e, 8) (register, 0x4000, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x607100 | 220 |
| expr_441 | ExprNode | (unique, 0x10000846, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x606f00 | (ram, 0x31ab80, 8)() |  | (ram, 0x31ab80, 8) | inferred |
| 1 | 0x606f0c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 2 | 0x606f10 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100006ac, 8) | exact |
| 3 | 0x606f10 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 4 | 0x606f10 | (unique, 0x1000038c, 8) = ptrsub((const, 0x0, 8), (const, 0xd16720, 8)) | (unique, 0x1000038c, 8) | (const, 0x0, 8), (const, 0xd16720, 8) | inferred |
| 5 | 0x606f10 | (unique, 0xe300, 8) = ptradd((unique, 0x1000038c, 8), (register, 0x40a0, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000038c, 8), (register, 0x40a0, 8), (const, 0x8, 8) | inferred |
| 6 | 0x606f10 | (unique, 0x10000594, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000594, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 7 | 0x606f10 | (unique, 0x100006ac, 8) = ptrsub((unique, 0x10000594, 8), (const, 0x0, 8)) | (unique, 0x100006ac, 8) | (unique, 0x10000594, 8), (const, 0x0, 8) | inferred |
| 8 | 0x606f14 | (unique, 0x1000029e, 1) = int_notequal((unique, 0x10000296, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 1) | (unique, 0x10000296, 8), (const, 0x0, 8) | inferred |
| 9 | 0x606f14 | if ((unique, 0x1000029e, 1)) goto (ram, 0x606f68, 1) |  | (ram, 0x606f68, 1), (unique, 0x1000029e, 1) | inferred |
| 10 | 0x606f14 | (unique, 0x10000296, 8) = phi((unique, 0x1000075c, 8), (unique, 0x10000764, 8), (unique, 0x10000764, 8)) | (unique, 0x10000296, 8) | (unique, 0x1000075c, 8), (unique, 0x10000764, 8), (unique, 0x100007... | inferred |
| 11 | 0x606f14 | (unique, 0x1000075c, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000075c, 8) | (register, 0x40b0, 8) | inferred |
| 12 | 0x606f18 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x1000059c, 8) | exact |
| 13 | 0x606f18 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 14 | 0x606f18 | (unique, 0x1000059c, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x0, 8)) | (unique, 0x1000059c, 8) | (unique, 0x10000296, 8), (const, 0x0, 8) | inferred |
| 15 | 0x606f18 | (unique, 0x48500, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x10000296, 8), (const, 0x8, 8) | inferred |
| 16 | 0x606f1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006b4, 8) | exact |
| 17 | 0x606f1c | (unique, 0x100003b4, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100003b4, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 18 | 0x606f1c | (unique, 0x100005ac, 8) = ptrsub((unique, 0x100003b4, 8), (const, 0x0, 8)) | (unique, 0x100005ac, 8) | (unique, 0x100003b4, 8), (const, 0x0, 8) | inferred |
| 19 | 0x606f1c | (unique, 0x100006b4, 8) = ptrsub((unique, 0x100005ac, 8), (const, 0x0, 8)) | (unique, 0x100006b4, 8) | (unique, 0x100005ac, 8), (const, 0x0, 8) | inferred |
| 20 | 0x606f24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x606f24 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 22 | 0x606f28 | (register, 0x4040, 8)((unique, 0x48400, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8) | inferred |
| 23 | 0x606f2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x606f2c | (unique, 0x100003bc, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 25 | 0x606f2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003bc, 8), (const, 0x5a, 8) | inferred |
| 26 | 0x606f30 | (unique, 0x24300, 1) = int_and((unique, 0x100007ec, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100007ec, 1), (const, 0x7, 1) | inferred |
| 27 | 0x606f30 | (unique, 0x100007ec, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100007ec, 1) | (unique, 0x4a100, 1) | inferred |
| 28 | 0x606f34 | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 29 | 0x606f40 | (unique, 0x1d00, 1) = int_less((unique, 0x100007ed, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x100007ed, 1), (const, 0x3, 1) | inferred |
| 30 | 0x606f40 | if ((unique, 0x1d00, 1)) goto (ram, 0x606f4c, 1) |  | (ram, 0x606f4c, 1), (unique, 0x1d00, 1) | inferred |
| 31 | 0x606f40 | (unique, 0x100007ed, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x100007ed, 1) | (unique, 0x78c00, 1) | inferred |
| 32 | 0x606f48 | (ram, 0x31def0, 8)((unique, 0x48400, 8)) |  | (ram, 0x31def0, 8), (unique, 0x48400, 8) | inferred |
| 33 | 0x606f4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100005bc, 8) | exact |
| 34 | 0x606f4c | (unique, 0x100005bc, 8) = ptrsub((unique, 0x10000296, 8), (const, 0x0, 8)) | (unique, 0x100005bc, 8) | (unique, 0x10000296, 8), (const, 0x0, 8) | inferred |
| 35 | 0x606f50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x606f50 | if ((unique, 0x31600, 1)) goto (ram, 0x606f60, 1) |  | (ram, 0x606f60, 1), (unique, 0x31600, 1) | inferred |
| 37 | 0x606f50 | (unique, 0x10000764, 8) = copy((unique, 0x48700, 8)) | (unique, 0x10000764, 8) | (unique, 0x48700, 8) | inferred |
| 38 | 0x606f54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007ee, 8) | exact |
| 39 | 0x606f54 | (unique, 0x100007ee, 8) = cast((register, 0x4000, 8)) | (unique, 0x100007ee, 8) | (register, 0x4000, 8) | inferred |
| 40 | 0x606f58 | (unique, 0x100007f6, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x100007f6, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 41 | 0x606f58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 42 | 0x606f58 | (unique, 0xc200, 8) = cast((unique, 0x100007f6, 8)) | (unique, 0xc200, 8) | (unique, 0x100007f6, 8) | inferred |
| 43 | 0x606f5c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 44 | 0x606f68 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 45 | 0x606f6c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x384, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x384, 8) | inferred |
| 46 | 0x606f70 | if ((register, 0x108, 1)) goto (ram, 0x606f10, 1) |  | (ram, 0x606f10, 1), (register, 0x108, 1) | inferred |
| 47 | 0x606f7c | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 48 | 0x606f84 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x606f88 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x1000072c, 8) | exact |
| 50 | 0x606f88 | (unique, 0x1000035c, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x1000035c, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 51 | 0x606f88 | (unique, 0xe300, 8) = ptradd((unique, 0x1000035c, 8), (register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0xe300, 8) | (unique, 0x1000035c, 8), (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 52 | 0x606f88 | (unique, 0x100005c4, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100005c4, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 53 | 0x606f88 | (unique, 0x100006bc, 8) = ptrsub((unique, 0x100005c4, 8), (const, 0x0, 8)) | (unique, 0x100006bc, 8) | (unique, 0x100005c4, 8), (const, 0x0, 8) | inferred |
| 54 | 0x606f88 | (unique, 0x1000072c, 8) = ptrsub((unique, 0x100006bc, 8), (const, 0x0, 8)) | (unique, 0x1000072c, 8) | (unique, 0x100006bc, 8), (const, 0x0, 8) | inferred |
| 55 | 0x606f8c | (unique, 0x100002a7, 1) = int_notequal((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 1) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 56 | 0x606f8c | if ((unique, 0x100002a7, 1)) goto (ram, 0x606fe0, 1) |  | (ram, 0x606fe0, 1), (unique, 0x100002a7, 1) | inferred |
| 57 | 0x606f8c | (unique, 0x1000029f, 8) = phi((unique, 0x10000774, 8), (unique, 0x1000077c, 8), (unique, 0x1000077c, 8)) | (unique, 0x1000029f, 8) | (unique, 0x10000774, 8), (unique, 0x1000077c, 8), (unique, 0x100007... | inferred |
| 58 | 0x606f8c | (unique, 0x10000774, 8) = copy((register, 0x40b0, 8)) | (unique, 0x10000774, 8) | (register, 0x40b0, 8) | inferred |
| 59 | 0x606f90 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100006c4, 8) | exact |
| 60 | 0x606f90 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 61 | 0x606f90 | (unique, 0x100006c4, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x100006c4, 8) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 62 | 0x606f90 | (unique, 0x48500, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x1000029f, 8), (const, 0x8, 8) | inferred |
| 63 | 0x606f94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006d4, 8) | exact |
| 64 | 0x606f94 | (unique, 0x100003dc, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 65 | 0x606f94 | (unique, 0x100005cc, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x0, 8)) | (unique, 0x100005cc, 8) | (unique, 0x100003dc, 8), (const, 0x0, 8) | inferred |
| 66 | 0x606f94 | (unique, 0x100006d4, 8) = ptrsub((unique, 0x100005cc, 8), (const, 0x0, 8)) | (unique, 0x100006d4, 8) | (unique, 0x100005cc, 8), (const, 0x0, 8) | inferred |
| 67 | 0x606f9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x606f9c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 69 | 0x606fa0 | (register, 0x4040, 8)((unique, 0x48400, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8) | inferred |
| 70 | 0x606fa4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 71 | 0x606fa4 | (unique, 0x100003e4, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100003e4, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 72 | 0x606fa4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e4, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e4, 8), (const, 0x5a, 8) | inferred |
| 73 | 0x606fa8 | (unique, 0x24300, 1) = int_and((unique, 0x100007fe, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100007fe, 1), (const, 0x7, 1) | inferred |
| 74 | 0x606fa8 | (unique, 0x100007fe, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100007fe, 1) | (unique, 0x4a100, 1) | inferred |
| 75 | 0x606fac | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 76 | 0x606fb8 | (unique, 0x1d00, 1) = int_less((unique, 0x100007ff, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x100007ff, 1), (const, 0x3, 1) | inferred |
| 77 | 0x606fb8 | if ((unique, 0x1d00, 1)) goto (ram, 0x606fc4, 1) |  | (ram, 0x606fc4, 1), (unique, 0x1d00, 1) | inferred |
| 78 | 0x606fb8 | (unique, 0x100007ff, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x100007ff, 1) | (unique, 0x78c00, 1) | inferred |
| 79 | 0x606fc0 | (ram, 0x31def0, 8)((unique, 0x48400, 8)) |  | (ram, 0x31def0, 8), (unique, 0x48400, 8) | inferred |
| 80 | 0x606fc4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100006dc, 8) | exact |
| 81 | 0x606fc4 | (unique, 0x100006dc, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x0, 8)) | (unique, 0x100006dc, 8) | (unique, 0x1000029f, 8), (const, 0x0, 8) | inferred |
| 82 | 0x606fc8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 83 | 0x606fc8 | if ((unique, 0x31600, 1)) goto (ram, 0x606fd8, 1) |  | (ram, 0x606fd8, 1), (unique, 0x31600, 1) | inferred |
| 84 | 0x606fc8 | (unique, 0x1000077c, 8) = copy((unique, 0x48700, 8)) | (unique, 0x1000077c, 8) | (unique, 0x48700, 8) | inferred |
| 85 | 0x606fcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000800, 8) | exact |
| 86 | 0x606fcc | (unique, 0x10000800, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000800, 8) | (register, 0x4000, 8) | inferred |
| 87 | 0x606fd0 | (unique, 0x10000808, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000808, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 88 | 0x606fd0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x606fd0 | (unique, 0xc200, 8) = cast((unique, 0x10000808, 8)) | (unique, 0xc200, 8) | (unique, 0x10000808, 8) | inferred |
| 90 | 0x606fd4 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 91 | 0x606fe4 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100006e4, 8) | exact |
| 92 | 0x606fe4 | (unique, 0x10000364, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000364, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 93 | 0x606fe4 | (unique, 0x10000554, 8) = ptradd((unique, 0x10000364, 8), (register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x10000554, 8) | (unique, 0x10000364, 8), (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 94 | 0x606fe4 | (unique, 0x1000055c, 8) = ptrsub((unique, 0x10000554, 8), (const, 0x0, 8)) | (unique, 0x1000055c, 8) | (unique, 0x10000554, 8), (const, 0x0, 8) | inferred |
| 95 | 0x606fe4 | (unique, 0x100005dc, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100005dc, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 96 | 0x606fe4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000055c, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000055c, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 97 | 0x606fe4 | (unique, 0x100006e4, 8) = ptrsub((unique, 0x100005dc, 8), (const, 0x0, 8)) | (unique, 0x100006e4, 8) | (unique, 0x100005dc, 8), (const, 0x0, 8) | inferred |
| 98 | 0x606fe8 | (unique, 0x100002b0, 1) = int_notequal((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 1) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 99 | 0x606fe8 | if ((unique, 0x100002b0, 1)) goto (ram, 0x60703c, 1) |  | (ram, 0x60703c, 1), (unique, 0x100002b0, 1) | inferred |
| 100 | 0x606fe8 | (unique, 0x100002a8, 8) = phi((unique, 0x1000078c, 8), (unique, 0x10000794, 8), (unique, 0x10000794, 8)) | (unique, 0x100002a8, 8) | (unique, 0x1000078c, 8), (unique, 0x10000794, 8), (unique, 0x100007... | inferred |
| 101 | 0x606fe8 | (unique, 0x1000078c, 8) = copy((register, 0x40b0, 8)) | (unique, 0x1000078c, 8) | (register, 0x40b0, 8) | inferred |
| 102 | 0x606fec | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x100005ec, 8) | exact |
| 103 | 0x606fec | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 104 | 0x606fec | (unique, 0x100005ec, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x100005ec, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 105 | 0x606fec | (unique, 0x48500, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100002a8, 8), (const, 0x8, 8) | inferred |
| 106 | 0x606ff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006ec, 8) | exact |
| 107 | 0x606ff0 | (unique, 0x10000404, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 108 | 0x606ff0 | (unique, 0x100005fc, 8) = ptrsub((unique, 0x10000404, 8), (const, 0x0, 8)) | (unique, 0x100005fc, 8) | (unique, 0x10000404, 8), (const, 0x0, 8) | inferred |
| 109 | 0x606ff0 | (unique, 0x100006ec, 8) = ptrsub((unique, 0x100005fc, 8), (const, 0x0, 8)) | (unique, 0x100006ec, 8) | (unique, 0x100005fc, 8), (const, 0x0, 8) | inferred |
| 110 | 0x606ff8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x606ff8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 112 | 0x606ffc | (register, 0x4040, 8)((unique, 0x48400, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8) | inferred |
| 113 | 0x607000 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x607000 | (unique, 0x1000040c, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 115 | 0x607000 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000040c, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000040c, 8), (const, 0x5a, 8) | inferred |
| 116 | 0x607004 | (unique, 0x24300, 1) = int_and((unique, 0x10000810, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000810, 1), (const, 0x7, 1) | inferred |
| 117 | 0x607004 | (unique, 0x10000810, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000810, 1) | (unique, 0x4a100, 1) | inferred |
| 118 | 0x607008 | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 119 | 0x607014 | (unique, 0x1d00, 1) = int_less((unique, 0x10000811, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000811, 1), (const, 0x3, 1) | inferred |
| 120 | 0x607014 | if ((unique, 0x1d00, 1)) goto (ram, 0x607020, 1) |  | (ram, 0x607020, 1), (unique, 0x1d00, 1) | inferred |
| 121 | 0x607014 | (unique, 0x10000811, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x10000811, 1) | (unique, 0x78c00, 1) | inferred |
| 122 | 0x60701c | (ram, 0x31def0, 8)((unique, 0x48400, 8)) |  | (ram, 0x31def0, 8), (unique, 0x48400, 8) | inferred |
| 123 | 0x607020 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000060c, 8) | exact |
| 124 | 0x607020 | (unique, 0x1000060c, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x1000060c, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 125 | 0x607024 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x607024 | if ((unique, 0x31600, 1)) goto (ram, 0x607034, 1) |  | (ram, 0x607034, 1), (unique, 0x31600, 1) | inferred |
| 127 | 0x607024 | (unique, 0x10000794, 8) = copy((unique, 0x48700, 8)) | (unique, 0x10000794, 8) | (unique, 0x48700, 8) | inferred |
| 128 | 0x607028 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000812, 8) | exact |
| 129 | 0x607028 | (unique, 0x10000812, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000812, 8) | (register, 0x4000, 8) | inferred |
| 130 | 0x60702c | (unique, 0x1000081a, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000081a, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 131 | 0x60702c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x60702c | (unique, 0xc200, 8) = cast((unique, 0x1000081a, 8)) | (unique, 0xc200, 8) | (unique, 0x1000081a, 8) | inferred |
| 133 | 0x607030 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 134 | 0x607040 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0x100006f4, 8) | exact |
| 135 | 0x607040 | (unique, 0x10000374, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000374, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 136 | 0x607040 | (unique, 0x1000056c, 8) = ptradd((unique, 0x10000374, 8), (register, 0x40a0, 8), (const, 0x18, 8)) | (unique, 0x1000056c, 8) | (unique, 0x10000374, 8), (register, 0x40a0, 8), (const, 0x18, 8) | inferred |
| 137 | 0x607040 | (unique, 0x10000574, 8) = ptrsub((unique, 0x1000056c, 8), (const, 0x0, 8)) | (unique, 0x10000574, 8) | (unique, 0x1000056c, 8), (const, 0x0, 8) | inferred |
| 138 | 0x607040 | (unique, 0x10000614, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000614, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 139 | 0x607040 | (unique, 0xc200, 8) = ptradd((unique, 0x10000574, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000574, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 140 | 0x607040 | (unique, 0x100006f4, 8) = ptrsub((unique, 0x10000614, 8), (const, 0x0, 8)) | (unique, 0x100006f4, 8) | (unique, 0x10000614, 8), (const, 0x0, 8) | inferred |
| 141 | 0x607044 | (unique, 0x100002b9, 1) = int_notequal((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 1) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 142 | 0x607044 | if ((unique, 0x100002b9, 1)) goto (ram, 0x607098, 1) |  | (ram, 0x607098, 1), (unique, 0x100002b9, 1) | inferred |
| 143 | 0x607044 | (unique, 0x100002b1, 8) = phi((unique, 0x100007a4, 8), (unique, 0x100007ac, 8), (unique, 0x100007ac, 8)) | (unique, 0x100002b1, 8) | (unique, 0x100007a4, 8), (unique, 0x100007ac, 8), (unique, 0x100007... | inferred |
| 144 | 0x607044 | (unique, 0x100007a4, 8) = copy((register, 0x40b0, 8)) | (unique, 0x100007a4, 8) | (register, 0x40b0, 8) | inferred |
| 145 | 0x607048 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000624, 8) | exact |
| 146 | 0x607048 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 147 | 0x607048 | (unique, 0x10000624, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x10000624, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 148 | 0x607048 | (unique, 0x48500, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100002b1, 8), (const, 0x8, 8) | inferred |
| 149 | 0x60704c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006fc, 8) | exact |
| 150 | 0x60704c | (unique, 0x1000042c, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 151 | 0x60704c | (unique, 0x10000634, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x0, 8)) | (unique, 0x10000634, 8) | (unique, 0x1000042c, 8), (const, 0x0, 8) | inferred |
| 152 | 0x60704c | (unique, 0x100006fc, 8) = ptrsub((unique, 0x10000634, 8), (const, 0x0, 8)) | (unique, 0x100006fc, 8) | (unique, 0x10000634, 8), (const, 0x0, 8) | inferred |
| 153 | 0x607054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x607054 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 155 | 0x607058 | (register, 0x4040, 8)((unique, 0x48400, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8) | inferred |
| 156 | 0x60705c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 157 | 0x60705c | (unique, 0x10000434, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 158 | 0x60705c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000434, 8), (const, 0x5a, 8) | inferred |
| 159 | 0x607060 | (unique, 0x24300, 1) = int_and((unique, 0x10000822, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000822, 1), (const, 0x7, 1) | inferred |
| 160 | 0x607060 | (unique, 0x10000822, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000822, 1) | (unique, 0x4a100, 1) | inferred |
| 161 | 0x607064 | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 162 | 0x607070 | (unique, 0x1d00, 1) = int_less((unique, 0x10000823, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x10000823, 1), (const, 0x3, 1) | inferred |
| 163 | 0x607070 | if ((unique, 0x1d00, 1)) goto (ram, 0x60707c, 1) |  | (ram, 0x60707c, 1), (unique, 0x1d00, 1) | inferred |
| 164 | 0x607070 | (unique, 0x10000823, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x10000823, 1) | (unique, 0x78c00, 1) | inferred |
| 165 | 0x607078 | (ram, 0x31def0, 8)((unique, 0x48400, 8)) |  | (ram, 0x31def0, 8), (unique, 0x48400, 8) | inferred |
| 166 | 0x60707c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000644, 8) | exact |
| 167 | 0x60707c | (unique, 0x10000644, 8) = ptrsub((unique, 0x100002b1, 8), (const, 0x0, 8)) | (unique, 0x10000644, 8) | (unique, 0x100002b1, 8), (const, 0x0, 8) | inferred |
| 168 | 0x607080 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x607080 | if ((unique, 0x31600, 1)) goto (ram, 0x607090, 1) |  | (ram, 0x607090, 1), (unique, 0x31600, 1) | inferred |
| 170 | 0x607080 | (unique, 0x100007ac, 8) = copy((unique, 0x48700, 8)) | (unique, 0x100007ac, 8) | (unique, 0x48700, 8) | inferred |
| 171 | 0x607084 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000824, 8) | exact |
| 172 | 0x607084 | (unique, 0x10000824, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000824, 8) | (register, 0x4000, 8) | inferred |
| 173 | 0x607088 | (unique, 0x1000082c, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x1000082c, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 174 | 0x607088 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x607088 | (unique, 0xc200, 8) = cast((unique, 0x1000082c, 8)) | (unique, 0xc200, 8) | (unique, 0x1000082c, 8) | inferred |
| 176 | 0x60708c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 177 | 0x607098 | (unique, 0x23700, 8) = (register, 0x40a0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8) | exact |
| 178 | 0x60709c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 179 | 0x6070a0 | if ((register, 0x108, 1)) goto (ram, 0x606f84, 1) |  | (ram, 0x606f84, 1), (register, 0x108, 1) | inferred |
| 180 | 0x6070ac | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 181 | 0x6070b4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 182 | 0x6070b4 | (unique, 0x1000033c, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x1000033c, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 183 | 0x6070b4 | (unique, 0x24100, 8) = ptradd((unique, 0x1000033c, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x24100, 8) | (unique, 0x1000033c, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 184 | 0x6070b8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x1000064c, 8) | exact |
| 185 | 0x6070b8 | (unique, 0x10000834, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x10000834, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 186 | 0x6070b8 | (unique, 0x1000064c, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x0, 8)) | (unique, 0x1000064c, 8) | (unique, 0x1000044c, 8), (const, 0x0, 8) | inferred |
| 187 | 0x6070b8 | (unique, 0x1000044c, 8) = ptrsub((unique, 0x10000834, 8), (const, 0x0, 4)) | (unique, 0x1000044c, 8) | (unique, 0x10000834, 8), (const, 0x0, 4) | inferred |
| 188 | 0x6070bc | (unique, 0x100002c2, 1) = int_notequal((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 1) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6070bc | if ((unique, 0x100002c2, 1)) goto (ram, 0x607110, 1) |  | (ram, 0x607110, 1), (unique, 0x100002c2, 1) | inferred |
| 190 | 0x6070bc | (unique, 0x100002ba, 8) = phi((unique, 0x100007bc, 8), (unique, 0x100007c4, 8), (unique, 0x100007c4, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100007bc, 8), (unique, 0x100007c4, 8), (unique, 0x100007... | inferred |
| 191 | 0x6070bc | (unique, 0x100007bc, 8) = copy((register, 0x40a8, 8)) | (unique, 0x100007bc, 8) | (register, 0x40a8, 8) | inferred |
| 192 | 0x6070c0 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000454, 8) | exact |
| 193 | 0x6070c0 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 194 | 0x6070c0 | (unique, 0x10000454, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x10000454, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 195 | 0x6070c0 | (unique, 0x48500, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100002ba, 8), (const, 0x8, 8) | inferred |
| 196 | 0x6070c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000704, 8) | exact |
| 197 | 0x6070c4 | (unique, 0x10000464, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000464, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 198 | 0x6070c4 | (unique, 0x10000654, 8) = ptrsub((unique, 0x10000464, 8), (const, 0x0, 8)) | (unique, 0x10000654, 8) | (unique, 0x10000464, 8), (const, 0x0, 8) | inferred |
| 199 | 0x6070c4 | (unique, 0x10000704, 8) = ptrsub((unique, 0x10000654, 8), (const, 0x0, 8)) | (unique, 0x10000704, 8) | (unique, 0x10000654, 8), (const, 0x0, 8) | inferred |
| 200 | 0x6070cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x6070cc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 202 | 0x6070d0 | (register, 0x4040, 8)((unique, 0x48400, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8) | inferred |
| 203 | 0x6070d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 204 | 0x6070d4 | (unique, 0x1000046c, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 205 | 0x6070d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000046c, 8), (const, 0x5a, 8) | inferred |
| 206 | 0x6070d8 | (unique, 0x24300, 1) = int_and((unique, 0x1000083c, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000083c, 1), (const, 0x7, 1) | inferred |
| 207 | 0x6070d8 | (unique, 0x1000083c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000083c, 1) | (unique, 0x4a100, 1) | inferred |
| 208 | 0x6070dc | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 209 | 0x6070e8 | (unique, 0x1d00, 1) = int_less((unique, 0x1000083d, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x1000083d, 1), (const, 0x3, 1) | inferred |
| 210 | 0x6070e8 | if ((unique, 0x1d00, 1)) goto (ram, 0x6070f4, 1) |  | (ram, 0x6070f4, 1), (unique, 0x1d00, 1) | inferred |
| 211 | 0x6070e8 | (unique, 0x1000083d, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x1000083d, 1) | (unique, 0x78c00, 1) | inferred |
| 212 | 0x6070f0 | (ram, 0x31def0, 8)((unique, 0x48400, 8)) |  | (ram, 0x31def0, 8), (unique, 0x48400, 8) | inferred |
| 213 | 0x6070f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000047c, 8) | exact |
| 214 | 0x6070f4 | (unique, 0x1000047c, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x1000047c, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 215 | 0x6070f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x6070f8 | if ((unique, 0x31600, 1)) goto (ram, 0x607108, 1) |  | (ram, 0x607108, 1), (unique, 0x31600, 1) | inferred |
| 217 | 0x6070f8 | (unique, 0x100007c4, 8) = copy((unique, 0x48700, 8)) | (unique, 0x100007c4, 8) | (unique, 0x48700, 8) | inferred |
| 218 | 0x6070fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000083e, 8) | exact |
| 219 | 0x6070fc | (unique, 0x1000083e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000083e, 8) | (register, 0x4000, 8) | inferred |
| 220 | 0x607100 | (unique, 0x10000846, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000846, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 221 | 0x607100 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 222 | 0x607100 | (unique, 0xc200, 8) = cast((unique, 0x10000846, 8)) | (unique, 0xc200, 8) | (unique, 0x10000846, 8) | inferred |
| 223 | 0x607104 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 224 | 0x607114 | (register, 0x40d0, 8) = *((const, 0x1b1, 4)) | (register, 0x40d0, 8) | (const, 0x1b1, 4), (unique, 0x10000664, 8) | exact |
| 225 | 0x607114 | (unique, 0x10000344, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000344, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 226 | 0x607114 | (unique, 0x10000484, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000484, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 227 | 0x607114 | (unique, 0x10000584, 8) = ptradd((unique, 0x10000344, 8), (register, 0x40b0, 8), (const, 0x10, 8)) | (unique, 0x10000584, 8) | (unique, 0x10000344, 8), (register, 0x40b0, 8), (const, 0x10, 8) | inferred |
| 228 | 0x607114 | (register, 0x40a0, 8) = ptrsub((unique, 0x10000584, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x10000584, 8), (const, 0x8, 8) | inferred |
| 229 | 0x607114 | (unique, 0x10000664, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x0, 8)) | (unique, 0x10000664, 8) | (unique, 0x10000484, 8), (const, 0x0, 8) | inferred |
| 230 | 0x607118 | (unique, 0x100002cb, 1) = int_notequal((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x100002cb, 1) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 231 | 0x607118 | if ((unique, 0x100002cb, 1)) goto (ram, 0x60716c, 1) |  | (ram, 0x60716c, 1), (unique, 0x100002cb, 1) | inferred |
| 232 | 0x607118 | (unique, 0x100002c3, 8) = phi((unique, 0x100007d4, 8), (unique, 0x100007dc, 8), (unique, 0x100007dc, 8)) | (unique, 0x100002c3, 8) | (unique, 0x100007d4, 8), (unique, 0x100007dc, 8), (unique, 0x100007... | inferred |
| 233 | 0x607118 | (unique, 0x100007d4, 8) = copy((register, 0x40d0, 8)) | (unique, 0x100007d4, 8) | (register, 0x40d0, 8) | inferred |
| 234 | 0x60711c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0x10000494, 8) | exact |
| 235 | 0x60711c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 236 | 0x60711c | (unique, 0x10000494, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x10000494, 8) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 237 | 0x60711c | (unique, 0x48500, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x8, 8)) | (unique, 0x48500, 8) | (unique, 0x100002c3, 8), (const, 0x8, 8) | inferred |
| 238 | 0x607120 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000070c, 8) | exact |
| 239 | 0x607120 | (unique, 0x100004a4, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100004a4, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 240 | 0x607120 | (unique, 0x1000066c, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x0, 8)) | (unique, 0x1000066c, 8) | (unique, 0x100004a4, 8), (const, 0x0, 8) | inferred |
| 241 | 0x607120 | (unique, 0x1000070c, 8) = ptrsub((unique, 0x1000066c, 8), (const, 0x0, 8)) | (unique, 0x1000070c, 8) | (unique, 0x1000066c, 8), (const, 0x0, 8) | inferred |
| 242 | 0x607128 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x607128 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 244 | 0x60712c | (register, 0x4040, 8)((unique, 0x48400, 8)) |  | (register, 0x4040, 8), (unique, 0x48400, 8) | inferred |
| 245 | 0x607130 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 246 | 0x607130 | (unique, 0x100004ac, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 247 | 0x607130 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004ac, 8), (const, 0x5a, 8) | inferred |
| 248 | 0x607134 | (unique, 0x24300, 1) = int_and((unique, 0x1000084e, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x1000084e, 1), (const, 0x7, 1) | inferred |
| 249 | 0x607134 | (unique, 0x1000084e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000084e, 1) | (unique, 0x4a100, 1) | inferred |
| 250 | 0x607138 | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 251 | 0x607144 | (unique, 0x1d00, 1) = int_less((unique, 0x1000084f, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x1000084f, 1), (const, 0x3, 1) | inferred |
| 252 | 0x607144 | if ((unique, 0x1d00, 1)) goto (ram, 0x607150, 1) |  | (ram, 0x607150, 1), (unique, 0x1d00, 1) | inferred |
| 253 | 0x607144 | (unique, 0x1000084f, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x1000084f, 1) | (unique, 0x78c00, 1) | inferred |
| 254 | 0x60714c | (ram, 0x31def0, 8)((unique, 0x48400, 8)) |  | (ram, 0x31def0, 8), (unique, 0x48400, 8) | inferred |
| 255 | 0x607150 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100004bc, 8) | exact |
| 256 | 0x607150 | (unique, 0x100004bc, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x100004bc, 8) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 257 | 0x607154 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x607154 | if ((unique, 0x31600, 1)) goto (ram, 0x607164, 1) |  | (ram, 0x607164, 1), (unique, 0x31600, 1) | inferred |
| 259 | 0x607154 | (unique, 0x100007dc, 8) = copy((unique, 0x48700, 8)) | (unique, 0x100007dc, 8) | (unique, 0x48700, 8) | inferred |
| 260 | 0x607158 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000850, 8) | exact |
| 261 | 0x607158 | (unique, 0x10000850, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000850, 8) | (register, 0x4000, 8) | inferred |
| 262 | 0x60715c | (unique, 0x10000858, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x10000858, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 263 | 0x60715c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x60715c | (unique, 0xc200, 8) = cast((unique, 0x10000858, 8)) | (unique, 0xc200, 8) | (unique, 0x10000858, 8) | inferred |
| 265 | 0x607160 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 266 | 0x607170 | (ram, 0x32f930, 8)((unique, 0x10000860, 8)) |  | (ram, 0x32f930, 8), (unique, 0x10000860, 8) | inferred |
| 267 | 0x607170 | (unique, 0x10000860, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x10000860, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 268 | 0x607178 | (ram, 0x32e1d0, 8)((register, 0x40a0, 8)) |  | (ram, 0x32e1d0, 8), (register, 0x40a0, 8) | inferred |
| 269 | 0x60717c | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 270 | 0x607180 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x3840, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x3840, 8) | inferred |
| 271 | 0x607184 | if ((register, 0x108, 1)) goto (ram, 0x6070b4, 1) |  | (ram, 0x6070b4, 1), (register, 0x108, 1) | inferred |
| 272 | 0x60719c | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 273 | 0x6071a0 | (unique, 0x10000354, 8) = ptrsub((const, 0x0, 8), (const, 0xcdcb20, 8)) | (unique, 0x10000354, 8) | (const, 0x0, 8), (const, 0xcdcb20, 8) | inferred |
| 274 | 0x6071a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000354, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000354, 8), (const, 0x8, 8) | inferred |
| 275 | 0x6071b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000714, 8) | exact |
| 276 | 0x6071b8 | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 277 | 0x6071b8 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 278 | 0x6071b8 | (unique, 0x10000868, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000868, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 279 | 0x6071b8 | (unique, 0x100004d4, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x100004d4, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 280 | 0x6071b8 | (unique, 0x1000067c, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x0, 8)) | (unique, 0x1000067c, 8) | (unique, 0x100004d4, 8), (const, 0x0, 8) | inferred |
| 281 | 0x6071b8 | (unique, 0x10000714, 8) = ptrsub((unique, 0x1000067c, 8), (const, 0x0, 8)) | (unique, 0x10000714, 8) | (unique, 0x1000067c, 8), (const, 0x0, 8) | inferred |
| 282 | 0x6071b8 | (unique, 0xcb00, 8) = cast((unique, 0x10000868, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000868, 8) | inferred |
| 283 | 0x6071bc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 284 | 0x6071bc | if ((unique, 0x31600, 1)) goto (ram, 0x6071fc, 1) |  | (ram, 0x6071fc, 1), (unique, 0x31600, 1) | inferred |
| 285 | 0x6071bc | (register, 0x40c8, 4) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 286 | 0x6071cc | (register, 0x4048, 8) = int_and((register, 0x40c8, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (register, 0x40c8, 8), (const, 0xffffffff, 8) | inferred |
| 287 | 0x6071dc | (unique, 0x55700, 4) = int_srem((register, 0x40c8, 4), (const, 0x78, 4)) | (unique, 0x55700, 4) | (register, 0x40c8, 4), (const, 0x78, 4) | inferred |
| 288 | 0x6071ec | (unique, 0x10000870, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0x10000870, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 289 | 0x6071ec | (register, 0x40b8, 8) = cast((unique, 0x10000870, 8)) | (register, 0x40b8, 8) | (unique, 0x10000870, 8) | inferred |
| 290 | 0x6071f0 | (ram, 0x32ef30, 8)((unique, 0x100002f4, 8), (unique, 0x100002cc, 8), (unique, 0x55700, 4), (register, 0x4018, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x100002f4, 8), (unique, 0x100002cc, 8... | inferred |
| 291 | 0x6071f0 | (register, 0x4018, 4) = subpiece((unique, 0x100001ef, 8), (const, 0x0, 4)) | (register, 0x4018, 4) | (unique, 0x100001ef, 8), (const, 0x0, 4) | inferred |
| 292 | 0x6071f0 | (unique, 0x100001ef, 8) = int_div((register, 0x4048, 8), (const, 0x78, 8)) | (unique, 0x100001ef, 8) | (register, 0x4048, 8), (const, 0x78, 8) | inferred |
| 293 | 0x6071f0 | (unique, 0x100002cc, 8) = copy((const, 0x852938, 8)) | (unique, 0x100002cc, 8) | (const, 0x852938, 8) | inferred |
| 294 | 0x6071f0 | (unique, 0x100002f4, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100002f4, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 295 | 0x6071f8 | (ram, 0x32f930, 8)((register, 0x40b8, 8)) |  | (ram, 0x32f930, 8), (register, 0x40b8, 8) | inferred |
| 296 | 0x6071fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000684, 8) | exact |
| 297 | 0x6071fc | (unique, 0x100004e4, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100004e4, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 298 | 0x6071fc | (unique, 0x10000684, 8) = ptrsub((unique, 0x100004e4, 8), (const, 0x0, 8)) | (unique, 0x10000684, 8) | (unique, 0x100004e4, 8), (const, 0x0, 8) | inferred |
| 299 | 0x607200 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 300 | 0x607200 | if ((unique, 0x31600, 1)) goto (ram, 0x60723c, 1) |  | (ram, 0x60723c, 1), (unique, 0x31600, 1) | inferred |
| 301 | 0x607210 | (register, 0x4048, 8) = int_and((register, 0x40c8, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (register, 0x40c8, 8), (const, 0xffffffff, 8) | inferred |
| 302 | 0x607220 | (unique, 0x55700, 4) = int_srem((register, 0x40c8, 4), (const, 0x78, 4)) | (unique, 0x55700, 4) | (register, 0x40c8, 4), (const, 0x78, 4) | inferred |
| 303 | 0x607230 | (ram, 0x32ef30, 8)((unique, 0x100002fc, 8), (unique, 0x100002d4, 8), (unique, 0x55700, 4), (register, 0x4018, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x100002fc, 8), (unique, 0x100002d4, 8... | inferred |
| 304 | 0x607230 | (register, 0x4018, 4) = subpiece((unique, 0x10000207, 8), (const, 0x0, 4)) | (register, 0x4018, 4) | (unique, 0x10000207, 8), (const, 0x0, 4) | inferred |
| 305 | 0x607230 | (unique, 0x10000207, 8) = int_div((register, 0x4048, 8), (const, 0x78, 8)) | (unique, 0x10000207, 8) | (register, 0x4048, 8), (const, 0x78, 8) | inferred |
| 306 | 0x607230 | (unique, 0x100002d4, 8) = copy((const, 0x85295f, 8)) | (unique, 0x100002d4, 8) | (const, 0x85295f, 8) | inferred |
| 307 | 0x607230 | (unique, 0x100002fc, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x100002fc, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 308 | 0x607238 | (ram, 0x32e1d0, 8)((register, 0x4098, 8)) |  | (ram, 0x32e1d0, 8), (register, 0x4098, 8) | inferred |
| 309 | 0x60723c | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 310 | 0x607240 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x3840, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x3840, 8) | inferred |
| 311 | 0x607244 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 312 | 0x607248 | if ((register, 0x108, 1)) goto (ram, 0x6071b8, 1) |  | (ram, 0x6071b8, 1), (register, 0x108, 1) | inferred |
| 313 | 0x607264 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 314 | 0x607268 | (unique, 0x10000384, 8) = ptrsub((const, 0x0, 8), (const, 0xd14f20, 8)) | (unique, 0x10000384, 8) | (const, 0x0, 8), (const, 0xd14f20, 8) | inferred |
| 315 | 0x607268 | (unique, 0x100004f4, 8) = ptrsub((unique, 0x10000384, 8), (const, 0x0, 8)) | (unique, 0x100004f4, 8) | (unique, 0x10000384, 8), (const, 0x0, 8) | inferred |
| 316 | 0x607268 | (unique, 0x23700, 8) = ptradd((unique, 0x100004f4, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004f4, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 317 | 0x607280 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000071c, 8) | exact |
| 318 | 0x607280 | (register, 0x4098, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 319 | 0x607280 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (unique, 0x23700, 8) | inferred |
| 320 | 0x607280 | (unique, 0x10000878, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x10000878, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 321 | 0x607280 | (unique, 0x1000050c, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 322 | 0x607280 | (unique, 0x10000694, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x0, 8)) | (unique, 0x10000694, 8) | (unique, 0x1000050c, 8), (const, 0x0, 8) | inferred |
| 323 | 0x607280 | (unique, 0x1000071c, 8) = ptrsub((unique, 0x10000694, 8), (const, 0x0, 8)) | (unique, 0x1000071c, 8) | (unique, 0x10000694, 8), (const, 0x0, 8) | inferred |
| 324 | 0x607280 | (unique, 0xcb00, 8) = cast((unique, 0x10000878, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000878, 8) | inferred |
| 325 | 0x607284 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 326 | 0x607284 | if ((unique, 0x31600, 1)) goto (ram, 0x6072c4, 1) |  | (ram, 0x6072c4, 1), (unique, 0x31600, 1) | inferred |
| 327 | 0x607284 | (register, 0x40c8, 4) = subpiece((register, 0x40c8, 8), (const, 0x0, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 8), (const, 0x0, 4) | inferred |
| 328 | 0x607294 | (register, 0x4048, 8) = int_and((register, 0x40c8, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (register, 0x40c8, 8), (const, 0xffffffff, 8) | inferred |
| 329 | 0x6072a4 | (unique, 0x55700, 4) = int_srem((register, 0x40c8, 4), (const, 0x78, 4)) | (unique, 0x55700, 4) | (register, 0x40c8, 4), (const, 0x78, 4) | inferred |
| 330 | 0x6072b4 | (unique, 0x10000880, 8) = ptradd((register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8)) | (unique, 0x10000880, 8) | (register, 0x4098, 8), (const, 0xfffffffffffffffe, 8), (const, 0x8, 8) | inferred |
| 331 | 0x6072b4 | (register, 0x40c0, 8) = cast((unique, 0x10000880, 8)) | (register, 0x40c0, 8) | (unique, 0x10000880, 8) | inferred |
| 332 | 0x6072b8 | (ram, 0x32ef30, 8)((unique, 0x10000304, 8), (unique, 0x100002dc, 8), (unique, 0x55700, 4), (register, 0x4018, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x10000304, 8), (unique, 0x100002dc, 8... | inferred |
| 333 | 0x6072b8 | (register, 0x4018, 4) = subpiece((unique, 0x1000021f, 8), (const, 0x0, 4)) | (register, 0x4018, 4) | (unique, 0x1000021f, 8), (const, 0x0, 4) | inferred |
| 334 | 0x6072b8 | (unique, 0x1000021f, 8) = int_div((register, 0x4048, 8), (const, 0x78, 8)) | (unique, 0x1000021f, 8) | (register, 0x4048, 8), (const, 0x78, 8) | inferred |
| 335 | 0x6072b8 | (unique, 0x100002dc, 8) = copy((const, 0x852983, 8)) | (unique, 0x100002dc, 8) | (const, 0x852983, 8) | inferred |
| 336 | 0x6072b8 | (unique, 0x10000304, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000304, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 337 | 0x6072c0 | (ram, 0x32e1d0, 8)((register, 0x40c0, 8)) |  | (ram, 0x32e1d0, 8), (register, 0x40c0, 8) | inferred |
| 338 | 0x6072c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000069c, 8) | exact |
| 339 | 0x6072c8 | (register, 0x40c0, 8) = ptradd((register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (register, 0x40c0, 8) | (register, 0x4098, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 340 | 0x6072c8 | (unique, 0x10000524, 8) = ptrsub((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 341 | 0x6072c8 | (unique, 0x1000069c, 8) = ptrsub((unique, 0x10000524, 8), (const, 0x0, 8)) | (unique, 0x1000069c, 8) | (unique, 0x10000524, 8), (const, 0x0, 8) | inferred |
| 342 | 0x6072cc | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 343 | 0x6072cc | if ((unique, 0x31600, 1)) goto (ram, 0x607308, 1) |  | (ram, 0x607308, 1), (unique, 0x31600, 1) | inferred |
| 344 | 0x6072dc | (register, 0x4048, 8) = int_and((register, 0x40c8, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (register, 0x40c8, 8), (const, 0xffffffff, 8) | inferred |
| 345 | 0x6072ec | (unique, 0x55700, 4) = int_srem((register, 0x40c8, 4), (const, 0x78, 4)) | (unique, 0x55700, 4) | (register, 0x40c8, 4), (const, 0x78, 4) | inferred |
| 346 | 0x6072fc | (ram, 0x32ef30, 8)((unique, 0x1000030c, 8), (unique, 0x100002e4, 8), (unique, 0x55700, 4), (register, 0x4018, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x1000030c, 8), (unique, 0x100002e4, 8... | inferred |
| 347 | 0x6072fc | (register, 0x4018, 4) = subpiece((unique, 0x10000237, 8), (const, 0x0, 4)) | (register, 0x4018, 4) | (unique, 0x10000237, 8), (const, 0x0, 4) | inferred |
| 348 | 0x6072fc | (unique, 0x10000237, 8) = int_div((register, 0x4048, 8), (const, 0x78, 8)) | (unique, 0x10000237, 8) | (register, 0x4048, 8), (const, 0x78, 8) | inferred |
| 349 | 0x6072fc | (unique, 0x100002e4, 8) = copy((const, 0x8529a9, 8)) | (unique, 0x100002e4, 8) | (const, 0x8529a9, 8) | inferred |
| 350 | 0x6072fc | (unique, 0x1000030c, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x1000030c, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 351 | 0x607304 | (ram, 0x32e1d0, 8)((register, 0x40c0, 8)) |  | (ram, 0x32e1d0, 8), (register, 0x40c0, 8) | inferred |
| 352 | 0x607308 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100006a4, 8) | exact |
| 353 | 0x607308 | (unique, 0x1000052c, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000052c, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 354 | 0x607308 | (unique, 0x100006a4, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x0, 8)) | (unique, 0x100006a4, 8) | (unique, 0x1000052c, 8), (const, 0x0, 8) | inferred |
| 355 | 0x60730c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 356 | 0x60730c | if ((unique, 0x31600, 1)) goto (ram, 0x607348, 1) |  | (ram, 0x607348, 1), (unique, 0x31600, 1) | inferred |
| 357 | 0x60731c | (register, 0x4048, 8) = int_and((register, 0x40c8, 8), (const, 0xffffffff, 8)) | (register, 0x4048, 8) | (register, 0x40c8, 8), (const, 0xffffffff, 8) | inferred |
| 358 | 0x60732c | (unique, 0x55700, 4) = int_srem((register, 0x40c8, 4), (const, 0x78, 4)) | (unique, 0x55700, 4) | (register, 0x40c8, 4), (const, 0x78, 4) | inferred |
| 359 | 0x60733c | (ram, 0x32ef30, 8)((unique, 0x10000314, 8), (unique, 0x100002ec, 8), (unique, 0x55700, 4), (register, 0x4018, 4)) |  | (ram, 0x32ef30, 8), (unique, 0x10000314, 8), (unique, 0x100002ec, 8... | inferred |
| 360 | 0x60733c | (register, 0x4018, 4) = subpiece((unique, 0x1000024f, 8), (const, 0x0, 4)) | (register, 0x4018, 4) | (unique, 0x1000024f, 8), (const, 0x0, 4) | inferred |
| 361 | 0x60733c | (unique, 0x1000024f, 8) = int_div((register, 0x4048, 8), (const, 0x78, 8)) | (unique, 0x1000024f, 8) | (register, 0x4048, 8), (const, 0x78, 8) | inferred |
| 362 | 0x60733c | (unique, 0x100002ec, 8) = copy((const, 0x8529cb, 8)) | (unique, 0x100002ec, 8) | (const, 0x8529cb, 8) | inferred |
| 363 | 0x60733c | (unique, 0x10000314, 8) = ptrsub((const, 0x0, 8), (const, 0xcc0ce8, 8)) | (unique, 0x10000314, 8) | (const, 0x0, 8), (const, 0xcc0ce8, 8) | inferred |
| 364 | 0x607344 | (ram, 0x32e1d0, 8)((register, 0x4098, 8)) |  | (ram, 0x32e1d0, 8), (register, 0x4098, 8) | inferred |
| 365 | 0x607348 | (unique, 0x23700, 8) = (register, 0x40c8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x1, 8) | exact |
| 366 | 0x60734c | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x100, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x100, 8) | inferred |
| 367 | 0x607350 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 368 | 0x607354 | if ((register, 0x108, 1)) goto (ram, 0x607280, 1) |  | (ram, 0x607280, 1), (register, 0x108, 1) | inferred |
| 369 | 0x607360 | (ram, 0x32e1d0, 8)((unique, 0x10000394, 8)) |  | (ram, 0x32e1d0, 8), (unique, 0x10000394, 8) | inferred |
| 370 | 0x607360 | (unique, 0x10000394, 8) = ptrsub((const, 0x0, 8), (const, 0xd18340, 8)) | (unique, 0x10000394, 8) | (const, 0x0, 8), (const, 0xd18340, 8) | inferred |
| 371 | 0x60736c | (ram, 0x32e1d0, 8)((unique, 0x1000039c, 8)) |  | (ram, 0x32e1d0, 8), (unique, 0x1000039c, 8) | inferred |
| 372 | 0x60736c | (unique, 0x1000039c, 8) = ptrsub((const, 0x0, 8), (const, 0xd18348, 8)) | (unique, 0x1000039c, 8) | (const, 0x0, 8), (const, 0xd18348, 8) | inferred |
| 373 | 0x60737c | (ram, 0x326d70, 8)((unique, 0x10000324, 8)) |  | (ram, 0x326d70, 8), (unique, 0x10000324, 8) | inferred |
| 374 | 0x60737c | (unique, 0x1000031c, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000031c, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 375 | 0x60737c | (unique, 0x10000324, 8) = ptrsub((unique, 0x1000031c, 8), (const, 0x8, 8)) | (unique, 0x10000324, 8) | (unique, 0x1000031c, 8), (const, 0x8, 8) | inferred |
| 376 | 0x60739c | (ram, 0x326d70, 8)((unique, 0x10000334, 8)) |  | (ram, 0x326d70, 8), (unique, 0x10000334, 8) | inferred |
| 377 | 0x60739c | return  |  | (const, 0x0, 8) | inferred |
| 378 | 0x60739c | (unique, 0x1000032c, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000032c, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 379 | 0x60739c | (unique, 0x10000544, 8) = ptradd((unique, 0x1000032c, 8), (const, 0x1, 8), (const, 0x1d8, 8)) | (unique, 0x10000544, 8) | (unique, 0x1000032c, 8), (const, 0x1, 8), (const, 0x1d8, 8) | inferred |
| 380 | 0x60739c | (unique, 0x10000334, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x8, 8)) | (unique, 0x10000334, 8) | (unique, 0x10000544, 8), (const, 0x8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 84

```mermaid
flowchart TD
    BB0["Block 0\n0x606ee4\n0x606f0c"]
    BB1["Block 1\n0x606f10\n0x606f14"]
    BB2["Block 2\n0x606f14\n0x606f14"]
    BB3["Block 3\n0x606f18\n0x606f40"]
    BB4["Block 4\n0x606f44\n0x606f48"]
    BB5["Block 5\n0x606f4c\n0x606f50"]
    BB6["Block 6\n0x606f54\n0x606f5c"]
    BB7["Block 7\n0x606f68\n0x606f70"]
    BB8["Block 8\n0x606f74\n0x606f80"]
    BB9["Block 9\n0x606f84\n0x606f8c"]
    BB10["Block 10\n0x606f8c\n0x606f8c"]
    BB11["Block 11\n0x606f90\n0x606fb8"]
    BB12["Block 12\n0x606fbc\n0x606fc0"]
    BB13["Block 13\n0x606fc4\n0x606fc8"]
    BB14["Block 14\n0x606fcc\n0x606fd4"]
    BB15["Block 15\n0x606fe0\n0x606fe8"]
    BB16["Block 16\n0x606fe8\n0x606fe8"]
    BB17["Block 17\n0x606fec\n0x607014"]
    BB18["Block 18\n0x607018\n0x60701c"]
    BB19["Block 19\n0x607020\n0x607024"]
    BB20["Block 20\n0x607028\n0x607030"]
    BB21["Block 21\n0x60703c\n0x607044"]
    BB22["Block 22\n0x607044\n0x607044"]
    BB23["Block 23\n0x607048\n0x607070"]
    BB24["Block 24\n0x607074\n0x607078"]
    BB25["Block 25\n0x60707c\n0x607080"]
    BB26["Block 26\n0x607084\n0x60708c"]
    BB27["Block 27\n0x607098\n0x6070a0"]
    BB28["Block 28\n0x6070a4\n0x6070b0"]
    BB29["Block 29\n0x6070b4\n0x6070bc"]
    BB30["Block 30\n0x6070bc\n0x6070bc"]
    BB31["Block 31\n0x6070c0\n0x6070e8"]
    BB32["Block 32\n0x6070ec\n0x6070f0"]
    BB33["Block 33\n0x6070f4\n0x6070f8"]
    BB34["Block 34\n0x6070fc\n0x607104"]
    BB35["Block 35\n0x607110\n0x607118"]
    BB36["Block 36\n0x607118\n0x607118"]
    BB37["Block 37\n0x60711c\n0x607144"]
    BB38["Block 38\n0x607148\n0x60714c"]
    BB39["Block 39\n0x607150\n0x607154"]
    BB40["Block 40\n0x607158\n0x607160"]
    BB41["Block 41\n0x60716c\n0x607184"]
    BB42["Block 42\n0x607188\n0x6071b4"]
    BB43["Block 43\n0x6071b8\n0x6071bc"]
    BB44["Block 44\n0x6071c0\n0x6071f8"]
    BB45["Block 45\n0x6071fc\n0x607200"]
    BB46["Block 46\n0x607204\n0x607238"]
    BB47["Block 47\n0x60723c\n0x607248"]
    BB48["Block 48\n0x60724c\n0x60727c"]
    BB49["Block 49\n0x607280\n0x607284"]
    BB50["Block 50\n0x607288\n0x6072c0"]
    BB51["Block 51\n0x6072c4\n0x6072cc"]
    BB52["Block 52\n0x6072d0\n0x607304"]
    BB53["Block 53\n0x607308\n0x60730c"]
    BB54["Block 54\n0x607310\n0x607344"]
    BB55["Block 55\n0x607348\n0x607354"]
    BB56["Block 56\n0x607358\n0x60739c"]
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
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB1
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB10
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB10
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB16
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB16
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB22
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB22
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB9
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB35
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB30
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB30
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB41
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB36
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB36
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB29
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB43
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB49
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x606ee4 | 0x606f0c | 0 | 1 |
| 1 | 0x606f10 | 0x606f14 | 2 | 1 |
| 2 | 0x606f14 | 0x606f14 | 3 | 2 |
| 3 | 0x606f18 | 0x606f40 | 1 | 2 |
| 4 | 0x606f44 | 0x606f48 | 1 | 1 |
| 5 | 0x606f4c | 0x606f50 | 2 | 2 |
| 6 | 0x606f54 | 0x606f5c | 1 | 1 |
| 7 | 0x606f68 | 0x606f70 | 1 | 2 |
| 8 | 0x606f74 | 0x606f80 | 1 | 1 |
| 9 | 0x606f84 | 0x606f8c | 2 | 1 |
| 10 | 0x606f8c | 0x606f8c | 3 | 2 |
| 11 | 0x606f90 | 0x606fb8 | 1 | 2 |
| 12 | 0x606fbc | 0x606fc0 | 1 | 1 |
| 13 | 0x606fc4 | 0x606fc8 | 2 | 2 |
| 14 | 0x606fcc | 0x606fd4 | 1 | 1 |
| 15 | 0x606fe0 | 0x606fe8 | 1 | 1 |
| 16 | 0x606fe8 | 0x606fe8 | 3 | 2 |
| 17 | 0x606fec | 0x607014 | 1 | 2 |
| 18 | 0x607018 | 0x60701c | 1 | 1 |
| 19 | 0x607020 | 0x607024 | 2 | 2 |
| 20 | 0x607028 | 0x607030 | 1 | 1 |
| 21 | 0x60703c | 0x607044 | 1 | 1 |
| 22 | 0x607044 | 0x607044 | 3 | 2 |
| 23 | 0x607048 | 0x607070 | 1 | 2 |
| 24 | 0x607074 | 0x607078 | 1 | 1 |
| 25 | 0x60707c | 0x607080 | 2 | 2 |
| 26 | 0x607084 | 0x60708c | 1 | 1 |
| 27 | 0x607098 | 0x6070a0 | 1 | 2 |
| 28 | 0x6070a4 | 0x6070b0 | 1 | 1 |
| 29 | 0x6070b4 | 0x6070bc | 2 | 1 |
| 30 | 0x6070bc | 0x6070bc | 3 | 2 |
| 31 | 0x6070c0 | 0x6070e8 | 1 | 2 |
| 32 | 0x6070ec | 0x6070f0 | 1 | 1 |
| 33 | 0x6070f4 | 0x6070f8 | 2 | 2 |
| 34 | 0x6070fc | 0x607104 | 1 | 1 |
| 35 | 0x607110 | 0x607118 | 1 | 1 |
| 36 | 0x607118 | 0x607118 | 3 | 2 |
| 37 | 0x60711c | 0x607144 | 1 | 2 |
| 38 | 0x607148 | 0x60714c | 1 | 1 |
| 39 | 0x607150 | 0x607154 | 2 | 2 |
| 40 | 0x607158 | 0x607160 | 1 | 1 |
| 41 | 0x60716c | 0x607184 | 1 | 2 |
| 42 | 0x607188 | 0x6071b4 | 1 | 1 |
| 43 | 0x6071b8 | 0x6071bc | 2 | 2 |
| 44 | 0x6071c0 | 0x6071f8 | 1 | 1 |
| 45 | 0x6071fc | 0x607200 | 2 | 2 |
| 46 | 0x607204 | 0x607238 | 1 | 1 |
| 47 | 0x60723c | 0x607248 | 2 | 2 |
| 48 | 0x60724c | 0x60727c | 1 | 1 |
| 49 | 0x607280 | 0x607284 | 2 | 2 |
| 50 | 0x607288 | 0x6072c0 | 1 | 1 |
| 51 | 0x6072c4 | 0x6072cc | 2 | 2 |
| 52 | 0x6072d0 | 0x607304 | 1 | 1 |
| 53 | 0x607308 | 0x60730c | 2 | 2 |
| 54 | 0x607310 | 0x607344 | 1 | 1 |
| 55 | 0x607348 | 0x607354 | 2 | 2 |
| 56 | 0x607358 | 0x60739c | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 62 | **Edges:** 95

```mermaid
flowchart TD
    BB0["Block 0\n0x606ee4\n0x606f0f"]
    BB1["Block 1\n0x606f10\n0x606f17"]
    BB2["Block 2\n0x606f18\n0x606f43"]
    BB3["Block 3\n0x606f44\n0x606f4b"]
    BB4["Block 4\n0x606f4c\n0x606f53"]
    BB5["Block 5\n0x606f54\n0x606f5f"]
    BB6["Block 6\n0x606f60\n0x606f67"]
    BB7["Block 7\n0x606f68\n0x606f73"]
    BB8["Block 8\n0x606f74\n0x606f83"]
    BB9["Block 9\n0x606f84\n0x606f8f"]
    BB10["Block 10\n0x606f90\n0x606fbb"]
    BB11["Block 11\n0x606fbc\n0x606fc3"]
    BB12["Block 12\n0x606fc4\n0x606fcb"]
    BB13["Block 13\n0x606fcc\n0x606fd7"]
    BB14["Block 14\n0x606fd8\n0x606fdf"]
    BB15["Block 15\n0x606fe0\n0x606feb"]
    BB16["Block 16\n0x606fec\n0x607017"]
    BB17["Block 17\n0x607018\n0x60701f"]
    BB18["Block 18\n0x607020\n0x607027"]
    BB19["Block 19\n0x607028\n0x607033"]
    BB20["Block 20\n0x607034\n0x60703b"]
    BB21["Block 21\n0x60703c\n0x607047"]
    BB22["Block 22\n0x607048\n0x607073"]
    BB23["Block 23\n0x607074\n0x60707b"]
    BB24["Block 24\n0x60707c\n0x607083"]
    BB25["Block 25\n0x607084\n0x60708f"]
    BB26["Block 26\n0x607090\n0x607097"]
    BB27["Block 27\n0x607098\n0x6070a3"]
    BB28["Block 28\n0x6070a4\n0x6070b3"]
    BB29["Block 29\n0x6070b4\n0x6070bf"]
    BB30["Block 30\n0x6070c0\n0x6070eb"]
    BB31["Block 31\n0x6070ec\n0x6070f3"]
    BB32["Block 32\n0x6070f4\n0x6070fb"]
    BB33["Block 33\n0x6070fc\n0x607107"]
    BB34["Block 34\n0x607108\n0x60710f"]
    BB35["Block 35\n0x607110\n0x60711b"]
    BB36["Block 36\n0x60711c\n0x607147"]
    BB37["Block 37\n0x607148\n0x60714f"]
    BB38["Block 38\n0x607150\n0x607157"]
    BB39["Block 39\n0x607158\n0x607163"]
    BB40["Block 40\n0x607164\n0x60716b"]
    BB41["Block 41\n0x60716c\n0x607187"]
    BB42["Block 42\n0x607188\n0x6071b7"]
    BB43["Block 43\n0x6071b8\n0x6071bf"]
    BB44["Block 44\n0x6071c0\n0x6071ef"]
    BB45["Block 45\n0x6071f0\n0x6071fb"]
    BB46["Block 46\n0x6071fc\n0x607203"]
    BB47["Block 47\n0x607204\n0x60722f"]
    BB48["Block 48\n0x607230\n0x60723b"]
    BB49["Block 49\n0x60723c\n0x60724b"]
    BB50["Block 50\n0x60724c\n0x60727f"]
    BB51["Block 51\n0x607280\n0x607287"]
    BB52["Block 52\n0x607288\n0x6072b7"]
    BB53["Block 53\n0x6072b8\n0x6072c3"]
    BB54["Block 54\n0x6072c4\n0x6072cf"]
    BB55["Block 55\n0x6072d0\n0x6072fb"]
    BB56["Block 56\n0x6072fc\n0x607307"]
    BB57["Block 57\n0x607308\n0x60730f"]
    BB58["Block 58\n0x607310\n0x60733b"]
    BB59["Block 59\n0x60733c\n0x607347"]
    BB60["Block 60\n0x607348\n0x607357"]
    BB61["Block 61\n0x607358\n0x60739f"]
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
    BB7 -->|"CONDITIONAL JUMP"| BB1
    BB7 -->|"FALL THROUGH"| BB8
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
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB22
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB9
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB35
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB30
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB41
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB36
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB29
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB43
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB54
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB51
    BB60 -->|"FALL THROUGH"| BB61
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x606ee4 | 0x606f0f | 11 |
| 1 | 0x606f10 | 0x606f17 | 2 |
| 2 | 0x606f18 | 0x606f43 | 11 |
| 3 | 0x606f44 | 0x606f4b | 2 |
| 4 | 0x606f4c | 0x606f53 | 2 |
| 5 | 0x606f54 | 0x606f5f | 3 |
| 6 | 0x606f60 | 0x606f67 | 2 |
| 7 | 0x606f68 | 0x606f73 | 3 |
| 8 | 0x606f74 | 0x606f83 | 4 |
| 9 | 0x606f84 | 0x606f8f | 3 |
| 10 | 0x606f90 | 0x606fbb | 11 |
| 11 | 0x606fbc | 0x606fc3 | 2 |
| 12 | 0x606fc4 | 0x606fcb | 2 |
| 13 | 0x606fcc | 0x606fd7 | 3 |
| 14 | 0x606fd8 | 0x606fdf | 2 |
| 15 | 0x606fe0 | 0x606feb | 3 |
| 16 | 0x606fec | 0x607017 | 11 |
| 17 | 0x607018 | 0x60701f | 2 |
| 18 | 0x607020 | 0x607027 | 2 |
| 19 | 0x607028 | 0x607033 | 3 |
| 20 | 0x607034 | 0x60703b | 2 |
| 21 | 0x60703c | 0x607047 | 3 |
| 22 | 0x607048 | 0x607073 | 11 |
| 23 | 0x607074 | 0x60707b | 2 |
| 24 | 0x60707c | 0x607083 | 2 |
| 25 | 0x607084 | 0x60708f | 3 |
| 26 | 0x607090 | 0x607097 | 2 |
| 27 | 0x607098 | 0x6070a3 | 3 |
| 28 | 0x6070a4 | 0x6070b3 | 4 |
| 29 | 0x6070b4 | 0x6070bf | 3 |
| 30 | 0x6070c0 | 0x6070eb | 11 |
| 31 | 0x6070ec | 0x6070f3 | 2 |
| 32 | 0x6070f4 | 0x6070fb | 2 |
| 33 | 0x6070fc | 0x607107 | 3 |
| 34 | 0x607108 | 0x60710f | 2 |
| 35 | 0x607110 | 0x60711b | 3 |
| 36 | 0x60711c | 0x607147 | 11 |
| 37 | 0x607148 | 0x60714f | 2 |
| 38 | 0x607150 | 0x607157 | 2 |
| 39 | 0x607158 | 0x607163 | 3 |
| 40 | 0x607164 | 0x60716b | 2 |
| 41 | 0x60716c | 0x607187 | 7 |
| 42 | 0x607188 | 0x6071b7 | 12 |
| 43 | 0x6071b8 | 0x6071bf | 2 |
| 44 | 0x6071c0 | 0x6071ef | 12 |
| 45 | 0x6071f0 | 0x6071fb | 3 |
| 46 | 0x6071fc | 0x607203 | 2 |
| 47 | 0x607204 | 0x60722f | 11 |
| 48 | 0x607230 | 0x60723b | 3 |
| 49 | 0x60723c | 0x60724b | 4 |
| 50 | 0x60724c | 0x60727f | 13 |
| 51 | 0x607280 | 0x607287 | 2 |
| 52 | 0x607288 | 0x6072b7 | 12 |
| 53 | 0x6072b8 | 0x6072c3 | 3 |
| 54 | 0x6072c4 | 0x6072cf | 3 |
| 55 | 0x6072d0 | 0x6072fb | 11 |
| 56 | 0x6072fc | 0x607307 | 3 |
| 57 | 0x607308 | 0x60730f | 2 |
| 58 | 0x607310 | 0x60733b | 11 |
| 59 | 0x60733c | 0x607347 | 3 |
| 60 | 0x607348 | 0x607357 | 4 |
| 61 | 0x607358 | 0x60739f | 18 |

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
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 10 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 16 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 22 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 30 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 36 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ab80, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32f930, 8) |
| call_arg | callee: (ram, 0x32e1d0, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32f930, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32e1d0, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32e1d0, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |
| call_arg | callee: (ram, 0x32e1d0, 8) |
| call_arg | callee: (ram, 0x32ef30, 8) |

## Call Graph

```mermaid
flowchart LR
    ShutDown["ShutDown"]
    ShutDown_caller["ShutDown"]
    ShutDown_caller --> ShutDown
    Shutdown_callee["Shutdown"]
    ShutDown -->|"call"| Shutdown_callee
    None_callee[""]
    ShutDown --->|"indirect"| None_callee
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    ShutDown -->|"call"| RemoveFromMovingList_callee
    None_callee[""]
    ShutDown --->|"indirect"| None_callee
    None_callee[""]
    ShutDown --->|"indirect"| None_callee
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    ShutDown -->|"call"| RemoveFromMovingList_callee
    None_callee[""]
    ShutDown --->|"indirect"| None_callee
    None_callee[""]
    ShutDown --->|"indirect"| None_callee
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    ShutDown -->|"call"| RemoveFromMovingList_callee
    None_callee[""]
    ShutDown --->|"indirect"| None_callee
    None_callee[""]
    ShutDown --->|"indirect"| None_callee
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    ShutDown -->|"call"| RemoveFromMovingList_callee
    None_callee[""]
    ShutDown --->|"indirect"| None_callee
    None_callee[""]
    ShutDown --->|"indirect"| None_callee
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    ShutDown -->|"call"| RemoveFromMovingList_callee
    None_callee[""]
    ShutDown --->|"indirect"| None_callee
    None_callee[""]
    ShutDown --->|"indirect"| None_callee
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    ShutDown -->|"call"| RemoveFromMovingList_callee
    None_callee[""]
    ShutDown --->|"indirect"| None_callee
    Flush_callee["Flush"]
    ShutDown -->|"call"| Flush_callee
    Flush_callee["Flush"]
    ShutDown -->|"call"| Flush_callee
    sprintf_callee["sprintf"]
    ShutDown -->|"call"| sprintf_callee
    Flush_callee["Flush"]
    ShutDown -->|"call"| Flush_callee
    sprintf_callee["sprintf"]
    ShutDown -->|"call"| sprintf_callee
    Flush_callee["Flush"]
    ShutDown -->|"call"| Flush_callee
    sprintf_callee["sprintf"]
    ShutDown -->|"call"| sprintf_callee
    Flush_callee["Flush"]
    ShutDown -->|"call"| Flush_callee
    sprintf_callee["sprintf"]
    ShutDown -->|"call"| sprintf_callee
    Flush_callee["Flush"]
    ShutDown -->|"call"| Flush_callee
    sprintf_callee["sprintf"]
    ShutDown -->|"call"| sprintf_callee
    Flush_callee["Flush"]
    ShutDown -->|"call"| Flush_callee
    Flush_callee["Flush"]
    ShutDown -->|"call"| Flush_callee
    Flush_callee["Flush"]
    ShutDown -->|"call"| Flush_callee
    DeAllocateData_callee["DeAllocateData"]
    ShutDown -->|"call"| DeAllocateData_callee
    DeAllocateData_callee["DeAllocateData"]
    ShutDown -->|"call"| DeAllocateData_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ShutDown` | `CWorld` | `0x31c2a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Shutdown` | `CIplStore` | `0x31ab80` | `0x606f00` | No | Yes | Shutdown |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x606f28` | Yes | No |  |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x606f48` | No | Yes | RemoveFromMovingList |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x606f5c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x606fa0` | Yes | No |  |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x606fc0` | No | Yes | RemoveFromMovingList |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x606fd4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x606ffc` | Yes | No |  |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x60701c` | No | Yes | RemoveFromMovingList |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x607030` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x607058` | Yes | No |  |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x607078` | No | Yes | RemoveFromMovingList |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x60708c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6070d0` | Yes | No |  |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x6070f0` | No | Yes | RemoveFromMovingList |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x607104` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x60712c` | Yes | No |  |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x60714c` | No | Yes | RemoveFromMovingList |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x607160` | Yes | No |  |
| `Flush` | `CPtrListSingleLink` | `0x32f930` | `0x607170` | No | Yes | Flush |
| `Flush` | `CPtrListDoubleLink` | `0x32e1d0` | `0x607178` | No | Yes | Flush |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x6071f0` | No | Yes | sprintf |
| `Flush` | `CPtrListSingleLink` | `0x32f930` | `0x6071f8` | No | Yes | Flush |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x607230` | No | Yes | sprintf |
| `Flush` | `CPtrListDoubleLink` | `0x32e1d0` | `0x607238` | No | Yes | Flush |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x6072b8` | No | Yes | sprintf |
| `Flush` | `CPtrListDoubleLink` | `0x32e1d0` | `0x6072c0` | No | Yes | Flush |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x6072fc` | No | Yes | sprintf |
| `Flush` | `CPtrListDoubleLink` | `0x32e1d0` | `0x607304` | No | Yes | Flush |
| `sprintf` | `<EXTERNAL>` | `0x32ef30` | `0x60733c` | No | Yes | sprintf |
| `Flush` | `CPtrListDoubleLink` | `0x32e1d0` | `0x607344` | No | Yes | Flush |
| `Flush` | `CPtrListDoubleLink` | `0x32e1d0` | `0x607360` | No | Yes | Flush |
| `Flush` | `CPtrListDoubleLink` | `0x32e1d0` | `0x60736c` | No | Yes | Flush |
| `DeAllocateData` | `CPlayerPedData` | `0x326d70` | `0x60737c` | No | Yes | DeAllocateData |
| `DeAllocateData` | `CPlayerPedData` | `0x326d70` | `0x60739c` | No | Yes | DeAllocateData |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f200` | — | — | DATA | No | Yes |
| `0x31c2ac` | CWorld::ShutDown | CWorld | COMPUTED_CALL | Yes | Yes |
| `0x879ba8` | — | — | INDIRECTION | No | Yes |
| `0x8d5018` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CWorld::ShutDown | CWorld | WRITE | Yes | Yes |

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

