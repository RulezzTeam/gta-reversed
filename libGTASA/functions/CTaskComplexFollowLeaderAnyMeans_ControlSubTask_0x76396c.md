# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexFollowLeaderAnyMeans::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76396c` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexFollowLeaderAnyMeans * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFollowLeaderAnyMeans` |
| **Class** | `CTaskComplexFollowLeaderAnyMeans` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x76396c` .. `0x763a47` |

## Function Metadata

**Comment:**

TaskSeekEntity.cpp:540
DWARF DIE: 107938d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexFollowLeaderAnyMeans * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76396c
 * Qualified namespace: CTaskComplexFollowLeaderAnyMeans
 * Class / struct (namespace): CTaskComplexFollowLeaderAnyMeans
 * Signature: CTask * ControlSubTask(CTaskComplexFollowLeaderAnyMeans * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: CTaskComplexFollowLeaderAnyMeans * | CTaskComplexFollowLeaderAnyMeans
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSeekEntity.cpp:540
   DWARF DIE: 107938d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexFollowLeaderAnyMeans * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexFollowLeaderAnyMeans::ControlSubTask(CTaskComplexFollowLeaderAnyMeans *this,CPed *pPed)

{
  int iVar1;
  CTask *pCVar2;
  CTaskComplex *this_00;
  CPed *this_01;
  
  if (this->m_pLeader == (CPed *)0x0) {
    this_00 = (CTaskComplex *)0x0;
  }
  else {
                    /* Begin: lexical_block_0
                       Unresolved local var: CTask * pReturnTask@[???] */
    this_00 = (CTaskComplex *)(this->super_CTaskComplex).m_pSubTask;
    iVar1 = (*(this_00->super_CTask)._vptr_CTask[5])(this_00);
    if ((iVar1 == 0x391) && (((this->m_pLeader->m_nPedFlags).field_0x1 & 1) != 0)) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexFollowLeaderAnyMeans * this,
                       int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_00 = CTask::operator_new(0x50);
      this_01 = this->m_pLeader;
                    /* Begin: inline void
                       CTaskComplexSeekEntityAnyMeans(CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>
                       * this, CEntity * pEntity, int iPeriod, float fTargetRadius) */
      CTaskComplex::CTaskComplex(this_00);
                    /* Begin: inline void
                       CEntitySeekPosCalculatorXYOffset(CEntitySeekPosCalculatorXYOffset * this) */
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      (this_00->super_CTask)._vptr_CTask =
           (_func_int **)&PTR__CTaskComplexSeekEntityAnyMeans_0093b670;
      this_00[1].super_CTask._vptr_CTask = (_func_int **)this_01;
      *(undefined2 *)&this_00[2].super_CTask._vptr_CTask = 0;
      this_00[1].super_CTask.m_pParent = (CTask *)0x41000000000003e8;
      this_00[1].m_pSubTask = (CTask *)0x0;
      this_00[2].super_CTask.m_pParent = (CTask *)&PTR_ComputeEntitySeekPos_0093b5f8;
      this_00[2].m_pSubTask = (CTask *)0x0;
      *(undefined4 *)&this_00[3].super_CTask._vptr_CTask = 0;
      if (this_01 != (CPed *)0x0) {
        CEntity::RegisterReference((CEntity *)this_01,(CEntity **)(this_00 + 1));
      }
                    /* Begin: inline void
                       SetEntitySeekPosCalculator(CTaskComplexSeekEntityAnyMeans<CEntitySeekPosCalculatorXYOffset>
                       * this, CEntitySeekPosCalculatorXYOffset * entitySeekPosCalculator)
                       Begin: inline CEntitySeekPosCalculatorXYOffset *
                       operator=(CEntitySeekPosCalculatorXYOffset * this,
                       CEntitySeekPosCalculatorXYOffset * ) */
      pCVar2 = *(CTask **)&(this->m_vOffset).super_RwV3d;
                    /* Begin: inline void
                       SetMaximumMoveState(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, int m) */
      *(RwReal *)&this_00[3].super_CTask._vptr_CTask = (this->m_vOffset).super_RwV3d.z;
      this_00[2].m_pSubTask = pCVar2;
      *(undefined4 *)&this_00[4].super_CTask.m_pParent = 7;
    }
  }
  return &this_00->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x763980` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x763980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x763984` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x763984` | **CBRANCH** | `` | `(ram, 0x763a30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x763988` | **LOAD** | `(unique, 0x100001cc, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x763988` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x763988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x763988` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100001cc, 8)` | Type cast without changing bit representation |
