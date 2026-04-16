# Function: `RegisterPed`

> **Qualified Name:** `CPedAttractor::RegisterPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x69fde4` |
| **Signature** | `bool RegisterPed(CPedAttractor * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CPedAttractor` |
| **Class** | `CPedAttractor` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 103 |
| **Body Range** | `0x69fde4` .. `0x69ff7f` |

## Function Metadata

**Comment:**

PedAttractor.cpp:203
DWARF DIE: d66e1e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool RegisterPed(CPedAttractor * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x69fde4
 * Qualified namespace: CPedAttractor
 * Class / struct (namespace): CPedAttractor
 * Signature: bool RegisterPed(CPedAttractor * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: malloc @ 0x324150 | <EXTERNAL>
 * CALLEE: memmove @ 0x328e30 | <EXTERNAL>
 * CALLEE: free @ 0x32dd10 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGoToAttractor @ 0x32b4b0 | CTaskComplexGoToAttractor
 * CALLEE: SetTaskForPed @ 0x69fb4c | CPedAttractor
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: _func_int * * | _func_int
 * TYPE: ulong | ulong
 * TYPE: bool | bool
 * TYPE: CTaskComplexGoToAttractor * | CTaskComplexGoToAttractor
 * TYPE: float | float
 * TYPE: CPedAttractor * | CPedAttractor
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* PedAttractor.cpp:203
   DWARF DIE: d66e1e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool RegisterPed(CPedAttractor * this, CPed * pPed) */

bool __thiscall CPedAttractor::RegisterPed(CPedAttractor *this,CPed *pPed)

{
  uint uVar1;
  bool bVar2;
  CPed **ppCVar3;
  CTaskComplexGoToAttractor *this_00;
  uint uVar4;
  _func_int **pp_Var5;
  CPed **__src;
  ulong uVar6;
  float fAttractTime;
  CVector CStack_60;
  float local_44;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: uint it@[???]
                       Begin: inline uint n(SArray<CPed_*> * this) */
  uVar1 = (this->m_attractPeds).numEntries;
  uVar6 = (ulong)uVar1;
  if (uVar1 != 0) {
    uVar4 = 0;
    do {
                    /* Begin: lexical_block_0_1 - Disjoint
                       Unresolved local var: CPed * p@[???] */
      ppCVar3 = (this->m_attractPeds).dataPtr + uVar4;
      if (*ppCVar3 == pPed) {
                    /* Begin: inline void Remove(SArray<CPed_*> * this, uint index) */
        memmove(ppCVar3,ppCVar3 + 1,(ulong)((uVar1 - 1) - uVar4) << 3);
        (this->m_attractPeds).numEntries = (this->m_attractPeds).numEntries - 1;
        return false;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar1);
  }
                    /* Begin: inline int GetNoOfRegisteredPeds(CPedAttractor * this) */
  if ((int)(uVar1 + (this->m_arrivedPeds).numEntries) < this->m_iMaxNoOfPeds) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int iSlot@[???]
                       Unresolved local var: CVector vAttractPos@[???]
                       Unresolved local var: float fAttractHeading@[???]
                       Unresolved local var: float fAttractTime@[???]
                       Begin: inline uint Add(SArray<CPed_*> * this, CPed * * Item)
                       Begin: inline void CheckSize(SArray<CPed_*> * this, uint neededSize) */
    if ((this->m_attractPeds).numAlloced < uVar1 + 1) {
      uVar1 = ((uVar1 + 1) * 4) / 3 + 3;
                    /* Begin: inline void Realloc(SArray<CPed_*> * this, uint newSize)
                       Unresolved local var: CPed * * newPtr@[???] */
      ppCVar3 = malloc((ulong)uVar1 << 3);
      __src = (this->m_attractPeds).dataPtr;
      if (__src != (CPed **)0x0) {
        memmove(ppCVar3,__src,uVar6 << 3);
        free(__src);
        uVar6 = (ulong)(this->m_attractPeds).numEntries;
      }
      (this->m_attractPeds).numAlloced = uVar1;
      (this->m_attractPeds).dataPtr = ppCVar3;
    }
    else {
      ppCVar3 = (this->m_attractPeds).dataPtr;
    }
    ppCVar3[uVar6] = pPed;
    pp_Var5 = this->_vptr_CPedAttractor;
    uVar1 = (this->m_arrivedPeds).numEntries;
    (this->m_attractPeds).numEntries = (this->m_attractPeds).numEntries + 1;
    (*pp_Var5[4])(this,(ulong)uVar1,&CStack_60);
    (*this->_vptr_CPedAttractor[5])(this,(ulong)uVar1,&local_44);
    fAttractTime = this->m_fAchieveQueueTime;
    this_00 = CTask::operator_new(0x40);
    CTaskComplexGoToAttractor::CTaskComplexGoToAttractor
              (this_00,this,&CStack_60,local_44,fAttractTime,uVar1,this->m_iMoveState);
    SetTaskForPed(this,pPed,(CTask *)this_00);
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x69fde4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x69fde4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x69fe04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x69fe04` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 4 | `0x69fe04` | **PTRSUB** | `(unique, 0x10000087, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x69fe04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000087, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x69fe0c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 7 | `0x69fe0c` | **CBRANCH** | `` | `(ram, 0x69fe34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x69fe10` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x69fe10` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x69fe10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000097, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x69fe14` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 12 | `0x69fe18` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(register, 0x4040, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x69fe18` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x69fe18` | **PTRADD** | `(unique, 0x22800, 8)` | `(register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x69fe1c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x22800, 8)` | Load value from memory address |
| 16 | `0x69fe20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 17 | `0x69fe24` | **CBRANCH** | `` | `(ram, 0x69feb4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x69fe28` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 19 | `0x69fe2c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x22f00, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 20 | `0x69fe30` | **CBRANCH** | `` | `(ram, 0x69fe18, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 21 | `0x69fe34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x69fe34` | **PTRSUB** | `(unique, 0x100000af, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x69fe34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x69fe38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x69fe38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x69fe3c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 27 | `0x69fe44` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x1000021f, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 28 | `0x69fe44` | **CBRANCH** | `` | `(ram, 0x69feac, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 29 | `0x69fe44` | **CAST** | `(unique, 0x1000021f, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 30 | `0x69fe48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100000cf, 8)` | Load value from memory address |
| 31 | `0x69fe48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x69fe48` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x69fe4c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 34 | `0x69fe50` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x48f00, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 35 | `0x69fe54` | **CBRANCH** | `` | `(ram, 0x69fedc, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 36 | `0x69fe5c` | **INT_MULT** | `(unique, 0x4fd00, 4)` | `(unique, 0x22f00, 4), (const, 0x4, 4)` | Integer multiplication |
| 37 | `0x69fe6c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3, 4)` | Integer addition |
| 38 | `0x69fe6c` | **INT_ZEXT** | `(register, 0x40c0, 8)` | `(unique, 0x22f00, 4)` | Zero-extend integer to a larger bit-width |
| 39 | `0x69fe6c` | **INT_DIV** | `(register, 0x4040, 4)` | `(unique, 0x4fd00, 4), (const, 0x3, 4)` | Unsigned integer division |
| 40 | `0x69fe70` | **INT_LEFT** | `(register, 0x4000, 8)` | `(register, 0x40c0, 8), (const, 0x3, 8)` | Left bit shift |
| 41 | `0x69fe74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324150, 8), (register, 0x4000, 8)` | Direct function call |
| 42 | `0x69fe74` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x69fe78` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x69fe78` | **PTRSUB** | `(unique, 0x100000d7, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x69fe78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x69fe80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x69fe80` | **CBRANCH** | `` | `(ram, 0x69fea0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x69fe84` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8)` | Left bit shift |
| 49 | `0x69fe90` | **CALL** | `` | `(ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (re...` | Direct function call |
| 50 | `0x69fe90` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x69fe98` | **CALL** | `` | `(ram, 0x32dd10, 8), (register, 0x40b0, 8)` | Direct function call |
| 52 | `0x69fe98` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x69fe9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x69fe9c` | **INT_ZEXT** | `(register, 0x40b8, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 55 | `0x69fe9c` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x69fe9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x69fea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ff, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 58 | `0x69fea0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x69fea0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x69fea0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x69fea0` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x69fea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 63 | `0x69fea4` | **PTRSUB** | `(unique, 0x10000107, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x69fea4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000107, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x69fea8` | **BRANCH** | `` | `(ram, 0x69fee0, 1)` | Unconditional jump to target address |
| 66 | `0x69feac` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 67 | `0x69feb0` | **BRANCH** | `` | `(ram, 0x69ff64, 1)` | Unconditional jump to target address |
| 68 | `0x69feb4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 69 | `0x69feb8` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x78c00, 4), (register, 0x4040, 4)` | Integer subtraction |
| 70 | `0x69feb8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x79a00, 4)` | Zero-extend integer to a larger bit-width |
| 71 | `0x69febc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x69fec0` | **INT_LEFT** | `(register, 0x4010, 8)` | `(register, 0x4040, 8), (const, 0x3, 8)` | Left bit shift |
| 73 | `0x69fec4` | **CALL** | `` | `(ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (regi...` | Direct function call |
| 74 | `0x69fec8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 75 | `0x69fec8` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x69fec8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000011f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x69fed0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer subtraction |
| 78 | `0x69fed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4)` | Store value to memory address |
| 79 | `0x69fed4` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x69fed4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x69fedc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x69fedc` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x69fedc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x69fee0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8)` | Store value to memory address |
| 85 | `0x69fee0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x69fee0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x69fee0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x69fee0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 89 | `0x69fee4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x69fee4` | **PTRSUB** | `(unique, 0x10000157, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x69fee4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000157, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x69fee8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000167, 8)` | Load value from memory address |
| 93 | `0x69fee8` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x69feec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x69feec` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x69feec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000016f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x69fef4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer addition |
| 98 | `0x69fef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 99 | `0x69fef8` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x69fef8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000017f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x69fefc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x69fefc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x69ff04` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 104 | `0x69ff08` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 105 | `0x69ff08` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x69ff0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000018f, 8)` | Load value from memory address |
| 107 | `0x69ff0c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x69ff10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffbc, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x69ff18` | **INT_ZEXT** | `(register, 0x4008, 8)` | `(unique, 0x48f00, 4)` | Zero-extend integer to a larger bit-width |
| 110 | `0x69ff1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x69ff1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x69ff20` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 113 | `0x69ff20` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x69ff24` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x69ff24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x69ff2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 117 | `0x69ff2c` | **INDIRECT** | `(stack, 0xffffffffffffffbc, 4)` | `(stack, 0xffffffffffffffbc, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x69ff34` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 119 | `0x69ff34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x69ff4c` | **CALL** | `` | `(ram, 0x32b4b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 121 | `0x69ff5c` | **CALL** | `` | `(ram, 0x69fb4c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 122 | `0x69ff5c` | **CAST** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 123 | `0x69ff60` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 124 | `0x69ff64` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x69ff7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 126 | `0x69ff7c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |
| 127 | `0x69ff7c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 128 | `0x69ff7c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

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
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_MULT | Integer multiplication |
| INT_DIV | Unsigned integer division |
| INT_LEFT | Left bit shift |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_SUB | Integer subtraction |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 61 | 248 | 187 |
| uVar4 | (unique, 0x22f00, 4) | ? | — | 70 | 850 | 780 |
| uVar4 | (register, 0x4040, 4) | ? | — | 45 | 850 | 805 |
| uVar4 | (register, 0x4040, 4) | ? | — | 849 | 850 | 1 |
| pp_Var5 | (register, 0x4048, 8) | ? | — | 180 | 1061 | 881 |
| __src | (register, 0x40b0, 8) | ? | — | 150 | 161 | 11 |
| uVar6 | (register, 0x40b8, 8) | ? | — | 689 | 1037 | 348 |
| uVar6 | (register, 0x40b8, 8) | ? | — | 688 | 689 | 1 |
| uVar6 | (register, 0x40b8, 8) | ? | — | 37 | 689 | 652 |
| uVar6 | (register, 0x40b8, 8) | ? | — | 164 | 688 | 524 |
| uVar1 | (unique, 0x22f00, 4) | ? | — | 142 | 166 | 24 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 36 | 293 | 257 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 182 | 243 | 61 |
| bVar2 | (register, 0x4000, 1) | ? | — | 526 | 1006 | 480 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1003 | 1006 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 1004 | 1006 | 2 |
| ppCVar3 | (unique, 0x22800, 8) | ? | — | 56 | 1030 | 974 |
| ppCVar3 | (register, 0x4000, 8) | ? | — | 148 | 673 | 525 |
| ppCVar3 | (register, 0x40a8, 8) | ? | — | 673 | 1037 | 364 |
| ppCVar3 | (register, 0x40a8, 8) | ? | — | 289 | 673 | 384 |
| this_00 | (register, 0x4000, 8) | ? | — | 225 | 1064 | 839 |
| fAttractTime | (register, 0x5100, 4) | ? | — | 218 | 243 | 25 |
| this | (register, 0x4000, 8) | ? | — | 200 | 1048 | 848 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 892 | 901 | 9 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 892 | 900 | 8 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 893 | 894 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 894 | 900 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 900 | 901 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 895 | 901 | 6 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 895 | 896 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 896 | 897 | 1 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | ? | — | 243 | 897 | 654 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CPedAttractor * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar4 | (register, 0x4040, 4) | 0x69fe18 | INT_ZEXT@0x69fe18, INT_SUB@0x69feb8, INT_ADD@0x69fe28 |
| uVar6 | (register, 0x40b8, 8) | 0x69fee0 | PTRADD@0x69fee0 |
| uVar6 | (register, 0x40b8, 8) | 0x69fea0 | MULTIEQUAL@0x69fee0 |
| bVar2 | (register, 0x4000, 1) | 0x69ff64 | COPY@0x69ff7c |
| ppCVar3 | (register, 0x40a8, 8) | 0x69fee0 | PTRADD@0x69fee0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x69fea0 | MULTIEQUAL@0x69fee0 |
| local_44 | (stack, 0xffffffffffffffbc, 4) | 0x69fee0 | INDIRECT@0x69ff08 |

### SSA Def-Use Graph

Nodes: 32 | Edges: 107

## Decompiler AST

Nodes: 273 | Edges: 272

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x69fde4 | — |
| block_1 | BlockNode | B1 | 0x69fe10 | — |
| block_2 | BlockNode | B2 | 0x69fe18 | — |
| block_3 | BlockNode | B3 | 0x69feb4 | — |
| block_4 | BlockNode | B4 | 0x69fe28 | — |
| block_5 | BlockNode | B5 | 0x69fe34 | — |
| block_6 | BlockNode | B6 | 0x69feac | — |
| block_7 | BlockNode | B7 | 0x69fe48 | — |
| block_8 | BlockNode | B8 | 0x69fedc | — |
| block_9 | BlockNode | B9 | 0x69fe58 | — |
| block_10 | BlockNode | B10 | 0x69fe84 | — |
| block_11 | BlockNode | B11 | 0x69fea0 | — |
| block_12 | BlockNode | B12 | 0x69fee0 | — |
| block_13 | BlockNode | B13 | 0x69ff64 | — |
| stmt_0 | StmtNode | assignment | 0x69fde4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x69fde4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x69fe04 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x69fe04 | 3 |
| expr_7 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x69fe04 | 4 |
| expr_9 | ExprNode | (unique, 0x10000087, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x69fe04 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000087, 8), (const, 0x4, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x69fe0c | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x69fe0c | 7 |
| expr_15 | ExprNode | None (ram, 0x69fe34, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | load | 0x69fe10 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x69fe10 | 9 |
| expr_19 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x69fe10 | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000097, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x69fe14 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 4) (const, 0x0, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x69fe18 | 12 |
| expr_25 | ExprNode | (unique, 0xab00, 8) (register, 0x4040, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x69fe18 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x22f00, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x69fe18 | 14 |
| expr_29 | ExprNode | (unique, 0x22800, 8) (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x69fe1c | 15 |
| expr_31 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x22800, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x69fe20 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x69fe24 | 17 |
| expr_35 | ExprNode | None (ram, 0x69feb4, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x69fe28 | 18 |
| expr_37 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x69fe2c | 19 |
| expr_39 | ExprNode | (register, 0x105, 1) (unique, 0x22f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x69fe30 | 20 |
| expr_41 | ExprNode | None (ram, 0x69fe18, 1), (register, 0x105, 1) | — | — |
| stmt_42 | StmtNode | load | 0x69fe34 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x69fe34 | 22 |
| expr_45 | ExprNode | (unique, 0x100000af, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x69fe34 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000af, 8), (const, 0x4, 8) | — | — |
| stmt_48 | StmtNode | load | 0x69fe38 | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x69fe38 | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x69fe3c | 26 |
| expr_53 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x69fe44 | 27 |
| expr_55 | ExprNode | (unique, 0x2200, 1) (unique, 0x1000021f, 4), (unique, 0x48f00, 4) | — | — |
| stmt_56 | StmtNode | branch | 0x69fe44 | 28 |
| expr_57 | ExprNode | None (ram, 0x69feac, 1), (unique, 0x2200, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x69fe44 | 29 |
| expr_59 | ExprNode | (unique, 0x1000021f, 4) (unique, 0x23d00, 4) | — | — |
| stmt_60 | StmtNode | load | 0x69fe48 | 30 |
| expr_61 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100000cf, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x69fe48 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x69fe48 | 32 |
| expr_65 | ExprNode | (unique, 0x100000cf, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x69fe4c | 33 |
| expr_67 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x69fe50 | 34 |
| expr_69 | ExprNode | (register, 0x105, 1) (unique, 0x48f00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x69fe54 | 35 |
| expr_71 | ExprNode | None (ram, 0x69fedc, 1), (register, 0x105, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x69fe5c | 36 |
| expr_73 | ExprNode | (unique, 0x4fd00, 4) (unique, 0x22f00, 4), (const, 0x4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x69fe6c | 37 |
| expr_75 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x69fe6c | 38 |
| expr_77 | ExprNode | (register, 0x40c0, 8) (unique, 0x22f00, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x69fe6c | 39 |
| expr_79 | ExprNode | (register, 0x4040, 4) (unique, 0x4fd00, 4), (const, 0x3, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x69fe70 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (register, 0x40c0, 8), (const, 0x3, 8) | — | — |
| stmt_82 | StmtNode | call | 0x69fe74 | 41 |
| expr_83 | ExprNode | (register, 0x4000, 8) (ram, 0x324150, 8), (register, 0x4000, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x69fe74 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x94, 4) | — | — |
| stmt_86 | StmtNode | load | 0x69fe78 | 43 |
| expr_87 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x69fe78 | 44 |
| expr_89 | ExprNode | (unique, 0x100000d7, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x69fe78 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d7, 8), (const, 0x8, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x69fe80 | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x69fe80 | 47 |
| expr_95 | ExprNode | None (ram, 0x69fea0, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x69fe84 | 48 |
| expr_97 | ExprNode | (register, 0x4010, 8) (register, 0x40b8, 8), (const, 0x3, 8) | — | — |
| stmt_98 | StmtNode | call | 0x69fe90 | 49 |
| expr_99 | ExprNode | None (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (regis... | — | — |
| stmt_100 | StmtNode | assignment | 0x69fe90 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0x9e, 4) | — | — |
| stmt_102 | StmtNode | call | 0x69fe98 | 51 |
| expr_103 | ExprNode | None (ram, 0x32dd10, 8), (register, 0x40b0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x69fe98 | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xa1, 4) | — | — |
| stmt_106 | StmtNode | load | 0x69fe9c | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x69fe9c | 54 |
| expr_109 | ExprNode | (register, 0x40b8, 8) (unique, 0x48f00, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x69fe9c | 55 |
| expr_111 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x69fe9c | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e7, 8), (const, 0x4, 8) | — | — |
| stmt_114 | StmtNode | store | 0x69fea0 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ff, 8), (unique, 0x22f00, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x69fea0 | 58 |
| expr_117 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x69fea0 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_120 | StmtNode | assignment | 0x69fea0 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x69fea0 | 61 |
| expr_123 | ExprNode | (unique, 0x100000ff, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | store | 0x69fea4 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x69fea4 | 63 |
| expr_127 | ExprNode | (unique, 0x10000107, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x69fea4 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000107, 8), (const, 0x8, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x69fea8 | 65 |
| expr_131 | ExprNode | None (ram, 0x69fee0, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x69feac | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x69feb0 | 67 |
| expr_135 | ExprNode | None (ram, 0x69ff64, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x69feb4 | 68 |
| expr_137 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x69feb8 | 69 |
| expr_139 | ExprNode | (unique, 0x79a00, 4) (unique, 0x78c00, 4), (register, 0x4040, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x69feb8 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (unique, 0x79a00, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x69febc | 71 |
| expr_143 | ExprNode | (unique, 0x23700, 8) (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x69fec0 | 72 |
| expr_145 | ExprNode | (register, 0x4010, 8) (register, 0x4040, 8), (const, 0x3, 8) | — | — |
| stmt_146 | StmtNode | call | 0x69fec4 | 73 |
| expr_147 | ExprNode | None (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (registe... | — | — |
| stmt_148 | StmtNode | load | 0x69fec8 | 74 |
| expr_149 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x69fec8 | 75 |
| expr_151 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x69fec8 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000011f, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x69fed0 | 77 |
| expr_155 | ExprNode | (unique, 0x78c00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_156 | StmtNode | store | 0x69fed4 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x69fed4 | 79 |
| expr_159 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x69fed4 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012f, 8), (const, 0x4, 8) | — | — |
| stmt_162 | StmtNode | load | 0x69fedc | 81 |
| expr_163 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x69fedc | 82 |
| expr_165 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x69fedc | 83 |
| expr_167 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013f, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | store | 0x69fee0 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x69fee0 | 85 |
| expr_171 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x69fee0 | 86 |
| expr_173 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (register, 0x40b8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x69fee0 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x69fee0 | 88 |
| expr_177 | ExprNode | (unique, 0xe300, 8) (register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_178 | StmtNode | load | 0x69fee4 | 89 |
| expr_179 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x69fee4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000157, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x69fee4 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000157, 8), (const, 0x4, 8) | — | — |
| stmt_184 | StmtNode | load | 0x69fee8 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000167, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x69fee8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000167, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x69feec | 94 |
| expr_189 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x69feec | 95 |
| expr_191 | ExprNode | (unique, 0x1000016f, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x69feec | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000016f, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x69fef4 | 97 |
| expr_195 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_196 | StmtNode | store | 0x69fef8 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x69fef8 | 99 |
| expr_199 | ExprNode | (unique, 0x1000017f, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x69fef8 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000017f, 8), (const, 0x4, 8) | — | — |
| stmt_202 | StmtNode | load | 0x69fefc | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x69fefc | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x69ff04 | 103 |
| expr_207 | ExprNode | (register, 0x4008, 8) (unique, 0x48f00, 4) | — | — |
| stmt_208 | StmtNode | call | 0x69ff08 | 104 |
| expr_209 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_210 | StmtNode | assignment | 0x69ff08 | 105 |
| expr_211 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xc8, 4) | — | — |
| stmt_212 | StmtNode | load | 0x69ff0c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000018f, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x69ff0c | 107 |
| expr_215 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x69ff10 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x69ff18 | 109 |
| expr_219 | ExprNode | (register, 0x4008, 8) (unique, 0x48f00, 4) | — | — |
| stmt_220 | StmtNode | load | 0x69ff1c | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x69ff1c | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | call | 0x69ff20 | 112 |
| expr_225 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un... | — | — |
| stmt_226 | StmtNode | assignment | 0x69ff20 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xd8, 4) | — | — |
| stmt_228 | StmtNode | load | 0x69ff24 | 114 |
| expr_229 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x69ff24 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_232 | StmtNode | call | 0x69ff2c | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x69ff2c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffffbc, 4) (stack, 0xffffffffffffffbc, 4), (const, 0xe1, 4) | — | — |
| stmt_236 | StmtNode | load | 0x69ff34 | 118 |
| expr_237 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x69ff34 | 119 |
| expr_239 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_240 | StmtNode | call | 0x69ff4c | 120 |
| expr_241 | ExprNode | None (ram, 0x32b4b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_242 | StmtNode | call | 0x69ff5c | 121 |
| expr_243 | ExprNode | None (ram, 0x69fb4c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_244 | StmtNode | assignment | 0x69ff5c | 122 |
| expr_245 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x69ff60 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x69ff64 | 124 |
| expr_249 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_250 | StmtNode | return | 0x69ff7c | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x69ff7c | 126 |
| expr_253 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x69ff7c | 127 |
| expr_255 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_256 | StmtNode | return | 0x69ff7c | 128 |
| expr_257 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x69fde4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 1 | 0x69fde4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 2 | 0x69fe04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x69fe04 | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 4 | 0x69fe04 | (unique, 0x10000087, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000087, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 5 | 0x69fe04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000087, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000087, 8), (const, 0x4, 8) | inferred |
| 6 | 0x69fe0c | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 7 | 0x69fe0c | if ((unique, 0x31500, 1)) goto (ram, 0x69fe34, 1) |  | (ram, 0x69fe34, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x69fe10 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x69fe10 | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 10 | 0x69fe10 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000097, 8), (const, 0x8, 8) | inferred |
| 11 | 0x69fe14 | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 12 | 0x69fe18 | (unique, 0xab00, 8) = int_zext((register, 0x4040, 4)) | (unique, 0xab00, 8) | (register, 0x4040, 4) | inferred |
| 13 | 0x69fe18 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x22f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x22f00, 4) | inferred |
| 14 | 0x69fe18 | (unique, 0x22800, 8) = ptradd((register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0x22800, 8) | (register, 0x4048, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 15 | 0x69fe1c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x22800, 8) | exact |
| 16 | 0x69fe20 | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4008, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x69fe24 | if ((register, 0x108, 1)) goto (ram, 0x69feb4, 1) |  | (ram, 0x69feb4, 1), (register, 0x108, 1) | inferred |
| 18 | 0x69fe28 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 19 | 0x69fe2c | (register, 0x105, 1) = int_less((unique, 0x22f00, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (unique, 0x22f00, 4), (unique, 0x48f00, 4) | inferred |
| 20 | 0x69fe30 | if ((register, 0x105, 1)) goto (ram, 0x69fe18, 1) |  | (ram, 0x69fe18, 1), (register, 0x105, 1) | inferred |
| 21 | 0x69fe34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x69fe34 | (unique, 0x100000af, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100000af, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 23 | 0x69fe34 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000af, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000af, 8), (const, 0x4, 8) | inferred |
| 24 | 0x69fe38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x69fe38 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 26 | 0x69fe3c | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | exact |
| 27 | 0x69fe44 | (unique, 0x2200, 1) = int_sless((unique, 0x1000021f, 4), (unique, 0x48f00, 4)) | (unique, 0x2200, 1) | (unique, 0x1000021f, 4), (unique, 0x48f00, 4) | inferred |
| 28 | 0x69fe44 | if ((unique, 0x2200, 1)) goto (ram, 0x69feac, 1) |  | (ram, 0x69feac, 1), (unique, 0x2200, 1) | inferred |
| 29 | 0x69fe44 | (unique, 0x1000021f, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x1000021f, 4) | (unique, 0x23d00, 4) | inferred |
| 30 | 0x69fe48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100000cf, 8) | exact |
| 31 | 0x69fe48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 32 | 0x69fe48 | (unique, 0x100000cf, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 33 | 0x69fe4c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 34 | 0x69fe50 | (register, 0x105, 1) = int_less((unique, 0x48f00, 4), (unique, 0x22f00, 4)) | (register, 0x105, 1) | (unique, 0x48f00, 4), (unique, 0x22f00, 4) | inferred |
| 35 | 0x69fe54 | if ((register, 0x105, 1)) goto (ram, 0x69fedc, 1) |  | (ram, 0x69fedc, 1), (register, 0x105, 1) | inferred |
| 36 | 0x69fe5c | (unique, 0x4fd00, 4) = int_mult((unique, 0x22f00, 4), (const, 0x4, 4)) | (unique, 0x4fd00, 4) | (unique, 0x22f00, 4), (const, 0x4, 4) | inferred |
| 37 | 0x69fe6c | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3, 4) | exact |
| 38 | 0x69fe6c | (register, 0x40c0, 8) = int_zext((unique, 0x22f00, 4)) | (register, 0x40c0, 8) | (unique, 0x22f00, 4) | inferred |
| 39 | 0x69fe6c | (register, 0x4040, 4) = int_div((unique, 0x4fd00, 4), (const, 0x3, 4)) | (register, 0x4040, 4) | (unique, 0x4fd00, 4), (const, 0x3, 4) | inferred |
| 40 | 0x69fe70 | (register, 0x4000, 8) = int_left((register, 0x40c0, 8), (const, 0x3, 8)) | (register, 0x4000, 8) | (register, 0x40c0, 8), (const, 0x3, 8) | inferred |
| 41 | 0x69fe74 | (register, 0x4000, 8) = (ram, 0x324150, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x324150, 8), (register, 0x4000, 8) | inferred |
| 42 | 0x69fe74 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x94, 4) | inferred |
| 43 | 0x69fe78 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x69fe78 | (unique, 0x100000d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000d7, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x69fe78 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d7, 8), (const, 0x8, 8) | inferred |
| 46 | 0x69fe80 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 47 | 0x69fe80 | if ((unique, 0x31600, 1)) goto (ram, 0x69fea0, 1) |  | (ram, 0x69fea0, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x69fe84 | (register, 0x4010, 8) = int_left((register, 0x40b8, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x40b8, 8), (const, 0x3, 8) | inferred |
| 49 | 0x69fe90 | (ram, 0x328e30, 8)((register, 0x4000, 8), (register, 0x40b0, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (register, 0x4000, 8), (register, 0x40b0, 8), (... | inferred |
| 50 | 0x69fe90 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0x9e, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0x9e, 4) | inferred |
| 51 | 0x69fe98 | (ram, 0x32dd10, 8)((register, 0x40b0, 8)) |  | (ram, 0x32dd10, 8), (register, 0x40b0, 8) | inferred |
| 52 | 0x69fe98 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xa1, 4) | inferred |
| 53 | 0x69fe9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x69fe9c | (register, 0x40b8, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x40b8, 8) | (unique, 0x48f00, 4) | inferred |
| 55 | 0x69fe9c | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 56 | 0x69fe9c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e7, 8), (const, 0x4, 8) | inferred |
| 57 | 0x69fea0 | *((unique, 0x100000ff, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ff, 8), (unique, 0x22f00, 4) | exact |
| 58 | 0x69fea0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 59 | 0x69fea0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 60 | 0x69fea0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 61 | 0x69fea0 | (unique, 0x100000ff, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x69fea4 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 63 | 0x69fea4 | (unique, 0x10000107, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000107, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 64 | 0x69fea4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000107, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000107, 8), (const, 0x8, 8) | inferred |
| 65 | 0x69fea8 | branch((ram, 0x69fee0, 1)) |  | (ram, 0x69fee0, 1) | inferred |
| 66 | 0x69feac | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 67 | 0x69feb0 | branch((ram, 0x69ff64, 1)) |  | (ram, 0x69ff64, 1) | inferred |
| 68 | 0x69feb4 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 69 | 0x69feb8 | (unique, 0x79a00, 4) = (unique, 0x78c00, 4) - (register, 0x4040, 4) | (unique, 0x79a00, 4) | (unique, 0x78c00, 4), (register, 0x4040, 4) | exact |
| 70 | 0x69feb8 | (register, 0x4040, 8) = int_zext((unique, 0x79a00, 4)) | (register, 0x4040, 8) | (unique, 0x79a00, 4) | inferred |
| 71 | 0x69febc | (unique, 0x23700, 8) = ptradd((unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x22800, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 72 | 0x69fec0 | (register, 0x4010, 8) = int_left((register, 0x4040, 8), (const, 0x3, 8)) | (register, 0x4010, 8) | (register, 0x4040, 8), (const, 0x3, 8) | inferred |
| 73 | 0x69fec4 | (ram, 0x328e30, 8)((unique, 0x22800, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x328e30, 8), (unique, 0x22800, 8), (unique, 0x23700, 8), (re... | inferred |
| 74 | 0x69fec8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 75 | 0x69fec8 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 76 | 0x69fec8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000011f, 8), (const, 0x4, 8) | inferred |
| 77 | 0x69fed0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 78 | 0x69fed4 | *((unique, 0xc000, 8)) = (unique, 0x78c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x78c00, 4) | exact |
| 79 | 0x69fed4 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000012f, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 80 | 0x69fed4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012f, 8), (const, 0x4, 8) | inferred |
| 81 | 0x69fedc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x69fedc | (unique, 0x1000013f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000013f, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 83 | 0x69fedc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013f, 8), (const, 0x8, 8) | inferred |
| 84 | 0x69fee0 | *((unique, 0xe300, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4008, 8) | exact |
| 85 | 0x69fee0 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 86 | 0x69fee0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 87 | 0x69fee0 | (stack, 0xffffffffffffffbc, 4) = phi((stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (stack, 0xffffffffffffffbc, 4) | inferred |
| 88 | 0x69fee0 | (unique, 0xe300, 8) = ptradd((register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x40a8, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 89 | 0x69fee4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x69fee4 | (unique, 0x10000157, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000157, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 91 | 0x69fee4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000157, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000157, 8), (const, 0x4, 8) | inferred |
| 92 | 0x69fee8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000167, 8) | exact |
| 93 | 0x69fee8 | (unique, 0x10000167, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x69feec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x69feec | (unique, 0x1000016f, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000016f, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 96 | 0x69feec | (unique, 0xc000, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000016f, 8), (const, 0x4, 8) | inferred |
| 97 | 0x69fef4 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0x1, 4) | exact |
| 98 | 0x69fef8 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 99 | 0x69fef8 | (unique, 0x1000017f, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x1000017f, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 100 | 0x69fef8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000017f, 8), (const, 0x4, 8) | inferred |
| 101 | 0x69fefc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x69fefc | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 103 | 0x69ff04 | (register, 0x4008, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4008, 8) | (unique, 0x48f00, 4) | inferred |
| 104 | 0x69ff08 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x8, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 105 | 0x69ff08 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xc8, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xc8, 4) | inferred |
| 106 | 0x69ff0c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000018f, 8) | exact |
| 107 | 0x69ff0c | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x69ff10 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffbc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffbc, 8) | inferred |
| 109 | 0x69ff18 | (register, 0x4008, 8) = int_zext((unique, 0x48f00, 4)) | (register, 0x4008, 8) | (unique, 0x48f00, 4) | inferred |
| 110 | 0x69ff1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x69ff1c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 112 | 0x69ff20 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 113 | 0x69ff20 | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xd8, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xd8, 4) | inferred |
| 114 | 0x69ff24 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x69ff24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 116 | 0x69ff2c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 117 | 0x69ff2c | (stack, 0xffffffffffffffbc, 4) = indirect((stack, 0xffffffffffffffbc, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffbc, 4) | (stack, 0xffffffffffffffbc, 4), (const, 0xe1, 4) | inferred |
| 118 | 0x69ff34 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 119 | 0x69ff34 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 120 | 0x69ff4c | (ram, 0x32b4b0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x8, 8), (stack, 0xffffffffffffffbc, 4), (register, 0x5100, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) |  | (ram, 0x32b4b0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 121 | 0x69ff5c | (ram, 0x69fb4c, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x10000223, 8)) |  | (ram, 0x69fb4c, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 122 | 0x69ff5c | (unique, 0x10000223, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8) | inferred |
| 123 | 0x69ff60 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 124 | 0x69ff64 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 125 | 0x69ff7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 126 | 0x69ff7c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |
| 127 | 0x69ff7c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 128 | 0x69ff7c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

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

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x69fde4\n0x69fe0c"]
    BB1["Block 1\n0x69fe10\n0x69fe14"]
    BB2["Block 2\n0x69fe18\n0x69fe24"]
    BB3["Block 3\n0x69feb4\n0x69ff7c"]
    BB4["Block 4\n0x69fe28\n0x69fe30"]
    BB5["Block 5\n0x69fe34\n0x69fe44"]
    BB6["Block 6\n0x69feac\n0x69feb0"]
    BB7["Block 7\n0x69fe48\n0x69fe54"]
    BB8["Block 8\n0x69fedc\n0x69fedc"]
    BB9["Block 9\n0x69fe58\n0x69fe80"]
    BB10["Block 10\n0x69fe84\n0x69fe9c"]
    BB11["Block 11\n0x69fea0\n0x69fea8"]
    BB12["Block 12\n0x69fee0\n0x69ff60"]
    BB13["Block 13\n0x69ff64\n0x69ff7c"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB2
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB13
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x69fde4 | 0x69fe0c | 0 | 2 |
| 1 | 0x69fe10 | 0x69fe14 | 1 | 1 |
| 2 | 0x69fe18 | 0x69fe24 | 2 | 2 |
| 3 | 0x69feb4 | 0x69ff7c | 1 | 0 |
| 4 | 0x69fe28 | 0x69fe30 | 1 | 2 |
| 5 | 0x69fe34 | 0x69fe44 | 2 | 2 |
| 6 | 0x69feac | 0x69feb0 | 1 | 1 |
| 7 | 0x69fe48 | 0x69fe54 | 1 | 2 |
| 8 | 0x69fedc | 0x69fedc | 1 | 1 |
| 9 | 0x69fe58 | 0x69fe80 | 1 | 2 |
| 10 | 0x69fe84 | 0x69fe9c | 1 | 1 |
| 11 | 0x69fea0 | 0x69fea8 | 2 | 1 |
| 12 | 0x69fee0 | 0x69ff60 | 2 | 1 |
| 13 | 0x69ff64 | 0x69ff7c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x69fde4\n0x69fe0f"]
    BB1["Block 1\n0x69fe10\n0x69fe17"]
    BB2["Block 2\n0x69fe18\n0x69fe27"]
    BB3["Block 3\n0x69fe28\n0x69fe33"]
    BB4["Block 4\n0x69fe34\n0x69fe47"]
    BB5["Block 5\n0x69fe48\n0x69fe57"]
    BB6["Block 6\n0x69fe58\n0x69fe83"]
    BB7["Block 7\n0x69fe84\n0x69fe9f"]
    BB8["Block 8\n0x69fea0\n0x69feab"]
    BB9["Block 9\n0x69feac\n0x69feb3"]
    BB10["Block 10\n0x69feb4\n0x69fedb"]
    BB11["Block 11\n0x69fedc\n0x69fedf"]
    BB12["Block 12\n0x69fee0\n0x69ff63"]
    BB13["Block 13\n0x69ff64\n0x69ff7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB10
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB12
    BB9 -->|"UNCONDITIONAL JUMP"| BB13
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x69fde4 | 0x69fe0f | 11 |
| 1 | 0x69fe10 | 0x69fe17 | 2 |
| 2 | 0x69fe18 | 0x69fe27 | 4 |
| 3 | 0x69fe28 | 0x69fe33 | 3 |
| 4 | 0x69fe34 | 0x69fe47 | 5 |
| 5 | 0x69fe48 | 0x69fe57 | 4 |
| 6 | 0x69fe58 | 0x69fe83 | 11 |
| 7 | 0x69fe84 | 0x69fe9f | 7 |
| 8 | 0x69fea0 | 0x69feab | 3 |
| 9 | 0x69feac | 0x69feb3 | 2 |
| 10 | 0x69feb4 | 0x69fedb | 10 |
| 11 | 0x69fedc | 0x69fedf | 1 |
| 12 | 0x69fee0 | 0x69ff63 | 33 |
| 13 | 0x69ff64 | 0x69ff7f | 7 |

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
| 9 | 10 |
| 9 | 11 |
| 7 | 12 |
| 5 | 13 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CPedAttractor * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324150, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| call_arg | callee: (ram, 0x32dd10, 8) |
| global_write | addr: (unique, 0x100000ff, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x328e30, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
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
    RegisterPed["RegisterPed"]
    RegisterPed_caller["RegisterPed"]
    RegisterPed_caller --> RegisterPed
    malloc_callee["malloc"]
    RegisterPed -->|"call"| malloc_callee
    memmove_callee["memmove"]
    RegisterPed -->|"call"| memmove_callee
    free_callee["free"]
    RegisterPed -->|"call"| free_callee
    memmove_callee["memmove"]
    RegisterPed -->|"call"| memmove_callee
    None_callee[""]
    RegisterPed --->|"indirect"| None_callee
    None_callee[""]
    RegisterPed --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    RegisterPed -->|"call"| operator_new_callee
    CTaskComplexGoToAttractor_callee["CTaskComplexGoToAttractor"]
    RegisterPed -->|"call"| CTaskComplexGoToAttractor_callee
    SetTaskForPed_callee["SetTaskForPed"]
    RegisterPed -->|"call"| SetTaskForPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `RegisterPed` | `CPedAttractorManager` | `0x6a1b98` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `malloc` | `<EXTERNAL>` | `0x324150` | `0x69fe74` | No | Yes | malloc |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x69fe90` | No | Yes | memmove |
| `free` | `<EXTERNAL>` | `0x32dd10` | `0x69fe98` | No | Yes | free |
| `memmove` | `<EXTERNAL>` | `0x328e30` | `0x69fec4` | No | Yes | memmove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x69ff08` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x69ff20` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x69ff2c` | No | Yes | operator_new |
| `CTaskComplexGoToAttractor` | `CTaskComplexGoToAttractor` | `0x32b4b0` | `0x69ff4c` | No | Yes | CTaskComplexGoToAttractor |
| `SetTaskForPed` | `CPedAttractor` | `0x69fb4c` | `0x69ff5c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87cf38` | — | — | INDIRECTION | No | Yes |
| `0x8e3250` | — | — | DATA | No | Yes |
| `0x6a24bc` | CPedAttractorManager::RegisterPed | CPedAttractorManager | UNCONDITIONAL_CALL | Yes | Yes |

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
