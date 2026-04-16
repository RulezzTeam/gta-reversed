# Function: `BroadcastDeparture`

> **Qualified Name:** `CPedShelterAttractor::BroadcastDeparture`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6a0bc0` |
| **Signature** | `bool BroadcastDeparture(CPedShelterAttractor * this, CPed * pLeavingPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedShelterAttractor` |
| **Class** | `CPedShelterAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 105 |
| **Body Range** | `0x6a0bc0` .. `0x6a0d63` |

## Function Metadata

**Comment:**

PedAttractor.cpp:593
DWARF DIE: d68d5e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool BroadcastDeparture(CPedShelterAttractor * this, CPed * pLeavingPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6a0bc0
 * Qualified namespace: CPedShelterAttractor
 * Class / struct (namespace): CPedShelterAttractor
 * Signature: bool BroadcastDeparture(CPedShelterAttractor * this, CPed * pLeavingPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGoToAttractor @ 0x32b4b0 | CTaskComplexGoToAttractor
 * CALLEE: SetTaskForPed @ 0x69fb4c | CPedAttractor
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: CTaskComplexGoToAttractor * | CTaskComplexGoToAttractor
 * TYPE: CPed * | CPed
 * TYPE: CPedShelterAttractor * | CPedShelterAttractor
 * TYPE: CPedTaskPair * | CPedTaskPair
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:593
   DWARF DIE: d68d5e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool BroadcastDeparture(CPedShelterAttractor * this, CPed *
   pLeavingPed) */

bool __thiscall
CPedShelterAttractor::BroadcastDeparture(CPedShelterAttractor *this,CPed *pLeavingPed)

{
  CPed **__dest;
  CPedTaskPair *__dest_00;
  uint uVar1;
  CTaskComplexGoToAttractor *this_00;
  uint uVar2;
  long lVar3;
  uint uVar4;
  CPed *pCVar5;
  uint uVar6;
  float fAttractTime;
  CVector CStack_60;
  float local_44;
  
                    /* Unresolved local var: int iFreeSlot@[???]
                       Unresolved local var: int i@[???]
                       Unresolved local var: int N@[???] */
                    /* Begin: inline uint n(SArray<CPed_*> * this) */
  uVar2 = (this->super_CPedAttractor).m_arrivedPeds.numEntries;
  if (0 < (int)uVar2) {
    lVar3 = 0;
    uVar6 = 0xffffffff;
    do {
                    /* Begin: lexical_block_1
                       Unresolved local var: CPed * pArrivedPed@[???] */
      pCVar5 = (this->super_CPedAttractor).m_arrivedPeds.dataPtr[lVar3];
      uVar1 = (uint)lVar3;
      if (pCVar5 != pLeavingPed) {
        uVar1 = uVar6;
      }
      lVar3 = lVar3 + 1;
    } while ((lVar3 < (int)uVar2) && (uVar6 = uVar1, pCVar5 != pLeavingPed));
    if (-1 < (int)uVar1) {
                    /* Begin: lexical_block_2
                       Unresolved local var: uint it@[???] */
      uVar6 = (this->super_CPedAttractor).m_pedTaskPairs.numEntries;
      if (uVar6 != 0) {
        uVar4 = 0;
        do {
                    /* Begin: lexical_block_2_1 - Disjoint
                       Unresolved local var: CPedTaskPair * r@[???]
                       Begin: inline CPedTaskPair * operator[](SArray<CPedTaskPair> * this, uint
                       index) */
          __dest_00 = (this->super_CPedAttractor).m_pedTaskPairs.dataPtr + uVar4;
          if (__dest_00->m_pPed == pLeavingPed) {
                    /* Begin: inline void Remove(SArray<CPedTaskPair> * this, uint index) */
            memmove(__dest_00,__dest_00 + 1,(ulong)((uVar6 - 1) - uVar4) << 5);
            uVar2 = (this->super_CPedAttractor).m_arrivedPeds.numEntries;
            (this->super_CPedAttractor).m_pedTaskPairs.numEntries =
                 (this->super_CPedAttractor).m_pedTaskPairs.numEntries - 1;
            break;
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 < uVar6);
      }
                    /* Begin: inline void Remove(SArray<CPed_*> * this, uint index) */
      __dest = (this->super_CPedAttractor).m_arrivedPeds.dataPtr + uVar1;
      memmove(__dest,__dest + 1,(ulong)(uVar2 + ~uVar1) << 3);
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: int N@[???]
                       Unresolved local var: int i@[???] */
      uVar2 = (this->super_CPedAttractor).m_attractPeds.numEntries;
      uVar6 = (this->super_CPedAttractor).m_arrivedPeds.numEntries - 1;
      (this->super_CPedAttractor).m_arrivedPeds.numEntries = uVar6;
      if (0 < (int)uVar2) {
        lVar3 = 0;
        while( true ) {
                    /* Begin: lexical_block_4_1
                       Unresolved local var: CPed * pAttractPed@[???]
                       Unresolved local var: CVector vPos@[???]
                       Unresolved local var: int iSlot@[???]
                       Unresolved local var: float fHeading@[???]
                       Unresolved local var: float fTime@[???] */
          pCVar5 = (this->super_CPedAttractor).m_attractPeds.dataPtr[lVar3];
          (*(this->super_CPedAttractor)._vptr_CPedAttractor[4])(this,(ulong)uVar6,&CStack_60);
          (*(this->super_CPedAttractor)._vptr_CPedAttractor[5])(this,(ulong)uVar6,&local_44);
          fAttractTime = (this->super_CPedAttractor).m_fAchieveQueueTime;
          this_00 = CTask::operator_new(0x40);
          CTaskComplexGoToAttractor::CTaskComplexGoToAttractor
                    (this_00,&this->super_CPedAttractor,&CStack_60,local_44,fAttractTime,uVar6,4);
          CPedAttractor::SetTaskForPed(&this->super_CPedAttractor,pCVar5,(CTask *)this_00);
          if ((ulong)uVar2 - 1 == lVar3) break;
          uVar6 = (this->super_CPedAttractor).m_arrivedPeds.numEntries;
          lVar3 = lVar3 + 1;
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
| 0 | `0x6a0bc0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x6a0bc0` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6a0be0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x6a0be0` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x6a0be0` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100000aa, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6a0be0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001da, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6a0be8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x1000034a, 4)` | Signed integer less-than (<) |
| 7 | `0x6a0be8` | **CBRANCH** | `` | `(ram, 0x6a0c54, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x6a0be8` | **CAST** | `(unique, 0x1000034a, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 9 | `0x6a0bec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x6a0bec` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x6a0bec` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100000ba, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x6a0bec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x6a0bf0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x6a0bf4` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x1000034e, 4)` | Sign-extend integer to a larger bit-width |
| 15 | `0x6a0bf4` | **CAST** | `(unique, 0x1000034e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 16 | `0x6a0bf8` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 17 | `0x6a0bf8` | **COPY** | `(unique, 0x10000342, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 18 | `0x6a0bfc` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x6a0bfc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6a0bfc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x10000342, 4), (unique, 0x10000346, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6a0bfc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x6a0c00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 23 | `0x6a0c04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6a0c04` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(unique, 0x1000033a, 4), (unique, 0x1000033e, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x6a0c04` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 26 | `0x6a0c04` | **COPY** | `(unique, 0x1000033a, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 27 | `0x6a0c04` | **COPY** | `(unique, 0x1000033e, 4)` | `(register, 0x40a0, 4)` | Direct copy/assignment of a value |
| 28 | `0x6a0c08` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 29 | `0x6a0c10` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x23700, 8), (register, 0x4058, 8)` | Signed integer less-than (<) |
| 30 | `0x6a0c10` | **CBRANCH** | `` | `(ram, 0x6a0c1c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 31 | `0x6a0c14` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 32 | `0x6a0c18` | **CBRANCH** | `` | `(ram, 0x6a0bfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6a0c18` | **COPY** | `(unique, 0x10000346, 4)` | `(unique, 0x3b200, 4)` | Direct copy/assignment of a value |
| 34 | `0x6a0c1c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x10000352, 4)` | Signed integer less-than (<) |
| 35 | `0x6a0c1c` | **CBRANCH** | `` | `(ram, 0x6a0c54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x6a0c1c` | **CAST** | `(unique, 0x10000352, 4)` | `(unique, 0x3b200, 4)` | Type cast without changing bit representation |
| 37 | `0x6a0c20` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x6a0c20` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6a0c20` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(unique, 0x100000d2, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6a0c20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6a0c24` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 42 | `0x6a0c24` | **CBRANCH** | `` | `(ram, 0x6a0c80, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6a0c28` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x6a0c28` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x6a0c28` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(unique, 0x100000e2, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6a0c28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000020a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6a0c2c` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x6a0c30` | **INT_ZEXT** | `(register, 0x4060, 8)` | `(register, 0x4050, 4)` | Zero-extend integer to a larger bit-width |
| 49 | `0x6a0c30` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6a0c34` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4058, 8), (register, 0x4060, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x6a0c38` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fa, 8)` | Load value from memory address |
| 52 | `0x6a0c38` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(unique, 0x24100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6a0c3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 54 | `0x6a0c40` | **CBRANCH** | `` | `(ram, 0x6a0c5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x6a0c44` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 56 | `0x6a0c48` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 57 | `0x6a0c4c` | **CBRANCH** | `` | `(ram, 0x6a0c30, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6a0c5c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 59 | `0x6a0c60` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4050, 4)` | Integer subtraction |
| 60 | `0x6a0c60` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 61 | `0x6a0c64` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x6a0c68` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x5, 8)` | Left bit shift |
| 63 | `0x6a0c6c` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 64 | `0x6a0c6c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6a0c70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x6a0c70` | **PTRSUB** | `(unique, 0x1000010a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6a0c70` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x1000010a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6a0c70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6a0c74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x6a0c74` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x6a0c74` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x1000011a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x6a0c74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000022a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6a0c78` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 74 | `0x6a0c7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 75 | `0x6a0c7c` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6a0c7c` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x1000012a, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6a0c7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000023a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6a0c80` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x6a0c80` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x6a0c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x6a0c80` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6a0c80` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000013a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6a0c80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x6a0c84` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x3b200, 4)` | Bitwise NOT (one's complement) |
| 85 | `0x6a0c88` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (unique, 0x56300, 4)` | Integer addition |
| 86 | `0x6a0c88` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x23d00, 4)` | Zero-extend integer to a larger bit-width |
| 87 | `0x6a0c8c` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 88 | `0x6a0c90` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x3b200, 4)` | Zero-extend integer to a larger bit-width |
| 89 | `0x6a0c90` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x6a0c94` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6a0c98` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 92 | `0x6a0c98` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x6a0c9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 94 | `0x6a0c9c` | **PTRSUB** | `(unique, 0x1000015a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6a0c9c` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(unique, 0x1000015a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x6a0c9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000025a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6a0ca0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 98 | `0x6a0ca0` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 99 | `0x6a0ca0` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6a0ca0` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(unique, 0x1000016a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6a0ca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6a0ca4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 103 | `0x6a0cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 104 | `0x6a0cac` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6a0cac` | **PTRSUB** | `(unique, 0x1000027a, 8)` | `(unique, 0x1000017a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6a0cac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000027a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6a0cb0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x10000356, 4)` | Signed integer less-than (<) |
| 108 | `0x6a0cb0` | **CBRANCH** | `` | `(ram, 0x6a0d44, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6a0cb0` | **CAST** | `(unique, 0x10000356, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 110 | `0x6a0cb4` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 111 | `0x6a0cb8` | **INT_SUB** | `(register, 0x40c0, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Integer subtraction |
| 112 | `0x6a0cbc` | **BRANCH** | `` | `(ram, 0x6a0cc8, 1)` | Unconditional jump to target address |
| 113 | `0x6a0cc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x6a0cc0` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6a0cc0` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(unique, 0x1000018a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6a0cc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6a0cc4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 118 | `0x6a0cc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 119 | `0x6a0cc8` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x6a0cc8` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x78c00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x6a0cc8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x6a0cc8` | **PTRSUB** | `(unique, 0x1000019a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6a0cc8` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0x1000019a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6a0cc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000029a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x6a0ccc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8)` | Load value from memory address |
| 126 | `0x6a0ccc` | **PTRSUB** | `(unique, 0x100001aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x6a0ccc` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x100001aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6a0cd8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 129 | `0x6a0cd8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x6a0cdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 131 | `0x6a0cdc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x6a0ce0` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 133 | `0x6a0ce4` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 134 | `0x6a0ce4` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6a0ce8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8)` | Load value from memory address |
| 136 | `0x6a0ce8` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6a0ce8` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x6a0cec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6a0cf4` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(register, 0x40a0, 4)` | Zero-extend integer to a larger bit-width |
| 140 | `0x6a0cf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x6a0cf8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 142 | `0x6a0cfc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 143 | `0x6a0cfc` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6a0d00` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 145 | `0x6a0d00` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6a0d00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ca, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6a0d08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 148 | `0x6a0d08` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6a0d28` | **CALL** | `` | `(ram, 0x32b4b0, 8), (register, 0x4000, 8), (unique, 0x1000035a, 8), (...` | Direct function call |
| 150 | `0x6a0d28` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6a0d28` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 152 | `0x6a0d38` | **CALL** | `` | `(ram, 0x69fb4c, 8), (unique, 0x10000362, 8), (register, 0x40a8, 8), (...` | Direct function call |
| 153 | `0x6a0d38` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6a0d38` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 155 | `0x6a0d38` | **CAST** | `(unique, 0x1000036a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 156 | `0x6a0d3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (register, 0x40b8, 8)` | Integer equality comparison (==) |
| 157 | `0x6a0d40` | **CBRANCH** | `` | `(ram, 0x6a0cc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 158 | `0x6a0d60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 159 | `0x6a0d60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 160 | `0x6a0d60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 161 | `0x6a0d60` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| COPY | Direct copy/assignment of a value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ADD | Integer addition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_EQUAL | Integer equality comparison (==) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_NEGATE | Bitwise NOT (one's complement) |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar3 | (unique, 0x23700, 8) | ? | — | 76 | 727 | 651 |
| lVar3 | (unique, 0x23700, 8) | ? | — | 331 | 796 | 465 |
| lVar3 | (register, 0x4048, 8) | ? | — | 76 | 1111 | 1035 |
| lVar3 | (register, 0x4048, 8) | ? | — | 52 | 727 | 675 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 279 | 1140 | 861 |
| lVar3 | (register, 0x40b8, 8) | ? | — | 209 | 796 | 587 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 140 | 958 | 818 |
| uVar4 | (register, 0x4050, 4) | ? | — | 116 | 958 | 842 |
| uVar4 | (register, 0x4050, 4) | ? | — | 957 | 958 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 994 | 1003 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 994 | 1003 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 995 | 1003 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 995 | 1002 | 7 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 996 | 1002 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 996 | 997 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 997 | 998 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 269 | 999 | 730 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 999 | 1000 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 1000 | 1002 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 253 | 1202 | 949 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 36 | 1197 | 1161 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 353 | 947 | 594 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 191 | 1199 | 1008 |
| uVar2 | (register, 0x4040, 4) | ? | — | 163 | 947 | 784 |
| fAttractTime | (register, 0x5100, 4) | ? | — | 246 | 269 | 23 |
| pCVar5 | (register, 0x4060, 8) | ? | — | 59 | 95 | 36 |
| pCVar5 | (register, 0x40a8, 8) | ? | — | 222 | 274 | 52 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 108 | 335 | 227 |
| uVar6 | (unique, 0x48f00, 4) | ? | — | 326 | 974 | 648 |
| uVar6 | (unique, 0x78c00, 4) | ? | — | 193 | 974 | 781 |
| uVar6 | (unique, 0x10000342, 4) | ? | — | 952 | 1194 | 242 |
| uVar6 | (unique, 0x10000346, 4) | ? | — | 952 | 1195 | 243 |
| uVar6 | (register, 0x40a0, 4) | ? | — | 952 | 1193 | 241 |
| uVar6 | (register, 0x40a0, 4) | ? | — | 225 | 974 | 749 |
| this | (register, 0x4000, 8) | ? | — | 228 | 1201 | 973 |
| __dest_00 | (unique, 0x24100, 8) | ? | — | 348 | 1118 | 770 |
| uVar1 | (unique, 0x3b200, 4) | ? | — | 158 | 1198 | 1040 |
| uVar1 | (unique, 0x1000033a, 4) | ? | — | 477 | 1192 | 715 |
| uVar1 | (unique, 0x1000033e, 4) | ? | — | 477 | 1193 | 716 |
| __dest | (unique, 0x22800, 8) | ? | — | 186 | 1128 | 942 |
| pLeavingPed | (register, 0x4008, 8) | ? | — | 64 | 131 | 67 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPedShelterAttractor * | 1 |
| pLeavingPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar3 | (register, 0x4048, 8) | 0x6a0bfc | PTRADD@0x6a0bfc, SUBPIECE@0x6a0c04, INT_ADD@0x6a0c08 |
| lVar3 | (register, 0x40b8, 8) | 0x6a0cc8 | PTRADD@0x6a0cd8, INT_EQUAL@0x6a0d3c, INT_ADD@0x6a0cc4 |
| uVar4 | (register, 0x4050, 4) | 0x6a0c30 | INT_ZEXT@0x6a0c30, INT_SUB@0x6a0c60, INT_ADD@0x6a0c44 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6a0c80 | INDIRECT@0x6a0c98 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x6a0cc8 | INDIRECT@0x6a0ce4 |
| uVar2 | (register, 0x4040, 4) | 0x6a0c80 | INT_ADD@0x6a0c88 |
| uVar6 | (register, 0x40a0, 4) | 0x6a0bfc | COPY@0x6a0c04 |
| uVar6 | (register, 0x40a0, 4) | 0x6a0cc8 | INT_ZEXT@0x6a0ce0, INT_ZEXT@0x6a0cf4, CALL@0x6a0d28 |
| uVar1 | (unique, 0x3b200, 4) | 0x6a0c04 | COPY@0x6a0c18, CAST@0x6a0c1c, INT_NEGATE@0x6a0c84, INT_ZEXT@0x6a0c90 |

### SSA Def-Use Graph

Nodes: 41 | Edges: 128

## Decompiler AST

Nodes: 343 | Edges: 342

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6a0bc0 | — |
| block_1 | BlockNode | B1 | 0x6a0bec | — |
| block_2 | BlockNode | B2 | 0x6a0bfc | — |
| block_3 | BlockNode | B3 | 0x6a0c04 | — |
| block_4 | BlockNode | B4 | 0x6a0c04 | — |
| block_5 | BlockNode | B5 | 0x6a0c14 | — |
| block_6 | BlockNode | B6 | 0x6a0c1c | — |
| block_7 | BlockNode | B7 | 0x6a0c20 | — |
| block_8 | BlockNode | B8 | 0x6a0c28 | — |
| block_9 | BlockNode | B9 | 0x6a0c30 | — |
| block_10 | BlockNode | B10 | 0x6a0c5c | — |
| block_11 | BlockNode | B11 | 0x6a0c44 | — |
| block_12 | BlockNode | B12 | 0x6a0c80 | — |
| block_13 | BlockNode | B13 | 0x6a0cb4 | — |
| block_14 | BlockNode | B14 | 0x6a0cc8 | — |
| block_15 | BlockNode | B15 | 0x6a0cc0 | — |
| block_16 | BlockNode | B16 | 0x6a0d44 | — |
| block_17 | BlockNode | B17 | 0x6a0c54 | — |
| stmt_0 | StmtNode | assignment | 0x6a0bc0 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6a0bc0 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x6a0be0 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6a0be0 | 3 |
| expr_7 | ExprNode | (unique, 0x100000aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6a0be0 | 4 |
| expr_9 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100000aa, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6a0be0 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001da, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6a0be8 | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x1000034a, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x6a0be8 | 7 |
| expr_15 | ExprNode | None (ram, 0x6a0c54, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x6a0be8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000034a, 4) (unique, 0x48f00, 4) | — | — |
| stmt_18 | StmtNode | load | 0x6a0bec | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6a0bec | 10 |
| expr_21 | ExprNode | (unique, 0x100000ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6a0bec | 11 |
| expr_23 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100000ba, 8), (const, 0x28, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6a0bec | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ea, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6a0bf0 | 13 |
| expr_27 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6a0bf4 | 14 |
| expr_29 | ExprNode | (register, 0x4058, 8) (unique, 0x1000034e, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6a0bf4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000034e, 4) (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6a0bf8 | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 4) (const, 0xffffffff, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6a0bf8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000342, 4) (register, 0x40a0, 4) | — | — |
| stmt_36 | StmtNode | load | 0x6a0bfc | 18 |
| expr_37 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6a0bfc | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6a0bfc | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 4) (unique, 0x10000342, 4), (unique, 0x10000346, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x6a0bfc | 21 |
| expr_43 | ExprNode | (unique, 0xe300, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8... | — | — |
| stmt_44 | StmtNode | assignment | 0x6a0c00 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6a0c04 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6a0c04 | 24 |
| expr_49 | ExprNode | (unique, 0x3b200, 4) (unique, 0x1000033a, 4), (unique, 0x1000033e, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x6a0c04 | 25 |
| expr_51 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x6a0c04 | 26 |
| expr_53 | ExprNode | (unique, 0x1000033a, 4) (register, 0x4048, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6a0c04 | 27 |
| expr_55 | ExprNode | (unique, 0x1000033e, 4) (register, 0x40a0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6a0c08 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6a0c10 | 29 |
| expr_59 | ExprNode | (unique, 0x2200, 1) (unique, 0x23700, 8), (register, 0x4058, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x6a0c10 | 30 |
| expr_61 | ExprNode | None (ram, 0x6a0c1c, 1), (unique, 0x2200, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6a0c14 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4008, 8) | — | — |
| stmt_64 | StmtNode | branch | 0x6a0c18 | 32 |
| expr_65 | ExprNode | None (ram, 0x6a0bfc, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6a0c18 | 33 |
| expr_67 | ExprNode | (unique, 0x10000346, 4) (unique, 0x3b200, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6a0c1c | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x10000352, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x6a0c1c | 35 |
| expr_71 | ExprNode | None (ram, 0x6a0c54, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6a0c1c | 36 |
| expr_73 | ExprNode | (unique, 0x10000352, 4) (unique, 0x3b200, 4) | — | — |
| stmt_74 | StmtNode | load | 0x6a0c20 | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6a0c20 | 38 |
| expr_77 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6a0c20 | 39 |
| expr_79 | ExprNode | (unique, 0x100001fa, 8) (unique, 0x100000d2, 8), (const, 0x38, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6a0c20 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001fa, 8), (const, 0x4, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6a0c24 | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x6a0c24 | 42 |
| expr_85 | ExprNode | None (ram, 0x6a0c80, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | load | 0x6a0c28 | 43 |
| expr_87 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6a0c28 | 44 |
| expr_89 | ExprNode | (unique, 0x100000e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6a0c28 | 45 |
| expr_91 | ExprNode | (unique, 0x1000020a, 8) (unique, 0x100000e2, 8), (const, 0x38, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6a0c28 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000020a, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6a0c2c | 47 |
| expr_95 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6a0c30 | 48 |
| expr_97 | ExprNode | (register, 0x4060, 8) (register, 0x4050, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6a0c30 | 49 |
| expr_99 | ExprNode | (register, 0x4050, 4) (register, 0x4050, 4), (unique, 0x22f00, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6a0c34 | 50 |
| expr_101 | ExprNode | (unique, 0x24100, 8) (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x... | — | — |
| stmt_102 | StmtNode | load | 0x6a0c38 | 51 |
| expr_103 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x100000fa, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6a0c38 | 52 |
| expr_105 | ExprNode | (unique, 0x100000fa, 8) (unique, 0x24100, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6a0c3c | 53 |
| expr_107 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x6a0c40 | 54 |
| expr_109 | ExprNode | None (ram, 0x6a0c5c, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x6a0c44 | 55 |
| expr_111 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6a0c48 | 56 |
| expr_113 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x6a0c4c | 57 |
| expr_115 | ExprNode | None (ram, 0x6a0c30, 1), (register, 0x105, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6a0c5c | 58 |
| expr_117 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6a0c60 | 59 |
| expr_119 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x4050, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x6a0c60 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x6a0c64 | 61 |
| expr_123 | ExprNode | (unique, 0x23700, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6a0c68 | 62 |
| expr_125 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x5, 8) | — | — |
| stmt_126 | StmtNode | call | 0x6a0c6c | 63 |
| expr_127 | ExprNode | None (ram, 0x328e30, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_128 | StmtNode | assignment | 0x6a0c6c | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x15c, 4) | — | — |
| stmt_130 | StmtNode | load | 0x6a0c70 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6a0c70 | 66 |
| expr_133 | ExprNode | (unique, 0x1000010a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6a0c70 | 67 |
| expr_135 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x1000010a, 8), (const, 0x38, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6a0c70 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021a, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | load | 0x6a0c74 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6a0c74 | 70 |
| expr_141 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6a0c74 | 71 |
| expr_143 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x1000011a, 8), (const, 0x28, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6a0c74 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022a, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6a0c78 | 73 |
| expr_147 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_148 | StmtNode | store | 0x6a0c7c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6a0c7c | 75 |
| expr_151 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6a0c7c | 76 |
| expr_153 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x1000012a, 8), (const, 0x38, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6a0c7c | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000023a, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | load | 0x6a0c80 | 78 |
| expr_157 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x6a0c80 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x... | — | — |
| stmt_160 | StmtNode | assignment | 0x6a0c80 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x6a0c80 | 81 |
| expr_163 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6a0c80 | 82 |
| expr_165 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000013a, 8), (const, 0x28, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6a0c80 | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024a, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6a0c84 | 84 |
| expr_169 | ExprNode | (unique, 0x56300, 4) (unique, 0x3b200, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x6a0c88 | 85 |
| expr_171 | ExprNode | (unique, 0x23d00, 4) (register, 0x4040, 4), (unique, 0x56300, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6a0c88 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (unique, 0x23d00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6a0c8c | 87 |
| expr_175 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6a0c90 | 88 |
| expr_177 | ExprNode | (unique, 0xab00, 8) (unique, 0x3b200, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6a0c90 | 89 |
| expr_179 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6a0c94 | 90 |
| expr_181 | ExprNode | (unique, 0x23700, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | call | 0x6a0c98 | 91 |
| expr_183 | ExprNode | None (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_184 | StmtNode | assignment | 0x6a0c98 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xba, 4) | — | — |
| stmt_186 | StmtNode | load | 0x6a0c9c | 93 |
| expr_187 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x6a0c9c | 94 |
| expr_189 | ExprNode | (unique, 0x1000015a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x6a0c9c | 95 |
| expr_191 | ExprNode | (unique, 0x1000025a, 8) (unique, 0x1000015a, 8), (const, 0x28, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6a0c9c | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000025a, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | load | 0x6a0ca0 | 97 |
| expr_195 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6a0ca0 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (unique, 0x48f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x6a0ca0 | 99 |
| expr_199 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6a0ca0 | 100 |
| expr_201 | ExprNode | (unique, 0x1000026a, 8) (unique, 0x1000016a, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6a0ca0 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026a, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6a0ca4 | 102 |
| expr_205 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_206 | StmtNode | store | 0x6a0cac | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6a0cac | 104 |
| expr_209 | ExprNode | (unique, 0x1000017a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6a0cac | 105 |
| expr_211 | ExprNode | (unique, 0x1000027a, 8) (unique, 0x1000017a, 8), (const, 0x28, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6a0cac | 106 |
| expr_213 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000027a, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6a0cb0 | 107 |
| expr_215 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x10000356, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x6a0cb0 | 108 |
| expr_217 | ExprNode | None (ram, 0x6a0d44, 1), (unique, 0x2400, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x6a0cb0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000356, 4) (unique, 0x48f00, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6a0cb4 | 110 |
| expr_221 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6a0cb8 | 111 |
| expr_223 | ExprNode | (register, 0x40c0, 8) (register, 0x4040, 8), (const, 0x1, 8) | — | — |
| stmt_224 | StmtNode | branch | 0x6a0cbc | 112 |
| expr_225 | ExprNode | None (ram, 0x6a0cc8, 1) | — | — |
| stmt_226 | StmtNode | load | 0x6a0cc0 | 113 |
| expr_227 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6a0cc0 | 114 |
| expr_229 | ExprNode | (unique, 0x1000018a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6a0cc0 | 115 |
| expr_231 | ExprNode | (unique, 0x1000028a, 8) (unique, 0x1000018a, 8), (const, 0x28, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6a0cc0 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028a, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6a0cc4 | 117 |
| expr_235 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_236 | StmtNode | load | 0x6a0cc8 | 118 |
| expr_237 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x6a0cc8 | 119 |
| expr_239 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6a0cc8 | 120 |
| expr_241 | ExprNode | (register, 0x40a0, 4) (unique, 0x78c00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6a0cc8 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_244 | StmtNode | assignment | 0x6a0cc8 | 122 |
| expr_245 | ExprNode | (unique, 0x1000019a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6a0cc8 | 123 |
| expr_247 | ExprNode | (unique, 0x1000029a, 8) (unique, 0x1000019a, 8), (const, 0x18, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6a0cc8 | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000029a, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | load | 0x6a0ccc | 125 |
| expr_251 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002aa, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6a0ccc | 126 |
| expr_253 | ExprNode | (unique, 0x100001aa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6a0ccc | 127 |
| expr_255 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x100001aa, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | load | 0x6a0cd8 | 128 |
| expr_257 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6a0cd8 | 129 |
| expr_259 | ExprNode | (unique, 0xe300, 8) (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_260 | StmtNode | load | 0x6a0cdc | 130 |
| expr_261 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6a0cdc | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6a0ce0 | 132 |
| expr_265 | ExprNode | (register, 0x4008, 8) (register, 0x40a0, 4) | — | — |
| stmt_266 | StmtNode | call | 0x6a0ce4 | 133 |
| expr_267 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_268 | StmtNode | assignment | 0x6a0ce4 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xe4, 4) | — | — |
| stmt_270 | StmtNode | load | 0x6a0ce8 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002b2, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6a0ce8 | 136 |
| expr_273 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6a0ce8 | 137 |
| expr_275 | ExprNode | (unique, 0x100002b2, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6a0cec | 138 |
| expr_277 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6a0cf4 | 139 |
| expr_279 | ExprNode | (register, 0x4008, 8) (register, 0x40a0, 4) | — | — |
| stmt_280 | StmtNode | load | 0x6a0cf8 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6a0cf8 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | call | 0x6a0cfc | 142 |
| expr_285 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un... | — | — |
| stmt_286 | StmtNode | assignment | 0x6a0cfc | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xf4, 4) | — | — |
| stmt_288 | StmtNode | load | 0x6a0d00 | 144 |
| expr_289 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6a0d00 | 145 |
| expr_291 | ExprNode | (unique, 0x100001ca, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6a0d00 | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ca, 8), (const, 0x50, 8) | — | — |
| stmt_294 | StmtNode | call | 0x6a0d08 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6a0d08 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xfd, 4) | — | — |
| stmt_298 | StmtNode | call | 0x6a0d28 | 149 |
| expr_299 | ExprNode | None (ram, 0x32b4b0, 8), (register, 0x4000, 8), (unique, 0x1000035a, 8), (reg... | — | — |
| stmt_300 | StmtNode | assignment | 0x6a0d28 | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x10d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6a0d28 | 151 |
| expr_303 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_304 | StmtNode | call | 0x6a0d38 | 152 |
| expr_305 | ExprNode | None (ram, 0x69fb4c, 8), (unique, 0x10000362, 8), (register, 0x40a8, 8), (uni... | — | — |
| stmt_306 | StmtNode | assignment | 0x6a0d38 | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x112, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6a0d38 | 154 |
| expr_309 | ExprNode | (unique, 0x10000362, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6a0d38 | 155 |
| expr_311 | ExprNode | (unique, 0x1000036a, 8) (register, 0x4000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6a0d3c | 156 |
| expr_313 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (register, 0x40b8, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x6a0d40 | 157 |
| expr_315 | ExprNode | None (ram, 0x6a0cc0, 1), (register, 0x108, 1) | — | — |
| stmt_316 | StmtNode | return | 0x6a0d60 | 158 |
| expr_317 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x6a0d60 | 159 |
| expr_319 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x6a0d60 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_322 | StmtNode | return | 0x6a0d60 | 161 |
| expr_323 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6a0bc0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x6a0bc0 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x6a0be0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x6a0be0 | (unique, 0x100000aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6a0be0 | (unique, 0x100001da, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x28, 8)) | (unique, 0x100001da, 8) | (unique, 0x100000aa, 8), (const, 0x28, 8) | inferred |
| 5 | 0x6a0be0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001da, 8), (const, 0x4, 8) | inferred |
| 6 | 0x6a0be8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x1000034a, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x1000034a, 4) | inferred |
| 7 | 0x6a0be8 | if ((unique, 0x2400, 1)) goto (ram, 0x6a0c54, 1) |  | (ram, 0x6a0c54, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x6a0be8 | (unique, 0x1000034a, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000034a, 4) | (unique, 0x48f00, 4) | inferred |
| 9 | 0x6a0bec | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x6a0bec | (unique, 0x100000ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x6a0bec | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100000ba, 8), (const, 0x28, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100000ba, 8), (const, 0x28, 8) | inferred |
| 12 | 0x6a0bec | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ea, 8), (const, 0x8, 8) | inferred |
| 13 | 0x6a0bf0 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x6a0bf4 | (register, 0x4058, 8) = int_sext((unique, 0x1000034e, 4)) | (register, 0x4058, 8) | (unique, 0x1000034e, 4) | inferred |
| 15 | 0x6a0bf4 | (unique, 0x1000034e, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x1000034e, 4) | (unique, 0x48f00, 4) | inferred |
| 16 | 0x6a0bf8 | (register, 0x40a0, 4) = copy((const, 0xffffffff, 4)) | (register, 0x40a0, 4) | (const, 0xffffffff, 4) | inferred |
| 17 | 0x6a0bf8 | (unique, 0x10000342, 4) = copy((register, 0x40a0, 4)) | (unique, 0x10000342, 4) | (register, 0x40a0, 4) | inferred |
| 18 | 0x6a0bfc | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x6a0bfc | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 20 | 0x6a0bfc | (register, 0x40a0, 4) = phi((unique, 0x10000342, 4), (unique, 0x10000346, 4)) | (register, 0x40a0, 4) | (unique, 0x10000342, 4), (unique, 0x10000346, 4) | inferred |
| 21 | 0x6a0bfc | (unique, 0xe300, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 22 | 0x6a0c00 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x6a0c04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6a0c04 | (unique, 0x3b200, 4) = phi((unique, 0x1000033a, 4), (unique, 0x1000033e, 4)) | (unique, 0x3b200, 4) | (unique, 0x1000033a, 4), (unique, 0x1000033e, 4) | inferred |
| 25 | 0x6a0c04 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 26 | 0x6a0c04 | (unique, 0x1000033a, 4) = copy((register, 0x4048, 4)) | (unique, 0x1000033a, 4) | (register, 0x4048, 4) | inferred |
| 27 | 0x6a0c04 | (unique, 0x1000033e, 4) = copy((register, 0x40a0, 4)) | (unique, 0x1000033e, 4) | (register, 0x40a0, 4) | inferred |
| 28 | 0x6a0c08 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 29 | 0x6a0c10 | (unique, 0x2200, 1) = int_sless((unique, 0x23700, 8), (register, 0x4058, 8)) | (unique, 0x2200, 1) | (unique, 0x23700, 8), (register, 0x4058, 8) | inferred |
| 30 | 0x6a0c10 | if ((unique, 0x2200, 1)) goto (ram, 0x6a0c1c, 1) |  | (ram, 0x6a0c1c, 1), (unique, 0x2200, 1) | inferred |
| 31 | 0x6a0c14 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4008, 8) | inferred |
| 32 | 0x6a0c18 | if ((register, 0x108, 1)) goto (ram, 0x6a0bfc, 1) |  | (ram, 0x6a0bfc, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6a0c18 | (unique, 0x10000346, 4) = copy((unique, 0x3b200, 4)) | (unique, 0x10000346, 4) | (unique, 0x3b200, 4) | inferred |
| 34 | 0x6a0c1c | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x10000352, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x10000352, 4) | inferred |
| 35 | 0x6a0c1c | if ((unique, 0x30c00, 1)) goto (ram, 0x6a0c54, 1) |  | (ram, 0x6a0c54, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x6a0c1c | (unique, 0x10000352, 4) = cast((unique, 0x3b200, 4)) | (unique, 0x10000352, 4) | (unique, 0x3b200, 4) | inferred |
| 37 | 0x6a0c20 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x6a0c20 | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 39 | 0x6a0c20 | (unique, 0x100001fa, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x38, 8)) | (unique, 0x100001fa, 8) | (unique, 0x100000d2, 8), (const, 0x38, 8) | inferred |
| 40 | 0x6a0c20 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001fa, 8), (const, 0x4, 8) | inferred |
| 41 | 0x6a0c24 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 42 | 0x6a0c24 | if ((unique, 0x31500, 1)) goto (ram, 0x6a0c80, 1) |  | (ram, 0x6a0c80, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x6a0c28 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x6a0c28 | (unique, 0x100000e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x6a0c28 | (unique, 0x1000020a, 8) = ptrsub((unique, 0x100000e2, 8), (const, 0x38, 8)) | (unique, 0x1000020a, 8) | (unique, 0x100000e2, 8), (const, 0x38, 8) | inferred |
| 46 | 0x6a0c28 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000020a, 8), (const, 0x8, 8) | inferred |
| 47 | 0x6a0c2c | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x6a0c30 | (register, 0x4060, 8) = int_zext((register, 0x4050, 4)) | (register, 0x4060, 8) | (register, 0x4050, 4) | inferred |
| 49 | 0x6a0c30 | (register, 0x4050, 4) = phi((register, 0x4050, 4), (unique, 0x22f00, 4)) | (register, 0x4050, 4) | (register, 0x4050, 4), (unique, 0x22f00, 4) | inferred |
| 50 | 0x6a0c34 | (unique, 0x24100, 8) = ptradd((register, 0x4058, 8), (register, 0x4060, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (register, 0x4058, 8), (register, 0x4060, 8), (const, 0x20, 8) | inferred |
| 51 | 0x6a0c38 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100000fa, 8) | exact |
| 52 | 0x6a0c38 | (unique, 0x100000fa, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (unique, 0x24100, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6a0c3c | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4008, 8) | inferred |
| 54 | 0x6a0c40 | if ((register, 0x108, 1)) goto (ram, 0x6a0c5c, 1) |  | (ram, 0x6a0c5c, 1), (register, 0x108, 1) | inferred |
| 55 | 0x6a0c44 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 56 | 0x6a0c48 | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 57 | 0x6a0c4c | if ((register, 0x105, 1)) goto (ram, 0x6a0c30, 1) |  | (ram, 0x6a0c30, 1), (register, 0x105, 1) | inferred |
| 58 | 0x6a0c5c | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 59 | 0x6a0c60 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4050, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4050, 4) | exact |
| 60 | 0x6a0c60 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 61 | 0x6a0c64 | (unique, 0x23700, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 62 | 0x6a0c68 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x5, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x5, 8) | inferred |
| 63 | 0x6a0c6c | (ram, 0x328e30, 8)((unique, 0x24100, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (unique, 0x24100, 8), (unique, 0x23700, 8), (re... | inferred |
| 64 | 0x6a0c6c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x15c, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x15c, 4) | inferred |
| 65 | 0x6a0c70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x6a0c70 | (unique, 0x1000010a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6a0c70 | (unique, 0x1000021a, 8) = ptrsub((unique, 0x1000010a, 8), (const, 0x38, 8)) | (unique, 0x1000021a, 8) | (unique, 0x1000010a, 8), (const, 0x38, 8) | inferred |
| 68 | 0x6a0c70 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021a, 8), (const, 0x4, 8) | inferred |
| 69 | 0x6a0c74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x6a0c74 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x6a0c74 | (unique, 0x1000022a, 8) = ptrsub((unique, 0x1000011a, 8), (const, 0x28, 8)) | (unique, 0x1000022a, 8) | (unique, 0x1000011a, 8), (const, 0x28, 8) | inferred |
| 72 | 0x6a0c74 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022a, 8), (const, 0x4, 8) | inferred |
| 73 | 0x6a0c78 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 74 | 0x6a0c7c | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 75 | 0x6a0c7c | (unique, 0x1000012a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6a0c7c | (unique, 0x1000023a, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x38, 8)) | (unique, 0x1000023a, 8) | (unique, 0x1000012a, 8), (const, 0x38, 8) | inferred |
| 77 | 0x6a0c7c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000023a, 8), (const, 0x4, 8) | inferred |
| 78 | 0x6a0c80 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x6a0c80 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 80 | 0x6a0c80 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4), (st... | inferred |
| 81 | 0x6a0c80 | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6a0c80 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x28, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000013a, 8), (const, 0x28, 8) | inferred |
| 83 | 0x6a0c80 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024a, 8), (const, 0x8, 8) | inferred |
| 84 | 0x6a0c84 | (unique, 0x56300, 4) = int_negate((unique, 0x3b200, 4)) | (unique, 0x56300, 4) | (unique, 0x3b200, 4) | inferred |
| 85 | 0x6a0c88 | (unique, 0x23d00, 4) = (register, 0x4040, 4) + (unique, 0x56300, 4) | (unique, 0x23d00, 4) | (register, 0x4040, 4), (unique, 0x56300, 4) | exact |
| 86 | 0x6a0c88 | (register, 0x4040, 8) = int_zext((unique, 0x23d00, 4)) | (register, 0x4040, 8) | (unique, 0x23d00, 4) | inferred |
| 87 | 0x6a0c8c | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 88 | 0x6a0c90 | (unique, 0xab00, 8) = int_zext((unique, 0x3b200, 4)) | (unique, 0xab00, 8) | (unique, 0x3b200, 4) | inferred |
| 89 | 0x6a0c90 | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 90 | 0x6a0c94 | (unique, 0x23700, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 91 | 0x6a0c98 | (ram, 0x328e30, 8)((unique, 0x22800, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (re... | inferred |
| 92 | 0x6a0c98 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xba, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xba, 4) | inferred |
| 93 | 0x6a0c9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 94 | 0x6a0c9c | (unique, 0x1000015a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000015a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6a0c9c | (unique, 0x1000025a, 8) = ptrsub((unique, 0x1000015a, 8), (const, 0x28, 8)) | (unique, 0x1000025a, 8) | (unique, 0x1000015a, 8), (const, 0x28, 8) | inferred |
| 96 | 0x6a0c9c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000025a, 8), (const, 0x4, 8) | inferred |
| 97 | 0x6a0ca0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 98 | 0x6a0ca0 | (register, 0x4040, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4040, 8) | (unique, 0x48f00, 4) | inferred |
| 99 | 0x6a0ca0 | (unique, 0x1000016a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x6a0ca0 | (unique, 0x1000026a, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x18, 8)) | (unique, 0x1000026a, 8) | (unique, 0x1000016a, 8), (const, 0x18, 8) | inferred |
| 101 | 0x6a0ca0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026a, 8), (const, 0x4, 8) | inferred |
| 102 | 0x6a0ca4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 103 | 0x6a0cac | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 104 | 0x6a0cac | (unique, 0x1000017a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6a0cac | (unique, 0x1000027a, 8) = ptrsub((unique, 0x1000017a, 8), (const, 0x28, 8)) | (unique, 0x1000027a, 8) | (unique, 0x1000017a, 8), (const, 0x28, 8) | inferred |
| 106 | 0x6a0cac | (unique, 0xc000, 8) = ptrsub((unique, 0x1000027a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000027a, 8), (const, 0x4, 8) | inferred |
| 107 | 0x6a0cb0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x10000356, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x10000356, 4) | inferred |
| 108 | 0x6a0cb0 | if ((unique, 0x2400, 1)) goto (ram, 0x6a0d44, 1) |  | (ram, 0x6a0d44, 1), (unique, 0x2400, 1) | inferred |
| 109 | 0x6a0cb0 | (unique, 0x10000356, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000356, 4) | (unique, 0x48f00, 4) | inferred |
| 110 | 0x6a0cb4 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 111 | 0x6a0cb8 | (register, 0x40c0, 8) = (register, 0x4040, 8) - (const, 0x1, 8) | (register, 0x40c0, 8) | (register, 0x4040, 8), (const, 0x1, 8) | exact |
| 112 | 0x6a0cbc | branch((ram, 0x6a0cc8, 1)) |  | (ram, 0x6a0cc8, 1) | inferred |
| 113 | 0x6a0cc0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x6a0cc0 | (unique, 0x1000018a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x6a0cc0 | (unique, 0x1000028a, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x28, 8)) | (unique, 0x1000028a, 8) | (unique, 0x1000018a, 8), (const, 0x28, 8) | inferred |
| 116 | 0x6a0cc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028a, 8), (const, 0x4, 8) | inferred |
| 117 | 0x6a0cc4 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 118 | 0x6a0cc8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 119 | 0x6a0cc8 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 120 | 0x6a0cc8 | (register, 0x40a0, 4) = phi((unique, 0x78c00, 4), (unique, 0x48f00, 4)) | (register, 0x40a0, 4) | (unique, 0x78c00, 4), (unique, 0x48f00, 4) | inferred |
| 121 | 0x6a0cc8 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 122 | 0x6a0cc8 | (unique, 0x1000019a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6a0cc8 | (unique, 0x1000029a, 8) = ptrsub((unique, 0x1000019a, 8), (const, 0x18, 8)) | (unique, 0x1000029a, 8) | (unique, 0x1000019a, 8), (const, 0x18, 8) | inferred |
| 124 | 0x6a0cc8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000029a, 8), (const, 0x8, 8) | inferred |
| 125 | 0x6a0ccc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002aa, 8) | exact |
| 126 | 0x6a0ccc | (unique, 0x100001aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x6a0ccc | (unique, 0x100002aa, 8) = ptrsub((unique, 0x100001aa, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x100001aa, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6a0cd8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 129 | 0x6a0cd8 | (unique, 0xe300, 8) = ptradd((register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4040, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 130 | 0x6a0cdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 131 | 0x6a0cdc | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 132 | 0x6a0ce0 | (register, 0x4008, 8) = int_zext((register, 0x40a0, 4)) | (register, 0x4008, 8) | (register, 0x40a0, 4) | inferred |
| 133 | 0x6a0ce4 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x8, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 134 | 0x6a0ce4 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xe4, 4) | inferred |
| 135 | 0x6a0ce8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002b2, 8) | exact |
| 136 | 0x6a0ce8 | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6a0ce8 | (unique, 0x100002b2, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 138 | 0x6a0cec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 139 | 0x6a0cf4 | (register, 0x4008, 8) = int_zext((register, 0x40a0, 4)) | (register, 0x4008, 8) | (register, 0x40a0, 4) | inferred |
| 140 | 0x6a0cf8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x6a0cf8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 142 | 0x6a0cfc | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 143 | 0x6a0cfc | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xf4, 4) | inferred |
| 144 | 0x6a0d00 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 145 | 0x6a0d00 | (unique, 0x100001ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6a0d00 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ca, 8), (const, 0x50, 8) | inferred |
| 147 | 0x6a0d08 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 148 | 0x6a0d08 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xfd, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xfd, 4) | inferred |
| 149 | 0x6a0d28 | (ram, 0x32b4b0, 8)((register, 0x4000, 8), (unique, 0x1000035a, 8), (register, 0x8, 8), (stack, 0xffffffffffffffbc, 4), (register, 0x5100, 4), (register, 0x40a0, 4), (const, 0x4, 4)) |  | (ram, 0x32b4b0, 8), (register, 0x4000, 8), (unique, 0x1000035a, 8),... | inferred |
| 150 | 0x6a0d28 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x10d, 4) | inferred |
| 151 | 0x6a0d28 | (unique, 0x1000035a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000035a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 152 | 0x6a0d38 | (ram, 0x69fb4c, 8)((unique, 0x10000362, 8), (register, 0x40a8, 8), (unique, 0x1000036a, 8)) |  | (ram, 0x69fb4c, 8), (unique, 0x10000362, 8), (register, 0x40a8, 8),... | inferred |
| 153 | 0x6a0d38 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x112, 4) | inferred |
| 154 | 0x6a0d38 | (unique, 0x10000362, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000362, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 155 | 0x6a0d38 | (unique, 0x1000036a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000036a, 8) | (register, 0x4000, 8) | inferred |
| 156 | 0x6a0d3c | (register, 0x108, 1) = int_equal((register, 0x40c0, 8), (register, 0x40b8, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (register, 0x40b8, 8) | inferred |
| 157 | 0x6a0d40 | if ((register, 0x108, 1)) goto (ram, 0x6a0cc0, 1) |  | (ram, 0x6a0cc0, 1), (register, 0x108, 1) | inferred |
| 158 | 0x6a0d60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 159 | 0x6a0d60 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 160 | 0x6a0d60 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 161 | 0x6a0d60 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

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

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0bc0\n0x6a0be8"]
    BB1["Block 1\n0x6a0bec\n0x6a0bf8"]
    BB2["Block 2\n0x6a0bfc\n0x6a0c04"]
    BB3["Block 3\n0x6a0c04\n0x6a0c04"]
    BB4["Block 4\n0x6a0c04\n0x6a0c10"]
    BB5["Block 5\n0x6a0c14\n0x6a0c18"]
    BB6["Block 6\n0x6a0c1c\n0x6a0c1c"]
    BB7["Block 7\n0x6a0c20\n0x6a0c24"]
    BB8["Block 8\n0x6a0c28\n0x6a0c2c"]
    BB9["Block 9\n0x6a0c30\n0x6a0c40"]
    BB10["Block 10\n0x6a0c5c\n0x6a0c7c"]
    BB11["Block 11\n0x6a0c44\n0x6a0c4c"]
    BB12["Block 12\n0x6a0c80\n0x6a0cb0"]
    BB13["Block 13\n0x6a0cb4\n0x6a0cbc"]
    BB14["Block 14\n0x6a0cc8\n0x6a0d40"]
    BB15["Block 15\n0x6a0cc0\n0x6a0cc4"]
    BB16["Block 16\n0x6a0d44\n0x6a0d60"]
    BB17["Block 17\n0x6a0c54\n0x6a0d60"]
    BB0 -->|"branch false"| BB17
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"branch false"| BB17
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB9
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB14
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6a0bc0 | 0x6a0be8 | 0 | 2 |
| 1 | 0x6a0bec | 0x6a0bf8 | 1 | 1 |
| 2 | 0x6a0bfc | 0x6a0c04 | 2 | 2 |
| 3 | 0x6a0c04 | 0x6a0c04 | 1 | 1 |
| 4 | 0x6a0c04 | 0x6a0c10 | 2 | 2 |
| 5 | 0x6a0c14 | 0x6a0c18 | 1 | 2 |
| 6 | 0x6a0c1c | 0x6a0c1c | 2 | 2 |
| 7 | 0x6a0c20 | 0x6a0c24 | 1 | 2 |
| 8 | 0x6a0c28 | 0x6a0c2c | 1 | 1 |
| 9 | 0x6a0c30 | 0x6a0c40 | 2 | 2 |
| 10 | 0x6a0c5c | 0x6a0c7c | 1 | 1 |
| 11 | 0x6a0c44 | 0x6a0c4c | 1 | 2 |
| 12 | 0x6a0c80 | 0x6a0cb0 | 3 | 2 |
| 13 | 0x6a0cb4 | 0x6a0cbc | 1 | 1 |
| 14 | 0x6a0cc8 | 0x6a0d40 | 2 | 2 |
| 15 | 0x6a0cc0 | 0x6a0cc4 | 1 | 1 |
| 16 | 0x6a0d44 | 0x6a0d60 | 2 | 0 |
| 17 | 0x6a0c54 | 0x6a0d60 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 26

```mermaid
flowchart TD
    BB0["Block 0\n0x6a0bc0\n0x6a0beb"]
    BB1["Block 1\n0x6a0bec\n0x6a0bfb"]
    BB2["Block 2\n0x6a0bfc\n0x6a0c13"]
    BB3["Block 3\n0x6a0c14\n0x6a0c1b"]
    BB4["Block 4\n0x6a0c1c\n0x6a0c1f"]
    BB5["Block 5\n0x6a0c20\n0x6a0c27"]
    BB6["Block 6\n0x6a0c28\n0x6a0c2f"]
    BB7["Block 7\n0x6a0c30\n0x6a0c43"]
    BB8["Block 8\n0x6a0c44\n0x6a0c4f"]
    BB9["Block 9\n0x6a0c50\n0x6a0c53"]
    BB10["Block 10\n0x6a0c54\n0x6a0c5b"]
    BB11["Block 11\n0x6a0c5c\n0x6a0c7f"]
    BB12["Block 12\n0x6a0c80\n0x6a0cb3"]
    BB13["Block 13\n0x6a0cb4\n0x6a0cbf"]
    BB14["Block 14\n0x6a0cc0\n0x6a0cc7"]
    BB15["Block 15\n0x6a0cc8\n0x6a0d43"]
    BB16["Block 16\n0x6a0d44\n0x6a0d47"]
    BB17["Block 17\n0x6a0d48\n0x6a0d63"]
    BB0 -->|"CONDITIONAL JUMP"| BB10
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB7
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"UNCONDITIONAL JUMP"| BB17
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB14
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6a0bc0 | 0x6a0beb | 11 |
| 1 | 0x6a0bec | 0x6a0bfb | 4 |
| 2 | 0x6a0bfc | 0x6a0c13 | 6 |
| 3 | 0x6a0c14 | 0x6a0c1b | 2 |
| 4 | 0x6a0c1c | 0x6a0c1f | 1 |
| 5 | 0x6a0c20 | 0x6a0c27 | 2 |
| 6 | 0x6a0c28 | 0x6a0c2f | 2 |
| 7 | 0x6a0c30 | 0x6a0c43 | 5 |
| 8 | 0x6a0c44 | 0x6a0c4f | 3 |
| 9 | 0x6a0c50 | 0x6a0c53 | 1 |
| 10 | 0x6a0c54 | 0x6a0c5b | 2 |
| 11 | 0x6a0c5c | 0x6a0c7f | 9 |
| 12 | 0x6a0c80 | 0x6a0cb3 | 13 |
| 13 | 0x6a0cb4 | 0x6a0cbf | 3 |
| 14 | 0x6a0cc0 | 0x6a0cc7 | 2 |
| 15 | 0x6a0cc8 | 0x6a0d43 | 31 |
| 16 | 0x6a0d44 | 0x6a0d47 | 1 |
| 17 | 0x6a0d48 | 0x6a0d63 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 7 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 12 | 16 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedShelterAttractor * |
| parameter | pLeavingPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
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
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a0c6c` | No | Yes | memmove |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x6a0c98` | No | Yes | memmove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a0ce4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6a0cfc` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6a0d08` | No | Yes | operator_new |
| `CTaskComplexGoToAttractor` | `CTaskComplexGoToAttractor` | `0x32b4b0` | `0x6a0d28` | No | Yes | CTaskComplexGoToAttractor |
| `SetTaskForPed` | `CPedAttractor` | `0x69fb4c` | `0x6a0d38` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cfd8` | — | — | INDIRECTION | No | Yes |
| `0x8e34e8` | — | — | DATA | No | Yes |
| `0x932358` | — | — | DATA | No | Yes |

## Class Context: `CPedShelterAttractor`

```mermaid
classDiagram
    class CPedShelterAttractor {
        CPedAttractor super_CPedAttractor
        virtual IsAtHeadOfQueue()
        virtual ComputeAttractPos()
        GetDisplacement()
        virtual ComputeAttractHeading()
        virtual BroadcastDeparture()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x932318`
