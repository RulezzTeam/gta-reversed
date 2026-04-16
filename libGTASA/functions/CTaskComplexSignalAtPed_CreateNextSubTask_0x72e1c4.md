# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexSignalAtPed::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72e1c4` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexSignalAtPed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSignalAtPed` |
| **Class** | `CTaskComplexSignalAtPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 80 |
| **Body Range** | `0x72e1c4` .. `0x72e303` |

## Function Metadata

**Comment:**

TaskGangs.cpp:3513
DWARF DIE: f9d756
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexSignalAtPed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72e1c4
 * Qualified namespace: CTaskComplexSignalAtPed
 * Class / struct (namespace): CTaskComplexSignalAtPed
 * Signature: CTask * CreateNextSubTask(CTaskComplexSignalAtPed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 * TYPE: CTaskComplexSignalAtPed * | CTaskComplexSignalAtPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskGangs.cpp:3513
   DWARF DIE: f9d756
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexSignalAtPed * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexSignalAtPed::CreateNextSubTask(CTaskComplexSignalAtPed *this,CPed *pPed)

{
  int iVar1;
  uint uVar2;
  CTaskSimpleRunAnim *this_00;
  
  iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar1 == 0x398) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 pauseTime@[???] */
    iVar1 = this->m_initialPause;
    if (iVar1 == -1) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar2 = rand();
      iVar1 = (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 2000.0);
    }
    this_00 = CTask::operator_new(0x28);
    CTaskSimpleStandStill::CTaskSimpleStandStill
              ((CTaskSimpleStandStill *)this_00,iVar1,false,false,8.0);
  }
  else {
    iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    if (iVar1 == 0xcb) {
      this_00 = CTask::operator_new(0x18);
                    /* Begin: inline void CTaskSimpleDoHandSignal(CTaskSimpleDoHandSignal * this) */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
      *(undefined1 *)&(this_00->super_CTaskSimpleAnim).m_pAnim = 0;
      (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
           (_func_int **)&PTR__CTaskSimpleDoHandSignal_00938ac0;
    }
    else {
      iVar1 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
      if (((iVar1 == 0x4be) && (this->m_animsReferenced != '\0')) && (this->m_playAnimAtEnd != '\0')
         ) {
        this_00 = CTask::operator_new(0x30);
                    /* Begin: inline AnimationId GetRandomGangAmbientAnim(CPed * pPed, CEntity *
                       objectBeingHeld)
                       Unresolved local var: int32 randNum@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar2 = rand();
        CTaskSimpleRunAnim::CTaskSimpleRunAnim
                  (this_00,ANIM_GANG_PED,
                   (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 8.0) + ANIM_GANG_TALK_A,4.0,false
                  );
      }
      else {
        this_00 = (CTaskSimpleRunAnim *)0x0;
      }
    }
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72e1d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x72e1d4` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72e1d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000078, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x72e1d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000088, 8)` | Load value from memory address |
| 4 | `0x72e1d8` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x72e1dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x72e1dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x72e1e0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x72e1e4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x398, 4)` | Integer equality comparison (==) |
| 9 | `0x72e1e8` | **CBRANCH** | `` | `(ram, 0x72e244, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x72e1ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x72e1ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x72e1f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xffffffff, 4)` | Integer equality comparison (==) |
| 13 | `0x72e1f4` | **CBRANCH** | `` | `(ram, 0x72e220, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x72e1f8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 15 | `0x72e20c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 16 | `0x72e210` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 17 | `0x72e214` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 18 | `0x72e218` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44fa0000, 4)` | Floating-point multiplication |
| 19 | `0x72e21c` | **TRUNC** | `(register, 0x40a0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 20 | `0x72e220` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x48f00, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x72e224` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 22 | `0x72e23c` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x10000158, 8), (register, 0x40a0, 4), (...` | Direct function call |
| 23 | `0x72e23c` | **CAST** | `(unique, 0x10000158, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 24 | `0x72e240` | **BRANCH** | `` | `(ram, 0x72e2f4, 1)` | Unconditional jump to target address |
| 25 | `0x72e244` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x72e244` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x72e244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000098, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x72e248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8)` | Load value from memory address |
| 29 | `0x72e248` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x72e24c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x72e24c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x72e250` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 33 | `0x72e254` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 34 | `0x72e258` | **CBRANCH** | `` | `(ram, 0x72e284, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 35 | `0x72e260` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 36 | `0x72e268` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000138, 8)` | Direct function call |
| 37 | `0x72e268` | **CAST** | `(unique, 0x10000138, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x72e274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x72e274` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x72e274` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000b0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x72e274` | **CAST** | `(unique, 0x10000140, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 42 | `0x72e27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000130, 8), (unique, 0x10000150, 8)` | Store value to memory address |
| 43 | `0x72e27c` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(const, 0x0, 8), (const, 0x938ac0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x72e27c` | **PTRSUB** | `(unique, 0x100000c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x72e27c` | **PTRSUB** | `(unique, 0x10000148, 8)` | `(unique, 0x100000c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x72e27c` | **PTRSUB** | `(unique, 0x10000130, 8)` | `(unique, 0x10000118, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x72e27c` | **PTRSUB** | `(unique, 0x10000118, 8)` | `(unique, 0x10000148, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x72e27c` | **CAST** | `(unique, 0x10000150, 8)` | `(unique, 0x10000070, 8)` | Type cast without changing bit representation |
| 49 | `0x72e280` | **BRANCH** | `` | `(ram, 0x72e2f4, 1)` | Unconditional jump to target address |
| 50 | `0x72e284` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 51 | `0x72e284` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x72e284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x72e288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d8, 8)` | Load value from memory address |
| 54 | `0x72e288` | **PTRSUB** | `(unique, 0x100000d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x72e28c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x72e28c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 57 | `0x72e290` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 58 | `0x72e294` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x4be, 4)` | Integer equality comparison (==) |
| 59 | `0x72e298` | **CBRANCH** | `` | `(ram, 0x72e2f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 60 | `0x72e29c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x72e29c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x72e2a0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 63 | `0x72e2a0` | **CBRANCH** | `` | `(ram, 0x72e2f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 64 | `0x72e2a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x72e2a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x72e2a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 67 | `0x72e2a8` | **CBRANCH** | `` | `(ram, 0x72e2f0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x72e2b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 69 | `0x72e2b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 70 | `0x72e2c4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 71 | `0x72e2c8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 72 | `0x72e2d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 73 | `0x72e2d4` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 74 | `0x72e2d4` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 75 | `0x72e2d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x117, 4)` | Integer addition |
| 76 | `0x72e2e8` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x34, 4), (unique,...` | Direct function call |
| 77 | `0x72e2ec` | **BRANCH** | `` | `(ram, 0x72e2f4, 1)` | Unconditional jump to target address |
| 78 | `0x72e2f0` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x72e2f4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x72e2f8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 81 | `0x72e300` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000160, 8)` | Return from current function |
| 82 | `0x72e300` | **CAST** | `(unique, 0x10000160, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 93 | 847 | 754 |
| this_00 | (register, 0x4000, 8) | ? | — | 149 | 843 | 694 |
| this_00 | (register, 0x4000, 8) | ? | — | 205 | 532 | 327 |
| this_00 | (register, 0x4098, 8) | ? | — | 114 | 532 | 418 |
| this_00 | (register, 0x4098, 8) | ? | — | 251 | 532 | 281 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 42 | 744 | 702 |
| iVar1 | (register, 0x4000, 4) | ? | — | 28 | 34 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 132 | 138 | 6 |
| iVar1 | (register, 0x4000, 4) | ? | — | 178 | 184 | 6 |
| iVar1 | (register, 0x40a0, 4) | ? | — | 106 | 744 | 638 |
| iVar1 | (register, 0x40a0, 4) | ? | — | 89 | 744 | 655 |
| pPed | (register, 0x4008, 8) | ? | — | — | — | — |
| uVar2 | (register, 0x4000, 4) | ? | — | 208 | 216 | 8 |
| uVar2 | (register, 0x4000, 4) | ? | — | 57 | 72 | 15 |
| this | (register, 0x4000, 8) | ? | — | 819 | 833 | 14 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexSignalAtPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x72e2f4 | COPY@0x72e2f8 |
| iVar1 | (register, 0x40a0, 4) | 0x72e220 | CALL@0x72e23c |

### SSA Def-Use Graph

Nodes: 15 | Edges: 38

## Decompiler AST

Nodes: 179 | Edges: 178

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72e1c4 | — |
| block_1 | BlockNode | B1 | 0x72e244 | — |
| block_2 | BlockNode | B2 | 0x72e284 | — |
| block_3 | BlockNode | B3 | 0x72e29c | — |
| block_4 | BlockNode | B4 | 0x72e2a4 | — |
| block_5 | BlockNode | B5 | 0x72e2f0 | — |
| block_6 | BlockNode | B6 | 0x72e2ac | — |
| block_7 | BlockNode | B7 | 0x72e25c | — |
| block_8 | BlockNode | B8 | 0x72e1ec | — |
| block_9 | BlockNode | B9 | 0x72e1f8 | — |
| block_10 | BlockNode | B10 | 0x72e220 | — |
| block_11 | BlockNode | B11 | 0x72e2f4 | — |
| stmt_0 | StmtNode | load | 0x72e1d4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72e1d4 | 1 |
| expr_3 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x72e1d4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000078, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x72e1d8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000088, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72e1d8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x72e1dc | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72e1dc | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x72e1e0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x72e1e4 | 8 |
| expr_17 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x398, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x72e1e8 | 9 |
| expr_19 | ExprNode | None (ram, 0x72e244, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | load | 0x72e1ec | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x72e1ec | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72e1f0 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xffffffff, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x72e1f4 | 13 |
| expr_27 | ExprNode | None (ram, 0x72e220, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | call | 0x72e1f8 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72e20c | 15 |
| expr_31 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x72e210 | 16 |
| expr_33 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x72e214 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x72e218 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44fa0000, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x72e21c | 19 |
| expr_39 | ExprNode | (register, 0x40a0, 4) (register, 0x5000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x72e220 | 20 |
| expr_41 | ExprNode | (register, 0x40a0, 4) (unique, 0x48f00, 4), (register, 0x40a0, 4) | — | — |
| stmt_42 | StmtNode | call | 0x72e224 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_44 | StmtNode | call | 0x72e23c | 22 |
| expr_45 | ExprNode | None (ram, 0x322130, 8), (unique, 0x10000158, 8), (register, 0x40a0, 4), (con... | — | — |
| stmt_46 | StmtNode | assignment | 0x72e23c | 23 |
| expr_47 | ExprNode | (unique, 0x10000158, 8) (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x72e240 | 24 |
| expr_49 | ExprNode | None (ram, 0x72e2f4, 1) | — | — |
| stmt_50 | StmtNode | load | 0x72e244 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x72e244 | 26 |
| expr_53 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x72e244 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000098, 8), (const, 0x10, 8) | — | — |
| stmt_56 | StmtNode | load | 0x72e248 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000a8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x72e248 | 29 |
| expr_59 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | load | 0x72e24c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x72e24c | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | call | 0x72e250 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x72e254 | 33 |
| expr_67 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x72e258 | 34 |
| expr_69 | ExprNode | None (ram, 0x72e284, 1), (register, 0x108, 1) | — | — |
| stmt_70 | StmtNode | call | 0x72e260 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x18, 8) | — | — |
| stmt_72 | StmtNode | call | 0x72e268 | 36 |
| expr_73 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000138, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x72e268 | 37 |
| expr_75 | ExprNode | (unique, 0x10000138, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | store | 0x72e274 | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x72e274 | 39 |
| expr_79 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72e274 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000b0, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x72e274 | 41 |
| expr_83 | ExprNode | (unique, 0x10000140, 8) (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | store | 0x72e27c | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000130, 8), (unique, 0x10000150, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x72e27c | 43 |
| expr_87 | ExprNode | (unique, 0x10000070, 8) (const, 0x0, 8), (const, 0x938ac0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x72e27c | 44 |
| expr_89 | ExprNode | (unique, 0x100000c0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x72e27c | 45 |
| expr_91 | ExprNode | (unique, 0x10000148, 8) (unique, 0x100000c0, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x72e27c | 46 |
| expr_93 | ExprNode | (unique, 0x10000130, 8) (unique, 0x10000118, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72e27c | 47 |
| expr_95 | ExprNode | (unique, 0x10000118, 8) (unique, 0x10000148, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x72e27c | 48 |
| expr_97 | ExprNode | (unique, 0x10000150, 8) (unique, 0x10000070, 8) | — | — |
| stmt_98 | StmtNode | branch | 0x72e280 | 49 |
| expr_99 | ExprNode | None (ram, 0x72e2f4, 1) | — | — |
| stmt_100 | StmtNode | load | 0x72e284 | 50 |
| expr_101 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x72e284 | 51 |
| expr_103 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x72e284 | 52 |
| expr_105 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c8, 8), (const, 0x10, 8) | — | — |
| stmt_106 | StmtNode | load | 0x72e288 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x72e288 | 54 |
| expr_109 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | load | 0x72e28c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x72e28c | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | call | 0x72e290 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x72e294 | 58 |
| expr_117 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x4be, 4) | — | — |
| stmt_118 | StmtNode | branch | 0x72e298 | 59 |
| expr_119 | ExprNode | None (ram, 0x72e2f0, 1), (register, 0x108, 1) | — | — |
| stmt_120 | StmtNode | load | 0x72e29c | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x72e29c | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x25, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x72e2a0 | 62 |
| expr_125 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x72e2a0 | 63 |
| expr_127 | ExprNode | None (ram, 0x72e2f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_128 | StmtNode | load | 0x72e2a4 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x72e2a4 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x72e2a8 | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x72e2a8 | 67 |
| expr_135 | ExprNode | None (ram, 0x72e2f0, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | call | 0x72e2b0 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_138 | StmtNode | call | 0x72e2b8 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x72e2c4 | 70 |
| expr_141 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x72e2c8 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x72e2d0 | 72 |
| expr_145 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x72e2d4 | 73 |
| expr_147 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x41000000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x72e2d4 | 74 |
| expr_149 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x72e2d8 | 75 |
| expr_151 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x117, 4) | — | — |
| stmt_152 | StmtNode | call | 0x72e2e8 | 76 |
| expr_153 | ExprNode | None (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x34, 4), (unique, 0x... | — | — |
| stmt_154 | StmtNode | branch | 0x72e2ec | 77 |
| expr_155 | ExprNode | None (ram, 0x72e2f4, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x72e2f0 | 78 |
| expr_157 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x72e2f4 | 79 |
| expr_159 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_160 | StmtNode | assignment | 0x72e2f8 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_162 | StmtNode | return | 0x72e300 | 81 |
| expr_163 | ExprNode | None (const, 0x0, 8), (unique, 0x10000160, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x72e300 | 82 |
| expr_165 | ExprNode | (unique, 0x10000160, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72e1d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x72e1d4 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x72e1d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000078, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000078, 8), (const, 0x10, 8) | inferred |
| 3 | 0x72e1d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000088, 8) | exact |
| 4 | 0x72e1d8 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x72e1dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x72e1dc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x72e1e0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x72e1e4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x398, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x398, 4) | inferred |
| 9 | 0x72e1e8 | if ((register, 0x108, 1)) goto (ram, 0x72e244, 1) |  | (ram, 0x72e244, 1), (register, 0x108, 1) | inferred |
| 10 | 0x72e1ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x72e1ec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 12 | 0x72e1f0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xffffffff, 4) | inferred |
| 13 | 0x72e1f4 | if ((register, 0x108, 1)) goto (ram, 0x72e220, 1) |  | (ram, 0x72e220, 1), (register, 0x108, 1) | inferred |
| 14 | 0x72e1f8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 15 | 0x72e20c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 16 | 0x72e210 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 17 | 0x72e214 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 18 | 0x72e218 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44fa0000, 4) | inferred |
| 19 | 0x72e21c | (register, 0x40a0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40a0, 4) | (register, 0x5000, 4) | inferred |
| 20 | 0x72e220 | (register, 0x40a0, 4) = phi((unique, 0x48f00, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x48f00, 4), (register, 0x40a0, 4) | inferred |
| 21 | 0x72e224 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 22 | 0x72e23c | (ram, 0x322130, 8)((unique, 0x10000158, 8), (register, 0x40a0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x10000158, 8), (register, 0x40a0, 4),... | inferred |
| 23 | 0x72e23c | (unique, 0x10000158, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000158, 8) | (register, 0x4000, 8) | inferred |
| 24 | 0x72e240 | branch((ram, 0x72e2f4, 1)) |  | (ram, 0x72e2f4, 1) | inferred |
| 25 | 0x72e244 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x72e244 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 27 | 0x72e244 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000098, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000098, 8), (const, 0x10, 8) | inferred |
| 28 | 0x72e248 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000a8, 8) | exact |
| 29 | 0x72e248 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x72e24c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x72e24c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 32 | 0x72e250 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 33 | 0x72e254 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 34 | 0x72e258 | if ((register, 0x108, 1)) goto (ram, 0x72e284, 1) |  | (ram, 0x72e284, 1), (register, 0x108, 1) | inferred |
| 35 | 0x72e260 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 36 | 0x72e268 | (ram, 0x32b7f0, 8)((unique, 0x10000138, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000138, 8) | inferred |
| 37 | 0x72e268 | (unique, 0x10000138, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000138, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x72e274 | *((unique, 0x10000140, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000140, 8), (const, 0x0, 1) | exact |
| 39 | 0x72e274 | (unique, 0x100000b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x72e274 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000b0, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000b0, 8), (const, 0x10, 8) | inferred |
| 41 | 0x72e274 | (unique, 0x10000140, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000140, 8) | (unique, 0xbc00, 8) | inferred |
| 42 | 0x72e27c | *((unique, 0x10000130, 8)) = (unique, 0x10000150, 8) |  | (const, 0x1b1, 4), (unique, 0x10000130, 8), (unique, 0x10000150, 8) | exact |
| 43 | 0x72e27c | (unique, 0x10000070, 8) = ptrsub((const, 0x0, 8), (const, 0x938ac0, 8)) | (unique, 0x10000070, 8) | (const, 0x0, 8), (const, 0x938ac0, 8) | inferred |
| 44 | 0x72e27c | (unique, 0x100000c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x72e27c | (unique, 0x10000148, 8) = ptrsub((unique, 0x100000c0, 8), (const, 0x0, 8)) | (unique, 0x10000148, 8) | (unique, 0x100000c0, 8), (const, 0x0, 8) | inferred |
| 46 | 0x72e27c | (unique, 0x10000130, 8) = ptrsub((unique, 0x10000118, 8), (const, 0x0, 8)) | (unique, 0x10000130, 8) | (unique, 0x10000118, 8), (const, 0x0, 8) | inferred |
| 47 | 0x72e27c | (unique, 0x10000118, 8) = ptrsub((unique, 0x10000148, 8), (const, 0x0, 4)) | (unique, 0x10000118, 8) | (unique, 0x10000148, 8), (const, 0x0, 4) | inferred |
| 48 | 0x72e27c | (unique, 0x10000150, 8) = cast((unique, 0x10000070, 8)) | (unique, 0x10000150, 8) | (unique, 0x10000070, 8) | inferred |
| 49 | 0x72e280 | branch((ram, 0x72e2f4, 1)) |  | (ram, 0x72e2f4, 1) | inferred |
| 50 | 0x72e284 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 51 | 0x72e284 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x72e284 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c8, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c8, 8), (const, 0x10, 8) | inferred |
| 53 | 0x72e288 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d8, 8) | exact |
| 54 | 0x72e288 | (unique, 0x100000d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 55 | 0x72e28c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x72e28c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 57 | 0x72e290 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 58 | 0x72e294 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x4be, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x4be, 4) | inferred |
| 59 | 0x72e298 | if ((register, 0x108, 1)) goto (ram, 0x72e2f0, 1) |  | (ram, 0x72e2f0, 1), (register, 0x108, 1) | inferred |
| 60 | 0x72e29c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x72e29c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x25, 8) | inferred |
| 62 | 0x72e2a0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 63 | 0x72e2a0 | if ((unique, 0x31500, 1)) goto (ram, 0x72e2f0, 1) |  | (ram, 0x72e2f0, 1), (unique, 0x31500, 1) | inferred |
| 64 | 0x72e2a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x72e2a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 66 | 0x72e2a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 67 | 0x72e2a8 | if ((unique, 0x31500, 1)) goto (ram, 0x72e2f0, 1) |  | (ram, 0x72e2f0, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x72e2b0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 69 | 0x72e2b8 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 70 | 0x72e2c4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 71 | 0x72e2c8 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 72 | 0x72e2d0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 73 | 0x72e2d4 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x41000000, 4) | inferred |
| 74 | 0x72e2d4 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 75 | 0x72e2d8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x117, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x117, 4) | exact |
| 76 | 0x72e2e8 | (ram, 0x32ee80, 8)((register, 0x4000, 8), (const, 0x34, 4), (unique, 0x22f00, 4), (const, 0x40800000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x34, 4), (uniqu... | inferred |
| 77 | 0x72e2ec | branch((ram, 0x72e2f4, 1)) |  | (ram, 0x72e2f4, 1) | inferred |
| 78 | 0x72e2f0 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x72e2f4 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 80 | 0x72e2f8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 81 | 0x72e300 | return (unique, 0x10000160, 8) |  | (const, 0x0, 8), (unique, 0x10000160, 8) | inferred |
| 82 | 0x72e300 | (unique, 0x10000160, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000160, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x72e1c4\n0x72e1e8"]
    BB1["Block 1\n0x72e244\n0x72e258"]
    BB2["Block 2\n0x72e284\n0x72e298"]
    BB3["Block 3\n0x72e29c\n0x72e2a0"]
    BB4["Block 4\n0x72e2a4\n0x72e2a8"]
    BB5["Block 5\n0x72e2f0\n0x72e2f0"]
    BB6["Block 6\n0x72e2ac\n0x72e2ec"]
    BB7["Block 7\n0x72e25c\n0x72e280"]
    BB8["Block 8\n0x72e1ec\n0x72e1f4"]
    BB9["Block 9\n0x72e1f8\n0x72e21c"]
    BB10["Block 10\n0x72e220\n0x72e240"]
    BB11["Block 11\n0x72e2f4\n0x72e300"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB7
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB11
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72e1c4 | 0x72e1e8 | 0 | 2 |
| 1 | 0x72e244 | 0x72e258 | 1 | 2 |
| 2 | 0x72e284 | 0x72e298 | 1 | 2 |
| 3 | 0x72e29c | 0x72e2a0 | 1 | 2 |
| 4 | 0x72e2a4 | 0x72e2a8 | 1 | 2 |
| 5 | 0x72e2f0 | 0x72e2f0 | 3 | 1 |
| 6 | 0x72e2ac | 0x72e2ec | 1 | 1 |
| 7 | 0x72e25c | 0x72e280 | 1 | 1 |
| 8 | 0x72e1ec | 0x72e1f4 | 1 | 2 |
| 9 | 0x72e1f8 | 0x72e21c | 1 | 1 |
| 10 | 0x72e220 | 0x72e240 | 2 | 1 |
| 11 | 0x72e2f4 | 0x72e300 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x72e1c4\n0x72e1eb"]
    BB1["Block 1\n0x72e1ec\n0x72e1f7"]
    BB2["Block 2\n0x72e1f8\n0x72e21f"]
    BB3["Block 3\n0x72e220\n0x72e243"]
    BB4["Block 4\n0x72e244\n0x72e25b"]
    BB5["Block 5\n0x72e25c\n0x72e283"]
    BB6["Block 6\n0x72e284\n0x72e29b"]
    BB7["Block 7\n0x72e29c\n0x72e2a3"]
    BB8["Block 8\n0x72e2a4\n0x72e2ab"]
    BB9["Block 9\n0x72e2ac\n0x72e2ef"]
    BB10["Block 10\n0x72e2f0\n0x72e2f3"]
    BB11["Block 11\n0x72e2f4\n0x72e303"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB11
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72e1c4 | 0x72e1eb | 10 |
| 1 | 0x72e1ec | 0x72e1f7 | 3 |
| 2 | 0x72e1f8 | 0x72e21f | 10 |
| 3 | 0x72e220 | 0x72e243 | 9 |
| 4 | 0x72e244 | 0x72e25b | 6 |
| 5 | 0x72e25c | 0x72e283 | 10 |
| 6 | 0x72e284 | 0x72e29b | 6 |
| 7 | 0x72e29c | 0x72e2a3 | 2 |
| 8 | 0x72e2a4 | 0x72e2ab | 2 |
| 9 | 0x72e2ac | 0x72e2ef | 17 |
| 10 | 0x72e2f0 | 0x72e2f3 | 1 |
| 11 | 0x72e2f4 | 0x72e303 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 4 | 6 |
| 1 | 7 |
| 0 | 8 |
| 8 | 9 |
| 8 | 10 |
| 0 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexSignalAtPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000140, 8) |
| global_write | addr: (unique, 0x10000130, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32ee80, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000160 |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| CTaskSimpleStandStill_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateNextSubTask -->|"call"| CTaskSimpleRunAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72e1e0` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72e1f8` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x72e224` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x72e23c` | No | Yes | CTaskSimpleStandStill |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72e250` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x72e260` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x72e268` | No | Yes | CTaskSimple |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72e290` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x72e2b0` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72e2b8` | No | Yes | rand |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x72e2e8` | No | Yes | CTaskSimpleRunAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882568` | — | — | INDIRECTION | No | Yes |
| `0x8f92a8` | — | — | DATA | No | Yes |
| `0x938b78` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexSignalAtPed::CreateNextSubTask | CTaskComplexSignalAtPed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSignalAtPed`

```mermaid
classDiagram
    class CTaskComplexSignalAtPed {
        CTaskComplex super_CTaskComplex
        CPed * m_pPed
        int32 m_initialPause
        bool8 m_playAnimAtEnd
        bool8 m_animsReferenced
        CTaskComplexSignalAtPed()
        ~CTaskComplexSignalAtPed()
        CTaskComplexSignalAtPed()
        virtual ~CTaskComplexSignalAtPed()
        virtual ~CTaskComplexSignalAtPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938b18`
