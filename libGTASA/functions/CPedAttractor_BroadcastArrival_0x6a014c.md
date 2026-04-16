# Function: `BroadcastArrival`

> **Qualified Name:** `CPedAttractor::BroadcastArrival`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a014c` |
| **Signature** | `bool BroadcastArrival(CPedAttractor * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAttractor` |
| **Class** | `CPedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 168 |
| **Body Range** | `0x6a014c` .. `0x6a03eb` |

## Function Metadata

**Comment:**

PedAttractor.cpp:295
DWARF DIE: d6757d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool BroadcastArrival(CPedAttractor * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a014c
 * Qualified namespace: CPedAttractor
 * Class / struct (namespace): CPedAttractor
 * Signature: bool BroadcastArrival(CPedAttractor * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGoToAttractor @ 0x32b4b0 | CTaskComplexGoToAttractor
 * CALLEE: SetTaskForPed @ 0x69fb4c | CPedAttractor
 * CALLEE: CTaskComplexUsePairedAttractor @ 0x32cc70 | CTaskComplexUsePairedAttractor
 * CALLEE: CTaskComplexUseAttractor @ 0x32ff10 | CTaskComplexUseAttractor
 * CALLEE: CTaskComplexWaitAtAttractor @ 0x31b980 | CTaskComplexWaitAtAttractor
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: float | float
 * TYPE: CTaskComplexGoToAttractor * | CTaskComplexGoToAttractor
 * TYPE: CTaskComplexUsePairedAttractor * | CTaskComplexUsePairedAttractor
 * TYPE: CPed * * | CPed
 * TYPE: bool | bool
 * TYPE: CPedAttractor * | CPedAttractor
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:295
   DWARF DIE: d6757d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool BroadcastArrival(CPedAttractor * this, CPed * pPed) */

bool __thiscall CPedAttractor::BroadcastArrival(CPedAttractor *this,CPed *pPed)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  CPed **ppCVar4;
  CTaskComplexGoToAttractor *this_00;
  CTaskComplexUsePairedAttractor *this_01;
  int iVar5;
  long lVar6;
  uint uVar7;
  CPed *pCVar8;
  CPed **__src;
  ulong uVar9;
  float fAttractTime;
  CVector CStack_60;
  float local_44;
  
                    /* Unresolved local var: bool bHasAlreadyArrived@[???] */
                    /* Begin: lexical_block_0
                       Unresolved local var: uint it@[???]
                       Begin: inline uint n(SArray<CPed_*> * this) */
  uVar2 = (this->m_arrivedPeds).numEntries;
  uVar9 = (ulong)uVar2;
  if (uVar2 != 0) {
    lVar6 = 0;
    bVar1 = false;
    do {
                    /* Begin: lexical_block_0_1
                       Unresolved local var: CPed * p@[???] */
      pCVar8 = (this->m_arrivedPeds).dataPtr[lVar6];
      lVar6 = lVar6 + 1;
      bVar1 = (bool)(bVar1 | pCVar8 == pPed);
      if (uVar2 <= (uint)lVar6) break;
    } while (pCVar8 != pPed);
    if (bVar1) goto LAB_006a0304;
  }
                    /* Begin: inline uint Add(SArray<CPed_*> * this, CPed * * Item)
                       Begin: inline void CheckSize(SArray<CPed_*> * this, uint neededSize) */
  if ((this->m_arrivedPeds).numAlloced < uVar2 + 1) {
    uVar2 = ((uVar2 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(SArray<CPed_*> * this, uint newSize)
                       Unresolved local var: CPed * * newPtr@[???] */
    ppCVar4 = malloc((ulong)uVar2 << 3);
    __src = (this->m_arrivedPeds).dataPtr;
    if (__src != (CPed **)0x0) {
      memmove(ppCVar4,__src,uVar9 << 3);
      free(__src);
      uVar9 = (ulong)(this->m_arrivedPeds).numEntries;
    }
    (this->m_arrivedPeds).numAlloced = uVar2;
    (this->m_arrivedPeds).dataPtr = ppCVar4;
  }
  else {
    ppCVar4 = (this->m_arrivedPeds).dataPtr;
  }
  ppCVar4[uVar9] = pPed;
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: uint it@[???] */
  uVar2 = (this->m_attractPeds).numEntries;
  (this->m_arrivedPeds).numEntries = (this->m_arrivedPeds).numEntries + 1;
  if (uVar2 != 0) {
    uVar7 = 0;
    do {
                    /* Begin: lexical_block_2_1 - Disjoint
                       Unresolved local var: CPed * p@[???] */
      ppCVar4 = (this->m_attractPeds).dataPtr + uVar7;
      if (*ppCVar4 == pPed) {
                    /* Begin: inline void Remove(SArray<CPed_*> * this, uint index) */
        memmove(ppCVar4,ppCVar4 + 1,(ulong)((uVar2 - 1) - uVar7) << 3);
        uVar2 = (this->m_attractPeds).numEntries - 1;
        (this->m_attractPeds).numEntries = uVar2;
                    /* Begin: lexical_block_3
                       Unresolved local var: uint it@[???] */
        if (uVar2 == 0) goto LAB_006a0304;
        break;
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar2);
    uVar2 = 0;
    do {
                    /* Begin: lexical_block_3_0
                       Unresolved local var: int iSlot@[???]
                       Unresolved local var: CPed * p@[???]
                       Unresolved local var: CVector vPos@[???]
                       Unresolved local var: float fHeading@[???]
                       Unresolved local var: float fTime@[???] */
      uVar7 = (this->m_arrivedPeds).numEntries;
      pCVar8 = (this->m_attractPeds).dataPtr[uVar2];
      (*this->_vptr_CPedAttractor[4])(this,(ulong)uVar7,&CStack_60);
      (*this->_vptr_CPedAttractor[5])(this,(ulong)uVar7,&local_44);
      fAttractTime = this->m_fAchieveQueueTime;
      this_00 = CTask::operator_new(0x40);
      CTaskComplexGoToAttractor::CTaskComplexGoToAttractor
                (this_00,this,&CStack_60,local_44,fAttractTime,uVar7,4);
      SetTaskForPed(this,pCVar8,(CTask *)this_00);
      uVar2 = uVar2 + 1;
    } while (uVar2 < (this->m_attractPeds).numEntries);
  }
LAB_006a0304:
  uVar2 = (*this->_vptr_CPedAttractor[3])(this,pPed);
  if ((uVar2 & 1) == 0) {
    this_01 = CTask::operator_new(0x28);
                    /* Begin: inline int GetQueueSlot(CPedAttractor * this, CPed * pPed)
                       Unresolved local var: int N@[???]
                       Unresolved local var: int iSlot@[???]
                       Unresolved local var: int i@[???] */
    uVar2 = (this->m_arrivedPeds).numEntries;
    if ((int)uVar2 < 1) {
      iVar3 = -1;
    }
    else {
      lVar6 = 0;
      iVar5 = -1;
      do {
                    /* Begin: lexical_block_4_1
                       Unresolved local var: CPed * p@[???] */
        pCVar8 = (this->m_arrivedPeds).dataPtr[lVar6];
        iVar3 = (int)lVar6;
        if (pCVar8 != pPed) {
          iVar3 = iVar5;
        }
        lVar6 = lVar6 + 1;
      } while ((lVar6 < (int)uVar2) && (iVar5 = iVar3, pCVar8 != pPed));
    }
    CTaskComplexWaitAtAttractor::CTaskComplexWaitAtAttractor
              ((CTaskComplexWaitAtAttractor *)this_01,this,iVar3);
  }
  else {
    iVar3 = (**this->_vptr_CPedAttractor)(this);
    if (iVar3 == 7) {
      this_01 = CTask::operator_new(0x40);
      CTaskComplexUsePairedAttractor::CTaskComplexUsePairedAttractor(this_01,this);
    }
    else {
      this_01 = CTask::operator_new(0x20);
      CTaskComplexUseAttractor::CTaskComplexUseAttractor((CTaskComplexUseAttractor *)this_01,this);
    }
  }
  SetTaskForPed(this,pPed,(CTask *)this_01);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6a014c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a014c` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a016c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x6a016c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x6a016c` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a016c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000010a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a0174` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x6a0174` | **CBRANCH** | `` | `(ram, 0x6a01ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6a0178` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6a0178` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6a0178` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000011a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a017c` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x6a0180` | **COPY** | `(unique, 0x100000f9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x6a0184` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x6a0184` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6a0184` | **MULTIEQUAL** | `(unique, 0x100000f8, 1)` | `(unique, 0x100000f9, 1), (unique, 0x100000f7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x6a0184` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x6a0188` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer addition |
| 18 | `0x6a018c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 19 | `0x6a0194` | **INT_LESSEQUAL** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | Unsigned integer less-than-or-equal (<=) |
| 20 | `0x6a0194` | **SUBPIECE** | `(register, 0x4040, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 21 | `0x6a0198` | **INT_OR** | `(unique, 0x1000034c, 1)` | `(unique, 0x100000f8, 1), (register, 0x108, 1)` | Bitwise OR |
| 22 | `0x6a0198` | **CAST** | `(unique, 0x100000f7, 1)` | `(unique, 0x1000034c, 1)` | Type cast without changing bit representation |
| 23 | `0x6a019c` | **CBRANCH** | `` | `(ram, 0x6a01a8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6a01a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 25 | `0x6a01a4` | **CBRANCH** | `` | `(ram, 0x6a0184, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6a01a8` | **CBRANCH** | `` | `(ram, 0x6a0304, 1), (unique, 0x100000f7, 1)` | Conditional branch based on boolean condition |
| 27 | `0x6a01ac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000013a, 8)` | Load value from memory address |
| 28 | `0x6a01ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6a01ac` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6a01b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 31 | `0x6a01b4` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 32 | `0x6a01b8` | **CBRANCH** | `` | `(ram, 0x6a0210, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6a01c0` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 34 | `0x6a01d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 35 | `0x6a01d0` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 36 | `0x6a01d0` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 37 | `0x6a01d4` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 38 | `0x6a01d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 39 | `0x6a01d8` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x6a01dc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x6a01dc` | **PTRSUB** | `(unique, 0x10000142, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6a01dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000142, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6a01e4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 44 | `0x6a01e4` | **CBRANCH** | `` | `(ram, 0x6a0204, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 45 | `0x6a01e8` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8)` | Left bit shift |
| 46 | `0x6a01f4` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 47 | `0x6a01f4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x6a01fc` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 49 | `0x6a01fc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x6a0200` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 51 | `0x6a0200` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x6a0200` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6a0200` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000152, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6a0204` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 55 | `0x6a0204` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x6a0204` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x6a0204` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6a0204` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6a0208` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 60 | `0x6a0208` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6a0208` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000172, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6a020c` | **BRANCH** | `` | `(ram, 0x6a0214, 1)` | Unconditional jump to target address |
| 63 | `0x6a0210` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x6a0210` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6a0210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000182, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6a0214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8)` | Store value to memory address |
| 67 | `0x6a0214` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6a0214` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x6a0214` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x6a0214` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x6a0218` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 72 | `0x6a0218` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6a0218` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000019a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6a021c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x6a021c` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6a021c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001aa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6a0220` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 78 | `0x6a0224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 79 | `0x6a0224` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x6a0224` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ba, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6a0228` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 82 | `0x6a0228` | **CBRANCH** | `` | `(ram, 0x6a0304, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6a022c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x6a022c` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6a022c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ca, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6a0230` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 87 | `0x6a0234` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4048, 4)` | Zero-extend integer to a larger bit-width |
| 88 | `0x6a0234` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6a0234` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6a0238` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 91 | `0x6a023c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 92 | `0x6a0240` | **CBRANCH** | `` | `(ram, 0x6a0254, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 93 | `0x6a0244` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer addition |
| 94 | `0x6a0248` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 95 | `0x6a024c` | **CBRANCH** | `` | `(ram, 0x6a0234, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 96 | `0x6a0254` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 97 | `0x6a0258` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4048, 4)` | Integer subtraction |
| 98 | `0x6a0258` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 99 | `0x6a025c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x6a0260` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 101 | `0x6a0264` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 102 | `0x6a0264` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x1f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x6a0268` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 104 | `0x6a0268` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6a0268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ea, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6a026c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 107 | `0x6a0270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 108 | `0x6a0270` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x6a0270` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x6a0274` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 111 | `0x6a0274` | **CBRANCH** | `` | `(ram, 0x6a0304, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x6a0278` | **COPY** | `(register, 0x40c0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 113 | `0x6a0278` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x6a027c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 115 | `0x6a027c` | **MULTIEQUAL** | `(register, 0x40c0, 4)` | `(register, 0x40c0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x6a027c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x6a027c` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6a027c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6a0280` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8)` | Load value from memory address |
| 120 | `0x6a0280` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6a0284` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 122 | `0x6a0284` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6a0284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000222, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6a028c` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x40c0, 4)` | Zero-extend integer to a larger bit-width |
| 125 | `0x6a028c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 126 | `0x6a028c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x6a0290` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 128 | `0x6a0290` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 129 | `0x6a0298` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 130 | `0x6a029c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 131 | `0x6a029c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6a02a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8)` | Load value from memory address |
| 133 | `0x6a02a0` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x6a02a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6a02ac` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 136 | `0x6a02b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x6a02b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 138 | `0x6a02b4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 139 | `0x6a02b4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6a02b8` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 141 | `0x6a02b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6a02c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 143 | `0x6a02c0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6a02e0` | **CALL** | `` | `(ram, 0x32b4b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 145 | `0x6a02e0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6a02f0` | **CALL** | `` | `(ram, 0x69fb4c, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (un...` | Direct function call |
| 147 | `0x6a02f0` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6a02f0` | **CAST** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 149 | `0x6a02f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x6a02f4` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x6a02f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000252, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6a02f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40c0, 4), (const, 0x1, 4)` | Integer addition |
| 153 | `0x6a02fc` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 154 | `0x6a0300` | **CBRANCH** | `` | `(ram, 0x6a027c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 155 | `0x6a0304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000262, 8)` | Load value from memory address |
| 156 | `0x6a0304` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x6a0310` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x6a0310` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 159 | `0x6a0314` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 160 | `0x6a0318` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 161 | `0x6a0318` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 162 | `0x6a0318` | **CBRANCH** | `` | `(ram, 0x6a034c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 163 | `0x6a031c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8)` | Load value from memory address |
| 164 | `0x6a031c` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x6a0324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 166 | `0x6a0328` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 167 | `0x6a032c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 168 | `0x6a0330` | **CBRANCH** | `` | `(ram, 0x6a0394, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 169 | `0x6a0338` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 170 | `0x6a0344` | **CALL** | `` | `(ram, 0x32cc70, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 171 | `0x6a0348` | **BRANCH** | `` | `(ram, 0x6a03bc, 1)` | Unconditional jump to target address |
| 172 | `0x6a0350` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 173 | `0x6a0354` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 174 | `0x6a0354` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x10000355, 4)` | Sign-extend integer to a larger bit-width |
| 175 | `0x6a0354` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6a0354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000272, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x6a0354` | **CAST** | `(unique, 0x10000355, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 178 | `0x6a0360` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x10000359, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 179 | `0x6a0360` | **CBRANCH** | `` | `(ram, 0x6a03ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 180 | `0x6a0360` | **CAST** | `(unique, 0x10000359, 4)` | `(unique, 0x4cd00, 4)` | Type cast without changing bit representation |
| 181 | `0x6a0364` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 182 | `0x6a0364` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x6a0364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000282, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x6a0368` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 185 | `0x6a036c` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 186 | `0x6a036c` | **COPY** | `(unique, 0x10000344, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 187 | `0x6a0370` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 188 | `0x6a0370` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x6a0370` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x10000344, 4), (unique, 0x10000348, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x6a0370` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x6a0374` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 192 | `0x6a0378` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x6a0378` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000033c, 4), (unique, 0x10000340, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x6a0378` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 195 | `0x6a0378` | **COPY** | `(unique, 0x1000033c, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 196 | `0x6a0378` | **COPY** | `(unique, 0x10000340, 4)` | `(register, 0x4010, 4)` | Direct copy/assignment of a value |
| 197 | `0x6a037c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 198 | `0x6a0384` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 199 | `0x6a0384` | **CBRANCH** | `` | `(ram, 0x6a03b0, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 200 | `0x6a0388` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 201 | `0x6a038c` | **CBRANCH** | `` | `(ram, 0x6a0370, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 202 | `0x6a038c` | **COPY** | `(unique, 0x10000348, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 203 | `0x6a0398` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 204 | `0x6a03a4` | **CALL** | `` | `(ram, 0x32ff10, 8), (unique, 0x10000365, 8), (register, 0x4000, 8)` | Direct function call |
| 205 | `0x6a03a4` | **CAST** | `(unique, 0x10000365, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 206 | `0x6a03a8` | **BRANCH** | `` | `(ram, 0x6a03bc, 1)` | Unconditional jump to target address |
| 207 | `0x6a03ac` | **COPY** | `(register, 0x4010, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 208 | `0x6a03b0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x3b200, 4), (register, 0x4010, 4), (unique, 0x3b200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x6a03b8` | **CALL** | `` | `(ram, 0x31b980, 8), (unique, 0x1000035d, 8), (register, 0x4000, 8), (...` | Direct function call |
| 210 | `0x6a03b8` | **CAST** | `(unique, 0x1000035d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 211 | `0x6a03bc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x6a03c8` | **CALL** | `` | `(ram, 0x69fb4c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 213 | `0x6a03c8` | **CAST** | `(unique, 0x1000036d, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 214 | `0x6a03e8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 215 | `0x6a03e8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar5 | (unique, 0x10000344, 4) | ? | — | 1653 | 1988 | 335 |
| iVar5 | (unique, 0x10000348, 4) | ? | — | 1653 | 1989 | 336 |
| iVar5 | (register, 0x4010, 4) | ? | — | 1653 | 1987 | 334 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 54 | 1145 | 1091 |
| lVar6 | (unique, 0x23700, 8) | ? | — | 452 | 1187 | 735 |
| lVar6 | (register, 0x4040, 8) | ? | — | 54 | 1918 | 1864 |
| lVar6 | (register, 0x4040, 8) | ? | — | 43 | 1145 | 1102 |
| lVar6 | (register, 0x4048, 8) | ? | — | 452 | 1963 | 1511 |
| lVar6 | (register, 0x4048, 8) | ? | — | 429 | 1187 | 758 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1682 | 1705 | 23 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1682 | 1704 | 22 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1683 | 1684 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1684 | 1704 | 20 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1704 | 1705 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1685 | 1705 | 20 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1685 | 1702 | 17 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1701 | 1702 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1686 | 1701 | 15 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1686 | 1687 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1687 | 1688 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 287 | 1689 | 1402 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1689 | 1690 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1690 | 1701 | 11 |
| this_00 | (register, 0x4000, 8) | ? | — | 271 | 1991 | 1720 |
| this_01 | (register, 0x4000, 8) | ? | — | 350 | 1283 | 933 |
| this_01 | (register, 0x4000, 8) | ? | — | 402 | 1995 | 1593 |
| this_01 | (register, 0x4000, 8) | ? | — | 410 | 1994 | 1584 |
| this_01 | (register, 0x40a8, 8) | ? | — | 1283 | 1996 | 713 |
| iVar3 | (unique, 0x3b200, 4) | ? | — | 666 | 1989 | 1323 |
| iVar3 | (unique, 0x1000033c, 4) | ? | — | 666 | 1986 | 1320 |
| iVar3 | (unique, 0x10000340, 4) | ? | — | 666 | 1987 | 1321 |
| iVar3 | (register, 0x4000, 4) | ? | — | 335 | 341 | 6 |
| iVar3 | (register, 0x4010, 4) | ? | — | 482 | 1652 | 1170 |
| iVar3 | (register, 0x4010, 4) | ? | — | 1652 | 1655 | 3 |
| ppCVar4 | (unique, 0x22800, 8) | ? | — | 195 | 1941 | 1746 |
| ppCVar4 | (register, 0x4000, 8) | ? | — | 135 | 1284 | 1149 |
| ppCVar4 | (register, 0x40a8, 8) | ? | — | 1284 | 1931 | 647 |
| ppCVar4 | (register, 0x40a8, 8) | ? | — | 508 | 1284 | 776 |
| bVar1 | (unique, 0x100000f7, 1) | ? | — | 95 | 1990 | 1895 |
| bVar1 | (unique, 0x100000f8, 1) | ? | — | 1909 | 1910 | 1 |
| bVar1 | (unique, 0x100000f9, 1) | ? | — | 1910 | 1911 | 1 |
| this | (register, 0x4000, 8) | ? | — | 246 | 1961 | 1715 |
| pPed | (register, 0x4008, 8) | ? | — | 62 | 471 | 409 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 129 | 153 | 24 |
| uVar2 | (unique, 0x22f00, 4) | ? | — | 299 | 1637 | 1338 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 36 | 102 | 66 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 167 | 484 | 317 |
| uVar2 | (unique, 0x4cd00, 4) | ? | — | 412 | 1993 | 1581 |
| uVar2 | (unique, 0x78c00, 4) | ? | — | 501 | 505 | 4 |
| uVar2 | (register, 0x4000, 4) | ? | — | 322 | 324 | 2 |
| uVar2 | (register, 0x40c0, 4) | ? | — | 235 | 1637 | 1402 |
| uVar2 | (register, 0x40c0, 4) | ? | — | 1636 | 1637 | 1 |
| fAttractTime | (register, 0x5100, 4) | ? | — | 264 | 287 | 23 |
| __src | (register, 0x40b0, 8) | ? | — | 137 | 148 | 11 |
| uVar9 | (register, 0x40b8, 8) | ? | — | 1299 | 1931 | 632 |
| uVar9 | (register, 0x40b8, 8) | ? | — | 1298 | 1299 | 1 |
| uVar9 | (register, 0x40b8, 8) | ? | — | 37 | 1299 | 1262 |
| uVar9 | (register, 0x40b8, 8) | ? | — | 151 | 1298 | 1147 |
| uVar7 | (unique, 0x22f00, 4) | ? | — | 209 | 1627 | 1418 |
| uVar7 | (unique, 0x48f00, 4) | ? | — | 232 | 287 | 55 |
| uVar7 | (register, 0x4048, 4) | ? | — | 184 | 1627 | 1443 |
| uVar7 | (register, 0x4048, 4) | ? | — | 1626 | 1627 | 1 |
| pCVar8 | (register, 0x4058, 8) | ? | — | 50 | 84 | 34 |
| pCVar8 | (register, 0x4058, 8) | ? | — | 435 | 471 | 36 |
| pCVar8 | (register, 0x40b0, 8) | ? | — | 239 | 292 | 53 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedAttractor * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar5 | (register, 0x4010, 4) | 0x6a0370 | COPY@0x6a0378 |
| lVar6 | (register, 0x4040, 8) | 0x6a0184 | PTRADD@0x6a0184, INT_ADD@0x6a0188 |
| lVar6 | (register, 0x4048, 8) | 0x6a0370 | PTRADD@0x6a0370, SUBPIECE@0x6a0378, INT_ADD@0x6a037c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6a0204 | MULTIEQUAL@0x6a0214 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6a0214 | INDIRECT@0x6a0264, MULTIEQUAL@0x6a0278 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6a0278 | MULTIEQUAL@0x6a027c |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6a027c | INDIRECT@0x6a029c |
| this_01 | (register, 0x40a8, 8) | 0x6a03bc | CAST@0x6a03c8 |
| iVar3 | (unique, 0x3b200, 4) | 0x6a0378 | COPY@0x6a038c, MULTIEQUAL@0x6a03b0, MULTIEQUAL@0x6a03b0 |
| iVar3 | (register, 0x4010, 4) | 0x6a03b0 | CALL@0x6a03b8 |
| ppCVar4 | (register, 0x40a8, 8) | 0x6a0214 | PTRADD@0x6a0214 |
| bVar1 | (unique, 0x100000f8, 1) | 0x6a0184 | INT_OR@0x6a0198 |
| uVar2 | (register, 0x40c0, 4) | 0x6a027c | INT_ZEXT@0x6a028c, INT_ADD@0x6a02f8 |
| uVar9 | (register, 0x40b8, 8) | 0x6a0214 | PTRADD@0x6a0214 |
| uVar9 | (register, 0x40b8, 8) | 0x6a0204 | MULTIEQUAL@0x6a0214 |
| uVar7 | (register, 0x4048, 4) | 0x6a0234 | INT_ZEXT@0x6a0234, INT_SUB@0x6a0258, INT_ADD@0x6a0244 |

### SSA Def-Use Graph

Nodes: 65 | Edges: 208

## Decompiler AST

Nodes: 463 | Edges: 462

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a014c | — |
| block_1 | BlockNode | B1 | 0x6a0178 | — |
| block_2 | BlockNode | B2 | 0x6a0184 | — |
| block_3 | BlockNode | B3 | 0x6a01a0 | — |
| block_4 | BlockNode | B4 | 0x6a01a8 | — |
| block_5 | BlockNode | B5 | 0x6a01ac | — |
| block_6 | BlockNode | B6 | 0x6a0210 | — |
| block_7 | BlockNode | B7 | 0x6a01bc | — |
| block_8 | BlockNode | B8 | 0x6a01e8 | — |
| block_9 | BlockNode | B9 | 0x6a0204 | — |
| block_10 | BlockNode | B10 | 0x6a0214 | — |
| block_11 | BlockNode | B11 | 0x6a022c | — |
| block_12 | BlockNode | B12 | 0x6a0234 | — |
| block_13 | BlockNode | B13 | 0x6a0254 | — |
| block_14 | BlockNode | B14 | 0x6a0244 | — |
| block_15 | BlockNode | B15 | 0x6a0278 | — |
| block_16 | BlockNode | B16 | 0x6a027c | — |
| block_17 | BlockNode | B17 | 0x6a0304 | — |
| block_18 | BlockNode | B18 | 0x6a034c | — |
| block_19 | BlockNode | B19 | 0x6a03ac | — |
| block_20 | BlockNode | B20 | 0x6a0364 | — |
| block_21 | BlockNode | B21 | 0x6a0370 | — |
| block_22 | BlockNode | B22 | 0x6a0378 | — |
| block_23 | BlockNode | B23 | 0x6a0378 | — |
| block_24 | BlockNode | B24 | 0x6a0388 | — |
| block_25 | BlockNode | B25 | 0x6a03b0 | — |
| block_26 | BlockNode | B26 | 0x6a031c | — |
| block_27 | BlockNode | B27 | 0x6a0394 | — |
| block_28 | BlockNode | B28 | 0x6a0334 | — |
| block_29 | BlockNode | B29 | 0x6a03bc | — |
| stmt_0 | StmtNode | assignment | 0x6a014c | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a014c | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6a016c | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a016c | 3 |
| expr_7 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a016c | 4 |
| expr_9 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a016c | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000010a, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a0174 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6a0174 | 7 |
| expr_15 | ExprNode | None (ram, 0x6a01ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x6a0178 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6a0178 | 9 |
| expr_19 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a0178 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000011a, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a017c | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a0180 | 12 |
| expr_25 | ExprNode | (unique, 0x100000f9, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | load | 0x6a0184 | 13 |
| expr_27 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a0184 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a0184 | 15 |
| expr_31 | ExprNode | (unique, 0x100000f8, 1) (unique, 0x100000f9, 1), (unique, 0x100000f7, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a0184 | 16 |
| expr_33 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8... | — | — |
| stmt_34 | StmtNode | assignment | 0x6a0188 | 17 |
| expr_35 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6a018c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a0194 | 19 |
| expr_39 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a0194 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a0198 | 21 |
| expr_43 | ExprNode | (unique, 0x1000034c, 1) (unique, 0x100000f8, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6a0198 | 22 |
| expr_45 | ExprNode | (unique, 0x100000f7, 1) (unique, 0x1000034c, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x6a019c | 23 |
| expr_47 | ExprNode | None (ram, 0x6a01a8, 1), (register, 0x105, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a01a0 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x6a01a4 | 25 |
| expr_51 | ExprNode | None (ram, 0x6a0184, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x6a01a8 | 26 |
| expr_53 | ExprNode | None (ram, 0x6a0304, 1), (unique, 0x100000f7, 1) | — | — |
| stmt_54 | StmtNode | load | 0x6a01ac | 27 |
| expr_55 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000013a, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a01ac | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a01ac | 29 |
| expr_59 | ExprNode | (unique, 0x1000013a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6a01b0 | 30 |
| expr_61 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a01b4 | 31 |
| expr_63 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6a01b8 | 32 |
| expr_65 | ExprNode | None (ram, 0x6a0210, 1), (register, 0x105, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a01c0 | 33 |
| expr_67 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a01d0 | 34 |
| expr_69 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6a01d0 | 35 |
| expr_71 | ExprNode | (register, 0x40c0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a01d0 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6a01d4 | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x40c0, 8), (const, 0x3, 8) | — | — |
| stmt_76 | StmtNode | call | 0x6a01d8 | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a01d8 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x87, 4) | — | — |
| stmt_80 | StmtNode | load | 0x6a01dc | 40 |
| expr_81 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a01dc | 41 |
| expr_83 | ExprNode | (unique, 0x10000142, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6a01dc | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000142, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6a01e4 | 43 |
| expr_87 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | branch | 0x6a01e4 | 44 |
| expr_89 | ExprNode | None (ram, 0x6a0204, 1), (unique, 0x31600, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a01e8 | 45 |
| expr_91 | ExprNode | (register, 0x4010, 8) (register, 0x40b8, 8), (const, 0x3, 8) | — | — |
| stmt_92 | StmtNode | call | 0x6a01f4 | 46 |
| expr_93 | ExprNode | None (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_94 | StmtNode | assignment | 0x6a01f4 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x91, 4) | — | — |
| stmt_96 | StmtNode | call | 0x6a01fc | 48 |
| expr_97 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a01fc | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x94, 4) | — | — |
| stmt_100 | StmtNode | load | 0x6a0200 | 50 |
| expr_101 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6a0200 | 51 |
| expr_103 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a0200 | 52 |
| expr_105 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a0200 | 53 |
| expr_107 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000152, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | store | 0x6a0204 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x22f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a0204 | 55 |
| expr_111 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a0204 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_114 | StmtNode | assignment | 0x6a0204 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a0204 | 58 |
| expr_117 | ExprNode | (unique, 0x1000016a, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | store | 0x6a0208 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a0208 | 60 |
| expr_121 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a0208 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000172, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x6a020c | 62 |
| expr_125 | ExprNode | None (ram, 0x6a0214, 1) | — | — |
| stmt_126 | StmtNode | load | 0x6a0210 | 63 |
| expr_127 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6a0210 | 64 |
| expr_129 | ExprNode | (unique, 0x10000182, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6a0210 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000182, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | store | 0x6a0214 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a0214 | 67 |
| expr_135 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a0214 | 68 |
| expr_137 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6a0214 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x6a0214 | 70 |
| expr_141 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_142 | StmtNode | load | 0x6a0218 | 71 |
| expr_143 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a0218 | 72 |
| expr_145 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a0218 | 73 |
| expr_147 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000019a, 8), (const, 0x4, 8) | — | — |
| stmt_148 | StmtNode | load | 0x6a021c | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a021c | 75 |
| expr_151 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a021c | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001aa, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a0220 | 77 |
| expr_155 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | store | 0x6a0224 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a0224 | 79 |
| expr_159 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6a0224 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ba, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6a0228 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x6a0228 | 82 |
| expr_165 | ExprNode | None (ram, 0x6a0304, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | load | 0x6a022c | 83 |
| expr_167 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a022c | 84 |
| expr_169 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a022c | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ca, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a0230 | 86 |
| expr_173 | ExprNode | (register, 0x4048, 4) (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a0234 | 87 |
| expr_175 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a0234 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 4), (unique, 0x22f00, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a0234 | 89 |
| expr_179 | ExprNode | (unique, 0x22800, 8) (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | load | 0x6a0238 | 90 |
| expr_181 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6a023c | 91 |
| expr_183 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x6a0240 | 92 |
| expr_185 | ExprNode | None (ram, 0x6a0254, 1), (register, 0x108, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x6a0244 | 93 |
| expr_187 | ExprNode | (unique, 0x22f00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a0248 | 94 |
| expr_189 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x6a024c | 95 |
| expr_191 | ExprNode | None (ram, 0x6a0234, 1), (register, 0x105, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a0254 | 96 |
| expr_193 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6a0258 | 97 |
| expr_195 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x4048, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a0258 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a025c | 99 |
| expr_199 | ExprNode | (unique, 0x23700, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6a0260 | 100 |
| expr_201 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_202 | StmtNode | call | 0x6a0264 | 101 |
| expr_203 | ExprNode | None (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_204 | StmtNode | assignment | 0x6a0264 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x1f1, 4) | — | — |
| stmt_206 | StmtNode | load | 0x6a0268 | 103 |
| expr_207 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a0268 | 104 |
| expr_209 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a0268 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ea, 8), (const, 0x4, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6a026c | 106 |
| expr_213 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_214 | StmtNode | store | 0x6a0270 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6a0270 | 108 |
| expr_217 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a0270 | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fa, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6a0274 | 110 |
| expr_221 | ExprNode | (unique, 0x31500, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_222 | StmtNode | branch | 0x6a0274 | 111 |
| expr_223 | ExprNode | None (ram, 0x6a0304, 1), (unique, 0x31500, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x6a0278 | 112 |
| expr_225 | ExprNode | (register, 0x40c0, 4) (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6a0278 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | load | 0x6a027c | 114 |
| expr_229 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6a027c | 115 |
| expr_231 | ExprNode | (register, 0x40c0, 4) (register, 0x40c0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6a027c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x6a027c | 117 |
| expr_235 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6a027c | 118 |
| expr_237 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020a, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | load | 0x6a0280 | 119 |
| expr_239 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000021a, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6a0280 | 120 |
| expr_241 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | load | 0x6a0284 | 121 |
| expr_243 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6a0284 | 122 |
| expr_245 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6a0284 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000222, 8), (const, 0x4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6a028c | 124 |
| expr_249 | ExprNode | (unique, 0xab00, 8) (register, 0x40c0, 4) | — | — |
| stmt_250 | StmtNode | load | 0x6a028c | 125 |
| expr_251 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6a028c | 126 |
| expr_253 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | load | 0x6a0290 | 127 |
| expr_255 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6a0290 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6a0298 | 129 |
| expr_259 | ExprNode | (register, 0x4008, 8) (unique, 0x48f00, 4) | — | — |
| stmt_260 | StmtNode | call | 0x6a029c | 130 |
| expr_261 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_262 | StmtNode | assignment | 0x6a029c | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xf6, 4) | — | — |
| stmt_264 | StmtNode | load | 0x6a02a0 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000023a, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6a02a0 | 133 |
| expr_267 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6a02a4 | 134 |
| expr_269 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6a02ac | 135 |
| expr_271 | ExprNode | (register, 0x4008, 8) (unique, 0x48f00, 4) | — | — |
| stmt_272 | StmtNode | load | 0x6a02b0 | 136 |
| expr_273 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6a02b0 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | call | 0x6a02b4 | 138 |
| expr_277 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un... | — | — |
| stmt_278 | StmtNode | assignment | 0x6a02b4 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x106, 4) | — | — |
| stmt_280 | StmtNode | load | 0x6a02b8 | 140 |
| expr_281 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6a02b8 | 141 |
| expr_283 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_284 | StmtNode | call | 0x6a02c0 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6a02c0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x10f, 4) | — | — |
| stmt_288 | StmtNode | call | 0x6a02e0 | 144 |
| expr_289 | ExprNode | None (ram, 0x32b4b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_290 | StmtNode | assignment | 0x6a02e0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x11f, 4) | — | — |
| stmt_292 | StmtNode | call | 0x6a02f0 | 146 |
| expr_293 | ExprNode | None (ram, 0x69fb4c, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (uniqu... | — | — |
| stmt_294 | StmtNode | assignment | 0x6a02f0 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x124, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6a02f0 | 148 |
| expr_297 | ExprNode | (unique, 0x1000034d, 8) (register, 0x4000, 8) | — | — |
| stmt_298 | StmtNode | load | 0x6a02f4 | 149 |
| expr_299 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x6a02f4 | 150 |
| expr_301 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x6a02f4 | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000252, 8), (const, 0x4, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6a02f8 | 152 |
| expr_305 | ExprNode | (unique, 0x22f00, 4) (register, 0x40c0, 4), (const, 0x1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6a02fc | 153 |
| expr_307 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_308 | StmtNode | branch | 0x6a0300 | 154 |
| expr_309 | ExprNode | None (ram, 0x6a027c, 1), (register, 0x105, 1) | — | — |
| stmt_310 | StmtNode | load | 0x6a0304 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000262, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6a0304 | 156 |
| expr_313 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | load | 0x6a0310 | 157 |
| expr_315 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6a0310 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | call | 0x6a0314 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_320 | StmtNode | assignment | 0x6a0318 | 160 |
| expr_321 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6a0318 | 161 |
| expr_323 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x6a0318 | 162 |
| expr_325 | ExprNode | None (ram, 0x6a034c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_326 | StmtNode | load | 0x6a031c | 163 |
| expr_327 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000026a, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x6a031c | 164 |
| expr_329 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | load | 0x6a0324 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_332 | StmtNode | call | 0x6a0328 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6a032c | 167 |
| expr_335 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x7, 4) | — | — |
| stmt_336 | StmtNode | branch | 0x6a0330 | 168 |
| expr_337 | ExprNode | None (ram, 0x6a0394, 1), (register, 0x108, 1) | — | — |
| stmt_338 | StmtNode | call | 0x6a0338 | 169 |
| expr_339 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_340 | StmtNode | call | 0x6a0344 | 170 |
| expr_341 | ExprNode | None (ram, 0x32cc70, 8), (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x6a0348 | 171 |
| expr_343 | ExprNode | None (ram, 0x6a03bc, 1) | — | — |
| stmt_344 | StmtNode | call | 0x6a0350 | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_346 | StmtNode | load | 0x6a0354 | 173 |
| expr_347 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6a0354 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (unique, 0x10000355, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6a0354 | 175 |
| expr_351 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6a0354 | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000272, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6a0354 | 177 |
| expr_355 | ExprNode | (unique, 0x10000355, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6a0360 | 178 |
| expr_357 | ExprNode | (unique, 0x2400, 1) (unique, 0x10000359, 4), (const, 0x1, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x6a0360 | 179 |
| expr_359 | ExprNode | None (ram, 0x6a03ac, 1), (unique, 0x2400, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x6a0360 | 180 |
| expr_361 | ExprNode | (unique, 0x10000359, 4) (unique, 0x4cd00, 4) | — | — |
| stmt_362 | StmtNode | load | 0x6a0364 | 181 |
| expr_363 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x6a0364 | 182 |
| expr_365 | ExprNode | (unique, 0x10000282, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6a0364 | 183 |
| expr_367 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000282, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6a0368 | 184 |
| expr_369 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6a036c | 185 |
| expr_371 | ExprNode | (register, 0x4010, 4) (const, 0xffffffff, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6a036c | 186 |
| expr_373 | ExprNode | (unique, 0x10000344, 4) (register, 0x4010, 4) | — | — |
| stmt_374 | StmtNode | load | 0x6a0370 | 187 |
| expr_375 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6a0370 | 188 |
| expr_377 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x6a0370 | 189 |
| expr_379 | ExprNode | (register, 0x4010, 4) (unique, 0x10000344, 4), (unique, 0x10000348, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6a0370 | 190 |
| expr_381 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_382 | StmtNode | assignment | 0x6a0374 | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x6a0378 | 192 |
| expr_385 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x6a0378 | 193 |
| expr_387 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000033c, 4), (unique, 0x10000340, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6a0378 | 194 |
| expr_389 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6a0378 | 195 |
| expr_391 | ExprNode | (unique, 0x1000033c, 4) (register, 0x4048, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6a0378 | 196 |
| expr_393 | ExprNode | (unique, 0x10000340, 4) (register, 0x4010, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6a037c | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6a0384 | 198 |
| expr_397 | ExprNode | (unique, 0x2200, 1) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x6a0384 | 199 |
| expr_399 | ExprNode | None (ram, 0x6a03b0, 1), (unique, 0x2200, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x6a0388 | 200 |
| expr_401 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (register, 0x4008, 8) | — | — |
| stmt_402 | StmtNode | branch | 0x6a038c | 201 |
| expr_403 | ExprNode | None (ram, 0x6a0370, 1), (register, 0x108, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x6a038c | 202 |
| expr_405 | ExprNode | (unique, 0x10000348, 4) (unique, 0x3b200, 4) | — | — |
| stmt_406 | StmtNode | call | 0x6a0398 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_408 | StmtNode | call | 0x6a03a4 | 204 |
| expr_409 | ExprNode | None (ram, 0x32ff10, 8), (unique, 0x10000365, 8), (register, 0x4000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6a03a4 | 205 |
| expr_411 | ExprNode | (unique, 0x10000365, 8) (register, 0x4000, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x6a03a8 | 206 |
| expr_413 | ExprNode | None (ram, 0x6a03bc, 1) | — | — |
| stmt_414 | StmtNode | assignment | 0x6a03ac | 207 |
| expr_415 | ExprNode | (register, 0x4010, 4) (const, 0xffffffff, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6a03b0 | 208 |
| expr_417 | ExprNode | (register, 0x4010, 4) (unique, 0x3b200, 4), (register, 0x4010, 4), (unique, 0... | — | — |
| stmt_418 | StmtNode | call | 0x6a03b8 | 209 |
| expr_419 | ExprNode | None (ram, 0x31b980, 8), (unique, 0x1000035d, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_420 | StmtNode | assignment | 0x6a03b8 | 210 |
| expr_421 | ExprNode | (unique, 0x1000035d, 8) (register, 0x4000, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x6a03bc | 211 |
| expr_423 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_424 | StmtNode | call | 0x6a03c8 | 212 |
| expr_425 | ExprNode | None (ram, 0x69fb4c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_426 | StmtNode | assignment | 0x6a03c8 | 213 |
| expr_427 | ExprNode | (unique, 0x1000036d, 8) (register, 0x40a8, 8) | — | — |
| stmt_428 | StmtNode | return | 0x6a03e8 | 214 |
| expr_429 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x6a03e8 | 215 |
| expr_431 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a014c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x6a014c | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x6a016c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x6a016c | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x6a016c | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 5 | 0x6a016c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000010a, 8), (const, 0x4, 8) | inferred |
| 6 | 0x6a0174 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x6a0174 | if ((unique, 0x31500, 1)) goto (ram, 0x6a01ac, 1) |  | (ram, 0x6a01ac, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x6a0178 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6a0178 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 10 | 0x6a0178 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000011a, 8), (const, 0x8, 8) | inferred |
| 11 | 0x6a017c | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x6a0180 | (unique, 0x100000f9, 1) = copy((const, 0x0, 1)) | (unique, 0x100000f9, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x6a0184 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x6a0184 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x6a0184 | (unique, 0x100000f8, 1) = phi((unique, 0x100000f9, 1), (unique, 0x100000f7, 1)) | (unique, 0x100000f8, 1) | (unique, 0x100000f9, 1), (unique, 0x100000f7, 1) | inferred |
| 16 | 0x6a0184 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 17 | 0x6a0188 | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 18 | 0x6a018c | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x6a0194 | (register, 0x105, 1) = int_lessequal((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 20 | 0x6a0194 | (register, 0x4040, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 21 | 0x6a0198 | (unique, 0x1000034c, 1) = int_or((unique, 0x100000f8, 1), (register, 0x108, 1)) | (unique, 0x1000034c, 1) | (unique, 0x100000f8, 1), (register, 0x108, 1) | inferred |
| 22 | 0x6a0198 | (unique, 0x100000f7, 1) = cast((unique, 0x1000034c, 1)) | (unique, 0x100000f7, 1) | (unique, 0x1000034c, 1) | inferred |
| 23 | 0x6a019c | if ((register, 0x105, 1)) goto (ram, 0x6a01a8, 1) |  | (ram, 0x6a01a8, 1), (register, 0x105, 1) | inferred |
| 24 | 0x6a01a0 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 25 | 0x6a01a4 | if ((register, 0x108, 1)) goto (ram, 0x6a0184, 1) |  | (ram, 0x6a0184, 1), (register, 0x108, 1) | inferred |
| 26 | 0x6a01a8 | if ((unique, 0x100000f7, 1)) goto (ram, 0x6a0304, 1) |  | (ram, 0x6a0304, 1), (unique, 0x100000f7, 1) | inferred |
| 27 | 0x6a01ac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000013a, 8) | exact |
| 28 | 0x6a01ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 29 | 0x6a01ac | (unique, 0x1000013a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6a01b0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 31 | 0x6a01b4 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 32 | 0x6a01b8 | if ((register, 0x105, 1)) goto (ram, 0x6a0210, 1) |  | (ram, 0x6a0210, 1), (register, 0x105, 1) | inferred |
| 33 | 0x6a01c0 | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 34 | 0x6a01d0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 35 | 0x6a01d0 | (register, 0x40c0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c0, 8) | (unique, 0x22f00, 4) | inferred |
| 36 | 0x6a01d0 | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 37 | 0x6a01d4 | (register, 0x4000, 8) = int_left((register, 0x40c0, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c0, 8), (const, 0x3, 8) | inferred |
| 38 | 0x6a01d8 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 39 | 0x6a01d8 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x87, 4) | inferred |
| 40 | 0x6a01dc | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x6a01dc | (unique, 0x10000142, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000142, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 42 | 0x6a01dc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000142, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000142, 8), (const, 0x8, 8) | inferred |
| 43 | 0x6a01e4 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 44 | 0x6a01e4 | if ((unique, 0x31600, 1)) goto (ram, 0x6a0204, 1) |  | (ram, 0x6a0204, 1), (unique, 0x31600, 1) | inferred |
| 45 | 0x6a01e8 | (register, 0x4010, 8) = int_left((register, 0x40b8, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x40b8, 8), (const, 0x3, 8) | inferred |
| 46 | 0x6a01f4 | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 47 | 0x6a01f4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x91, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x91, 4) | inferred |
| 48 | 0x6a01fc | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 49 | 0x6a01fc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x94, 4) | inferred |
| 50 | 0x6a0200 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 51 | 0x6a0200 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 52 | 0x6a0200 | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 53 | 0x6a0200 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000152, 8), (const, 0x4, 8) | inferred |
| 54 | 0x6a0204 | *((unique, 0x1000016a, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016a, 8), (unique, 0x22f00, 4) | exact |
| 55 | 0x6a0204 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 56 | 0x6a0204 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 57 | 0x6a0204 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 58 | 0x6a0204 | (unique, 0x1000016a, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6a0208 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 60 | 0x6a0208 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 61 | 0x6a0208 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000172, 8), (const, 0x8, 8) | inferred |
| 62 | 0x6a020c | branch((ram, 0x6a0214, 1)) |  | (ram, 0x6a0214, 1) | inferred |
| 63 | 0x6a0210 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x6a0210 | (unique, 0x10000182, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000182, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 65 | 0x6a0210 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000182, 8), (const, 0x8, 8) | inferred |
| 66 | 0x6a0214 | *((unique, 0xe300, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | exact |
| 67 | 0x6a0214 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 68 | 0x6a0214 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 69 | 0x6a0214 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 70 | 0x6a0214 | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 71 | 0x6a0218 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 72 | 0x6a0218 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 73 | 0x6a0218 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000019a, 8), (const, 0x4, 8) | inferred |
| 74 | 0x6a021c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x6a021c | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 76 | 0x6a021c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001aa, 8), (const, 0x4, 8) | inferred |
| 77 | 0x6a0220 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 78 | 0x6a0224 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 79 | 0x6a0224 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 80 | 0x6a0224 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ba, 8), (const, 0x4, 8) | inferred |
| 81 | 0x6a0228 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 82 | 0x6a0228 | if ((unique, 0x31500, 1)) goto (ram, 0x6a0304, 1) |  | (ram, 0x6a0304, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x6a022c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x6a022c | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 85 | 0x6a022c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ca, 8), (const, 0x8, 8) | inferred |
| 86 | 0x6a0230 | (register, 0x4048, 4) = copy((const, 0x0, 4)) | (register, 0x4048, 4) | (const, 0x0, 4) | inferred |
| 87 | 0x6a0234 | (unique, 0xab00, 8) = int_zext((register, 0x4048, 4)) | (unique, 0xab00, 8) | (register, 0x4048, 4) | inferred |
| 88 | 0x6a0234 | (register, 0x4048, 4) = phi((register, 0x4048, 4), (unique, 0x22f00, 4)) | (register, 0x4048, 4) | (register, 0x4048, 4), (unique, 0x22f00, 4) | inferred |
| 89 | 0x6a0234 | (unique, 0x22800, 8) = ptradd((register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4050, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 90 | 0x6a0238 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 91 | 0x6a023c | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 92 | 0x6a0240 | if ((register, 0x108, 1)) goto (ram, 0x6a0254, 1) |  | (ram, 0x6a0254, 1), (register, 0x108, 1) | inferred |
| 93 | 0x6a0244 | (unique, 0x22f00, 4) = (register, 0x4048, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 94 | 0x6a0248 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 95 | 0x6a024c | if ((register, 0x105, 1)) goto (ram, 0x6a0234, 1) |  | (ram, 0x6a0234, 1), (register, 0x105, 1) | inferred |
| 96 | 0x6a0254 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 97 | 0x6a0258 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4048, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4048, 4) | exact |
| 98 | 0x6a0258 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 99 | 0x6a025c | (unique, 0x23700, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 100 | 0x6a0260 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 101 | 0x6a0264 | (ram, 0x328e30, 8)((unique, 0x22800, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (re... | inferred |
| 102 | 0x6a0264 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x1f1, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x1f1, 4) | inferred |
| 103 | 0x6a0268 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 104 | 0x6a0268 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 105 | 0x6a0268 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ea, 8), (const, 0x4, 8) | inferred |
| 106 | 0x6a026c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 107 | 0x6a0270 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 108 | 0x6a0270 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 109 | 0x6a0270 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fa, 8), (const, 0x4, 8) | inferred |
| 110 | 0x6a0274 | (unique, 0x31500, 1) = int_equal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 111 | 0x6a0274 | if ((unique, 0x31500, 1)) goto (ram, 0x6a0304, 1) |  | (ram, 0x6a0304, 1), (unique, 0x31500, 1) | inferred |
| 112 | 0x6a0278 | (register, 0x40c0, 4) = copy((const, 0x0, 4)) | (register, 0x40c0, 4) | (const, 0x0, 4) | inferred |
| 113 | 0x6a0278 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 114 | 0x6a027c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 115 | 0x6a027c | (register, 0x40c0, 4) = phi((register, 0x40c0, 4), (unique, 0x22f00, 4)) | (register, 0x40c0, 4) | (register, 0x40c0, 4), (unique, 0x22f00, 4) | inferred |
| 116 | 0x6a027c | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 117 | 0x6a027c | (unique, 0x1000020a, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000020a, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 118 | 0x6a027c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020a, 8), (const, 0x8, 8) | inferred |
| 119 | 0x6a0280 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000021a, 8) | exact |
| 120 | 0x6a0280 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6a0284 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 122 | 0x6a0284 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 123 | 0x6a0284 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000222, 8), (const, 0x4, 8) | inferred |
| 124 | 0x6a028c | (unique, 0xab00, 8) = int_zext((register, 0x40c0, 4)) | (unique, 0xab00, 8) | (register, 0x40c0, 4) | inferred |
| 125 | 0x6a028c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 126 | 0x6a028c | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 127 | 0x6a0290 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 128 | 0x6a0290 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 129 | 0x6a0298 | (register, 0x4008, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4008, 8) | (unique, 0x48f00, 4) | inferred |
| 130 | 0x6a029c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x8, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 131 | 0x6a029c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xf6, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xf6, 4) | inferred |
| 132 | 0x6a02a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000023a, 8) | exact |
| 133 | 0x6a02a0 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x6a02a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 135 | 0x6a02ac | (register, 0x4008, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4008, 8) | (unique, 0x48f00, 4) | inferred |
| 136 | 0x6a02b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x6a02b0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 138 | 0x6a02b4 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 139 | 0x6a02b4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x106, 4) | inferred |
| 140 | 0x6a02b8 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 141 | 0x6a02b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 142 | 0x6a02c0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 143 | 0x6a02c0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x10f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x10f, 4) | inferred |
| 144 | 0x6a02e0 | (ram, 0x32b4b0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x8, 8), (stack, 0xffffffffffffffbc, 4), (register, 0x5100, 4), (unique, 0x48f00, 4), (const, 0x4, 4)) |  | (ram, 0x32b4b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 145 | 0x6a02e0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x11f, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x11f, 4) | inferred |
| 146 | 0x6a02f0 | (ram, 0x69fb4c, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (unique, 0x1000034d, 8)) |  | (ram, 0x69fb4c, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 147 | 0x6a02f0 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x124, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x124, 4) | inferred |
| 148 | 0x6a02f0 | (unique, 0x1000034d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8) | inferred |
| 149 | 0x6a02f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x6a02f4 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 151 | 0x6a02f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000252, 8), (const, 0x4, 8) | inferred |
| 152 | 0x6a02f8 | (unique, 0x22f00, 4) = (register, 0x40c0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40c0, 4), (const, 0x1, 4) | exact |
| 153 | 0x6a02fc | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 154 | 0x6a0300 | if ((register, 0x105, 1)) goto (ram, 0x6a027c, 1) |  | (ram, 0x6a027c, 1), (register, 0x105, 1) | inferred |
| 155 | 0x6a0304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000262, 8) | exact |
| 156 | 0x6a0304 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x6a0310 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x6a0310 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 159 | 0x6a0314 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 160 | 0x6a0318 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 161 | 0x6a0318 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 162 | 0x6a0318 | if ((unique, 0x30c00, 1)) goto (ram, 0x6a034c, 1) |  | (ram, 0x6a034c, 1), (unique, 0x30c00, 1) | inferred |
| 163 | 0x6a031c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000026a, 8) | exact |
| 164 | 0x6a031c | (unique, 0x1000026a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x6a0324 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 166 | 0x6a0328 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 167 | 0x6a032c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x7, 4) | inferred |
| 168 | 0x6a0330 | if ((register, 0x108, 1)) goto (ram, 0x6a0394, 1) |  | (ram, 0x6a0394, 1), (register, 0x108, 1) | inferred |
| 169 | 0x6a0338 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 170 | 0x6a0344 | (ram, 0x32cc70, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x32cc70, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 171 | 0x6a0348 | branch((ram, 0x6a03bc, 1)) |  | (ram, 0x6a03bc, 1) | inferred |
| 172 | 0x6a0350 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 173 | 0x6a0354 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 174 | 0x6a0354 | (register, 0x4040, 8) = int_sext((unique, 0x10000355, 4)) | (register, 0x4040, 8) | (unique, 0x10000355, 4) | inferred |
| 175 | 0x6a0354 | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 176 | 0x6a0354 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000272, 8), (const, 0x4, 8) | inferred |
| 177 | 0x6a0354 | (unique, 0x10000355, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000355, 4) | (unique, 0x4cd00, 4) | inferred |
| 178 | 0x6a0360 | (unique, 0x2400, 1) = int_sless((unique, 0x10000359, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x10000359, 4), (const, 0x1, 4) | inferred |
| 179 | 0x6a0360 | if ((unique, 0x2400, 1)) goto (ram, 0x6a03ac, 1) |  | (ram, 0x6a03ac, 1), (unique, 0x2400, 1) | inferred |
| 180 | 0x6a0360 | (unique, 0x10000359, 4) = cast((unique, 0x4cd00, 4)) | (unique, 0x10000359, 4) | (unique, 0x4cd00, 4) | inferred |
| 181 | 0x6a0364 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 182 | 0x6a0364 | (unique, 0x10000282, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x10000282, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 183 | 0x6a0364 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000282, 8), (const, 0x8, 8) | inferred |
| 184 | 0x6a0368 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 185 | 0x6a036c | (register, 0x4010, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4010, 4) | (const, 0xffffffff, 4) | inferred |
| 186 | 0x6a036c | (unique, 0x10000344, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000344, 4) | (register, 0x4010, 4) | inferred |
| 187 | 0x6a0370 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 188 | 0x6a0370 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 189 | 0x6a0370 | (register, 0x4010, 4) = phi((unique, 0x10000344, 4), (unique, 0x10000348, 4)) | (register, 0x4010, 4) | (unique, 0x10000344, 4), (unique, 0x10000348, 4) | inferred |
| 190 | 0x6a0370 | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 191 | 0x6a0374 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 192 | 0x6a0378 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 193 | 0x6a0378 | (unique, 0x3b200, 4) = phi((unique, 0x1000033c, 4), (unique, 0x10000340, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000033c, 4), (unique, 0x10000340, 4) | inferred |
| 194 | 0x6a0378 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 195 | 0x6a0378 | (unique, 0x1000033c, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000033c, 4) | (register, 0x4048, 4) | inferred |
| 196 | 0x6a0378 | (unique, 0x10000340, 4) = copy((register, 0x4010, 4)) | (unique, 0x10000340, 4) | (register, 0x4010, 4) | inferred |
| 197 | 0x6a037c | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 198 | 0x6a0384 | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 199 | 0x6a0384 | if ((unique, 0x2200, 1)) goto (ram, 0x6a03b0, 1) |  | (ram, 0x6a03b0, 1), (unique, 0x2200, 1) | inferred |
| 200 | 0x6a0388 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4008, 8) | inferred |
| 201 | 0x6a038c | if ((register, 0x108, 1)) goto (ram, 0x6a0370, 1) |  | (ram, 0x6a0370, 1), (register, 0x108, 1) | inferred |
| 202 | 0x6a038c | (unique, 0x10000348, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000348, 4) | (unique, 0x3b200, 4) | inferred |
| 203 | 0x6a0398 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 204 | 0x6a03a4 | (ram, 0x32ff10, 8)((unique, 0x10000365, 8), (register, 0x4000, 8)) |  | (ram, 0x32ff10, 8), (unique, 0x10000365, 8), (register, 0x4000, 8) | inferred |
| 205 | 0x6a03a4 | (unique, 0x10000365, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000365, 8) | (register, 0x4000, 8) | inferred |
| 206 | 0x6a03a8 | branch((ram, 0x6a03bc, 1)) |  | (ram, 0x6a03bc, 1) | inferred |
| 207 | 0x6a03ac | (register, 0x4010, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4010, 4) | (const, 0xffffffff, 4) | inferred |
| 208 | 0x6a03b0 | (register, 0x4010, 4) = phi((unique, 0x3b200, 4), (register, 0x4010, 4), (unique, 0x3b200, 4)) | (register, 0x4010, 4) | (unique, 0x3b200, 4), (register, 0x4010, 4), (unique, 0x3b200, 4) | inferred |
| 209 | 0x6a03b8 | (ram, 0x31b980, 8)((unique, 0x1000035d, 8), (register, 0x4000, 8), (register, 0x4010, 4)) |  | (ram, 0x31b980, 8), (unique, 0x1000035d, 8), (register, 0x4000, 8),... | inferred |
| 210 | 0x6a03b8 | (unique, 0x1000035d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000035d, 8) | (register, 0x4000, 8) | inferred |
| 211 | 0x6a03bc | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 212 | 0x6a03c8 | (ram, 0x69fb4c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x1000036d, 8)) |  | (ram, 0x69fb4c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 213 | 0x6a03c8 | (unique, 0x1000036d, 8) = cast((register, 0x40a8, 8)) | (unique, 0x1000036d, 8) | (register, 0x40a8, 8) | inferred |
| 214 | 0x6a03e8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 215 | 0x6a03e8 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -68 | local_44 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 30 | **Edges:** 46

```mermaid
flowchart TD
    BB0["Block 0\n0x6a014c\n0x6a0174"]
    BB1["Block 1\n0x6a0178\n0x6a0180"]
    BB2["Block 2\n0x6a0184\n0x6a019c"]
    BB3["Block 3\n0x6a01a0\n0x6a01a4"]
    BB4["Block 4\n0x6a01a8\n0x6a01a8"]
    BB5["Block 5\n0x6a01ac\n0x6a01b8"]
    BB6["Block 6\n0x6a0210\n0x6a0210"]
    BB7["Block 7\n0x6a01bc\n0x6a01e4"]
    BB8["Block 8\n0x6a01e8\n0x6a0200"]
    BB9["Block 9\n0x6a0204\n0x6a020c"]
    BB10["Block 10\n0x6a0214\n0x6a0228"]
    BB11["Block 11\n0x6a022c\n0x6a0230"]
    BB12["Block 12\n0x6a0234\n0x6a0240"]
    BB13["Block 13\n0x6a0254\n0x6a0274"]
    BB14["Block 14\n0x6a0244\n0x6a024c"]
    BB15["Block 15\n0x6a0278\n0x6a0278"]
    BB16["Block 16\n0x6a027c\n0x6a0300"]
    BB17["Block 17\n0x6a0304\n0x6a0318"]
    BB18["Block 18\n0x6a034c\n0x6a0360"]
    BB19["Block 19\n0x6a03ac\n0x6a03ac"]
    BB20["Block 20\n0x6a0364\n0x6a036c"]
    BB21["Block 21\n0x6a0370\n0x6a0378"]
    BB22["Block 22\n0x6a0378\n0x6a0378"]
    BB23["Block 23\n0x6a0378\n0x6a0384"]
    BB24["Block 24\n0x6a0388\n0x6a038c"]
    BB25["Block 25\n0x6a03b0\n0x6a03b8"]
    BB26["Block 26\n0x6a031c\n0x6a0330"]
    BB27["Block 27\n0x6a0394\n0x6a03a8"]
    BB28["Block 28\n0x6a0334\n0x6a0348"]
    BB29["Block 29\n0x6a03bc\n0x6a03e8"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB2
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB17
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB12
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB26
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB25
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB21
    BB25 -->|"fallthrough"| BB29
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a014c | 0x6a0174 | 0 | 2 |
| 1 | 0x6a0178 | 0x6a0180 | 1 | 1 |
| 2 | 0x6a0184 | 0x6a019c | 2 | 2 |
| 3 | 0x6a01a0 | 0x6a01a4 | 1 | 2 |
| 4 | 0x6a01a8 | 0x6a01a8 | 2 | 2 |
| 5 | 0x6a01ac | 0x6a01b8 | 2 | 2 |
| 6 | 0x6a0210 | 0x6a0210 | 1 | 1 |
| 7 | 0x6a01bc | 0x6a01e4 | 1 | 2 |
| 8 | 0x6a01e8 | 0x6a0200 | 1 | 1 |
| 9 | 0x6a0204 | 0x6a020c | 2 | 1 |
| 10 | 0x6a0214 | 0x6a0228 | 2 | 2 |
| 11 | 0x6a022c | 0x6a0230 | 1 | 1 |
| 12 | 0x6a0234 | 0x6a0240 | 2 | 2 |
| 13 | 0x6a0254 | 0x6a0274 | 1 | 2 |
| 14 | 0x6a0244 | 0x6a024c | 1 | 2 |
| 15 | 0x6a0278 | 0x6a0278 | 2 | 1 |
| 16 | 0x6a027c | 0x6a0300 | 2 | 2 |
| 17 | 0x6a0304 | 0x6a0318 | 4 | 2 |
| 18 | 0x6a034c | 0x6a0360 | 1 | 2 |
| 19 | 0x6a03ac | 0x6a03ac | 1 | 1 |
| 20 | 0x6a0364 | 0x6a036c | 1 | 1 |
| 21 | 0x6a0370 | 0x6a0378 | 2 | 2 |
| 22 | 0x6a0378 | 0x6a0378 | 1 | 1 |
| 23 | 0x6a0378 | 0x6a0384 | 2 | 2 |
| 24 | 0x6a0388 | 0x6a038c | 1 | 2 |
| 25 | 0x6a03b0 | 0x6a03b8 | 3 | 1 |
| 26 | 0x6a031c | 0x6a0330 | 1 | 2 |
| 27 | 0x6a0394 | 0x6a03a8 | 1 | 1 |
| 28 | 0x6a0334 | 0x6a0348 | 1 | 1 |
| 29 | 0x6a03bc | 0x6a03e8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 30 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x6a014c\n0x6a0177"]
    BB1["Block 1\n0x6a0178\n0x6a0183"]
    BB2["Block 2\n0x6a0184\n0x6a019f"]
    BB3["Block 3\n0x6a01a0\n0x6a01a7"]
    BB4["Block 4\n0x6a01a8\n0x6a01ab"]
    BB5["Block 5\n0x6a01ac\n0x6a01bb"]
    BB6["Block 6\n0x6a01bc\n0x6a01e7"]
    BB7["Block 7\n0x6a01e8\n0x6a0203"]
    BB8["Block 8\n0x6a0204\n0x6a020f"]
    BB9["Block 9\n0x6a0210\n0x6a0213"]
    BB10["Block 10\n0x6a0214\n0x6a022b"]
    BB11["Block 11\n0x6a022c\n0x6a0233"]
    BB12["Block 12\n0x6a0234\n0x6a0243"]
    BB13["Block 13\n0x6a0244\n0x6a024f"]
    BB14["Block 14\n0x6a0250\n0x6a0253"]
    BB15["Block 15\n0x6a0254\n0x6a0277"]
    BB16["Block 16\n0x6a0278\n0x6a027b"]
    BB17["Block 17\n0x6a027c\n0x6a0303"]
    BB18["Block 18\n0x6a0304\n0x6a031b"]
    BB19["Block 19\n0x6a031c\n0x6a0333"]
    BB20["Block 20\n0x6a0334\n0x6a034b"]
    BB21["Block 21\n0x6a034c\n0x6a0363"]
    BB22["Block 22\n0x6a0364\n0x6a036f"]
    BB23["Block 23\n0x6a0370\n0x6a0387"]
    BB24["Block 24\n0x6a0388\n0x6a038f"]
    BB25["Block 25\n0x6a0390\n0x6a0393"]
    BB26["Block 26\n0x6a0394\n0x6a03ab"]
    BB27["Block 27\n0x6a03ac\n0x6a03af"]
    BB28["Block 28\n0x6a03b0\n0x6a03bb"]
    BB29["Block 29\n0x6a03bc\n0x6a03eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB18
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB18
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB12
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB26
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB29
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB28
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB23
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB28
    BB26 -->|"UNCONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a014c | 0x6a0177 | 11 |
| 1 | 0x6a0178 | 0x6a0183 | 3 |
| 2 | 0x6a0184 | 0x6a019f | 7 |
| 3 | 0x6a01a0 | 0x6a01a7 | 2 |
| 4 | 0x6a01a8 | 0x6a01ab | 1 |
| 5 | 0x6a01ac | 0x6a01bb | 4 |
| 6 | 0x6a01bc | 0x6a01e7 | 11 |
| 7 | 0x6a01e8 | 0x6a0203 | 7 |
| 8 | 0x6a0204 | 0x6a020f | 3 |
| 9 | 0x6a0210 | 0x6a0213 | 1 |
| 10 | 0x6a0214 | 0x6a022b | 6 |
| 11 | 0x6a022c | 0x6a0233 | 2 |
| 12 | 0x6a0234 | 0x6a0243 | 4 |
| 13 | 0x6a0244 | 0x6a024f | 3 |
| 14 | 0x6a0250 | 0x6a0253 | 1 |
| 15 | 0x6a0254 | 0x6a0277 | 9 |
| 16 | 0x6a0278 | 0x6a027b | 1 |
| 17 | 0x6a027c | 0x6a0303 | 34 |
| 18 | 0x6a0304 | 0x6a031b | 6 |
| 19 | 0x6a031c | 0x6a0333 | 6 |
| 20 | 0x6a0334 | 0x6a034b | 6 |
| 21 | 0x6a034c | 0x6a0363 | 6 |
| 22 | 0x6a0364 | 0x6a036f | 3 |
| 23 | 0x6a0370 | 0x6a0387 | 6 |
| 24 | 0x6a0388 | 0x6a038f | 2 |
| 25 | 0x6a0390 | 0x6a0393 | 1 |
| 26 | 0x6a0394 | 0x6a03ab | 6 |
| 27 | 0x6a03ac | 0x6a03af | 1 |
| 28 | 0x6a03b0 | 0x6a03bb | 3 |
| 29 | 0x6a03bc | 0x6a03eb | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 5 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 15 | 16 |
| 0 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 23 | 24 |
| 17 | 26 |
| 26 | 27 |
| 26 | 28 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedAttractor * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x1000016a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b4b0, 8) |
| call_arg | callee: (ram, 0x69fb4c, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32cc70, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ff10, 8) |
| call_arg | callee: (ram, 0x31b980, 8) |
| call_arg | callee: (ram, 0x69fb4c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    BroadcastArrival["BroadcastArrival"]
    BroadcastArrival_caller["BroadcastArrival"]
    BroadcastArrival_caller --> BroadcastArrival
    BroadcastArrival_caller["BroadcastArrival"]
    BroadcastArrival_caller --> BroadcastArrival
    malloc_callee["malloc"]
    BroadcastArrival -->|"call"| malloc_callee
    memmove_callee["memmove"]
    BroadcastArrival -->|"call"| memmove_callee
    free_callee["free"]
    BroadcastArrival -->|"call"| free_callee
    memmove_callee["memmove"]
    BroadcastArrival -->|"call"| memmove_callee
    None_callee[""]
    BroadcastArrival --->|"indirect"| None_callee
    None_callee[""]
    BroadcastArrival --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    BroadcastArrival -->|"call"| operator_new_callee
    CTaskComplexGoToAttractor_callee["CTaskComplexGoToAttractor"]
    BroadcastArrival -->|"call"| CTaskComplexGoToAttractor_callee
    SetTaskForPed_callee["SetTaskForPed"]
    BroadcastArrival -->|"call"| SetTaskForPed_callee
    None_callee[""]
    BroadcastArrival --->|"indirect"| None_callee
    None_callee[""]
    BroadcastArrival --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    BroadcastArrival -->|"call"| operator_new_callee
    CTaskComplexUsePairedAttractor_callee["CTaskComplexUsePairedAttractor"]
    BroadcastArrival -->|"call"| CTaskComplexUsePairedAttractor_callee
    operator_new_callee["operator_new"]
    BroadcastArrival -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    BroadcastArrival -->|"call"| operator_new_callee
    CTaskComplexUseAttractor_callee["CTaskComplexUseAttractor"]
    BroadcastArrival -->|"call"| CTaskComplexUseAttractor_callee
    CTaskComplexWaitAtAttractor_callee["CTaskComplexWaitAtAttractor"]
    BroadcastArrival -->|"call"| CTaskComplexWaitAtAttractor_callee
    SetTaskForPed_callee["SetTaskForPed"]
    BroadcastArrival -->|"call"| SetTaskForPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `BroadcastArrival` | `CPedAttractorManager` | `0x6a24dc` |
| `BroadcastArrival` | `CPedAttractorManager` | `0x6a2d40` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x6a01d8` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a01f4` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x6a01fc` | No | Yes | free |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a0264` | No | Yes | memmove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a029c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a02b4` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6a02c0` | No | Yes | operator_new |
| `CTaskComplexGoToAttractor` | `CTaskComplexGoToAttractor` | `0x32b4b0` | `0x6a02e0` | No | Yes | CTaskComplexGoToAttractor |
| `SetTaskForPed` | `CPedAttractor` | `0x69fb4c` | `0x6a02f0` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a0314` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a0328` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6a0338` | No | Yes | operator_new |
| `CTaskComplexUsePairedAttractor` | `CTaskComplexUsePairedAttractor` | `0x32cc70` | `0x6a0344` | No | Yes | CTaskComplexUsePairedAttractor |
| `operator_new` | `CTask` | `0x32c460` | `0x6a0350` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x6a0398` | No | Yes | operator_new |
| `CTaskComplexUseAttractor` | `CTaskComplexUseAttractor` | `0x32ff10` | `0x6a03a4` | No | Yes | CTaskComplexUseAttractor |
| `CTaskComplexWaitAtAttractor` | `CTaskComplexWaitAtAttractor` | `0x31b980` | `0x6a03b8` | No | Yes | CTaskComplexWaitAtAttractor |
| `SetTaskForPed` | `CPedAttractor` | `0x69fb4c` | `0x6a03c8` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cf68` | — | — | INDIRECTION | No | Yes |
| `0x8e3318` | — | — | DATA | No | Yes |
| `0x6a2d88` | CPedAttractorManager::BroadcastArrival | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6a2798` | CPedAttractorManager::BroadcastArrival | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |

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
