# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexScreamInCarThenLeave::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7048cc` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexScreamInCarThenLeave * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexScreamInCarThenLeave` |
| **Class** | `CTaskComplexScreamInCarThenLeave` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 74 |
| **Body Range** | `0x7048cc` .. `0x7049f3` |

## Function Metadata

**Comment:**

TaskCar.cpp:6113
DWARF DIE: f05d65
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexScreamInCarThenLeave * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7048cc
 * Qualified namespace: CTaskComplexScreamInCarThenLeave
 * Class / struct (namespace): CTaskComplexScreamInCarThenLeave
 * Signature: CTask * ControlSubTask(CTaskComplexScreamInCarThenLeave * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x704698 | CTaskComplexScreamInCarThenLeave
 * CALLEE: Say @ 0x325d10 | CPed
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskComplexScreamInCarThenLeave * | CTaskComplexScreamInCarThenLeave
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCar.cpp:6113
   DWARF DIE: f05d65
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexScreamInCarThenLeave * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexScreamInCarThenLeave::ControlSubTask(CTaskComplexScreamInCarThenLeave *this,CPed *pPed)

{
  uint32 uVar1;
  uint32 uVar2;
  int iVar3;
  uint uVar4;
  CVehicle *pCVar5;
  CTask *pCVar6;
  UInt16 Phrase;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  uVar2 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
  if ((this->m_timer).m_bIsActive != '\0') {
    if ((this->m_timer).m_bIsStopped == '\0') {
      uVar1 = (this->m_timer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_timer).m_bIsStopped = '\0';
      (this->m_timer).m_iStartTime = uVar2;
      uVar1 = uVar2;
    }
    if ((((this->m_timer).m_iDuration + uVar1 <= uVar2) &&
        (iVar3 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar3 == 0x2c5)) &&
       (pCVar5 = this->m_pTargetVehicle, pCVar5 != (CVehicle *)0x0)) {
      if (((pCVar5->pDriver == (CPed *)0x0) ||
          (uVar4 = (*(pCVar5->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x3a]
                   )(pCVar5,0), (uVar4 & 1) != 0)) ||
         (uVar4 = (*(this->m_pTargetVehicle->super_CPhysical).super_CEntity.super_CPlaceable.
                    _vptr_CPlaceable[0x3b])(this->m_pTargetVehicle,pPed), (uVar4 & 1) != 0)) {
        pCVar6 = CreateSubTask(this,0x2c2,pPed);
        return pCVar6;
      }
      pCVar6 = (this->super_CTaskComplex).m_pSubTask;
      Phrase = 0x15b;
      goto LAB_007049bc;
    }
  }
  iVar3 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  pCVar6 = (this->super_CTaskComplex).m_pSubTask;
  if (iVar3 != 0x2c5) {
    return pCVar6;
  }
  Phrase = 0xe3;
LAB_007049bc:
  CPed::Say(pPed,Phrase,0,1.0,'\0','\0','\0');
  return pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7048cc` | **COPY** | `(unique, 0x100001b3, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1 | `0x7048dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x7048dc` | **PTRSUB** | `(unique, 0x10000047, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7048dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000047, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7048e4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x7048e4` | **CBRANCH** | `` | `(ram, 0x704998, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x7048e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x7048e8` | **PTRSUB** | `(unique, 0x10000057, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7048e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000057, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7048ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x7048ec` | **CBRANCH** | `` | `(ram, 0x70490c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7048fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 12 | `0x7048fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7048fc` | **PTRSUB** | `(unique, 0x10000067, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7048fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000067, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x704904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000007f, 8), (unique, 0x100001b3, 4)` | Store value to memory address |
| 16 | `0x704904` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x704904` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x704904` | **PTRSUB** | `(unique, 0x1000007f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x704908` | **BRANCH** | `` | `(ram, 0x70491c, 1)` | Unconditional jump to target address |
| 20 | `0x704908` | **COPY** | `(unique, 0x100001b7, 4)` | `(unique, 0x100001b3, 4)` | Direct copy/assignment of a value |
| 21 | `0x704910` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000008f, 8)` | Load value from memory address |
| 22 | `0x704910` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x704910` | **PTRSUB** | `(unique, 0x1000008f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x70491c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 25 | `0x70491c` | **MULTIEQUAL** | `(unique, 0x10000036, 4)` | `(unique, 0x100001b7, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x70491c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x70491c` | **PTRSUB** | `(unique, 0x10000097, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x70491c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000097, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x704920` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000036, 4)` | Integer addition |
| 30 | `0x704928` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x100001b3, 4)` | Unsigned integer less-than-or-equal (<=) |
| 31 | `0x704928` | **CBRANCH** | `` | `(ram, 0x704998, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x70492c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x70492c` | **PTRSUB** | `(unique, 0x100000a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x70492c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x704930` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b7, 8)` | Load value from memory address |
| 36 | `0x704930` | **PTRSUB** | `(unique, 0x100000b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x704934` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x704934` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x704938` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 40 | `0x704938` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x70493c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c5, 4)` | Integer equality comparison (==) |
| 42 | `0x704940` | **CBRANCH** | `` | `(ram, 0x704998, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x704944` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x704944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x704948` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 46 | `0x704948` | **CBRANCH** | `` | `(ram, 0x704998, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 47 | `0x70494c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x70494c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x704950` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 50 | `0x704950` | **CBRANCH** | `` | `(ram, 0x704980, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x704954` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000193, 8)` | Load value from memory address |
| 52 | `0x704954` | **PTRSUB** | `(unique, 0x100000cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x704954` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x100000cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x704954` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x10000153, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x704954` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x70495c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x70495c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x704960` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 59 | `0x704960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x704964` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 61 | `0x704964` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 62 | `0x704964` | **CBRANCH** | `` | `(ram, 0x704980, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 63 | `0x704968` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x704968` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x704970` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8)` | Load value from memory address |
| 66 | `0x704970` | **PTRSUB** | `(unique, 0x100000df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x704970` | **PTRSUB** | `(unique, 0x1000015b, 8)` | `(unique, 0x100000df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x704970` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(unique, 0x1000015b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x704970` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(unique, 0x1000018b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x704974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x704974` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3b, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x704978` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 73 | `0x704978` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x70497c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 75 | `0x70497c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 76 | `0x70497c` | **CBRANCH** | `` | `(ram, 0x7049e4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 77 | `0x704980` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x704994` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x704698, 8), (register, 0x4000, 8), (const, 0x2c2, 4), (regist...` | Direct function call |
| 79 | `0x704994` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 80 | `0x704994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x704994` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 82 | `0x704998` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x704998` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x704998` | **PTRSUB** | `(unique, 0x100000e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x704998` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e7, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x70499c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8)` | Load value from memory address |
| 87 | `0x70499c` | **PTRSUB** | `(unique, 0x100000f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x7049a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x7049a0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x7049a4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 91 | `0x7049a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x7049a8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x7049a8` | **PTRSUB** | `(unique, 0x100000ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7049a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ff, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7049ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c5, 4)` | Integer inequality comparison (!=) |
| 96 | `0x7049b0` | **CBRANCH** | `` | `(ram, 0x7049d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 97 | `0x7049b8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xe3, 2)` | Direct copy/assignment of a value |
| 98 | `0x7049bc` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x7049bc` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x7049bc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x7049d0` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 102 | `0x7049d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x7049d4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 104 | `0x7049d8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 105 | `0x7049d8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 106 | `0x7049e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 107 | `0x7049e0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 108 | `0x7049e0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 109 | `0x7049e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 110 | `0x7049e4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x7049e4` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7049e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010f, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7049ec` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x15b, 2)` | Direct copy/assignment of a value |
| 114 | `0x7049f0` | **BRANCH** | `` | `(ram, 0x7049bc, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar4 | (register, 0x4000, 4) | ? | — | 104 | 106 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 119 | 121 | 2 |
| iVar3 | (register, 0x4000, 4) | ? | — | 75 | 81 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 187 | 195 | 8 |
| uVar2 | (unique, 0x100001b3, 4) | ? | — | 43 | 731 | 688 |
| this | (register, 0x4000, 8) | ? | — | 141 | 706 | 565 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 210 | 600 | 390 |
| uVar1 | (unique, 0x10000036, 4) | ? | — | 51 | 600 | 549 |
| uVar1 | (unique, 0x100001b7, 4) | ? | — | 600 | 731 | 131 |
| Phrase | (register, 0x4008, 2) | ? | — | 162 | 619 | 457 |
| Phrase | (register, 0x4008, 2) | ? | — | 617 | 619 | 2 |
| Phrase | (register, 0x4008, 2) | ? | — | 618 | 619 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 141 | 142 | 1 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 169 | 540 | 371 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 144 | 540 | 396 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 189 | 678 | 489 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 89 | 698 | 609 |
| pPed | (register, 0x4008, 8) | ? | — | 119 | 162 | 43 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexScreamInCarThenLeave * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexScreamInCarThenLeave * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x10000036, 4) | 0x70491c | INT_ADD@0x704920 |
| Phrase | (register, 0x4008, 2) | 0x7049bc | CALL@0x7049d0 |
| pCVar6 | (register, 0x40a0, 8) | 0x7049bc | COPY@0x7049d8 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 54

## Decompiler AST

Nodes: 247 | Edges: 246

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7048cc | — |
| block_1 | BlockNode | B1 | 0x7048e8 | — |
| block_2 | BlockNode | B2 | 0x70490c | — |
| block_3 | BlockNode | B3 | 0x7048f0 | — |
| block_4 | BlockNode | B4 | 0x70491c | — |
| block_5 | BlockNode | B5 | 0x70492c | — |
| block_6 | BlockNode | B6 | 0x704944 | — |
| block_7 | BlockNode | B7 | 0x704998 | — |
| block_8 | BlockNode | B8 | 0x7049d4 | — |
| block_9 | BlockNode | B9 | 0x7049b4 | — |
| block_10 | BlockNode | B10 | 0x70494c | — |
| block_11 | BlockNode | B11 | 0x704954 | — |
| block_12 | BlockNode | B12 | 0x704968 | — |
| block_13 | BlockNode | B13 | 0x704980 | — |
| block_14 | BlockNode | B14 | 0x7049e4 | — |
| block_15 | BlockNode | B15 | 0x7049bc | — |
| stmt_0 | StmtNode | assignment | 0x7048cc | 0 |
| expr_1 | ExprNode | (unique, 0x100001b3, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_2 | StmtNode | load | 0x7048dc | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7048dc | 2 |
| expr_5 | ExprNode | (unique, 0x10000047, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7048dc | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000047, 8), (const, 0x8, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7048e4 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x7048e4 | 5 |
| expr_11 | ExprNode | None (ram, 0x704998, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7048e8 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7048e8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000057, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7048e8 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000057, 8), (const, 0x9, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7048ec | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x7048ec | 10 |
| expr_21 | ExprNode | None (ram, 0x70490c, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | store | 0x7048fc | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7048fc | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x28, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7048fc | 13 |
| expr_27 | ExprNode | (unique, 0x10000067, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7048fc | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000067, 8), (const, 0x9, 8) | — | — |
| stmt_30 | StmtNode | store | 0x704904 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000007f, 8), (unique, 0x100001b3, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x704904 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x704904 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x704904 | 18 |
| expr_37 | ExprNode | (unique, 0x1000007f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x704908 | 19 |
| expr_39 | ExprNode | None (ram, 0x70491c, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x704908 | 20 |
| expr_41 | ExprNode | (unique, 0x100001b7, 4) (unique, 0x100001b3, 4) | — | — |
| stmt_42 | StmtNode | load | 0x704910 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x1000008f, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x704910 | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x704910 | 23 |
| expr_47 | ExprNode | (unique, 0x1000008f, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x70491c | 24 |
| expr_49 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x70491c | 25 |
| expr_51 | ExprNode | (unique, 0x10000036, 4) (unique, 0x100001b7, 4), (unique, 0x48f00, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x70491c | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x70491c | 27 |
| expr_55 | ExprNode | (unique, 0x10000097, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x70491c | 28 |
| expr_57 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000097, 8), (const, 0x4, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x704920 | 29 |
| expr_59 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x10000036, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x704928 | 30 |
| expr_61 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x100001b3, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x704928 | 31 |
| expr_63 | ExprNode | None (ram, 0x704998, 1), (unique, 0x1d00, 1) | — | — |
| stmt_64 | StmtNode | load | 0x70492c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x70492c | 33 |
| expr_67 | ExprNode | (unique, 0x100000a7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x70492c | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a7, 8), (const, 0x10, 8) | — | — |
| stmt_70 | StmtNode | load | 0x704930 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b7, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x704930 | 36 |
| expr_73 | ExprNode | (unique, 0x100000b7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x704934 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x704934 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x704938 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x704938 | 40 |
| expr_81 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x70493c | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c5, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x704940 | 42 |
| expr_85 | ExprNode | None (ram, 0x704998, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | load | 0x704944 | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x704944 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x704948 | 45 |
| expr_91 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x704948 | 46 |
| expr_93 | ExprNode | None (ram, 0x704998, 1), (unique, 0x31600, 1) | — | — |
| stmt_94 | StmtNode | load | 0x70494c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x70494c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5a0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x704950 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x704950 | 50 |
| expr_101 | ExprNode | None (ram, 0x704980, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | load | 0x704954 | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000193, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x704954 | 52 |
| expr_105 | ExprNode | (unique, 0x100000cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x704954 | 53 |
| expr_107 | ExprNode | (unique, 0x10000153, 8) (unique, 0x100000cf, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x704954 | 54 |
| expr_109 | ExprNode | (unique, 0x10000183, 8) (unique, 0x10000153, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x704954 | 55 |
| expr_111 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x70495c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x70495c | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x704960 | 58 |
| expr_117 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (const, 0... | — | — |
| stmt_118 | StmtNode | assignment | 0x704960 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x68, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x704964 | 60 |
| expr_121 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x704964 | 61 |
| expr_123 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_124 | StmtNode | branch | 0x704964 | 62 |
| expr_125 | ExprNode | None (ram, 0x704980, 1), (unique, 0x30c00, 1) | — | — |
| stmt_126 | StmtNode | load | 0x704968 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x704968 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | load | 0x704970 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000019b, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x704970 | 66 |
| expr_133 | ExprNode | (unique, 0x100000df, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x704970 | 67 |
| expr_135 | ExprNode | (unique, 0x1000015b, 8) (unique, 0x100000df, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x704970 | 68 |
| expr_137 | ExprNode | (unique, 0x1000018b, 8) (unique, 0x1000015b, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x704970 | 69 |
| expr_139 | ExprNode | (unique, 0x1000019b, 8) (unique, 0x1000018b, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x704974 | 70 |
| expr_141 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x704974 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3b, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x704978 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_146 | StmtNode | assignment | 0x704978 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x77, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x70497c | 74 |
| expr_149 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x70497c | 75 |
| expr_151 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x70497c | 76 |
| expr_153 | ExprNode | None (ram, 0x7049e4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x704980 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_156 | StmtNode | call | 0x704994 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (ram, 0x704698, 8), (register, 0x4000, 8), (const, 0x2c... | — | — |
| stmt_158 | StmtNode | return | 0x704994 | 79 |
| expr_159 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x704994 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x704994 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_164 | StmtNode | load | 0x704998 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x704998 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_168 | StmtNode | assignment | 0x704998 | 84 |
| expr_169 | ExprNode | (unique, 0x100000e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x704998 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e7, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | load | 0x70499c | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f7, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x70499c | 87 |
| expr_175 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x7049a0 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7049a0 | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | call | 0x7049a4 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7049a4 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbb, 4) | — | — |
| stmt_184 | StmtNode | load | 0x7049a8 | 92 |
| expr_185 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7049a8 | 93 |
| expr_187 | ExprNode | (unique, 0x100000ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7049a8 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ff, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7049ac | 95 |
| expr_191 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c5, 4) | — | — |
| stmt_192 | StmtNode | branch | 0x7049b0 | 96 |
| expr_193 | ExprNode | None (ram, 0x7049d4, 1), (register, 0x108, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x7049b8 | 97 |
| expr_195 | ExprNode | (register, 0x4008, 2) (const, 0xe3, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x7049bc | 98 |
| expr_197 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7049bc | 99 |
| expr_199 | ExprNode | (register, 0x4008, 2) (register, 0x4008, 2), (register, 0x4008, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x7049bc | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_202 | StmtNode | call | 0x7049d0 | 101 |
| expr_203 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (const... | — | — |
| stmt_204 | StmtNode | assignment | 0x7049d0 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x7049d4 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x7049d8 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7049d8 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_212 | StmtNode | return | 0x7049e0 | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7049e0 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7049e0 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_218 | StmtNode | return | 0x7049e0 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | load | 0x7049e4 | 110 |
| expr_221 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7049e4 | 111 |
| expr_223 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7049e4 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010f, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7049ec | 113 |
| expr_227 | ExprNode | (register, 0x4008, 2) (const, 0x15b, 2) | — | — |
| stmt_228 | StmtNode | branch | 0x7049f0 | 114 |
| expr_229 | ExprNode | None (ram, 0x7049bc, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7048cc | (unique, 0x100001b3, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100001b3, 4) | (ram, 0xcdc558, 4) | inferred |
| 1 | 0x7048dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x7048dc | (unique, 0x10000047, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000047, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 3 | 0x7048dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000047, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000047, 8), (const, 0x8, 8) | inferred |
| 4 | 0x7048e4 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 5 | 0x7048e4 | if ((unique, 0x31500, 1)) goto (ram, 0x704998, 1) |  | (ram, 0x704998, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x7048e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x7048e8 | (unique, 0x10000057, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000057, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 8 | 0x7048e8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000057, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000057, 8), (const, 0x9, 8) | inferred |
| 9 | 0x7048ec | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x7048ec | if ((unique, 0x31500, 1)) goto (ram, 0x70490c, 1) |  | (ram, 0x70490c, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x7048fc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 12 | 0x7048fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x28, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x28, 4) | inferred |
| 13 | 0x7048fc | (unique, 0x10000067, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000067, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 14 | 0x7048fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000067, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000067, 8), (const, 0x9, 8) | inferred |
| 15 | 0x704904 | *((unique, 0x1000007f, 8)) = (unique, 0x100001b3, 4) |  | (const, 0x1b1, 4), (unique, 0x1000007f, 8), (unique, 0x100001b3, 4) | exact |
| 16 | 0x704904 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b, 4) | inferred |
| 17 | 0x704904 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 18 | 0x704904 | (unique, 0x1000007f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000007f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x704908 | branch((ram, 0x70491c, 1)) |  | (ram, 0x70491c, 1) | inferred |
| 20 | 0x704908 | (unique, 0x100001b7, 4) = copy((unique, 0x100001b3, 4)) | (unique, 0x100001b7, 4) | (unique, 0x100001b3, 4) | inferred |
| 21 | 0x704910 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000008f, 8) | exact |
| 22 | 0x704910 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 23 | 0x704910 | (unique, 0x1000008f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000008f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x70491c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 25 | 0x70491c | (unique, 0x10000036, 4) = phi((unique, 0x100001b7, 4), (unique, 0x48f00, 4)) | (unique, 0x10000036, 4) | (unique, 0x100001b7, 4), (unique, 0x48f00, 4) | inferred |
| 26 | 0x70491c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 27 | 0x70491c | (unique, 0x10000097, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0x10000097, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 28 | 0x70491c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000097, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000097, 8), (const, 0x4, 8) | inferred |
| 29 | 0x704920 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000036, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000036, 4) | exact |
| 30 | 0x704928 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x100001b3, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x100001b3, 4) | inferred |
| 31 | 0x704928 | if ((unique, 0x1d00, 1)) goto (ram, 0x704998, 1) |  | (ram, 0x704998, 1), (unique, 0x1d00, 1) | inferred |
| 32 | 0x70492c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x70492c | (unique, 0x100000a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x70492c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a7, 8), (const, 0x10, 8) | inferred |
| 35 | 0x704930 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b7, 8) | exact |
| 36 | 0x704930 | (unique, 0x100000b7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000b7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x704934 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x704934 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 39 | 0x704938 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 40 | 0x704938 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 41 | 0x70493c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c5, 4) | inferred |
| 42 | 0x704940 | if ((register, 0x108, 1)) goto (ram, 0x704998, 1) |  | (ram, 0x704998, 1), (register, 0x108, 1) | inferred |
| 43 | 0x704944 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x704944 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 45 | 0x704948 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x704948 | if ((unique, 0x31600, 1)) goto (ram, 0x704998, 1) |  | (ram, 0x704998, 1), (unique, 0x31600, 1) | inferred |
| 47 | 0x70494c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x70494c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5a0, 8) | inferred |
| 49 | 0x704950 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x704950 | if ((unique, 0x31600, 1)) goto (ram, 0x704980, 1) |  | (ram, 0x704980, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x704954 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000193, 8) | exact |
| 52 | 0x704954 | (unique, 0x100000cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x704954 | (unique, 0x10000153, 8) = ptrsub((unique, 0x100000cf, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x100000cf, 8), (const, 0x0, 8) | inferred |
| 54 | 0x704954 | (unique, 0x10000183, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x10000153, 8), (const, 0x0, 8) | inferred |
| 55 | 0x704954 | (unique, 0x10000193, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 56 | 0x70495c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x70495c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3a, 8), (const, 0x8, 8) | inferred |
| 58 | 0x704960 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x704960 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x68, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x68, 4) | inferred |
| 60 | 0x704964 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 61 | 0x704964 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 62 | 0x704964 | if ((unique, 0x30c00, 1)) goto (ram, 0x704980, 1) |  | (ram, 0x704980, 1), (unique, 0x30c00, 1) | inferred |
| 63 | 0x704968 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x704968 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 65 | 0x704970 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000019b, 8) | exact |
| 66 | 0x704970 | (unique, 0x100000df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x704970 | (unique, 0x1000015b, 8) = ptrsub((unique, 0x100000df, 8), (const, 0x0, 8)) | (unique, 0x1000015b, 8) | (unique, 0x100000df, 8), (const, 0x0, 8) | inferred |
| 68 | 0x704970 | (unique, 0x1000018b, 8) = ptrsub((unique, 0x1000015b, 8), (const, 0x0, 8)) | (unique, 0x1000018b, 8) | (unique, 0x1000015b, 8), (const, 0x0, 8) | inferred |
| 69 | 0x704970 | (unique, 0x1000019b, 8) = ptrsub((unique, 0x1000018b, 8), (const, 0x0, 8)) | (unique, 0x1000019b, 8) | (unique, 0x1000018b, 8), (const, 0x0, 8) | inferred |
| 70 | 0x704974 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x704974 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3b, 8), (const, 0x8, 8) | inferred |
| 72 | 0x704978 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 73 | 0x704978 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77, 4) | inferred |
| 74 | 0x70497c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 75 | 0x70497c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 76 | 0x70497c | if ((unique, 0x30c00, 1)) goto (ram, 0x7049e4, 1) |  | (ram, 0x7049e4, 1), (unique, 0x30c00, 1) | inferred |
| 77 | 0x704980 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 78 | 0x704994 | (register, 0x4000, 8) = (ram, 0x704698, 8)((register, 0x4000, 8), (const, 0x2c2, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x704698, 8), (register, 0x4000, 8), (const, 0x2c2, 4), (regi... | inferred |
| 79 | 0x704994 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 80 | 0x704994 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8d, 4) | inferred |
| 81 | 0x704994 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 82 | 0x704998 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x704998 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 84 | 0x704998 | (unique, 0x100000e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 85 | 0x704998 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e7, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e7, 8), (const, 0x10, 8) | inferred |
| 86 | 0x70499c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f7, 8) | exact |
| 87 | 0x70499c | (unique, 0x100000f7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x7049a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x7049a0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 90 | 0x7049a4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 91 | 0x7049a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb, 4) | inferred |
| 92 | 0x7049a8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x7049a8 | (unique, 0x100000ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7049a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ff, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ff, 8), (const, 0x10, 8) | inferred |
| 95 | 0x7049ac | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c5, 4) | inferred |
| 96 | 0x7049b0 | if ((register, 0x108, 1)) goto (ram, 0x7049d4, 1) |  | (ram, 0x7049d4, 1), (register, 0x108, 1) | inferred |
| 97 | 0x7049b8 | (register, 0x4008, 2) = copy((const, 0xe3, 2)) | (register, 0x4008, 2) | (const, 0xe3, 2) | inferred |
| 98 | 0x7049bc | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 99 | 0x7049bc | (register, 0x4008, 2) = phi((register, 0x4008, 2), (register, 0x4008, 2)) | (register, 0x4008, 2) | (register, 0x4008, 2), (register, 0x4008, 2) | inferred |
| 100 | 0x7049bc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 101 | 0x7049d0 | (ram, 0x325d10, 8)((register, 0x4008, 8), (register, 0x4008, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (... | inferred |
| 102 | 0x7049d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2, 4) | inferred |
| 103 | 0x7049d4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 104 | 0x7049d8 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 105 | 0x7049d8 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 106 | 0x7049e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x7049e0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 108 | 0x7049e0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 109 | 0x7049e0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x7049e4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x7049e4 | (unique, 0x1000010f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7049e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010f, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010f, 8), (const, 0x10, 8) | inferred |
| 113 | 0x7049ec | (register, 0x4008, 2) = copy((const, 0x15b, 2)) | (register, 0x4008, 2) | (const, 0x15b, 2) | inferred |
| 114 | 0x7049f0 | branch((ram, 0x7049bc, 1)) |  | (ram, 0x7049bc, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 16 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x7048cc\n0x7048e4"]
    BB1["Block 1\n0x7048e8\n0x7048ec"]
    BB2["Block 2\n0x70490c\n0x704918"]
    BB3["Block 3\n0x7048f0\n0x704908"]
    BB4["Block 4\n0x70491c\n0x704928"]
    BB5["Block 5\n0x70492c\n0x704940"]
    BB6["Block 6\n0x704944\n0x704948"]
    BB7["Block 7\n0x704998\n0x7049b0"]
    BB8["Block 8\n0x7049d4\n0x7049e0"]
    BB9["Block 9\n0x7049b4\n0x7049b8"]
    BB10["Block 10\n0x70494c\n0x704950"]
    BB11["Block 11\n0x704954\n0x704964"]
    BB12["Block 12\n0x704968\n0x70497c"]
    BB13["Block 13\n0x704980\n0x704994"]
    BB14["Block 14\n0x7049e4\n0x7049f0"]
    BB15["Block 15\n0x7049bc\n0x7049e0"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB10
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB9 -->|"fallthrough"| BB15
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB13
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB14 -->|"fallthrough"| BB15
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7048cc | 0x7048e4 | 0 | 2 |
| 1 | 0x7048e8 | 0x7048ec | 1 | 2 |
| 2 | 0x70490c | 0x704918 | 1 | 1 |
| 3 | 0x7048f0 | 0x704908 | 1 | 1 |
| 4 | 0x70491c | 0x704928 | 2 | 2 |
| 5 | 0x70492c | 0x704940 | 1 | 2 |
| 6 | 0x704944 | 0x704948 | 1 | 2 |
| 7 | 0x704998 | 0x7049b0 | 4 | 2 |
| 8 | 0x7049d4 | 0x7049e0 | 1 | 0 |
| 9 | 0x7049b4 | 0x7049b8 | 1 | 1 |
| 10 | 0x70494c | 0x704950 | 1 | 2 |
| 11 | 0x704954 | 0x704964 | 1 | 2 |
| 12 | 0x704968 | 0x70497c | 1 | 2 |
| 13 | 0x704980 | 0x704994 | 3 | 0 |
| 14 | 0x7049e4 | 0x7049f0 | 1 | 1 |
| 15 | 0x7049bc | 0x7049e0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 16 | **Edges:** 23

```mermaid
flowchart TD
    BB0["Block 0\n0x7048cc\n0x7048e7"]
    BB1["Block 1\n0x7048e8\n0x7048ef"]
    BB2["Block 2\n0x7048f0\n0x70490b"]
    BB3["Block 3\n0x70490c\n0x70491b"]
    BB4["Block 4\n0x70491c\n0x70492b"]
    BB5["Block 5\n0x70492c\n0x704943"]
    BB6["Block 6\n0x704944\n0x70494b"]
    BB7["Block 7\n0x70494c\n0x704953"]
    BB8["Block 8\n0x704954\n0x704967"]
    BB9["Block 9\n0x704968\n0x70497f"]
    BB10["Block 10\n0x704980\n0x704997"]
    BB11["Block 11\n0x704998\n0x7049b3"]
    BB12["Block 12\n0x7049b4\n0x7049bb"]
    BB13["Block 13\n0x7049bc\n0x7049d3"]
    BB14["Block 14\n0x7049d4\n0x7049e3"]
    BB15["Block 15\n0x7049e4\n0x7049f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"UNCONDITIONAL JUMP"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7048cc | 0x7048e7 | 7 |
| 1 | 0x7048e8 | 0x7048ef | 2 |
| 2 | 0x7048f0 | 0x70490b | 7 |
| 3 | 0x70490c | 0x70491b | 4 |
| 4 | 0x70491c | 0x70492b | 4 |
| 5 | 0x70492c | 0x704943 | 6 |
| 6 | 0x704944 | 0x70494b | 2 |
| 7 | 0x70494c | 0x704953 | 2 |
| 8 | 0x704954 | 0x704967 | 5 |
| 9 | 0x704968 | 0x70497f | 6 |
| 10 | 0x704980 | 0x704997 | 6 |
| 11 | 0x704998 | 0x7049b3 | 7 |
| 12 | 0x7049b4 | 0x7049bb | 2 |
| 13 | 0x7049bc | 0x7049d3 | 6 |
| 14 | 0x7049d4 | 0x7049e3 | 4 |
| 15 | 0x7049e4 | 0x7049f3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
| 10 | 11 |
| 11 | 12 |
| 10 | 13 |
| 12 | 14 |
| 0 | 15 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexScreamInCarThenLeave * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000007f, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x704698, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    ControlSubTask -->|"call"| CreateSubTask_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x704938` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x704960` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x704978` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexScreamInCarThenLeave` | `0x704698` | `0x704994` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7049a4` | Yes | No |  |
| `Say` | `CPed` | `0x325d10` | `0x7049d0` | No | Yes | Say |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x880948` | — | — | INDIRECTION | No | Yes |
| `0x8f1f38` | — | — | DATA | No | Yes |
| `0x936608` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexScreamInCarThenLeave::ControlSubTask | CTaskComplexScreamInCarThenLeave | WRITE | Yes | Yes |

## Class Context: `CTaskComplexScreamInCarThenLeave`

```mermaid
classDiagram
    class CTaskComplexScreamInCarThenLeave {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pTargetVehicle
        int m_iTargetDoor
        CTaskTimer m_timer
        CTaskComplexScreamInCarThenLeave()
        CreateTask()
        CreateTask()
        CTaskComplexScreamInCarThenLeave()
        virtual ~CTaskComplexScreamInCarThenLeave()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x936598`
