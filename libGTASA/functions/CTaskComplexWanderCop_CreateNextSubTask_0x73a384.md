# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexWanderCop::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x73a384` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexWanderCop * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWanderCop` |
| **Class** | `CTaskComplexWanderCop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 85 |
| **Body Range** | `0x73a384` .. `0x73a4d7` |

## Function Metadata

**Comment:**

TaskGoTo.cpp:4834
DWARF DIE: fc760f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexWanderCop * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x73a384
 * Qualified namespace: CTaskComplexWanderCop
 * Class / struct (namespace): CTaskComplexWanderCop
 * Signature: CTask * CreateNextSubTask(CTaskComplexWanderCop * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ? @ (register, 0x4008, 8) | (global)
 * CALLEE: CreateNextSubTask @ 0x736fc4 | CTaskComplexWander
 * CALLEE: CreateSubTask @ 0x736d70 | CTaskComplexWander
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexWanderCop * | CTaskComplexWanderCop
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskGoTo.cpp:4834
   DWARF DIE: fc760f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexWanderCop * this, CPed * pPed) */

CTask * __thiscall CTaskComplexWanderCop::CreateNextSubTask(CTaskComplexWanderCop *this,CPed *pPed)

{
  uint32 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  CTask *pCVar5;
  
                    /* Begin: inline int32 GetPedType(CPed * this) */
  if (pPed->m_nPedType == 6) {
    if (pPed->field_0x984 != '\0') {
      return (CTask *)0x0;
    }
    iVar2 = (*((this->super_CTaskComplexWander).super_CTaskComplex.m_pSubTask)->_vptr_CTask[5])();
    uVar1 = CTimer::m_snTimeInMilliseconds;
    if (iVar2 == 0x44f) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      pCVar5 = this->m_pTaskToPerform;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      (this->m_pursuitWaitTimer).m_bIsActive = '\x01';
      (this->m_pursuitWaitTimer).m_iStartTime = uVar1;
      (this->m_pursuitWaitTimer).m_iDuration = 3000;
      if (pCVar5 == (CTask *)0x0) {
                    /* Begin: inline CTask * CreateFirstSubTask(CTaskComplexWander * this, CPed *
                       pPed) */
        if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
          (*(this->super_CTaskComplexWander).super_CTaskComplex.super_CTask._vptr_CTask[0xf])
                    (this,pPed);
          (*(this->super_CTaskComplexWander).super_CTaskComplex.super_CTask._vptr_CTask[0x10])
                    (this,pPed,(ulong)(this->super_CTaskComplexWander).m_iDir,
                     &(this->super_CTaskComplexWander).m_LastNode,
                     &(this->super_CTaskComplexWander).m_NextNode);
          iVar2 = 900;
        }
        else {
          iVar2 = 0x2c0;
        }
        pCVar5 = CTaskComplexWander::CreateSubTask(&this->super_CTaskComplexWander,pPed,iVar2);
        return pCVar5;
      }
LAB_0073a48c:
                    /* WARNING: Could not recover jumptable at 0x0073a4a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar4 = (*pCVar5->_vptr_CTask[2])();
      return (CTask *)(ulong)uVar4;
    }
    if (this->m_pTaskToPerform != (CTask *)0x0) {
      iVar2 = (*((this->super_CTaskComplexWander).super_CTaskComplex.m_pSubTask)->_vptr_CTask[5])();
      iVar3 = (*this->m_pTaskToPerform->_vptr_CTask[5])(this->m_pTaskToPerform);
      if (iVar2 == iVar3) {
        return (CTask *)0x0;
      }
      pCVar5 = this->m_pTaskToPerform;
      if (pCVar5 != (CTask *)0x0) goto LAB_0073a48c;
    }
  }
  pCVar5 = CTaskComplexWander::CreateNextSubTask(&this->super_CTaskComplexWander,pPed);
  return pCVar5;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x73a398` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x73a398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x73a3a0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 3 | `0x73a3a4` | **CBRANCH** | `` | `(ram, 0x73a4a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x73a3a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x73a3a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x984, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x73a3ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x73a3ac` | **CBRANCH** | `` | `(ram, 0x73a3c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x73a3b0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 9 | `0x73a3b8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 10 | `0x73a3b8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 11 | `0x73a3c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 12 | `0x73a3c0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 13 | `0x73a3c0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 14 | `0x73a3c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 15 | `0x73a3c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x73a3c4` | **PTRSUB** | `(unique, 0x10000073, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x73a3c4` | **PTRSUB** | `(unique, 0x10000153, 8)` | `(unique, 0x10000073, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x73a3c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000153, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x73a3c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000083, 8)` | Load value from memory address |
| 20 | `0x73a3c8` | **PTRSUB** | `(unique, 0x10000083, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x73a3cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x73a3cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x73a3d0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 24 | `0x73a3d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x73a3d0` | **COPY** | `(unique, 0x10000213, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 26 | `0x73a3d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x44f, 4)` | Integer equality comparison (==) |
| 27 | `0x73a3d8` | **CBRANCH** | `` | `(ram, 0x73a44c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x73a3e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x73a3e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x73a3f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 31 | `0x73a3f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x73a3f4` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x73a3f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000093, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x73a3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x10000213, 4)` | Store value to memory address |
| 35 | `0x73a3f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4)` | Store value to memory address |
| 36 | `0x73a3f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x73a3f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x73a3f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x73a3f8` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x73a3f8` | **PTRSUB** | `(unique, 0x100000b3, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x73a3f8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x73a3fc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 43 | `0x73a3fc` | **CBRANCH** | `` | `(ram, 0x73a48c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 44 | `0x73a400` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x73a400` | **PTRSUB** | `(unique, 0x100000c3, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x73a400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c3, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x73a404` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000005c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 48 | `0x73a404` | **CBRANCH** | `` | `(ram, 0x73a4bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x73a404` | **INT_AND** | `(unique, 0x1000005c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 50 | `0x73a40c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f3, 8)` | Load value from memory address |
| 51 | `0x73a40c` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x73a40c` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x73a40c` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(unique, 0x100000e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x73a40c` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100000d3, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x73a40c` | **PTRSUB** | `(unique, 0x100001db, 8)` | `(unique, 0x10000183, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x73a40c` | **PTRSUB** | `(unique, 0x100001f3, 8)` | `(unique, 0x100001db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x73a418` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x73a418` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x73a41c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 60 | `0x73a41c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x73a424` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8)` | Load value from memory address |
| 62 | `0x73a424` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x73a424` | **PTRSUB** | `(unique, 0x100000fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x73a424` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(unique, 0x100000fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x73a424` | **PTRSUB** | `(register, 0x4020, 8)` | `(unique, 0x100000eb, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x73a424` | **PTRSUB** | `(unique, 0x100001e3, 8)` | `(unique, 0x10000193, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x73a424` | **PTRSUB** | `(unique, 0x100001fb, 8)` | `(unique, 0x100001e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x73a434` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x73a434` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x73a438` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4028, 8)` | Load value from memory address |
| 71 | `0x73a438` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(unique, 0x49f00, 1)` | Zero-extend integer to a larger bit-width |
| 72 | `0x73a438` | **PTRSUB** | `(unique, 0x10000103, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x73a438` | **PTRSUB** | `(register, 0x4028, 8)` | `(unique, 0x10000103, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x73a440` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 75 | `0x73a440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x73a444` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x384, 4)` | Direct copy/assignment of a value |
| 77 | `0x73a448` | **BRANCH** | `` | `(ram, 0x73a4c0, 1)` | Unconditional jump to target address |
| 78 | `0x73a44c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x73a44c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x73a450` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 81 | `0x73a450` | **CBRANCH** | `` | `(ram, 0x73a4a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 82 | `0x73a454` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 83 | `0x73a454` | **PTRSUB** | `(unique, 0x1000011b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x73a454` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(unique, 0x1000011b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x73a454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ab, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x73a458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000012b, 8)` | Load value from memory address |
| 87 | `0x73a458` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x73a45c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 89 | `0x73a45c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x73a460` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 91 | `0x73a460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x73a464` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x73a464` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x73a46c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000013b, 8)` | Load value from memory address |
| 95 | `0x73a46c` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x73a474` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x73a474` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x73a478` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 99 | `0x73a478` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x73a47c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Integer equality comparison (==) |
| 101 | `0x73a480` | **CBRANCH** | `` | `(ram, 0x73a3b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 102 | `0x73a484` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x73a484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x73a488` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x73a488` | **CBRANCH** | `` | `(ram, 0x73a4a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x73a48c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000014b, 8)` | Load value from memory address |
| 107 | `0x73a48c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x73a48c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x73a48c` | **PTRSUB** | `(unique, 0x1000014b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x73a498` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x73a498` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 112 | `0x73a4a0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 113 | `0x73a4a0` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 114 | `0x73a4a0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 115 | `0x73a4a0` | **INT_ZEXT** | `(unique, 0x1000021f, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 116 | `0x73a4a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x73a4a0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 118 | `0x73a4a0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000021f, 8)` | Type cast without changing bit representation |
| 119 | `0x73a4a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x73a4b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x736fc4, 8), (unique, 0x10000227, 8), (register, 0x4008, 8)` | Direct function call |
| 121 | `0x73a4b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 122 | `0x73a4b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x73a4b8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 124 | `0x73a4b8` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 125 | `0x73a4bc` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x2c0, 4)` | Direct copy/assignment of a value |
| 126 | `0x73a4c0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x73a4c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x73a4d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x736d70, 8), (unique, 0x10000217, 8), (register, 0x4008, 8), (...` | Direct function call |
| 129 | `0x73a4d4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 130 | `0x73a4d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x73a4d4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 132 | `0x73a4d4` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar1 | (unique, 0x10000213, 4) | ? | — | 99 | 717 | 618 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 436 | 692 | 256 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 87 | 436 | 349 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 217 | 436 | 219 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 158 | 159 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 237 | 238 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 181 | 428 | 247 |
| iVar3 | (register, 0x4000, 4) | ? | — | 205 | 210 | 5 |
| pPed | (register, 0x4008, 8) | ? | — | 122 | 675 | 553 |
| iVar2 | (register, 0x4000, 4) | ? | — | 70 | 76 | 6 |
| iVar2 | (register, 0x4000, 4) | ? | — | 194 | 210 | 16 |
| iVar2 | (register, 0x4010, 4) | ? | — | 158 | 572 | 414 |
| iVar2 | (register, 0x4010, 4) | ? | — | 570 | 572 | 2 |
| iVar2 | (register, 0x4010, 4) | ? | — | 571 | 572 | 1 |
| this | (register, 0x4000, 8) | ? | — | 122 | 720 | 598 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexWanderCop * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexWanderCop * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar5 | (register, 0x4000, 8) | 0x73a48c | PTRSUB@0x73a48c |
| iVar2 | (register, 0x4010, 4) | 0x73a4c0 | CALL@0x73a4d4 |

### SSA Def-Use Graph

Nodes: 15 | Edges: 53

## Decompiler AST

Nodes: 282 | Edges: 281

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x73a384 | — |
| block_1 | BlockNode | B1 | 0x73a3a8 | — |
| block_2 | BlockNode | B2 | 0x73a3b0 | — |
| block_3 | BlockNode | B3 | 0x73a3c4 | — |
| block_4 | BlockNode | B4 | 0x73a3dc | — |
| block_5 | BlockNode | B5 | 0x73a400 | — |
| block_6 | BlockNode | B6 | 0x73a4bc | — |
| block_7 | BlockNode | B7 | 0x73a408 | — |
| block_8 | BlockNode | B8 | 0x73a4c0 | — |
| block_9 | BlockNode | B9 | 0x73a44c | — |
| block_10 | BlockNode | B10 | 0x73a454 | — |
| block_11 | BlockNode | B11 | 0x73a3b0 | — |
| block_12 | BlockNode | B12 | 0x73a484 | — |
| block_13 | BlockNode | B13 | 0x73a48c | — |
| block_14 | BlockNode | B14 | 0x73a4a4 | — |
| stmt_0 | StmtNode | load | 0x73a398 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x73a398 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x73a3a0 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x73a3a4 | 3 |
| expr_7 | ExprNode | None (ram, 0x73a4a4, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | load | 0x73a3a8 | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x73a3a8 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x984, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x73a3ac | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x73a3ac | 7 |
| expr_15 | ExprNode | None (ram, 0x73a3c4, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x73a3b0 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x73a3b8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x73a3b8 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | return | 0x73a3c0 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x73a3c0 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x73a3c0 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_28 | StmtNode | return | 0x73a3c0 | 14 |
| expr_29 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | load | 0x73a3c4 | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x73a3c4 | 16 |
| expr_33 | ExprNode | (unique, 0x10000073, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x73a3c4 | 17 |
| expr_35 | ExprNode | (unique, 0x10000153, 8) (unique, 0x10000073, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x73a3c4 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000153, 8), (const, 0x10, 8) | — | — |
| stmt_38 | StmtNode | load | 0x73a3c8 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000083, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x73a3c8 | 20 |
| expr_41 | ExprNode | (unique, 0x10000083, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | load | 0x73a3cc | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x73a3cc | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x73a3d0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x73a3d0 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x73a3d0 | 25 |
| expr_51 | ExprNode | (unique, 0x10000213, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x73a3d4 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x44f, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x73a3d8 | 27 |
| expr_55 | ExprNode | None (ram, 0x73a44c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x73a3e4 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x73a3e4 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_60 | StmtNode | store | 0x73a3f4 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x73a3f4 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x73a3f4 | 32 |
| expr_65 | ExprNode | (unique, 0x10000093, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x73a3f4 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000093, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x73a3f8 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x10000213, 4) | — | — |
| stmt_70 | StmtNode | store | 0x73a3f8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x73a3f8 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x63, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x73a3f8 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x73a3f8 | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x73a3f8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ab, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x73a3f8 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b3, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x73a3f8 | 41 |
| expr_83 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000b3, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x73a3fc | 42 |
| expr_85 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x73a3fc | 43 |
| expr_87 | ExprNode | None (ram, 0x73a48c, 1), (unique, 0x31400, 1) | — | — |
| stmt_88 | StmtNode | load | 0x73a400 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x73a400 | 45 |
| expr_91 | ExprNode | (unique, 0x100000c3, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x73a400 | 46 |
| expr_93 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c3, 8), (const, 0x1, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x73a404 | 47 |
| expr_95 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000005c, 1), (const, 0x0, 1) | — | — |
| stmt_96 | StmtNode | branch | 0x73a404 | 48 |
| expr_97 | ExprNode | None (ram, 0x73a4bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x73a404 | 49 |
| expr_99 | ExprNode | (unique, 0x1000005c, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | load | 0x73a40c | 50 |
| expr_101 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f3, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x73a40c | 51 |
| expr_103 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x73a40c | 52 |
| expr_105 | ExprNode | (unique, 0x100000e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x73a40c | 53 |
| expr_107 | ExprNode | (unique, 0x10000183, 8) (unique, 0x100000e3, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x73a40c | 54 |
| expr_109 | ExprNode | (register, 0x40a8, 8) (unique, 0x100000d3, 8), (const, 0x24, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x73a40c | 55 |
| expr_111 | ExprNode | (unique, 0x100001db, 8) (unique, 0x10000183, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x73a40c | 56 |
| expr_113 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x100001db, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | load | 0x73a418 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x73a418 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | — | — |
| stmt_118 | StmtNode | call | 0x73a41c | 59 |
| expr_119 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x73a41c | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7a, 4) | — | — |
| stmt_122 | StmtNode | load | 0x73a424 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001fb, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x73a424 | 62 |
| expr_125 | ExprNode | (unique, 0x100000eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x73a424 | 63 |
| expr_127 | ExprNode | (unique, 0x100000fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x73a424 | 64 |
| expr_129 | ExprNode | (unique, 0x10000193, 8) (unique, 0x100000fb, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x73a424 | 65 |
| expr_131 | ExprNode | (register, 0x4020, 8) (unique, 0x100000eb, 8), (const, 0x28, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x73a424 | 66 |
| expr_133 | ExprNode | (unique, 0x100001e3, 8) (unique, 0x10000193, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x73a424 | 67 |
| expr_135 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x100001e3, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | load | 0x73a434 | 68 |
| expr_137 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x73a434 | 69 |
| expr_139 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | load | 0x73a438 | 70 |
| expr_141 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4028, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x73a438 | 71 |
| expr_143 | ExprNode | (register, 0x4010, 8) (unique, 0x49f00, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x73a438 | 72 |
| expr_145 | ExprNode | (unique, 0x10000103, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x73a438 | 73 |
| expr_147 | ExprNode | (register, 0x4028, 8) (unique, 0x10000103, 8), (const, 0x1c, 8) | — | — |
| stmt_148 | StmtNode | call | 0x73a440 | 74 |
| expr_149 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_150 | StmtNode | assignment | 0x73a440 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x73a444 | 76 |
| expr_153 | ExprNode | (register, 0x4010, 4) (const, 0x384, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x73a448 | 77 |
| expr_155 | ExprNode | None (ram, 0x73a4c0, 1) | — | — |
| stmt_156 | StmtNode | load | 0x73a44c | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x73a44c | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x73a450 | 80 |
| expr_161 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | branch | 0x73a450 | 81 |
| expr_163 | ExprNode | None (ram, 0x73a4a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_164 | StmtNode | load | 0x73a454 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x73a454 | 83 |
| expr_167 | ExprNode | (unique, 0x1000011b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x73a454 | 84 |
| expr_169 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x1000011b, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x73a454 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ab, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | load | 0x73a458 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000012b, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x73a458 | 87 |
| expr_175 | ExprNode | (unique, 0x1000012b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | load | 0x73a45c | 88 |
| expr_177 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x73a45c | 89 |
| expr_179 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_180 | StmtNode | call | 0x73a460 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x73a460 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc2, 4) | — | — |
| stmt_184 | StmtNode | load | 0x73a464 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x73a464 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_188 | StmtNode | load | 0x73a46c | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000013b, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x73a46c | 95 |
| expr_191 | ExprNode | (unique, 0x1000013b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | load | 0x73a474 | 96 |
| expr_193 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x73a474 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_196 | StmtNode | call | 0x73a478 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 4) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x73a478 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcd, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x73a47c | 100 |
| expr_201 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |
| stmt_202 | StmtNode | branch | 0x73a480 | 101 |
| expr_203 | ExprNode | None (ram, 0x73a3b0, 1), (register, 0x108, 1) | — | — |
| stmt_204 | StmtNode | load | 0x73a484 | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x73a484 | 103 |
| expr_207 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x73a488 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x73a488 | 105 |
| expr_211 | ExprNode | None (ram, 0x73a4a4, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | load | 0x73a48c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000014b, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x73a48c | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x73a48c | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x73a48c | 109 |
| expr_219 | ExprNode | (unique, 0x1000014b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | load | 0x73a498 | 110 |
| expr_221 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x73a498 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | call | 0x73a4a0 | 112 |
| expr_225 | ExprNode | (register, 0x4000, 4) (register, 0x4008, 8) | — | — |
| stmt_226 | StmtNode | return | 0x73a4a0 | 113 |
| expr_227 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x73a4a0 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x73a4a0 | 115 |
| expr_231 | ExprNode | (unique, 0x1000021f, 8) (register, 0x4000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x73a4a0 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb5, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x73a4a0 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x73a4a0 | 118 |
| expr_237 | ExprNode | (register, 0x4000, 8) (unique, 0x1000021f, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x73a4a4 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_240 | StmtNode | call | 0x73a4b8 | 120 |
| expr_241 | ExprNode | (register, 0x4000, 8) (ram, 0x736fc4, 8), (unique, 0x10000227, 8), (register,... | — | — |
| stmt_242 | StmtNode | return | 0x73a4b8 | 121 |
| expr_243 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x73a4b8 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xed, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x73a4b8 | 123 |
| expr_247 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x73a4b8 | 124 |
| expr_249 | ExprNode | (unique, 0x10000227, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x73a4bc | 125 |
| expr_251 | ExprNode | (register, 0x4010, 4) (const, 0x2c0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x73a4c0 | 126 |
| expr_253 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x73a4c0 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_256 | StmtNode | call | 0x73a4d4 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (ram, 0x736d70, 8), (unique, 0x10000217, 8), (register,... | — | — |
| stmt_258 | StmtNode | return | 0x73a4d4 | 129 |
| expr_259 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x73a4d4 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9e, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x73a4d4 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x73a4d4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000217, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x73a398 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x73a398 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 2 | 0x73a3a0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 3 | 0x73a3a4 | if ((register, 0x108, 1)) goto (ram, 0x73a4a4, 1) |  | (ram, 0x73a4a4, 1), (register, 0x108, 1) | inferred |
| 4 | 0x73a3a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x73a3a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x984, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x984, 8) | inferred |
| 6 | 0x73a3ac | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x73a3ac | if ((unique, 0x31500, 1)) goto (ram, 0x73a3c4, 1) |  | (ram, 0x73a3c4, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x73a3b0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 9 | 0x73a3b8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 10 | 0x73a3b8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 11 | 0x73a3c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 12 | 0x73a3c0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 13 | 0x73a3c0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 14 | 0x73a3c0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 15 | 0x73a3c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x73a3c4 | (unique, 0x10000073, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000073, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x73a3c4 | (unique, 0x10000153, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x0, 8)) | (unique, 0x10000153, 8) | (unique, 0x10000073, 8), (const, 0x0, 8) | inferred |
| 18 | 0x73a3c4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000153, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000153, 8), (const, 0x10, 8) | inferred |
| 19 | 0x73a3c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000083, 8) | exact |
| 20 | 0x73a3c8 | (unique, 0x10000083, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000083, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x73a3cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x73a3cc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 23 | 0x73a3d0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 24 | 0x73a3d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 25 | 0x73a3d0 | (unique, 0x10000213, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000213, 4) | (ram, 0xcdc558, 4) | inferred |
| 26 | 0x73a3d4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x44f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x44f, 4) | inferred |
| 27 | 0x73a3d8 | if ((register, 0x108, 1)) goto (ram, 0x73a44c, 1) |  | (ram, 0x73a44c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x73a3e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x73a3e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 30 | 0x73a3f4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 31 | 0x73a3f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f, 4) | inferred |
| 32 | 0x73a3f4 | (unique, 0x10000093, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x10000093, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 33 | 0x73a3f4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000093, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000093, 8), (const, 0x8, 8) | inferred |
| 34 | 0x73a3f8 | *((unique, 0x100000ab, 8)) = (unique, 0x10000213, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ab, 8), (unique, 0x10000213, 4) | exact |
| 35 | 0x73a3f8 | *((unique, 0x73e00, 8)) = (const, 0xbb8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4) | exact |
| 36 | 0x73a3f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63, 4) | inferred |
| 37 | 0x73a3f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 38 | 0x73a3f8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 39 | 0x73a3f8 | (unique, 0x100000ab, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 40 | 0x73a3f8 | (unique, 0x100000b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x100000b3, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 41 | 0x73a3f8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000b3, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000b3, 8), (const, 0x4, 8) | inferred |
| 42 | 0x73a3fc | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x73a3fc | if ((unique, 0x31400, 1)) goto (ram, 0x73a48c, 1) |  | (ram, 0x73a48c, 1), (unique, 0x31400, 1) | inferred |
| 44 | 0x73a400 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x73a400 | (unique, 0x100000c3, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000c3, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 46 | 0x73a400 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c3, 8), (const, 0x1, 8) | inferred |
| 47 | 0x73a404 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000005c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000005c, 1), (const, 0x0, 1) | inferred |
| 48 | 0x73a404 | if ((unique, 0x30c00, 1)) goto (ram, 0x73a4bc, 1) |  | (ram, 0x73a4bc, 1), (unique, 0x30c00, 1) | inferred |
| 49 | 0x73a404 | (unique, 0x1000005c, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000005c, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 50 | 0x73a40c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f3, 8) | exact |
| 51 | 0x73a40c | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 52 | 0x73a40c | (unique, 0x100000e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x73a40c | (unique, 0x10000183, 8) = ptrsub((unique, 0x100000e3, 8), (const, 0x0, 8)) | (unique, 0x10000183, 8) | (unique, 0x100000e3, 8), (const, 0x0, 8) | inferred |
| 54 | 0x73a40c | (register, 0x40a8, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x24, 8)) | (register, 0x40a8, 8) | (unique, 0x100000d3, 8), (const, 0x24, 8) | inferred |
| 55 | 0x73a40c | (unique, 0x100001db, 8) = ptrsub((unique, 0x10000183, 8), (const, 0x0, 8)) | (unique, 0x100001db, 8) | (unique, 0x10000183, 8), (const, 0x0, 8) | inferred |
| 56 | 0x73a40c | (unique, 0x100001f3, 8) = ptrsub((unique, 0x100001db, 8), (const, 0x0, 8)) | (unique, 0x100001f3, 8) | (unique, 0x100001db, 8), (const, 0x0, 8) | inferred |
| 57 | 0x73a418 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x73a418 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8) | inferred |
| 59 | 0x73a41c | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 60 | 0x73a41c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7a, 4) | inferred |
| 61 | 0x73a424 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001fb, 8) | exact |
| 62 | 0x73a424 | (unique, 0x100000eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x73a424 | (unique, 0x100000fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x73a424 | (unique, 0x10000193, 8) = ptrsub((unique, 0x100000fb, 8), (const, 0x0, 8)) | (unique, 0x10000193, 8) | (unique, 0x100000fb, 8), (const, 0x0, 8) | inferred |
| 65 | 0x73a424 | (register, 0x4020, 8) = ptrsub((unique, 0x100000eb, 8), (const, 0x28, 8)) | (register, 0x4020, 8) | (unique, 0x100000eb, 8), (const, 0x28, 8) | inferred |
| 66 | 0x73a424 | (unique, 0x100001e3, 8) = ptrsub((unique, 0x10000193, 8), (const, 0x0, 8)) | (unique, 0x100001e3, 8) | (unique, 0x10000193, 8), (const, 0x0, 8) | inferred |
| 67 | 0x73a424 | (unique, 0x100001fb, 8) = ptrsub((unique, 0x100001e3, 8), (const, 0x0, 8)) | (unique, 0x100001fb, 8) | (unique, 0x100001e3, 8), (const, 0x0, 8) | inferred |
| 68 | 0x73a434 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x73a434 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 70 | 0x73a438 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4028, 8) | exact |
| 71 | 0x73a438 | (register, 0x4010, 8) = int_zext((unique, 0x49f00, 1)) | (register, 0x4010, 8) | (unique, 0x49f00, 1) | inferred |
| 72 | 0x73a438 | (unique, 0x10000103, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000103, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x73a438 | (register, 0x4028, 8) = ptrsub((unique, 0x10000103, 8), (const, 0x1c, 8)) | (register, 0x4028, 8) | (unique, 0x10000103, 8), (const, 0x1c, 8) | inferred |
| 74 | 0x73a440 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x40a8, 8), (register, 0x4020, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 75 | 0x73a440 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8a, 4) | inferred |
| 76 | 0x73a444 | (register, 0x4010, 4) = copy((const, 0x384, 4)) | (register, 0x4010, 4) | (const, 0x384, 4) | inferred |
| 77 | 0x73a448 | branch((ram, 0x73a4c0, 1)) |  | (ram, 0x73a4c0, 1) | inferred |
| 78 | 0x73a44c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x73a44c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 80 | 0x73a450 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 81 | 0x73a450 | if ((unique, 0x31600, 1)) goto (ram, 0x73a4a4, 1) |  | (ram, 0x73a4a4, 1), (unique, 0x31600, 1) | inferred |
| 82 | 0x73a454 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 83 | 0x73a454 | (unique, 0x1000011b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 84 | 0x73a454 | (unique, 0x100001ab, 8) = ptrsub((unique, 0x1000011b, 8), (const, 0x0, 8)) | (unique, 0x100001ab, 8) | (unique, 0x1000011b, 8), (const, 0x0, 8) | inferred |
| 85 | 0x73a454 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ab, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ab, 8), (const, 0x10, 8) | inferred |
| 86 | 0x73a458 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000012b, 8) | exact |
| 87 | 0x73a458 | (unique, 0x1000012b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000012b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 88 | 0x73a45c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 89 | 0x73a45c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 90 | 0x73a460 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 91 | 0x73a460 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc2, 4) | inferred |
| 92 | 0x73a464 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x73a464 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 94 | 0x73a46c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000013b, 8) | exact |
| 95 | 0x73a46c | (unique, 0x1000013b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 96 | 0x73a474 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x73a474 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 98 | 0x73a478 | (register, 0x4000, 4) = (register, 0x4048, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 99 | 0x73a478 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcd, 4) | inferred |
| 100 | 0x73a47c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 101 | 0x73a480 | if ((register, 0x108, 1)) goto (ram, 0x73a3b0, 1) |  | (ram, 0x73a3b0, 1), (register, 0x108, 1) | inferred |
| 102 | 0x73a484 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x73a484 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 104 | 0x73a488 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 105 | 0x73a488 | if ((unique, 0x31600, 1)) goto (ram, 0x73a4a4, 1) |  | (ram, 0x73a4a4, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x73a48c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000014b, 8) | exact |
| 107 | 0x73a48c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x73a48c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 109 | 0x73a48c | (unique, 0x1000014b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 110 | 0x73a498 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x73a498 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 112 | 0x73a4a0 | (register, 0x4000, 4) = (register, 0x4008, 8)() | (register, 0x4000, 4) | (register, 0x4008, 8) | inferred |
| 113 | 0x73a4a0 | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 114 | 0x73a4a0 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 115 | 0x73a4a0 | (unique, 0x1000021f, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x1000021f, 8) | (register, 0x4000, 4) | inferred |
| 116 | 0x73a4a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb5, 4) | inferred |
| 117 | 0x73a4a0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 118 | 0x73a4a0 | (register, 0x4000, 8) = cast((unique, 0x1000021f, 8)) | (register, 0x4000, 8) | (unique, 0x1000021f, 8) | inferred |
| 119 | 0x73a4a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 120 | 0x73a4b8 | (register, 0x4000, 8) = (ram, 0x736fc4, 8)((unique, 0x10000227, 8), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x736fc4, 8), (unique, 0x10000227, 8), (register, 0x4008, 8) | inferred |
| 121 | 0x73a4b8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 122 | 0x73a4b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xed, 4) | inferred |
| 123 | 0x73a4b8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 124 | 0x73a4b8 | (unique, 0x10000227, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000227, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 125 | 0x73a4bc | (register, 0x4010, 4) = copy((const, 0x2c0, 4)) | (register, 0x4010, 4) | (const, 0x2c0, 4) | inferred |
| 126 | 0x73a4c0 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 127 | 0x73a4c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 128 | 0x73a4d4 | (register, 0x4000, 8) = (ram, 0x736d70, 8)((unique, 0x10000217, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x736d70, 8), (unique, 0x10000217, 8), (register, 0x4008, 8),... | inferred |
| 129 | 0x73a4d4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 130 | 0x73a4d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9e, 4) | inferred |
| 131 | 0x73a4d4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 132 | 0x73a4d4 | (unique, 0x10000217, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000217, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 15 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x73a384\n0x73a3a4"]
    BB1["Block 1\n0x73a3a8\n0x73a3ac"]
    BB2["Block 2\n0x73a3b0\n0x73a3c0"]
    BB3["Block 3\n0x73a3c4\n0x73a3d8"]
    BB4["Block 4\n0x73a3dc\n0x73a3fc"]
    BB5["Block 5\n0x73a400\n0x73a404"]
    BB6["Block 6\n0x73a4bc\n0x73a4bc"]
    BB7["Block 7\n0x73a408\n0x73a448"]
    BB8["Block 8\n0x73a4c0\n0x73a4d4"]
    BB9["Block 9\n0x73a44c\n0x73a450"]
    BB10["Block 10\n0x73a454\n0x73a480"]
    BB11["Block 11\n0x73a3b0\n0x73a3c0"]
    BB12["Block 12\n0x73a484\n0x73a488"]
    BB13["Block 13\n0x73a48c\n0x73a4a0"]
    BB14["Block 14\n0x73a4a4\n0x73a4b8"]
    BB0 -->|"branch false"| BB14
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB11
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB13
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x73a384 | 0x73a3a4 | 0 | 2 |
| 1 | 0x73a3a8 | 0x73a3ac | 1 | 2 |
| 2 | 0x73a3b0 | 0x73a3c0 | 1 | 0 |
| 3 | 0x73a3c4 | 0x73a3d8 | 1 | 2 |
| 4 | 0x73a3dc | 0x73a3fc | 1 | 2 |
| 5 | 0x73a400 | 0x73a404 | 1 | 2 |
| 6 | 0x73a4bc | 0x73a4bc | 1 | 1 |
| 7 | 0x73a408 | 0x73a448 | 1 | 1 |
| 8 | 0x73a4c0 | 0x73a4d4 | 2 | 0 |
| 9 | 0x73a44c | 0x73a450 | 1 | 2 |
| 10 | 0x73a454 | 0x73a480 | 1 | 2 |
| 11 | 0x73a3b0 | 0x73a3c0 | 1 | 0 |
| 12 | 0x73a484 | 0x73a488 | 1 | 2 |
| 13 | 0x73a48c | 0x73a4a0 | 2 | 0 |
| 14 | 0x73a4a4 | 0x73a4b8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 14 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x73a384\n0x73a3a7"]
    BB1["Block 1\n0x73a3a8\n0x73a3af"]
    BB2["Block 2\n0x73a3b0\n0x73a3c3"]
    BB3["Block 3\n0x73a3c4\n0x73a3db"]
    BB4["Block 4\n0x73a3dc\n0x73a3ff"]
    BB5["Block 5\n0x73a400\n0x73a407"]
    BB6["Block 6\n0x73a408\n0x73a44b"]
    BB7["Block 7\n0x73a44c\n0x73a453"]
    BB8["Block 8\n0x73a454\n0x73a483"]
    BB9["Block 9\n0x73a484\n0x73a48b"]
    BB10["Block 10\n0x73a48c\n0x73a4a3"]
    BB11["Block 11\n0x73a4a4\n0x73a4bb"]
    BB12["Block 12\n0x73a4bc\n0x73a4bf"]
    BB13["Block 13\n0x73a4c0\n0x73a4d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB11
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB13
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB2
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB12 -->|"FALL THROUGH"| BB13
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x73a384 | 0x73a3a7 | 9 |
| 1 | 0x73a3a8 | 0x73a3af | 2 |
| 2 | 0x73a3b0 | 0x73a3c3 | 5 |
| 3 | 0x73a3c4 | 0x73a3db | 6 |
| 4 | 0x73a3dc | 0x73a3ff | 9 |
| 5 | 0x73a400 | 0x73a407 | 2 |
| 6 | 0x73a408 | 0x73a44b | 17 |
| 7 | 0x73a44c | 0x73a453 | 2 |
| 8 | 0x73a454 | 0x73a483 | 12 |
| 9 | 0x73a484 | 0x73a48b | 2 |
| 10 | 0x73a48c | 0x73a4a3 | 6 |
| 11 | 0x73a4a4 | 0x73a4bb | 6 |
| 12 | 0x73a4bc | 0x73a4bf | 1 |
| 13 | 0x73a4c0 | 0x73a4d7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 5 | 8 |
| 3 | 9 |
| 9 | 10 |
| 1 | 11 |
| 10 | 12 |
| 3 | 13 |
| 0 | 14 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexWanderCop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000ab, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (register, 0x4008, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x736fc4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x736d70, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    CreateNextSubTask_callee["CreateNextSubTask"]
    CreateNextSubTask -->|"call"| CreateNextSubTask_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73a3d0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73a41c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73a440` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x73a460` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x73a478` | Yes | No |  |
| `(register, 0x4008, 8)` | `—` | `(register, 0x4008, 8)` | `0x73a4a0` | Yes | No |  |
| `CreateNextSubTask` | `CTaskComplexWander` | `0x736fc4` | `0x73a4b8` | No | No |  |
| `CreateSubTask` | `CTaskComplexWander` | `0x736d70` | `0x73a4d4` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882c40` | — | — | INDIRECTION | No | Yes |
| `0x8fae88` | — | — | DATA | No | Yes |
| `0x92c328` | — | — | DATA | No | Yes |
| `0x9399d8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWanderCop::CreateNextSubTask | CTaskComplexWanderCop | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWanderCop`

```mermaid
classDiagram
    class CTaskComplexWanderCop {
        CTaskComplexWander super_CTaskComplexWander
        CTask * m_pTaskToPerform
        CTaskTimer m_timer
        int m_iMinNextCriminalScanTime
        int m_iMinNextCrimeScanTime
        virtual ~CTaskComplexWanderCop()
        virtual GetWanderType()
        ShouldPursuePlayer()
        virtual CreateFirstSubTask()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939978`