| 8 | `0x76398c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000015c, 8)` | Load value from memory address |
| 9 | `0x76398c` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x76398c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x763994` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x763994` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x763998` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x76399c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x391, 4)` | Integer equality comparison (==) |
| 15 | `0x7639a0` | **CBRANCH** | `` | `(ram, 0x763a34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7639a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x7639a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7639a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x7639a8` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7639a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000006c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7639ac` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000030, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x7639ac` | **CBRANCH** | `` | `(ram, 0x763a34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7639ac` | **INT_AND** | `(unique, 0x10000030, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0x7639b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 25 | `0x7639b8` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x7639b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7639c0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x7639ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000174, 8), (unique, 0x100001d4, 8)` | Store value to memory address |
| 29 | `0x7639ec` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(const, 0x0, 8), (const, 0x93b670, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x7639ec` | **PTRSUB** | `(unique, 0x10000084, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7639ec` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(unique, 0x10000084, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7639ec` | **CAST** | `(unique, 0x100001d4, 8)` | `(unique, 0x1000003c, 8)` | Type cast without changing bit representation |
| 33 | `0x7639f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000017c, 8), (unique, 0x100001dc, 8)` | Store value to memory address |
| 34 | `0x7639f0` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x7639f0` | **PTRSUB** | `(unique, 0x10000094, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7639f0` | **PTRSUB** | `(unique, 0x1000017c, 8)` | `(unique, 0x10000094, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7639f0` | **CAST** | `(unique, 0x100001dc, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 38 | `0x7639f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8), (const, 0x0, 2)` | Store value to memory address |
| 39 | `0x7639f4` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x7639f4` | **PTRSUB** | `(unique, 0x100000a4, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7639f4` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(unique, 0x100000a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7639f4` | **CAST** | `(unique, 0x100001e4, 8)` | `(unique, 0x10000184, 8)` | Type cast without changing bit representation |
| 43 | `0x7639f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41000000000003e8, 8)` | Store value to memory address |
| 44 | `0x7639f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 45 | `0x7639f8` | **PTRADD** | `(unique, 0x100000ac, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x7639f8` | **PTRSUB** | `(unique, 0x100000b4, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7639f8` | **PTRADD** | `(unique, 0x100000c4, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x7639f8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000c4, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7639f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7639fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001ec, 8)` | Store value to memory address |
| 51 | `0x7639fc` | **PTRSUB** | `(unique, 0x10000034, 8)` | `(const, 0x0, 8), (const, 0x93b5f8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7639fc` | **PTRADD** | `(unique, 0x100000d4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x7639fc` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(unique, 0x100000d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7639fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7639fc` | **CAST** | `(unique, 0x100001ec, 8)` | `(unique, 0x10000034, 8)` | Type cast without changing bit representation |
| 56 | `0x763a00` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8)` | Store value to memory address |
| 57 | `0x763a00` | **PTRADD** | `(unique, 0x100000ec, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x763a00` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x100000ec, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x763a04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8), (const, 0x0, 4)` | Store value to memory address |
| 60 | `0x763a04` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x763a04` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x763a04` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(unique, 0x10000104, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x763a04` | **CAST** | `(unique, 0x100001f4, 8)` | `(unique, 0x1000019c, 8)` | Type cast without changing bit representation |
| 64 | `0x763a08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x763a08` | **CBRANCH** | `` | `(ram, 0x763a14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x763a10` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001fc, 8), (unique, 0x10000204, 8)` | Direct function call |
| 67 | `0x763a10` | **CAST** | `(unique, 0x100001fc, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 68 | `0x763a10` | **CAST** | `(unique, 0x10000204, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 69 | `0x763a14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x763a14` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x763a14` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x763a14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x763a18` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000020c, 8)` | Load value from memory address |
| 74 | `0x763a18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x763a18` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x763a18` | **CAST** | `(unique, 0x1000020c, 8)` | `(unique, 0x10000124, 8)` | Type cast without changing bit representation |
| 77 | `0x763a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000214, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 78 | `0x763a20` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x763a20` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x763a20` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(unique, 0x10000134, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x763a20` | **CAST** | `(unique, 0x10000214, 8)` | `(unique, 0x100001b4, 8)` | Type cast without changing bit representation |
| 82 | `0x763a24` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4048, 8)` | Store value to memory address |
| 83 | `0x763a28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021c, 8), (const, 0x7, 4)` | Store value to memory address |
| 84 | `0x763a28` | **PTRADD** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x763a28` | **PTRSUB** | `(unique, 0x10000144, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x763a28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000144, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x763a28` | **CAST** | `(unique, 0x1000021c, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 88 | `0x763a2c` | **BRANCH** | `` | `(ram, 0x763a34, 1)` | Unconditional jump to target address |
| 89 | `0x763a30` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 90 | `0x763a34` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 91 | `0x763a34` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x763a44` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000224, 8)` | Return from current function |
| 93 | `0x763a44` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 64 | 377 | 313 |
| this_00 | (register, 0x40a0, 8) | ? | — | 140 | 293 | 153 |
| this_00 | (register, 0x40a0, 8) | ? | — | 39 | 395 | 356 |
| this_00 | (register, 0x40a0, 8) | ? | — | 162 | 293 | 131 |
| pCVar2 | (register, 0x4048, 8) | ? | — | 129 | 136 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 39 | 45 | 6 |
| this | (register, 0x4000, 8) | ? | — | 346 | 373 | 27 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| this_01 | (register, 0x40a8, 8) | ? | — | 66 | 401 | 335 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFollowLeaderAnyMeans * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | 0x763a34 | COPY@0x763a34 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 36

## Decompiler AST

Nodes: 197 | Edges: 196

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76396c | — |
| block_1 | BlockNode | B1 | 0x763a30 | — |
| block_2 | BlockNode | B2 | 0x763988 | — |
| block_3 | BlockNode | B3 | 0x7639a4 | — |
| block_4 | BlockNode | B4 | 0x7639b0 | — |
| block_5 | BlockNode | B5 | 0x763a0c | — |
| block_6 | BlockNode | B6 | 0x763a14 | — |
| block_7 | BlockNode | B7 | 0x763a34 | — |
| stmt_0 | StmtNode | load | 0x763980 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x763980 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x763984 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x763984 | 3 |
| expr_7 | ExprNode | None (ram, 0x763a30, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x763988 | 4 |
| expr_9 | ExprNode | (unique, 0x100001cc, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x763988 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x763988 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004c, 8), (const, 0x10, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x763988 | 7 |
| expr_15 | ExprNode | (register, 0x40a0, 8) (unique, 0x100001cc, 8) | — | — |
| stmt_16 | StmtNode | load | 0x76398c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000015c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x76398c | 9 |
| expr_19 | ExprNode | (unique, 0x1000005c, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x76398c | 10 |
| expr_21 | ExprNode | (unique, 0x1000015c, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x763994 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x763994 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x763998 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76399c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x391, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7639a0 | 15 |
| expr_31 | ExprNode | None (ram, 0x763a34, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7639a4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7639a4 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7639a8 | 18 |
| expr_37 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7639a8 | 19 |
| expr_39 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7639a8 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000006c, 8), (const, 0x1, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7639ac | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000030, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x7639ac | 22 |
| expr_45 | ExprNode | None (ram, 0x763a34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x7639ac | 23 |
| expr_47 | ExprNode | (unique, 0x10000030, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | call | 0x7639b4 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_50 | StmtNode | load | 0x7639b8 | 25 |
| expr_51 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7639b8 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | call | 0x7639c0 | 27 |
| expr_55 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | store | 0x7639ec | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000174, 8), (unique, 0x100001d4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7639ec | 29 |
| expr_59 | ExprNode | (unique, 0x1000003c, 8) (const, 0x0, 8), (const, 0x93b670, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7639ec | 30 |
| expr_61 | ExprNode | (unique, 0x10000084, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7639ec | 31 |
| expr_63 | ExprNode | (unique, 0x10000174, 8) (unique, 0x10000084, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7639ec | 32 |
| expr_65 | ExprNode | (unique, 0x100001d4, 8) (unique, 0x1000003c, 8) | — | — |
| stmt_66 | StmtNode | store | 0x7639f0 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000017c, 8), (unique, 0x100001dc, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7639f0 | 34 |
| expr_69 | ExprNode | (register, 0x4008, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7639f0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000094, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7639f0 | 36 |
| expr_73 | ExprNode | (unique, 0x1000017c, 8) (unique, 0x10000094, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7639f0 | 37 |
| expr_75 | ExprNode | (unique, 0x100001dc, 8) (register, 0x40a8, 8) | — | — |
| stmt_76 | StmtNode | store | 0x7639f4 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e4, 8), (const, 0x0, 2) | — | — |
| stmt_78 | StmtNode | assignment | 0x7639f4 | 39 |
| expr_79 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7639f4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a4, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7639f4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000184, 8) (unique, 0x100000a4, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7639f4 | 42 |
| expr_85 | ExprNode | (unique, 0x100001e4, 8) (unique, 0x10000184, 8) | — | — |
| stmt_86 | StmtNode | store | 0x7639f8 | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41000000000003e8, 8) | — | — |
| stmt_88 | StmtNode | store | 0x7639f8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7639f8 | 45 |
| expr_91 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7639f8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000b4, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7639f8 | 47 |
| expr_95 | ExprNode | (unique, 0x100000c4, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7639f8 | 48 |
| expr_97 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000c4, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7639f8 | 49 |
| expr_99 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000b4, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | store | 0x7639fc | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001ec, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7639fc | 51 |
| expr_103 | ExprNode | (unique, 0x10000034, 8) (const, 0x0, 8), (const, 0x93b5f8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7639fc | 52 |
| expr_105 | ExprNode | (unique, 0x100000d4, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7639fc | 53 |
| expr_107 | ExprNode | (unique, 0x100000dc, 8) (unique, 0x100000d4, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7639fc | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dc, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7639fc | 55 |
| expr_111 | ExprNode | (unique, 0x100001ec, 8) (unique, 0x10000034, 8) | — | — |
| stmt_112 | StmtNode | store | 0x763a00 | 56 |
| expr_113 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x763a00 | 57 |
| expr_115 | ExprNode | (unique, 0x100000ec, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x763a00 | 58 |
| expr_117 | ExprNode | (register, 0x40b0, 8) (unique, 0x100000ec, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | store | 0x763a04 | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f4, 8), (const, 0x0, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x763a04 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x763a04 | 61 |
| expr_123 | ExprNode | (unique, 0x10000104, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x763a04 | 62 |
| expr_125 | ExprNode | (unique, 0x1000019c, 8) (unique, 0x10000104, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x763a04 | 63 |
| expr_127 | ExprNode | (unique, 0x100001f4, 8) (unique, 0x1000019c, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x763a08 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x763a08 | 65 |
| expr_131 | ExprNode | None (ram, 0x763a14, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | call | 0x763a10 | 66 |
| expr_133 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001fc, 8), (unique, 0x10000204, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x763a10 | 67 |
| expr_135 | ExprNode | (unique, 0x100001fc, 8) (register, 0x40a8, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x763a10 | 68 |
| expr_137 | ExprNode | (unique, 0x10000204, 8) (register, 0x4008, 8) | — | — |
| stmt_138 | StmtNode | load | 0x763a14 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x763a14 | 70 |
| expr_141 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x763a14 | 71 |
| expr_143 | ExprNode | (unique, 0x100001a4, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x763a14 | 72 |
| expr_145 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001a4, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | load | 0x763a18 | 73 |
| expr_147 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000020c, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x763a18 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x763a18 | 75 |
| expr_151 | ExprNode | (unique, 0x10000124, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x763a18 | 76 |
| expr_153 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x10000124, 8) | — | — |
| stmt_154 | StmtNode | store | 0x763a20 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000214, 8), (unique, 0x48f00, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x763a20 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x763a20 | 79 |
| expr_159 | ExprNode | (unique, 0x10000134, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x763a20 | 80 |
| expr_161 | ExprNode | (unique, 0x100001b4, 8) (unique, 0x10000134, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x763a20 | 81 |
| expr_163 | ExprNode | (unique, 0x10000214, 8) (unique, 0x100001b4, 8) | — | — |
| stmt_164 | StmtNode | store | 0x763a24 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4048, 8) | — | — |
| stmt_166 | StmtNode | store | 0x763a28 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021c, 8), (const, 0x7, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x763a28 | 84 |
| expr_169 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x763a28 | 85 |
| expr_171 | ExprNode | (unique, 0x10000144, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x763a28 | 86 |
| expr_173 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000144, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x763a28 | 87 |
| expr_175 | ExprNode | (unique, 0x1000021c, 8) (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x763a2c | 88 |
| expr_177 | ExprNode | None (ram, 0x763a34, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x763a30 | 89 |
| expr_179 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x763a34 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x763a34 | 91 |
| expr_183 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_184 | StmtNode | return | 0x763a44 | 92 |
| expr_185 | ExprNode | None (const, 0x0, 8), (unique, 0x10000224, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x763a44 | 93 |
| expr_187 | ExprNode | (unique, 0x10000224, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x763980 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x763980 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x763984 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x763984 | if ((unique, 0x31600, 1)) goto (ram, 0x763a30, 1) |  | (ram, 0x763a30, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x763988 | (unique, 0x100001cc, 8) = *((const, 0x1b1, 4)) | (unique, 0x100001cc, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x763988 | (unique, 0x1000004c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000004c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x763988 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004c, 8), (const, 0x10, 8) | inferred |
| 7 | 0x763988 | (register, 0x40a0, 8) = cast((unique, 0x100001cc, 8)) | (register, 0x40a0, 8) | (unique, 0x100001cc, 8) | inferred |
| 8 | 0x76398c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000015c, 8) | exact |
| 9 | 0x76398c | (unique, 0x1000005c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 10 | 0x76398c | (unique, 0x1000015c, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 11 | 0x763994 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x763994 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 13 | 0x763998 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 14 | 0x76399c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x391, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x391, 4) | inferred |
| 15 | 0x7639a0 | if ((register, 0x108, 1)) goto (ram, 0x763a34, 1) |  | (ram, 0x763a34, 1), (register, 0x108, 1) | inferred |
| 16 | 0x7639a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x7639a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 18 | 0x7639a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x7639a8 | (unique, 0x1000006c, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000006c, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 20 | 0x7639a8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000006c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000006c, 8), (const, 0x1, 8) | inferred |
| 21 | 0x7639ac | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000030, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000030, 1), (const, 0x0, 1) | inferred |
| 22 | 0x7639ac | if ((unique, 0x30c00, 1)) goto (ram, 0x763a34, 1) |  | (ram, 0x763a34, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x7639ac | (unique, 0x10000030, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000030, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 24 | 0x7639b4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 25 | 0x7639b8 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x7639b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 27 | 0x7639c0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x7639ec | *((unique, 0x10000174, 8)) = (unique, 0x100001d4, 8) |  | (const, 0x1b1, 4), (unique, 0x10000174, 8), (unique, 0x100001d4, 8) | exact |
| 29 | 0x7639ec | (unique, 0x1000003c, 8) = ptrsub((const, 0x0, 8), (const, 0x93b670, 8)) | (unique, 0x1000003c, 8) | (const, 0x0, 8), (const, 0x93b670, 8) | inferred |
| 30 | 0x7639ec | (unique, 0x10000084, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000084, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7639ec | (unique, 0x10000174, 8) = ptrsub((unique, 0x10000084, 8), (const, 0x0, 8)) | (unique, 0x10000174, 8) | (unique, 0x10000084, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7639ec | (unique, 0x100001d4, 8) = cast((unique, 0x1000003c, 8)) | (unique, 0x100001d4, 8) | (unique, 0x1000003c, 8) | inferred |
| 33 | 0x7639f0 | *((unique, 0x1000017c, 8)) = (unique, 0x100001dc, 8) |  | (const, 0x1b1, 4), (unique, 0x1000017c, 8), (unique, 0x100001dc, 8) | exact |
| 34 | 0x7639f0 | (register, 0x4008, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 35 | 0x7639f0 | (unique, 0x10000094, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000094, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 36 | 0x7639f0 | (unique, 0x1000017c, 8) = ptrsub((unique, 0x10000094, 8), (const, 0x0, 8)) | (unique, 0x1000017c, 8) | (unique, 0x10000094, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7639f0 | (unique, 0x100001dc, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001dc, 8) | (register, 0x40a8, 8) | inferred |
| 38 | 0x7639f4 | *((unique, 0x100001e4, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100001e4, 8), (const, 0x0, 2) | exact |
| 39 | 0x7639f4 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 40 | 0x7639f4 | (unique, 0x100000a4, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000a4, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 41 | 0x7639f4 | (unique, 0x10000184, 8) = ptrsub((unique, 0x100000a4, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (unique, 0x100000a4, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7639f4 | (unique, 0x100001e4, 8) = cast((unique, 0x10000184, 8)) | (unique, 0x100001e4, 8) | (unique, 0x10000184, 8) | inferred |
| 43 | 0x7639f8 | *((unique, 0xef00, 8)) = (const, 0x41000000000003e8, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x41000000000003e8, 8) | exact |
| 44 | 0x7639f8 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 45 | 0x7639f8 | (unique, 0x100000ac, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000ac, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 46 | 0x7639f8 | (unique, 0x100000b4, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100000b4, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7639f8 | (unique, 0x100000c4, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000c4, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 48 | 0x7639f8 | (unique, 0x74100, 8) = ptrsub((unique, 0x100000c4, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (unique, 0x100000c4, 8), (const, 0x10, 8) | inferred |
| 49 | 0x7639f8 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000b4, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000b4, 8), (const, 0x8, 8) | inferred |
| 50 | 0x7639fc | *((unique, 0xc200, 8)) = (unique, 0x100001ec, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100001ec, 8) | exact |
| 51 | 0x7639fc | (unique, 0x10000034, 8) = ptrsub((const, 0x0, 8), (const, 0x93b5f8, 8)) | (unique, 0x10000034, 8) | (const, 0x0, 8), (const, 0x93b5f8, 8) | inferred |
| 52 | 0x7639fc | (unique, 0x100000d4, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000d4, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 53 | 0x7639fc | (unique, 0x100000dc, 8) = ptrsub((unique, 0x100000d4, 8), (const, 0x0, 8)) | (unique, 0x100000dc, 8) | (unique, 0x100000d4, 8), (const, 0x0, 8) | inferred |
| 54 | 0x7639fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000dc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dc, 8), (const, 0x8, 8) | inferred |
| 55 | 0x7639fc | (unique, 0x100001ec, 8) = cast((unique, 0x10000034, 8)) | (unique, 0x100001ec, 8) | (unique, 0x10000034, 8) | inferred |
| 56 | 0x763a00 | *((register, 0x40b0, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (const, 0x0, 8) | exact |
| 57 | 0x763a00 | (unique, 0x100000ec, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000ec, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 58 | 0x763a00 | (register, 0x40b0, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x10, 8)) | (register, 0x40b0, 8) | (unique, 0x100000ec, 8), (const, 0x10, 8) | inferred |
| 59 | 0x763a04 | *((unique, 0x100001f4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f4, 8), (const, 0x0, 4) | exact |
| 60 | 0x763a04 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 61 | 0x763a04 | (unique, 0x10000104, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000104, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x763a04 | (unique, 0x1000019c, 8) = ptrsub((unique, 0x10000104, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (unique, 0x10000104, 8), (const, 0x0, 8) | inferred |
| 63 | 0x763a04 | (unique, 0x100001f4, 8) = cast((unique, 0x1000019c, 8)) | (unique, 0x100001f4, 8) | (unique, 0x1000019c, 8) | inferred |
| 64 | 0x763a08 | (unique, 0x31600, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 65 | 0x763a08 | if ((unique, 0x31600, 1)) goto (ram, 0x763a14, 1) |  | (ram, 0x763a14, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x763a10 | (ram, 0x325aa0, 8)((unique, 0x100001fc, 8), (unique, 0x10000204, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001fc, 8), (unique, 0x10000204, 8) | inferred |
| 67 | 0x763a10 | (unique, 0x100001fc, 8) = cast((register, 0x40a8, 8)) | (unique, 0x100001fc, 8) | (register, 0x40a8, 8) | inferred |
| 68 | 0x763a10 | (unique, 0x10000204, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000204, 8) | (register, 0x4008, 8) | inferred |
| 69 | 0x763a14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x763a14 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 71 | 0x763a14 | (unique, 0x100001a4, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x100001a4, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 72 | 0x763a14 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001a4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001a4, 8), (const, 0x8, 8) | inferred |
| 73 | 0x763a18 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000020c, 8) | exact |
| 74 | 0x763a18 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 75 | 0x763a18 | (unique, 0x10000124, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 76 | 0x763a18 | (unique, 0x1000020c, 8) = cast((unique, 0x10000124, 8)) | (unique, 0x1000020c, 8) | (unique, 0x10000124, 8) | inferred |
| 77 | 0x763a20 | *((unique, 0x10000214, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000214, 8), (unique, 0x48f00, 4) | exact |
| 78 | 0x763a20 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 79 | 0x763a20 | (unique, 0x10000134, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000134, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 80 | 0x763a20 | (unique, 0x100001b4, 8) = ptrsub((unique, 0x10000134, 8), (const, 0x0, 8)) | (unique, 0x100001b4, 8) | (unique, 0x10000134, 8), (const, 0x0, 8) | inferred |
| 81 | 0x763a20 | (unique, 0x10000214, 8) = cast((unique, 0x100001b4, 8)) | (unique, 0x10000214, 8) | (unique, 0x100001b4, 8) | inferred |
| 82 | 0x763a24 | *((register, 0x40b0, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (register, 0x40b0, 8), (register, 0x4048, 8) | exact |
| 83 | 0x763a28 | *((unique, 0x1000021c, 8)) = (const, 0x7, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021c, 8), (const, 0x7, 4) | exact |
| 84 | 0x763a28 | (unique, 0x1000013c, 8) = ptradd((register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x4, 8), (const, 0x18, 8) | inferred |
| 85 | 0x763a28 | (unique, 0x10000144, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x10000144, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 86 | 0x763a28 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000144, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000144, 8), (const, 0x8, 8) | inferred |
| 87 | 0x763a28 | (unique, 0x1000021c, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000021c, 8) | (unique, 0xc000, 8) | inferred |
| 88 | 0x763a2c | branch((ram, 0x763a34, 1)) |  | (ram, 0x763a34, 1) | inferred |
| 89 | 0x763a30 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 90 | 0x763a34 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 91 | 0x763a34 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)... | inferred |
| 92 | 0x763a44 | return (unique, 0x10000224, 8) |  | (const, 0x0, 8), (unique, 0x10000224, 8) | inferred |
| 93 | 0x763a44 | (unique, 0x10000224, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000224, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x76396c\n0x763984"]
    BB1["Block 1\n0x763a30\n0x763a30"]
    BB2["Block 2\n0x763988\n0x7639a0"]
    BB3["Block 3\n0x7639a4\n0x7639ac"]
    BB4["Block 4\n0x7639b0\n0x763a08"]
    BB5["Block 5\n0x763a0c\n0x763a10"]
    BB6["Block 6\n0x763a14\n0x763a2c"]
    BB7["Block 7\n0x763a34\n0x763a44"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB7
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76396c | 0x763984 | 0 | 2 |
| 1 | 0x763a30 | 0x763a30 | 1 | 1 |
| 2 | 0x763988 | 0x7639a0 | 1 | 2 |
| 3 | 0x7639a4 | 0x7639ac | 1 | 2 |
| 4 | 0x7639b0 | 0x763a08 | 1 | 2 |
| 5 | 0x763a0c | 0x763a10 | 1 | 1 |
| 6 | 0x763a14 | 0x763a2c | 2 | 1 |
| 7 | 0x763a34 | 0x763a44 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x76396c\n0x763987"]
    BB1["Block 1\n0x763988\n0x7639a3"]
    BB2["Block 2\n0x7639a4\n0x7639af"]
    BB3["Block 3\n0x7639b0\n0x763a0b"]
    BB4["Block 4\n0x763a0c\n0x763a13"]
    BB5["Block 5\n0x763a14\n0x763a2f"]
    BB6["Block 6\n0x763a30\n0x763a33"]
    BB7["Block 7\n0x763a34\n0x763a47"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76396c | 0x763987 | 7 |
| 1 | 0x763988 | 0x7639a3 | 7 |
| 2 | 0x7639a4 | 0x7639af | 3 |
| 3 | 0x7639b0 | 0x763a0b | 23 |
| 4 | 0x763a0c | 0x763a13 | 2 |
| 5 | 0x763a14 | 0x763a2f | 7 |
| 6 | 0x763a30 | 0x763a33 | 1 |
| 7 | 0x763a34 | 0x763a47 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFollowLeaderAnyMeans * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000174, 8) |
| global_write | addr: (unique, 0x1000017c, 8) |
| global_write | addr: (unique, 0x100001e4, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0x100001f4, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000214, 8) |
| global_write | addr: (register, 0x40b0, 8) |
| global_write | addr: (unique, 0x1000021c, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000224 |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    ControlSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    ControlSubTask -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x763998` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x7639b4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x7639c0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x763a10` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884250` | — | — | INDIRECTION | No | Yes |
| `0x900be0` | — | — | DATA | No | Yes |
| `0x93b4d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexFollowLeaderAnyMeans::ControlSubTask | CTaskComplexFollowLeaderAnyMeans | WRITE | Yes | Yes |

## Class Context: `CTaskComplexFollowLeaderAnyMeans`

```mermaid
classDiagram
    class CTaskComplexFollowLeaderAnyMeans {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CPed * m_pLeader
        CVector m_vOffset
        bool m_bUseAnyMeans
        CTaskComplexFollowLeaderAnyMeans()
        CTaskComplexFollowLeaderAnyMeans()
        virtual ~CTaskComplexFollowLeaderAnyMeans()
        virtual ~CTaskComplexFollowLeaderAnyMeans()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b460`
