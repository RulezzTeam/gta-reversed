# Function: `BroadcastDeparture`

> **Qualified Name:** `CPedAttractor::BroadcastDeparture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a0480` |
| **Signature** | `bool BroadcastDeparture(CPedAttractor * this, CPed * pLeavingPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAttractor` |
| **Class** | `CPedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 170 |
| **Body Range** | `0x6a0480` .. `0x6a0727` |

## Function Metadata

**Comment:**

PedAttractor.cpp:406
DWARF DIE: d67a5a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool BroadcastDeparture(CPedAttractor * this, CPed * pLeavingPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a0480
 * Qualified namespace: CPedAttractor
 * Class / struct (namespace): CPedAttractor
 * Signature: bool BroadcastDeparture(CPedAttractor * this, CPed * pLeavingPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskComplexGoToAttractor @ 0x32b4b0 | CTaskComplexGoToAttractor
 * CALLEE: SetTaskForPed @ 0x69fb4c | CPedAttractor
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * TYPE: CPed * | CPed
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: CPedTaskPair * | CPedTaskPair
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTaskComplexGoToAttractor * | CTaskComplexGoToAttractor
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: int | int
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:406
   DWARF DIE: d67a5a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool BroadcastDeparture(CPedAttractor * this, CPed * pLeavingPed) */

bool __thiscall CPedAttractor::BroadcastDeparture(CPedAttractor *this,CPed *pLeavingPed)

{
  CPed **__dest;
  uint uVar1;
  CPedTaskPair *__dest_00;
  uint uVar2;
  uint uVar3;
  CTaskComplexSequence *this_00;
  CTaskSimpleStandStill *this_01;
  CTaskComplexGoToAttractor *pCVar4;
  long lVar5;
  CPed *pCVar6;
  int iDuration;
  uint uVar7;
  float fVar8;
  float local_84;
  CVector CStack_80;
  
                    /* Unresolved local var: int iFreeSlot@[???]
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
                    /* Begin: inline uint n(SArray<CPed_*> * this) */
  uVar3 = (this->m_arrivedPeds).numEntries;
  if (0 < (int)uVar3) {
    lVar5 = 0;
    uVar7 = 0xffffffff;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPed * pArrivedPed@[???] */
      pCVar6 = (this->m_arrivedPeds).dataPtr[lVar5];
      uVar2 = (uint)lVar5;
      if (pCVar6 != pLeavingPed) {
        uVar2 = uVar7;
      }
      lVar5 = lVar5 + 1;
    } while ((lVar5 < (int)uVar3) && (uVar7 = uVar2, pCVar6 != pLeavingPed));
    if (-1 < (int)uVar2) {
      if ((int)(uVar2 + 1) < (int)uVar3) {
        iDuration = uVar2 * 2000;
        uVar7 = uVar2;
        do {
          iDuration = iDuration + 2000;
                    /* Begin: lexical_block_2
                       Unresolved local var: CPed * pArrivedPed@[???]
                       Unresolved local var: CVector vAttractPos@[???]
                       Unresolved local var: float fAttractHeading@[???]
                       Unresolved local var: float fTime@[???]
                       Unresolved local var: CTaskComplexSequence * pTaskSeq@[???]
                       Unresolved local var: int iSlot@[???]
                       Begin: inline CPed * * operator[](SArray<CPed_*> * this, uint index) */
          uVar1 = uVar7 + 1;
          pCVar6 = (this->m_arrivedPeds).dataPtr[uVar1];
          (*this->_vptr_CPedAttractor[4])(this,(ulong)uVar7,&CStack_80);
          (*this->_vptr_CPedAttractor[5])(this,(ulong)uVar7,&local_84);
          fVar8 = this->m_fAchieveQueueShuffleTime;
          this_00 = CTask::operator_new(0x70);
          CTaskComplexSequence::CTaskComplexSequence(this_00);
          this_01 = CTask::operator_new(0x28);
          CTaskSimpleStandStill::CTaskSimpleStandStill(this_01,iDuration,false,false,8.0);
          CTaskComplexSequence::AddTask(this_00,(CTask *)this_01);
          pCVar4 = CTask::operator_new(0x40);
          CTaskComplexGoToAttractor::CTaskComplexGoToAttractor
                    (pCVar4,this,&CStack_80,local_84,fVar8,uVar7,4);
          CTaskComplexSequence::AddTask(this_00,(CTask *)pCVar4);
          SetTaskForPed(this,pCVar6,(CTask *)this_00);
          uVar7 = uVar1;
        } while (uVar3 - 1 != uVar1);
      }
                    /* Begin: lexical_block_3
                       Unresolved local var: uint it@[???] */
      uVar3 = (this->m_pedTaskPairs).numEntries;
      if (uVar3 != 0) {
        uVar7 = 0;
        do {
                    /* Begin: lexical_block_3_1 - Disjoint
                       Unresolved local var: CPedTaskPair * r@[???]
                       Begin: inline CPedTaskPair * operator[](SArray<CPedTaskPair> * this, uint
                       index) */
          __dest_00 = (this->m_pedTaskPairs).dataPtr + uVar7;
          if (__dest_00->m_pPed == pLeavingPed) {
                    /* Begin: inline void Remove(SArray<CPedTaskPair> * this, uint index) */
            memmove(__dest_00,__dest_00 + 1,(ulong)((uVar3 - 1) - uVar7) << 5);
            (this->m_pedTaskPairs).numEntries = (this->m_pedTaskPairs).numEntries - 1;
            break;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < uVar3);
      }
                    /* Begin: inline void Remove(SArray<CPed_*> * this, uint index) */
      __dest = (this->m_arrivedPeds).dataPtr + uVar2;
      memmove(__dest,__dest + 1,(ulong)((this->m_arrivedPeds).numEntries + ~uVar2) << 3);
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
      uVar3 = (this->m_attractPeds).numEntries;
      uVar7 = (this->m_arrivedPeds).numEntries - 1;
      (this->m_arrivedPeds).numEntries = uVar7;
      if (0 < (int)uVar3) {
        lVar5 = 0;
        while( true ) {
                    /* Begin: lexical_block_5_1
                       Unresolved local var: CPed * pAttractPed@[???]
                       Unresolved local var: CVector vPos@[???]
                       Unresolved local var: int iSlot@[???]
                       Unresolved local var: float fHeading@[???]
                       Unresolved local var: float fTime@[???] */
          pCVar6 = (this->m_attractPeds).dataPtr[lVar5];
          (*this->_vptr_CPedAttractor[4])(this,(ulong)uVar7,&CStack_80);
          (*this->_vptr_CPedAttractor[5])(this,(ulong)uVar7,&local_84);
          fVar8 = this->m_fAchieveQueueTime;
          pCVar4 = CTask::operator_new(0x40);
          CTaskComplexGoToAttractor::CTaskComplexGoToAttractor
                    (pCVar4,this,&CStack_80,local_84,fVar8,uVar7,4);
          SetTaskForPed(this,pCVar6,(CTask *)pCVar4);
          if ((ulong)uVar3 - 1 == lVar5) break;
          uVar7 = (this->m_arrivedPeds).numEntries;
          lVar5 = lVar5 + 1;
        }
      }
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a04a8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6a04a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000033a, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x6a04a8` | **PTRSUB** | `(unique, 0x10000112, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6a04a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000112, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a04a8` | **CAST** | `(unique, 0x1000033a, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 5 | `0x6a04b4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000033e, 4)` | Signed integer less-than (<) |
| 6 | `0x6a04b4` | **CBRANCH** | `` | `(ram, 0x6a0610, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 7 | `0x6a04b4` | **CAST** | `(unique, 0x1000033e, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 8 | `0x6a04b8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6a04b8` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a04b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000122, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a04bc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x6a04c0` | **COPY** | `(register, 0x40d0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 13 | `0x6a04c0` | **COPY** | `(unique, 0x1000032a, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 14 | `0x6a04c4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x6a04c4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6a04c4` | **MULTIEQUAL** | `(register, 0x40d0, 4)` | `(unique, 0x1000032a, 4), (unique, 0x1000032e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x6a04c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x6a04c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 19 | `0x6a04cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x6a04cc` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x10000322, 4), (unique, 0x10000326, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6a04cc` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x6a04cc` | **COPY** | `(unique, 0x10000322, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 23 | `0x6a04cc` | **COPY** | `(unique, 0x10000326, 4)` | `(register, 0x40d0, 4)` | Direct copy/assignment of a value |
| 24 | `0x6a04d0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 25 | `0x6a04d8` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 26 | `0x6a04d8` | **CBRANCH** | `` | `(ram, 0x6a04e4, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6a04dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 28 | `0x6a04e0` | **CBRANCH** | `` | `(ram, 0x6a04c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6a04e0` | **COPY** | `(unique, 0x1000032e, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 30 | `0x6a04e4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000342, 4)` | Signed integer less-than (<) |
| 31 | `0x6a04e4` | **CBRANCH** | `` | `(ram, 0x6a0610, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6a04e4` | **CAST** | `(unique, 0x10000342, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 33 | `0x6a04e8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x3b200, 4), (const, 0x1, 4)` | Integer addition |
| 34 | `0x6a04f0` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x10000346, 4), (unique, 0x1000034a, 4)` | Signed integer less-than (<) |
| 35 | `0x6a04f0` | **CBRANCH** | `` | `(ram, 0x6a05dc, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6a04f0` | **CAST** | `(unique, 0x10000346, 4)` | `(unique, 0x22f00, 4)` | Type cast without changing bit representation |
| 37 | `0x6a04f0` | **CAST** | `(unique, 0x1000034a, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 38 | `0x6a04f4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer subtraction |
| 39 | `0x6a04fc` | **INT_MULT** | `(unique, 0x55e00, 4)` | `(unique, 0x3b200, 4), (const, 0x7d0, 4)` | Integer multiplication |
| 40 | `0x6a0500` | **INT_ADD** | `(register, 0x40a8, 4)` | `(unique, 0x10000106, 4), (const, 0x7d0, 4)` | Integer addition |
| 41 | `0x6a0508` | **INT_ZEXT** | `(register, 0x40b0, 8)` | `(unique, 0x100000ce, 4)` | Zero-extend integer to a larger bit-width |
| 42 | `0x6a0508` | **COPY** | `(unique, 0x10000332, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 43 | `0x6a050c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x6a050c` | **MULTIEQUAL** | `(unique, 0x100000ce, 4)` | `(unique, 0x10000332, 4), (unique, 0x10000336, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x6a050c` | **MULTIEQUAL** | `(unique, 0x10000106, 4)` | `(unique, 0x55e00, 4), (register, 0x40a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 46 | `0x6a050c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 47 | `0x6a050c` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6a050c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6a0510` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014a, 8)` | Load value from memory address |
| 50 | `0x6a0510` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6a0514` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100000ce, 4), (const, 0x1, 4)` | Integer addition |
| 52 | `0x6a0518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6a051c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 54 | `0x6a051c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 55 | `0x6a051c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 56 | `0x6a0520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x6a0520` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6a0528` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x100000ce, 4)` | Zero-extend integer to a larger bit-width |
| 59 | `0x6a052c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 60 | `0x6a052c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x6a0530` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000162, 8)` | Load value from memory address |
| 62 | `0x6a0530` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6a0534` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6a0540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x6a0540` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6a0544` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40b0, 8), ...` | Indirect (virtual/computed) function call |
| 67 | `0x6a0544` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6a0548` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 69 | `0x6a0548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6a0550` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 71 | `0x6a0550` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6a0558` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 73 | `0x6a0558` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x6a0560` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 75 | `0x6a0560` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x6a0578` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (co...` | Direct function call |
| 77 | `0x6a0578` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6a0584` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000034e, 8)` | Direct function call |
| 79 | `0x6a0584` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6a0584` | **CAST** | `(unique, 0x1000034e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 81 | `0x6a058c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 82 | `0x6a058c` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6a0594` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6a05ac` | **CALL** | `` | `(ram, 0x32b4b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 85 | `0x6a05ac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x103, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x6a05b8` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000356, 8)` | Direct function call |
| 87 | `0x6a05b8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x6a05b8` | **CAST** | `(unique, 0x10000356, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 89 | `0x6a05c8` | **CALL** | `` | `(ram, 0x69fb4c, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (un...` | Direct function call |
| 90 | `0x6a05c8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x10c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x6a05c8` | **CAST** | `(unique, 0x1000035e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 92 | `0x6a05cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x78c00, 4), (unique, 0x22f00, 4)` | Integer inequality comparison (!=) |
| 93 | `0x6a05d8` | **CBRANCH** | `` | `(ram, 0x6a050c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x6a05d8` | **COPY** | `(unique, 0x10000336, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 95 | `0x6a05dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 96 | `0x6a05dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x6a05dc` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6a05dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000182, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6a05e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 100 | `0x6a05e0` | **CBRANCH** | `` | `(ram, 0x6a0638, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 101 | `0x6a05e4` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x6a05e4` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x6a05e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000192, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6a05e8` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 105 | `0x6a05ec` | **INT_ZEXT** | `(register, 0x4058, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 106 | `0x6a05ec` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x6a05f0` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x6a05f4` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100001aa, 8)` | Load value from memory address |
| 109 | `0x6a05f4` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6a05f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 111 | `0x6a05fc` | **CBRANCH** | `` | `(ram, 0x6a0618, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 112 | `0x6a0600` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 113 | `0x6a0604` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 114 | `0x6a0608` | **CBRANCH** | `` | `(ram, 0x6a05ec, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 115 | `0x6a0618` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 116 | `0x6a061c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 117 | `0x6a061c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 118 | `0x6a0620` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 119 | `0x6a0624` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Left bit shift |
| 120 | `0x6a0628` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 121 | `0x6a0628` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6a062c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x6a062c` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6a062c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6a0630` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 126 | `0x6a0634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 127 | `0x6a0634` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6a0634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6a0638` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 130 | `0x6a0638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x6a0638` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x6a0638` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6a063c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x6a063c` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6a063c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6a0640` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x3b200, 4)` | Bitwise NOT (one's complement) |
| 137 | `0x6a0644` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 138 | `0x6a0644` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x6a0648` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x56300, 4)` | Integer addition |
| 140 | `0x6a0648` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 141 | `0x6a064c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x6a0650` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 143 | `0x6a0654` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 144 | `0x6a0654` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6a0658` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 146 | `0x6a0658` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6a0658` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000020a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6a065c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 149 | `0x6a065c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 150 | `0x6a065c` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6a065c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6a0660` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 153 | `0x6a0668` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 154 | `0x6a0668` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x6a0668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6a066c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000366, 4)` | Signed integer less-than (<) |
| 157 | `0x6a066c` | **CBRANCH** | `` | `(ram, 0x6a0700, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 158 | `0x6a066c` | **CAST** | `(unique, 0x10000366, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 159 | `0x6a0670` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 160 | `0x6a0674` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 161 | `0x6a0678` | **BRANCH** | `` | `(ram, 0x6a0684, 1)` | Unconditional jump to target address |
| 162 | `0x6a067c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x6a067c` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x6a067c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6a0680` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 166 | `0x6a0684` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x6a0684` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x6a0684` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6a0684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6a0684` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x6a0684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6a0688` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8)` | Load value from memory address |
| 173 | `0x6a0688` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x6a068c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6a0694` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 176 | `0x6a0694` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x6a0698` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 178 | `0x6a0698` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x6a069c` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 180 | `0x6a06a0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 181 | `0x6a06a0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x6a06a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000272, 8)` | Load value from memory address |
| 183 | `0x6a06a4` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6a06a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6a06b0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 186 | `0x6a06b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 187 | `0x6a06b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x6a06b8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 189 | `0x6a06b8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6a06bc` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 191 | `0x6a06bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x6a06c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 193 | `0x6a06c4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6a06cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6a06e4` | **CALL** | `` | `(ram, 0x32b4b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 196 | `0x6a06e4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6a06f4` | **CALL** | `` | `(ram, 0x69fb4c, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (un...` | Direct function call |
| 198 | `0x6a06f4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6a06f4` | **CAST** | `(unique, 0x1000036a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 200 | `0x6a06f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (register, 0x40b8, 8)` | Integer equality comparison (==) |
| 201 | `0x6a06fc` | **CBRANCH** | `` | `(ram, 0x6a067c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 202 | `0x6a0724` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 203 | `0x6a0724` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 204 | `0x6a0724` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 205 | `0x6a0724` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_MULT | Integer multiplication |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| STORE | Store value to memory address |
| INT_NEGATE | Bitwise NOT (one's complement) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLeavingPed | (register, 0x4008, 8) | ? | — | 78 | 312 | 234 |
| this | (register, 0x4000, 8) | ? | — | 186 | 2213 | 2027 |
| __dest_00 | (unique, 0x24100, 8) | ? | — | 561 | 2187 | 1626 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1818 | 1819 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1796 | 1819 | 23 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1796 | 1797 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1797 | 1798 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1798 | 1799 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1799 | 1800 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1800 | 1801 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1801 | 1802 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1802 | 1803 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 259 | 1804 | 1545 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1804 | 1805 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1805 | 1806 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1806 | 1819 | 13 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1807 | 1818 | 11 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1807 | 1816 | 9 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1808 | 1816 | 8 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1808 | 1815 | 7 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1809 | 1815 | 6 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1809 | 1810 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1810 | 1811 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 465 | 1812 | 1347 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1812 | 1813 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 1813 | 1815 | 2 |
| uVar2 | (unique, 0x3b200, 4) | ? | — | 124 | 2244 | 2120 |
| uVar2 | (unique, 0x10000322, 4) | ? | — | 747 | 2236 | 1489 |
| uVar2 | (unique, 0x10000326, 4) | ? | — | 747 | 2237 | 1490 |
| __dest | (unique, 0x22800, 8) | ? | — | 370 | 2197 | 1827 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 164 | 2241 | 2077 |
| this_01 | (register, 0x4000, 8) | ? | — | 219 | 2247 | 2028 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 237 | 2248 | 2011 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 443 | 2251 | 1808 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 289 | 548 | 259 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 375 | 2250 | 1875 |
| uVar3 | (unique, 0x4cd00, 4) | ? | — | 50 | 2246 | 2196 |
| this_00 | (register, 0x4000, 8) | ? | — | 213 | 2249 | 2036 |
| iDuration | (unique, 0x55e00, 4) | ? | — | 142 | 1795 | 1653 |
| iDuration | (unique, 0x10000106, 4) | ? | — | 147 | 1795 | 1648 |
| iDuration | (register, 0x40a8, 4) | ? | — | 147 | 1795 | 1648 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 321 | 1767 | 1446 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 539 | 1784 | 1245 |
| uVar7 | (unique, 0x78c00, 4) | ? | — | 377 | 1784 | 1407 |
| uVar7 | (unique, 0x100000ce, 4) | ? | — | 156 | 1755 | 1599 |
| uVar7 | (unique, 0x1000032a, 4) | ? | — | 1741 | 2238 | 497 |
| uVar7 | (unique, 0x1000032e, 4) | ? | — | 1741 | 2239 | 498 |
| uVar7 | (unique, 0x10000332, 4) | ? | — | 1755 | 2240 | 485 |
| uVar7 | (unique, 0x10000336, 4) | ? | — | 1755 | 2241 | 486 |
| uVar7 | (register, 0x4048, 4) | ? | — | 297 | 1767 | 1470 |
| uVar7 | (register, 0x4048, 4) | ? | — | 1766 | 1767 | 1 |
| uVar7 | (register, 0x40a0, 4) | ? | — | 415 | 1784 | 1369 |
| uVar7 | (register, 0x40d0, 4) | ? | — | 1741 | 2237 | 496 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 90 | 1244 | 1154 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 544 | 1326 | 782 |
| lVar5 | (register, 0x4048, 8) | ? | — | 90 | 2171 | 2081 |
| lVar5 | (register, 0x4048, 8) | ? | — | 67 | 1244 | 1177 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 475 | 2210 | 1735 |
| lVar5 | (register, 0x40b8, 8) | ? | — | 393 | 1326 | 933 |
| pCVar6 | (register, 0x4058, 8) | ? | — | 73 | 109 | 36 |
| pCVar6 | (register, 0x40a8, 8) | ? | — | 412 | 470 | 58 |
| pCVar6 | (register, 0x40b8, 8) | ? | — | 179 | 268 | 89 |
| fVar8 | (register, 0x5100, 4) | ? | — | 436 | 465 | 29 |
| fVar8 | (register, 0x5120, 4) | ? | — | 204 | 259 | 55 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pLeavingPed | CPed * | 1 |
| this | CPedAttractor * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x6a050c | INDIRECT@0x6a052c |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x6a05dc | INDIRECT@0x6a0628, MULTIEQUAL@0x6a0638, MULTIEQUAL@0x6a0638 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x6a0638 | INDIRECT@0x6a0654 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | 0x6a0684 | INDIRECT@0x6a06a0 |
| uVar2 | (unique, 0x3b200, 4) | 0x6a04cc | COPY@0x6a04e0, CAST@0x6a04e4, INT_ADD@0x6a04e8, INT_MULT@0x6a04fc, COPY@0x6a0508, INT_N... |
| iDuration | (unique, 0x10000106, 4) | 0x6a050c | INT_ADD@0x6a0500 |
| uVar7 | (unique, 0x100000ce, 4) | 0x6a050c | INT_ZEXT@0x6a0508, INT_ADD@0x6a0514, INT_ZEXT@0x6a0528, CALL@0x6a05ac |
| uVar7 | (register, 0x4048, 4) | 0x6a05ec | INT_ZEXT@0x6a05ec, INT_SUB@0x6a061c, INT_ADD@0x6a0600 |
| uVar7 | (register, 0x40a0, 4) | 0x6a0684 | INT_ZEXT@0x6a069c, INT_ZEXT@0x6a06b0, CALL@0x6a06e4 |
| uVar7 | (register, 0x40d0, 4) | 0x6a04c4 | COPY@0x6a04cc |
| lVar5 | (register, 0x4048, 8) | 0x6a04c4 | PTRADD@0x6a04c4, SUBPIECE@0x6a04cc, INT_ADD@0x6a04d0 |
| lVar5 | (register, 0x40b8, 8) | 0x6a0684 | PTRADD@0x6a0694, INT_EQUAL@0x6a06f8, INT_ADD@0x6a0680 |

### SSA Def-Use Graph

Nodes: 64 | Edges: 199

## Decompiler AST

Nodes: 434 | Edges: 433

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a0480 | — |
| block_1 | BlockNode | B1 | 0x6a04b8 | — |
| block_2 | BlockNode | B2 | 0x6a04c4 | — |
| block_3 | BlockNode | B3 | 0x6a04cc | — |
| block_4 | BlockNode | B4 | 0x6a04cc | — |
| block_5 | BlockNode | B5 | 0x6a04dc | — |
| block_6 | BlockNode | B6 | 0x6a04e4 | — |
| block_7 | BlockNode | B7 | 0x6a04e8 | — |
| block_8 | BlockNode | B8 | 0x6a04f4 | — |
| block_9 | BlockNode | B9 | 0x6a050c | — |
| block_10 | BlockNode | B10 | 0x6a05dc | — |
| block_11 | BlockNode | B11 | 0x6a05e4 | — |
| block_12 | BlockNode | B12 | 0x6a05ec | — |
| block_13 | BlockNode | B13 | 0x6a0618 | — |
| block_14 | BlockNode | B14 | 0x6a0600 | — |
| block_15 | BlockNode | B15 | 0x6a0638 | — |
| block_16 | BlockNode | B16 | 0x6a0670 | — |
| block_17 | BlockNode | B17 | 0x6a0684 | — |
| block_18 | BlockNode | B18 | 0x6a067c | — |
| block_19 | BlockNode | B19 | 0x6a0700 | — |
| block_20 | BlockNode | B20 | 0x6a0610 | — |
| stmt_0 | StmtNode | load | 0x6a04a8 | 0 |
| expr_1 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a04a8 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x1000033a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x6a04a8 | 2 |
| expr_5 | ExprNode | (unique, 0x10000112, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a04a8 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000112, 8), (const, 0x4, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a04a8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000033a, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a04b4 | 5 |
| expr_11 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000033e, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x6a04b4 | 6 |
| expr_13 | ExprNode | None (ram, 0x6a0610, 1), (unique, 0x2400, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x6a04b4 | 7 |
| expr_15 | ExprNode | (unique, 0x1000033e, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_16 | StmtNode | load | 0x6a04b8 | 8 |
| expr_17 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a04b8 | 9 |
| expr_19 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a04b8 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000122, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a04bc | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a04c0 | 12 |
| expr_25 | ExprNode | (register, 0x40d0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a04c0 | 13 |
| expr_27 | ExprNode | (unique, 0x1000032a, 4) (register, 0x40d0, 4) | — | — |
| stmt_28 | StmtNode | load | 0x6a04c4 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a04c4 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a04c4 | 16 |
| expr_33 | ExprNode | (register, 0x40d0, 4) (unique, 0x1000032a, 4), (unique, 0x1000032e, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a04c4 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_36 | StmtNode | assignment | 0x6a04c8 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x6a04cc | 19 |
| expr_39 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a04cc | 20 |
| expr_41 | ExprNode | (unique, 0x3b200, 4) (unique, 0x10000322, 4), (unique, 0x10000326, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a04cc | 21 |
| expr_43 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a04cc | 22 |
| expr_45 | ExprNode | (unique, 0x10000322, 4) (register, 0x4048, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x6a04cc | 23 |
| expr_47 | ExprNode | (unique, 0x10000326, 4) (register, 0x40d0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a04d0 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a04d8 | 25 |
| expr_51 | ExprNode | (unique, 0x2200, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x6a04d8 | 26 |
| expr_53 | ExprNode | None (ram, 0x6a04e4, 1), (unique, 0x2200, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a04dc | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6a04e0 | 28 |
| expr_57 | ExprNode | None (ram, 0x6a04c4, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a04e0 | 29 |
| expr_59 | ExprNode | (unique, 0x1000032e, 4) (unique, 0x3b200, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a04e4 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x10000342, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x6a04e4 | 31 |
| expr_63 | ExprNode | None (ram, 0x6a0610, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x6a04e4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000342, 4) (unique, 0x3b200, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a04e8 | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 4) (unique, 0x3b200, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a04f0 | 34 |
| expr_69 | ExprNode | (unique, 0x2200, 1) (unique, 0x10000346, 4), (unique, 0x1000034a, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6a04f0 | 35 |
| expr_71 | ExprNode | None (ram, 0x6a05dc, 1), (unique, 0x2200, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a04f0 | 36 |
| expr_73 | ExprNode | (unique, 0x10000346, 4) (unique, 0x22f00, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a04f0 | 37 |
| expr_75 | ExprNode | (unique, 0x1000034a, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a04f4 | 38 |
| expr_77 | ExprNode | (unique, 0x78c00, 4) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a04fc | 39 |
| expr_79 | ExprNode | (unique, 0x55e00, 4) (unique, 0x3b200, 4), (const, 0x7d0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a0500 | 40 |
| expr_81 | ExprNode | (register, 0x40a8, 4) (unique, 0x10000106, 4), (const, 0x7d0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a0508 | 41 |
| expr_83 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000ce, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a0508 | 42 |
| expr_85 | ExprNode | (unique, 0x10000332, 4) (unique, 0x3b200, 4) | — | — |
| stmt_86 | StmtNode | load | 0x6a050c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a050c | 44 |
| expr_89 | ExprNode | (unique, 0x100000ce, 4) (unique, 0x10000332, 4), (unique, 0x10000336, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a050c | 45 |
| expr_91 | ExprNode | (unique, 0x10000106, 4) (unique, 0x55e00, 4), (register, 0x40a8, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a050c | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_94 | StmtNode | assignment | 0x6a050c | 47 |
| expr_95 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a050c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013a, 8), (const, 0x8, 8) | — | — |
| stmt_98 | StmtNode | load | 0x6a0510 | 49 |
| expr_99 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000014a, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a0510 | 50 |
| expr_101 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a0514 | 51 |
| expr_103 | ExprNode | (unique, 0x22f00, 4) (unique, 0x100000ce, 4), (const, 0x1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a0518 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a051c | 53 |
| expr_107 | ExprNode | (unique, 0xab00, 8) (unique, 0x22f00, 4) | — | — |
| stmt_108 | StmtNode | load | 0x6a051c | 54 |
| expr_109 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a051c | 55 |
| expr_111 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_112 | StmtNode | load | 0x6a0520 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6a0520 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a0528 | 58 |
| expr_117 | ExprNode | (register, 0x4008, 8) (unique, 0x100000ce, 4) | — | — |
| stmt_118 | StmtNode | call | 0x6a052c | 59 |
| expr_119 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un... | — | — |
| stmt_120 | StmtNode | assignment | 0x6a052c | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xba, 4) | — | — |
| stmt_122 | StmtNode | load | 0x6a0530 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000162, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a0530 | 62 |
| expr_125 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6a0534 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | — | — |
| stmt_128 | StmtNode | load | 0x6a0540 | 64 |
| expr_129 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a0540 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x6a0544 | 66 |
| expr_133 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (un... | — | — |
| stmt_134 | StmtNode | assignment | 0x6a0544 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xca, 4) | — | — |
| stmt_136 | StmtNode | load | 0x6a0548 | 68 |
| expr_137 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a0548 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x54, 8) | — | — |
| stmt_140 | StmtNode | call | 0x6a0550 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a0550 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xd5, 4) | — | — |
| stmt_144 | StmtNode | call | 0x6a0558 | 72 |
| expr_145 | ExprNode | None (ram, 0x32ed90, 8), (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a0558 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xd8, 4) | — | — |
| stmt_148 | StmtNode | call | 0x6a0560 | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a0560 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xdb, 4) | — | — |
| stmt_152 | StmtNode | call | 0x6a0578 | 76 |
| expr_153 | ExprNode | None (ram, 0x322130, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (const... | — | — |
| stmt_154 | StmtNode | assignment | 0x6a0578 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xe6, 4) | — | — |
| stmt_156 | StmtNode | call | 0x6a0584 | 78 |
| expr_157 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000034e, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a0584 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xea, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a0584 | 80 |
| expr_161 | ExprNode | (unique, 0x1000034e, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | call | 0x6a058c | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a058c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xed, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a0594 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_168 | StmtNode | call | 0x6a05ac | 84 |
| expr_169 | ExprNode | None (ram, 0x32b4b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_170 | StmtNode | assignment | 0x6a05ac | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x103, 4) | — | — |
| stmt_172 | StmtNode | call | 0x6a05b8 | 86 |
| expr_173 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000356, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a05b8 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x107, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a05b8 | 88 |
| expr_177 | ExprNode | (unique, 0x10000356, 8) (register, 0x4000, 8) | — | — |
| stmt_178 | StmtNode | call | 0x6a05c8 | 89 |
| expr_179 | ExprNode | None (ram, 0x69fb4c, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (uniqu... | — | — |
| stmt_180 | StmtNode | assignment | 0x6a05c8 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x10c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a05c8 | 91 |
| expr_183 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6a05cc | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (unique, 0x78c00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x6a05d8 | 93 |
| expr_187 | ExprNode | None (ram, 0x6a050c, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a05d8 | 94 |
| expr_189 | ExprNode | (unique, 0x10000336, 4) (unique, 0x22f00, 4) | — | — |
| stmt_190 | StmtNode | load | 0x6a05dc | 95 |
| expr_191 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a05dc | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x6a05dc | 97 |
| expr_195 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a05dc | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000182, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a05e0 | 99 |
| expr_199 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x6a05e0 | 100 |
| expr_201 | ExprNode | None (ram, 0x6a0638, 1), (unique, 0x31500, 1) | — | — |
| stmt_202 | StmtNode | load | 0x6a05e4 | 101 |
| expr_203 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6a05e4 | 102 |
| expr_205 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6a05e4 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000192, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a05e8 | 104 |
| expr_209 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a05ec | 105 |
| expr_211 | ExprNode | (register, 0x4058, 8) (register, 0x4048, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6a05ec | 106 |
| expr_213 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a05f0 | 107 |
| expr_215 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_216 | StmtNode | load | 0x6a05f4 | 108 |
| expr_217 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100001aa, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a05f4 | 109 |
| expr_219 | ExprNode | (unique, 0x100001aa, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6a05f8 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x6a05fc | 111 |
| expr_223 | ExprNode | None (ram, 0x6a0618, 1), (register, 0x108, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6a0600 | 112 |
| expr_225 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6a0604 | 113 |
| expr_227 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x6a0608 | 114 |
| expr_229 | ExprNode | None (ram, 0x6a05ec, 1), (register, 0x105, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x6a0618 | 115 |
| expr_231 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6a061c | 116 |
| expr_233 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x4048, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6a061c | 117 |
| expr_235 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6a0620 | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6a0624 | 119 |
| expr_239 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_240 | StmtNode | call | 0x6a0628 | 120 |
| expr_241 | ExprNode | None (ram, 0x328e30, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_242 | StmtNode | assignment | 0x6a0628 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x231, 4) | — | — |
| stmt_244 | StmtNode | load | 0x6a062c | 122 |
| expr_245 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6a062c | 123 |
| expr_247 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6a062c | 124 |
| expr_249 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ba, 8), (const, 0x4, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6a0630 | 125 |
| expr_251 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | store | 0x6a0634 | 126 |
| expr_253 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6a0634 | 127 |
| expr_255 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6a0634 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ca, 8), (const, 0x4, 8) | — | — |
| stmt_258 | StmtNode | load | 0x6a0638 | 129 |
| expr_259 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6a0638 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_262 | StmtNode | assignment | 0x6a0638 | 131 |
| expr_263 | ExprNode | (unique, 0x100001da, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6a0638 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001da, 8), (const, 0x8, 8) | — | — |
| stmt_266 | StmtNode | load | 0x6a063c | 133 |
| expr_267 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6a063c | 134 |
| expr_269 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6a063c | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ea, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6a0640 | 136 |
| expr_273 | ExprNode | (unique, 0x56300, 4) (unique, 0x3b200, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6a0644 | 137 |
| expr_275 | ExprNode | (unique, 0xab00, 8) (unique, 0x3b200, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6a0644 | 138 |
| expr_277 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6a0648 | 139 |
| expr_279 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x56300, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6a0648 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6a064c | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6a0650 | 142 |
| expr_285 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_286 | StmtNode | call | 0x6a0654 | 143 |
| expr_287 | ExprNode | None (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_288 | StmtNode | assignment | 0x6a0654 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x172, 4) | — | — |
| stmt_290 | StmtNode | load | 0x6a0658 | 145 |
| expr_291 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6a0658 | 146 |
| expr_293 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6a0658 | 147 |
| expr_295 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000020a, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | load | 0x6a065c | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x6a065c | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6a065c | 150 |
| expr_301 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6a065c | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021a, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6a0660 | 152 |
| expr_305 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_306 | StmtNode | store | 0x6a0668 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6a0668 | 154 |
| expr_309 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x6a0668 | 155 |
| expr_311 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022a, 8), (const, 0x4, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6a066c | 156 |
| expr_313 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000366, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x6a066c | 157 |
| expr_315 | ExprNode | None (ram, 0x6a0700, 1), (unique, 0x2400, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x6a066c | 158 |
| expr_317 | ExprNode | (unique, 0x10000366, 4) (unique, 0x48f00, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6a0670 | 159 |
| expr_319 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6a0674 | 160 |
| expr_321 | ExprNode | (register, 0x40c0, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x6a0678 | 161 |
| expr_323 | ExprNode | None (ram, 0x6a0684, 1) | — | — |
| stmt_324 | StmtNode | load | 0x6a067c | 162 |
| expr_325 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x6a067c | 163 |
| expr_327 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6a067c | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023a, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6a0680 | 165 |
| expr_331 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_332 | StmtNode | load | 0x6a0684 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6a0684 | 167 |
| expr_335 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6a0684 | 168 |
| expr_337 | ExprNode | (register, 0x40a0, 4) (unique, 0x78c00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6a0684 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (stack, 0xffff... | — | — |
| stmt_340 | StmtNode | assignment | 0x6a0684 | 170 |
| expr_341 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6a0684 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024a, 8), (const, 0x8, 8) | — | — |
| stmt_344 | StmtNode | load | 0x6a0688 | 172 |
| expr_345 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000025a, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x6a0688 | 173 |
| expr_347 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6a068c | 174 |
| expr_349 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_350 | StmtNode | load | 0x6a0694 | 175 |
| expr_351 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6a0694 | 176 |
| expr_353 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_354 | StmtNode | load | 0x6a0698 | 177 |
| expr_355 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6a0698 | 178 |
| expr_357 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6a069c | 179 |
| expr_359 | ExprNode | (register, 0x4008, 8) (register, 0x40a0, 4) | — | — |
| stmt_360 | StmtNode | call | 0x6a06a0 | 180 |
| expr_361 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un... | — | — |
| stmt_362 | StmtNode | assignment | 0x6a06a0 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x1a2, 4) | — | — |
| stmt_364 | StmtNode | load | 0x6a06a4 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000272, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6a06a4 | 183 |
| expr_367 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6a06a8 | 184 |
| expr_369 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6a06b0 | 185 |
| expr_371 | ExprNode | (register, 0x4008, 8) (register, 0x40a0, 4) | — | — |
| stmt_372 | StmtNode | load | 0x6a06b4 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6a06b4 | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_376 | StmtNode | call | 0x6a06b8 | 188 |
| expr_377 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un... | — | — |
| stmt_378 | StmtNode | assignment | 0x6a06b8 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x1b2, 4) | — | — |
| stmt_380 | StmtNode | load | 0x6a06bc | 190 |
| expr_381 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6a06bc | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_384 | StmtNode | call | 0x6a06c4 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x6a06c4 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x1bb, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6a06cc | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_390 | StmtNode | call | 0x6a06e4 | 195 |
| expr_391 | ExprNode | None (ram, 0x32b4b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (uniqu... | — | — |
| stmt_392 | StmtNode | assignment | 0x6a06e4 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x1d1, 4) | — | — |
| stmt_394 | StmtNode | call | 0x6a06f4 | 197 |
| expr_395 | ExprNode | None (ram, 0x69fb4c, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (uniqu... | — | — |
| stmt_396 | StmtNode | assignment | 0x6a06f4 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x1d6, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x6a06f4 | 199 |
| expr_399 | ExprNode | (unique, 0x1000036a, 8) (register, 0x4000, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6a06f8 | 200 |
| expr_401 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (register, 0x40b8, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x6a06fc | 201 |
| expr_403 | ExprNode | None (ram, 0x6a067c, 1), (register, 0x108, 1) | — | — |
| stmt_404 | StmtNode | return | 0x6a0724 | 202 |
| expr_405 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x6a0724 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x6a0724 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_410 | StmtNode | return | 0x6a0724 | 205 |
| expr_411 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a04a8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6a04a8 | (register, 0x4040, 8) = int_sext((unique, 0x1000033a, 4)) | (register, 0x4040, 8) | (unique, 0x1000033a, 4) | inferred |
| 2 | 0x6a04a8 | (unique, 0x10000112, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000112, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 3 | 0x6a04a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000112, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000112, 8), (const, 0x4, 8) | inferred |
| 4 | 0x6a04a8 | (unique, 0x1000033a, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000033a, 4) | (unique, 0x4cd00, 4) | inferred |
| 5 | 0x6a04b4 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000033e, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000033e, 4) | inferred |
| 6 | 0x6a04b4 | if ((unique, 0x2400, 1)) goto (ram, 0x6a0610, 1) |  | (ram, 0x6a0610, 1), (unique, 0x2400, 1) | inferred |
| 7 | 0x6a04b4 | (unique, 0x1000033e, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000033e, 4) | (unique, 0x4cd00, 4) | inferred |
| 8 | 0x6a04b8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6a04b8 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x6a04b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000122, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6a04bc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x6a04c0 | (register, 0x40d0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40d0, 4) | (const, 0xffffffff, 4) | inferred |
| 13 | 0x6a04c0 | (unique, 0x1000032a, 4) = copy((register, 0x40d0, 4)) | (unique, 0x1000032a, 4) | (register, 0x40d0, 4) | inferred |
| 14 | 0x6a04c4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x6a04c4 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 16 | 0x6a04c4 | (register, 0x40d0, 4) = phi((unique, 0x1000032a, 4), (unique, 0x1000032e, 4)) | (register, 0x40d0, 4) | (unique, 0x1000032a, 4), (unique, 0x1000032e, 4) | inferred |
| 17 | 0x6a04c4 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 18 | 0x6a04c8 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x6a04cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 20 | 0x6a04cc | (unique, 0x3b200, 4) = phi((unique, 0x10000322, 4), (unique, 0x10000326, 4)) | (unique, 0x3b200, 4) | (unique, 0x10000322, 4), (unique, 0x10000326, 4) | inferred |
| 21 | 0x6a04cc | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 22 | 0x6a04cc | (unique, 0x10000322, 4) = copy((register, 0x4048, 4)) | (unique, 0x10000322, 4) | (register, 0x4048, 4) | inferred |
| 23 | 0x6a04cc | (unique, 0x10000326, 4) = copy((register, 0x40d0, 4)) | (unique, 0x10000326, 4) | (register, 0x40d0, 4) | inferred |
| 24 | 0x6a04d0 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 25 | 0x6a04d8 | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 26 | 0x6a04d8 | if ((unique, 0x2200, 1)) goto (ram, 0x6a04e4, 1) |  | (ram, 0x6a04e4, 1), (unique, 0x2200, 1) | inferred |
| 27 | 0x6a04dc | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 28 | 0x6a04e0 | if ((register, 0x108, 1)) goto (ram, 0x6a04c4, 1) |  | (ram, 0x6a04c4, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6a04e0 | (unique, 0x1000032e, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x1000032e, 4) | (unique, 0x3b200, 4) | inferred |
| 30 | 0x6a04e4 | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000342, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x10000342, 4) | inferred |
| 31 | 0x6a04e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x6a0610, 1) |  | (ram, 0x6a0610, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x6a04e4 | (unique, 0x10000342, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000342, 4) | (unique, 0x3b200, 4) | inferred |
| 33 | 0x6a04e8 | (unique, 0x22f00, 4) = (unique, 0x3b200, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x3b200, 4), (const, 0x1, 4) | exact |
| 34 | 0x6a04f0 | (unique, 0x2200, 1) = int_sless((unique, 0x10000346, 4), (unique, 0x1000034a, 4)) | (unique, 0x2200, 1) | (unique, 0x10000346, 4), (unique, 0x1000034a, 4) | inferred |
| 35 | 0x6a04f0 | if ((unique, 0x2200, 1)) goto (ram, 0x6a05dc, 1) |  | (ram, 0x6a05dc, 1), (unique, 0x2200, 1) | inferred |
| 36 | 0x6a04f0 | (unique, 0x10000346, 4) = cast((unique, 0x22f00, 4)) | (unique, 0x10000346, 4) | (unique, 0x22f00, 4) | inferred |
| 37 | 0x6a04f0 | (unique, 0x1000034a, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x1000034a, 4) | (unique, 0x4cd00, 4) | inferred |
| 38 | 0x6a04f4 | (unique, 0x78c00, 4) = (unique, 0x4cd00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x4cd00, 4), (const, 0x1, 4) | exact |
| 39 | 0x6a04fc | (unique, 0x55e00, 4) = int_mult((unique, 0x3b200, 4), (const, 0x7d0, 4)) | (unique, 0x55e00, 4) | (unique, 0x3b200, 4), (const, 0x7d0, 4) | inferred |
| 40 | 0x6a0500 | (register, 0x40a8, 4) = (unique, 0x10000106, 4) + (const, 0x7d0, 4) | (register, 0x40a8, 4) | (unique, 0x10000106, 4), (const, 0x7d0, 4) | exact |
| 41 | 0x6a0508 | (register, 0x40b0, 8) = int_zext((unique, 0x100000ce, 4)) | (register, 0x40b0, 8) | (unique, 0x100000ce, 4) | inferred |
| 42 | 0x6a0508 | (unique, 0x10000332, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000332, 4) | (unique, 0x3b200, 4) | inferred |
| 43 | 0x6a050c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x6a050c | (unique, 0x100000ce, 4) = phi((unique, 0x10000332, 4), (unique, 0x10000336, 4)) | (unique, 0x100000ce, 4) | (unique, 0x10000332, 4), (unique, 0x10000336, 4) | inferred |
| 45 | 0x6a050c | (unique, 0x10000106, 4) = phi((unique, 0x55e00, 4), (register, 0x40a8, 4)) | (unique, 0x10000106, 4) | (unique, 0x55e00, 4), (register, 0x40a8, 4) | inferred |
| 46 | 0x6a050c | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 47 | 0x6a050c | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 48 | 0x6a050c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013a, 8), (const, 0x8, 8) | inferred |
| 49 | 0x6a0510 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000014a, 8) | exact |
| 50 | 0x6a0510 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6a0514 | (unique, 0x22f00, 4) = (unique, 0x100000ce, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x100000ce, 4), (const, 0x1, 4) | exact |
| 52 | 0x6a0518 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 53 | 0x6a051c | (unique, 0xab00, 8) = int_zext((unique, 0x22f00, 4)) | (unique, 0xab00, 8) | (unique, 0x22f00, 4) | inferred |
| 54 | 0x6a051c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 55 | 0x6a051c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 56 | 0x6a0520 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x6a0520 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 58 | 0x6a0528 | (register, 0x4008, 8) = int_zext((unique, 0x100000ce, 4)) | (register, 0x4008, 8) | (unique, 0x100000ce, 4) | inferred |
| 59 | 0x6a052c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 60 | 0x6a052c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xba, 4) | inferred |
| 61 | 0x6a0530 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000162, 8) | exact |
| 62 | 0x6a0530 | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6a0534 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 64 | 0x6a0540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x6a0540 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6a0544 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (unique, 0x23700, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x40b0, 8)... | inferred |
| 67 | 0x6a0544 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xca, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xca, 4) | inferred |
| 68 | 0x6a0548 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 69 | 0x6a0548 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x54, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x54, 8) | inferred |
| 70 | 0x6a0550 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 71 | 0x6a0550 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xd5, 4) | inferred |
| 72 | 0x6a0558 | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 73 | 0x6a0558 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xd8, 4) | inferred |
| 74 | 0x6a0560 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 75 | 0x6a0560 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xdb, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xdb, 4) | inferred |
| 76 | 0x6a0578 | (ram, 0x322130, 8)((register, 0x4000, 8), (register, 0x40a8, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (register, 0x40a8, 4), (... | inferred |
| 77 | 0x6a0578 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xe6, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xe6, 4) | inferred |
| 78 | 0x6a0584 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x1000034e, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x1000034e, 8) | inferred |
| 79 | 0x6a0584 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xea, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xea, 4) | inferred |
| 80 | 0x6a0584 | (unique, 0x1000034e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000034e, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x6a058c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 82 | 0x6a058c | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xed, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xed, 4) | inferred |
| 83 | 0x6a0594 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 84 | 0x6a05ac | (ram, 0x32b4b0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff7c, 4), (register, 0x5120, 4), (unique, 0x100000ce, 4), (const, 0x4, 4)) |  | (ram, 0x32b4b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 85 | 0x6a05ac | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x103, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x103, 4) | inferred |
| 86 | 0x6a05b8 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000356, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000356, 8) | inferred |
| 87 | 0x6a05b8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x107, 4) | inferred |
| 88 | 0x6a05b8 | (unique, 0x10000356, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000356, 8) | (register, 0x4000, 8) | inferred |
| 89 | 0x6a05c8 | (ram, 0x69fb4c, 8)((register, 0x4000, 8), (register, 0x40b8, 8), (unique, 0x1000035e, 8)) |  | (ram, 0x69fb4c, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (... | inferred |
| 90 | 0x6a05c8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x10c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x10c, 4) | inferred |
| 91 | 0x6a05c8 | (unique, 0x1000035e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000035e, 8) | (register, 0x4000, 8) | inferred |
| 92 | 0x6a05cc | (register, 0x108, 1) = int_notequal((unique, 0x78c00, 4), (unique, 0x22f00, 4)) | (register, 0x108, 1) | (unique, 0x78c00, 4), (unique, 0x22f00, 4) | inferred |
| 93 | 0x6a05d8 | if ((register, 0x108, 1)) goto (ram, 0x6a050c, 1) |  | (ram, 0x6a050c, 1), (register, 0x108, 1) | inferred |
| 94 | 0x6a05d8 | (unique, 0x10000336, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000336, 4) | (unique, 0x22f00, 4) | inferred |
| 95 | 0x6a05dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 96 | 0x6a05dc | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 97 | 0x6a05dc | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 98 | 0x6a05dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000182, 8), (const, 0x4, 8) | inferred |
| 99 | 0x6a05e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 100 | 0x6a05e0 | if ((unique, 0x31500, 1)) goto (ram, 0x6a0638, 1) |  | (ram, 0x6a0638, 1), (unique, 0x31500, 1) | inferred |
| 101 | 0x6a05e4 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x6a05e4 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 103 | 0x6a05e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000192, 8), (const, 0x8, 8) | inferred |
| 104 | 0x6a05e8 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 105 | 0x6a05ec | (register, 0x4058, 8) = int_zext((register, 0x4048, 4)) | (register, 0x4058, 8) | (register, 0x4048, 4) | inferred |
| 106 | 0x6a05ec | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 107 | 0x6a05f0 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x20, 8) | inferred |
| 108 | 0x6a05f4 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100001aa, 8) | exact |
| 109 | 0x6a05f4 | (unique, 0x100001aa, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 110 | 0x6a05f8 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 111 | 0x6a05fc | if ((register, 0x108, 1)) goto (ram, 0x6a0618, 1) |  | (ram, 0x6a0618, 1), (register, 0x108, 1) | inferred |
| 112 | 0x6a0600 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 113 | 0x6a0604 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 114 | 0x6a0608 | if ((register, 0x105, 1)) goto (ram, 0x6a05ec, 1) |  | (ram, 0x6a05ec, 1), (register, 0x105, 1) | inferred |
| 115 | 0x6a0618 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 116 | 0x6a061c | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4048, 4) | exact |
| 117 | 0x6a061c | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 118 | 0x6a0620 | (unique, 0x23700, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 119 | 0x6a0624 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x5, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 120 | 0x6a0628 | (ram, 0x328e30, 8)((unique, 0x24100, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (re... | inferred |
| 121 | 0x6a0628 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x231, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x231, 4) | inferred |
| 122 | 0x6a062c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x6a062c | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 124 | 0x6a062c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ba, 8), (const, 0x4, 8) | inferred |
| 125 | 0x6a0630 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 126 | 0x6a0634 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 127 | 0x6a0634 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 128 | 0x6a0634 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ca, 8), (const, 0x4, 8) | inferred |
| 129 | 0x6a0638 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 130 | 0x6a0638 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4), (st... | inferred |
| 131 | 0x6a0638 | (unique, 0x100001da, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001da, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 132 | 0x6a0638 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001da, 8), (const, 0x8, 8) | inferred |
| 133 | 0x6a063c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x6a063c | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 135 | 0x6a063c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ea, 8), (const, 0x4, 8) | inferred |
| 136 | 0x6a0640 | (unique, 0x56300, 4) = int_negate((unique, 0x3b200, 4)) | (unique, 0x56300, 4) | (unique, 0x3b200, 4) | inferred |
| 137 | 0x6a0644 | (unique, 0xab00, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0xab00, 8) | (unique, 0x3b200, 4) | inferred |
| 138 | 0x6a0644 | (unique, 0x22800, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 139 | 0x6a0648 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x56300, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x56300, 4) | exact |
| 140 | 0x6a0648 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 141 | 0x6a064c | (unique, 0x23700, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 142 | 0x6a0650 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 143 | 0x6a0654 | (ram, 0x328e30, 8)((unique, 0x22800, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (re... | inferred |
| 144 | 0x6a0654 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x172, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x172, 4) | inferred |
| 145 | 0x6a0658 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 146 | 0x6a0658 | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 147 | 0x6a0658 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000020a, 8), (const, 0x4, 8) | inferred |
| 148 | 0x6a065c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 149 | 0x6a065c | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 150 | 0x6a065c | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 151 | 0x6a065c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021a, 8), (const, 0x4, 8) | inferred |
| 152 | 0x6a0660 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 153 | 0x6a0668 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 154 | 0x6a0668 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 155 | 0x6a0668 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022a, 8), (const, 0x4, 8) | inferred |
| 156 | 0x6a066c | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000366, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000366, 4) | inferred |
| 157 | 0x6a066c | if ((unique, 0x2400, 1)) goto (ram, 0x6a0700, 1) |  | (ram, 0x6a0700, 1), (unique, 0x2400, 1) | inferred |
| 158 | 0x6a066c | (unique, 0x10000366, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000366, 4) | (unique, 0x48f00, 4) | inferred |
| 159 | 0x6a0670 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 160 | 0x6a0674 | (register, 0x40c0, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x40c0, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 161 | 0x6a0678 | branch((ram, 0x6a0684, 1)) |  | (ram, 0x6a0684, 1) | inferred |
| 162 | 0x6a067c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x6a067c | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 164 | 0x6a067c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023a, 8), (const, 0x4, 8) | inferred |
| 165 | 0x6a0680 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 166 | 0x6a0684 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x6a0684 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 168 | 0x6a0684 | (register, 0x40a0, 4) = phi((unique, 0x78c00, 4), (unique, 0x48f00, 4)) | (register, 0x40a0, 4) | (unique, 0x78c00, 4), (unique, 0x48f00, 4) | inferred |
| 169 | 0x6a0684 | (stack, 0xffffffffffffff7c, 4) = phi((stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (stack, 0xffffffffffffff7c, 4) | inferred |
| 170 | 0x6a0684 | (unique, 0x1000024a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000024a, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 171 | 0x6a0684 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024a, 8), (const, 0x8, 8) | inferred |
| 172 | 0x6a0688 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000025a, 8) | exact |
| 173 | 0x6a0688 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x6a068c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 175 | 0x6a0694 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 176 | 0x6a0694 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 177 | 0x6a0698 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 178 | 0x6a0698 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 179 | 0x6a069c | (register, 0x4008, 8) = int_zext((register, 0x40a0, 4)) | (register, 0x4008, 8) | (register, 0x40a0, 4) | inferred |
| 180 | 0x6a06a0 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 181 | 0x6a06a0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1a2, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1a2, 4) | inferred |
| 182 | 0x6a06a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000272, 8) | exact |
| 183 | 0x6a06a4 | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x6a06a8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 185 | 0x6a06b0 | (register, 0x4008, 8) = int_zext((register, 0x40a0, 4)) | (register, 0x4008, 8) | (register, 0x40a0, 4) | inferred |
| 186 | 0x6a06b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 187 | 0x6a06b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 188 | 0x6a06b8 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 189 | 0x6a06b8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1b2, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1b2, 4) | inferred |
| 190 | 0x6a06bc | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 191 | 0x6a06bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 192 | 0x6a06c4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 193 | 0x6a06c4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1bb, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1bb, 4) | inferred |
| 194 | 0x6a06cc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 195 | 0x6a06e4 | (ram, 0x32b4b0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff7c, 4), (register, 0x5100, 4), (register, 0x40a0, 4), (const, 0x4, 4)) |  | (ram, 0x32b4b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 196 | 0x6a06e4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1d1, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1d1, 4) | inferred |
| 197 | 0x6a06f4 | (ram, 0x69fb4c, 8)((register, 0x4000, 8), (register, 0x40a8, 8), (unique, 0x1000036a, 8)) |  | (ram, 0x69fb4c, 8), (register, 0x4000, 8), (register, 0x40a8, 8), (... | inferred |
| 198 | 0x6a06f4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1d6, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1d6, 4) | inferred |
| 199 | 0x6a06f4 | (unique, 0x1000036a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000036a, 8) | (register, 0x4000, 8) | inferred |
| 200 | 0x6a06f8 | (register, 0x108, 1) = int_equal((register, 0x40c0, 8), (register, 0x40b8, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (register, 0x40b8, 8) | inferred |
| 201 | 0x6a06fc | if ((register, 0x108, 1)) goto (ram, 0x6a067c, 1) |  | (ram, 0x6a067c, 1), (register, 0x108, 1) | inferred |
| 202 | 0x6a0724 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 203 | 0x6a0724 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 204 | 0x6a0724 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 205 | 0x6a0724 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0480\n0x6a04b4"]
    BB1["Block 1\n0x6a04b8\n0x6a04c0"]
    BB2["Block 2\n0x6a04c4\n0x6a04cc"]
    BB3["Block 3\n0x6a04cc\n0x6a04cc"]
    BB4["Block 4\n0x6a04cc\n0x6a04d8"]
    BB5["Block 5\n0x6a04dc\n0x6a04e0"]
    BB6["Block 6\n0x6a04e4\n0x6a04e4"]
    BB7["Block 7\n0x6a04e8\n0x6a04f0"]
    BB8["Block 8\n0x6a04f4\n0x6a0508"]
    BB9["Block 9\n0x6a050c\n0x6a05d8"]
    BB10["Block 10\n0x6a05dc\n0x6a05e0"]
    BB11["Block 11\n0x6a05e4\n0x6a05e8"]
    BB12["Block 12\n0x6a05ec\n0x6a05fc"]
    BB13["Block 13\n0x6a0618\n0x6a0634"]
    BB14["Block 14\n0x6a0600\n0x6a0608"]
    BB15["Block 15\n0x6a0638\n0x6a066c"]
    BB16["Block 16\n0x6a0670\n0x6a0678"]
    BB17["Block 17\n0x6a0684\n0x6a06fc"]
    BB18["Block 18\n0x6a067c\n0x6a0680"]
    BB19["Block 19\n0x6a0700\n0x6a0724"]
    BB20["Block 20\n0x6a0610\n0x6a0724"]
    BB0 -->|"branch false"| BB20
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB15
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a0480 | 0x6a04b4 | 0 | 2 |
| 1 | 0x6a04b8 | 0x6a04c0 | 1 | 1 |
| 2 | 0x6a04c4 | 0x6a04cc | 2 | 2 |
| 3 | 0x6a04cc | 0x6a04cc | 1 | 1 |
| 4 | 0x6a04cc | 0x6a04d8 | 2 | 2 |
| 5 | 0x6a04dc | 0x6a04e0 | 1 | 2 |
| 6 | 0x6a04e4 | 0x6a04e4 | 2 | 2 |
| 7 | 0x6a04e8 | 0x6a04f0 | 1 | 2 |
| 8 | 0x6a04f4 | 0x6a0508 | 1 | 1 |
| 9 | 0x6a050c | 0x6a05d8 | 2 | 2 |
| 10 | 0x6a05dc | 0x6a05e0 | 2 | 2 |
| 11 | 0x6a05e4 | 0x6a05e8 | 1 | 1 |
| 12 | 0x6a05ec | 0x6a05fc | 2 | 2 |
| 13 | 0x6a0618 | 0x6a0634 | 1 | 1 |
| 14 | 0x6a0600 | 0x6a0608 | 1 | 2 |
| 15 | 0x6a0638 | 0x6a066c | 3 | 2 |
| 16 | 0x6a0670 | 0x6a0678 | 1 | 1 |
| 17 | 0x6a0684 | 0x6a06fc | 2 | 2 |
| 18 | 0x6a067c | 0x6a0680 | 1 | 1 |
| 19 | 0x6a0700 | 0x6a0724 | 2 | 0 |
| 20 | 0x6a0610 | 0x6a0724 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 31

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0480\n0x6a04b7"]
    BB1["Block 1\n0x6a04b8\n0x6a04c3"]
    BB2["Block 2\n0x6a04c4\n0x6a04db"]
    BB3["Block 3\n0x6a04dc\n0x6a04e3"]
    BB4["Block 4\n0x6a04e4\n0x6a04e7"]
    BB5["Block 5\n0x6a04e8\n0x6a04f3"]
    BB6["Block 6\n0x6a04f4\n0x6a050b"]
    BB7["Block 7\n0x6a050c\n0x6a05db"]
    BB8["Block 8\n0x6a05dc\n0x6a05e3"]
    BB9["Block 9\n0x6a05e4\n0x6a05eb"]
    BB10["Block 10\n0x6a05ec\n0x6a05ff"]
    BB11["Block 11\n0x6a0600\n0x6a060b"]
    BB12["Block 12\n0x6a060c\n0x6a060f"]
    BB13["Block 13\n0x6a0610\n0x6a0617"]
    BB14["Block 14\n0x6a0618\n0x6a0637"]
    BB15["Block 15\n0x6a0638\n0x6a066f"]
    BB16["Block 16\n0x6a0670\n0x6a067b"]
    BB17["Block 17\n0x6a067c\n0x6a0683"]
    BB18["Block 18\n0x6a0684\n0x6a06ff"]
    BB19["Block 19\n0x6a0700\n0x6a0703"]
    BB20["Block 20\n0x6a0704\n0x6a0727"]
    BB0 -->|"CONDITIONAL JUMP"| BB13
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB13
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB10
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB15
    BB13 -->|"UNCONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB18
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB17
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a0480 | 0x6a04b7 | 14 |
| 1 | 0x6a04b8 | 0x6a04c3 | 3 |
| 2 | 0x6a04c4 | 0x6a04db | 6 |
| 3 | 0x6a04dc | 0x6a04e3 | 2 |
| 4 | 0x6a04e4 | 0x6a04e7 | 1 |
| 5 | 0x6a04e8 | 0x6a04f3 | 3 |
| 6 | 0x6a04f4 | 0x6a050b | 6 |
| 7 | 0x6a050c | 0x6a05db | 52 |
| 8 | 0x6a05dc | 0x6a05e3 | 2 |
| 9 | 0x6a05e4 | 0x6a05eb | 2 |
| 10 | 0x6a05ec | 0x6a05ff | 5 |
| 11 | 0x6a0600 | 0x6a060b | 3 |
| 12 | 0x6a060c | 0x6a060f | 1 |
| 13 | 0x6a0610 | 0x6a0617 | 2 |
| 14 | 0x6a0618 | 0x6a0637 | 8 |
| 15 | 0x6a0638 | 0x6a066f | 14 |
| 16 | 0x6a0670 | 0x6a067b | 3 |
| 17 | 0x6a067c | 0x6a0683 | 2 |
| 18 | 0x6a0684 | 0x6a06ff | 31 |
| 19 | 0x6a0700 | 0x6a0703 | 1 |
| 20 | 0x6a0704 | 0x6a0727 | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 10 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 15 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pLeavingPed | CPed * |
| parameter | this | CPedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b4b0, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x69fb4c, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b4b0, 8) |
| call_arg | callee: (ram, 0x69fb4c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BroadcastDeparture["BroadcastDeparture"]
    None_callee[""]
    BroadcastDeparture --->|"indirect"| None_callee
    None_callee[""]
    BroadcastDeparture --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    BroadcastDeparture -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    BroadcastDeparture -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    BroadcastDeparture -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    BroadcastDeparture -->|"call"| CTaskSimpleStandStill_callee
    AddTask_callee["AddTask"]
    BroadcastDeparture -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    BroadcastDeparture -->|"call"| operator_new_callee
    CTaskComplexGoToAttractor_callee["CTaskComplexGoToAttractor"]
    BroadcastDeparture -->|"call"| CTaskComplexGoToAttractor_callee
    AddTask_callee["AddTask"]
    BroadcastDeparture -->|"call"| AddTask_callee
    SetTaskForPed_callee["SetTaskForPed"]
    BroadcastDeparture -->|"call"| SetTaskForPed_callee
    memmove_callee["memmove"]
    BroadcastDeparture -->|"call"| memmove_callee
    memmove_callee["memmove"]
    BroadcastDeparture -->|"call"| memmove_callee
    None_callee[""]
    BroadcastDeparture --->|"indirect"| None_callee
    None_callee[""]
    BroadcastDeparture --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    BroadcastDeparture -->|"call"| operator_new_callee
    CTaskComplexGoToAttractor_callee["CTaskComplexGoToAttractor"]
    BroadcastDeparture -->|"call"| CTaskComplexGoToAttractor_callee
    SetTaskForPed_callee["SetTaskForPed"]
    BroadcastDeparture -->|"call"| SetTaskForPed_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a052c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a0544` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6a0550` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x6a0558` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x6a0560` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6a0578` | No | Yes | CTaskSimpleStandStill |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6a0584` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x6a058c` | No | Yes | operator_new |
| `CTaskComplexGoToAttractor` | `CTaskComplexGoToAttractor` | `0x32b4b0` | `0x6a05ac` | No | Yes | CTaskComplexGoToAttractor |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x6a05b8` | No | Yes | AddTask |
| `SetTaskForPed` | `CPedAttractor` | `0x69fb4c` | `0x6a05c8` | No | No |  |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a0628` | No | Yes | memmove |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a0654` | No | Yes | memmove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a06a0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a06b8` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6a06c4` | No | Yes | operator_new |
| `CTaskComplexGoToAttractor` | `CTaskComplexGoToAttractor` | `0x32b4b0` | `0x6a06e4` | No | Yes | CTaskComplexGoToAttractor |
| `SetTaskForPed` | `CPedAttractor` | `0x69fb4c` | `0x6a06f4` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cf90` | — | — | INDIRECTION | No | Yes |
| `0x8e33a0` | — | — | DATA | No | Yes |
| `0x932310` | — | — | DATA | No | Yes |
| `0x9325e8` | — | — | DATA | No | Yes |
| `0x9325a0` | — | — | DATA | No | Yes |
| `0x932558` | — | — | DATA | No | Yes |
| `0x932510` | — | — | DATA | No | Yes |
| `0x9324c8` | — | — | DATA | No | Yes |
| `0x932478` | — | — | DATA | No | Yes |
| `0x932430` | — | — | DATA | No | Yes |
| `0x9323e8` | — | — | DATA | No | Yes |
| `0x9323a0` | — | — | DATA | No | Yes |

## Class Context: `CPedAttractor`

```mermaid
classDiagram
    class CPedAttractor {
        _func_int * * _vptr$CPedAttractor
        C2dEffect * m_pEffect
        CEntity * m_pEntity
        SArray<CPed_*> m_attractPeds
        SArray<CPed_*> m_arrivedPeds
        GetTaskForPed()
        GetHeadOfQueue()
        CPedAttractor()
        ComputeFreeSlot()
        GetNoOfRegisteredPeds()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9322d0`
