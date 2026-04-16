# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexUseMobilePhone::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f8650` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexUseMobilePhone * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseMobilePhone` |
| **Class** | `CTaskComplexUseMobilePhone` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 100 |
| **Body Range** | `0x6f8650` .. `0x6f87df` |

## Function Metadata

**Comment:**

TaskBasic.cpp:5998
DWARF DIE: ee3f08
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexUseMobilePhone * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f8650
 * Qualified namespace: CTaskComplexUseMobilePhone
 * Class / struct (namespace): CTaskComplexUseMobilePhone
 * Signature: CTask * CreateNextSubTask(CTaskComplexUseMobilePhone * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x321140 | CTaskSimpleRunAnim
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: ulong | ulong
 * TYPE: char * | char
 * TYPE: CTaskComplexUseMobilePhone * | CTaskComplexUseMobilePhone
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: undefined1 * | undefined1
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: uint | uint
 * TYPE: AnimationId | AnimationId
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskBasic.cpp:5998
   DWARF DIE: ee3f08
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexUseMobilePhone * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexUseMobilePhone::CreateNextSubTask(CTaskComplexUseMobilePhone *this,CPed *pPed)

{
  undefined1 *puVar1;
  bool bVar2;
  uint32 uVar3;
  int iVar4;
  uint uVar5;
  CTaskSimpleRunAnim *this_00;
  CTask *this_01;
  AnimationId animID;
  char *pTaskName;
  ulong uVar6;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar4 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  uVar3 = CTimer::m_snTimeInMilliseconds;
  if (iVar4 < 0x642) {
    if (iVar4 == 0xca) {
      bVar2 = this->m_bQuit;
      this->m_bIsAborting = false;
      (this->m_timer).m_bIsActive = '\0';
      if (bVar2 == false) {
                    /* WARNING: Could not recover jumptable at 0x006f875c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
        return (CTask *)(ulong)uVar5;
      }
LAB_006f8768:
      puVar1 = &(pPed->m_nPedFlags).field_0x8;
      uVar6 = *(ulong *)puVar1;
      *(undefined8 *)&pPed->m_nPedFlags = *(undefined8 *)&pPed->m_nPedFlags;
      *(ulong *)puVar1 = uVar6 & 0xfffffffdffbfffff;
      return (CTask *)0x0;
    }
    if (iVar4 != 0x641) {
      return (CTask *)0x0;
    }
    this_00 = CTask::operator_new(0x30);
    pTaskName = "PhoneOut";
    animID = ANIM_STD_PHONE_OUT;
    iVar4 = 0x643;
  }
  else {
    if (iVar4 == 0x643) {
      if ((this->m_bQuit == false) && (this->m_bIsAborting != false)) {
        this_01 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
        CTaskSimple::CTaskSimple((CTaskSimple *)this_01);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
        *(undefined2 *)&this_01[1].m_pParent = 0;
        this_01[1]._vptr_CTask = (_func_int **)0x0;
        this_01->_vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
        *(undefined4 *)((long)&this_01[1].m_pParent + 4) = 1000;
        return this_01;
      }
      goto LAB_006f8768;
    }
    if (iVar4 != 0x642) {
      return (CTask *)0x0;
    }
    iVar4 = this->m_iDuration;
    if (-1 < iVar4) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      (this->m_timer).m_bIsActive = '\x01';
      (this->m_timer).m_iStartTime = uVar3;
      (this->m_timer).m_iDuration = iVar4;
    }
    this_00 = CTask::operator_new(0x30);
    pTaskName = "PhoneChat";
    animID = ANIM_STD_PHONE_TALK;
    iVar4 = 0x641;
  }
  CTaskSimpleRunAnim::CTaskSimpleRunAnim(this_00,ANIM_STD_PED,animID,4.0,iVar4,pTaskName,false);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f8668` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f8668` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f8668` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000062, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f8678` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000072, 8)` | Load value from memory address |
| 4 | `0x6f8678` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x6f8680` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x6f8680` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x6f8684` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x6f8684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6f8684` | **COPY** | `(unique, 0x1000018a, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 10 | `0x6f8690` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x642, 4)` | Signed integer less-than (<) |
| 11 | `0x6f8690` | **CBRANCH** | `` | `(ram, 0x6f86c8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 12 | `0x6f8694` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 13 | `0x6f8698` | **CBRANCH** | `` | `(ram, 0x6f872c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6f869c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x641, 4)` | Integer inequality comparison (!=) |
| 15 | `0x6f86a0` | **CBRANCH** | `` | `(ram, 0x6f878c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x6f86a8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 17 | `0x6f86a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x6f86b4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85f183, 8)` | Direct copy/assignment of a value |
| 19 | `0x6f86bc` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x92, 4)` | Direct copy/assignment of a value |
| 20 | `0x6f86c0` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x643, 4)` | Direct copy/assignment of a value |
| 21 | `0x6f86c4` | **BRANCH** | `` | `(ram, 0x6f8718, 1)` | Unconditional jump to target address |
| 22 | `0x6f86c8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x643, 4)` | Integer equality comparison (==) |
| 23 | `0x6f86cc` | **CBRANCH** | `` | `(ram, 0x6f8760, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6f86d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x642, 4)` | Integer inequality comparison (!=) |
| 25 | `0x6f86d4` | **CBRANCH** | `` | `(ram, 0x6f878c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x6f86d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x6f86d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x6f86dc` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xffffffff, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 29 | `0x6f86dc` | **CBRANCH** | `` | `(ram, 0x6f86f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6f86f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 31 | `0x6f86f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6f86f0` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x6f86f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000082, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x6f86f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x1000018a, 4)` | Store value to memory address |
| 35 | `0x6f86f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 36 | `0x6f86f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6f86f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6f86f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f86f4` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x6f86f4` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6f86f4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100000a2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f86f8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 43 | `0x6f86fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 44 | `0x6f86fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x6f8708` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85f179, 8)` | Direct copy/assignment of a value |
| 46 | `0x6f8710` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x93, 4)` | Direct copy/assignment of a value |
| 47 | `0x6f8714` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x641, 4)` | Direct copy/assignment of a value |
| 48 | `0x6f8718` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x6f8718` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x6f8718` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 51 | `0x6f8718` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x6f8718` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x6f8724` | **CALL** | `` | `(ram, 0x321140, 8), (register, 0x4098, 8), (const, 0x0, 4), (register...` | Direct function call |
| 54 | `0x6f8724` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x6f872c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x6f872c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6f8730` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 58 | `0x6f8730` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x6f8730` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6f8734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 61 | `0x6f8734` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x6f8734` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6f8734` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6f8738` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 65 | `0x6f8738` | **CBRANCH** | `` | `(ram, 0x6f8768, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 66 | `0x6f873c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000017a, 8)` | Load value from memory address |
| 67 | `0x6f873c` | **PTRSUB** | `(unique, 0x100000d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6f873c` | **PTRSUB** | `(unique, 0x1000016a, 8)` | `(unique, 0x100000d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x6f873c` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(unique, 0x1000016a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x6f874c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 71 | `0x6f874c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6f875c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 73 | `0x6f875c` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 74 | `0x6f875c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 75 | `0x6f875c` | **INT_ZEXT** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 76 | `0x6f875c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6f875c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 78 | `0x6f875c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001b6, 8)` | Type cast without changing bit representation |
| 79 | `0x6f8760` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 80 | `0x6f8760` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6f8764` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 82 | `0x6f8764` | **CBRANCH** | `` | `(ram, 0x6f87a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x6f8768` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x6f8768` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6f876c` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6f876c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6f8770` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100001be, 8)` | Load value from memory address |
| 88 | `0x6f8770` | **CAST** | `(unique, 0x100001be, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 89 | `0x6f8774` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100001c6, 8)` | Load value from memory address |
| 90 | `0x6f8774` | **CAST** | `(unique, 0x100001c6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 91 | `0x6f877c` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0xfffffffdffbfffff, 8)` | Bitwise AND |
| 92 | `0x6f8784` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8), (register, 0x4058, 8)` | Store value to memory address |
| 93 | `0x6f8784` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x6f8784` | **CAST** | `(unique, 0x100001ce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 95 | `0x6f8788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d6, 8), (register, 0x4050, 8)` | Store value to memory address |
| 96 | `0x6f8788` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6f8788` | **CAST** | `(unique, 0x100001d6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 98 | `0x6f878c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 99 | `0x6f878c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 100 | `0x6f878c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 101 | `0x6f878c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 102 | `0x6f878c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 103 | `0x6f878c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 104 | `0x6f87a0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001de, 8)` | Return from current function |
| 105 | `0x6f87a0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 106 | `0x6f87a0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 107 | `0x6f87a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 108 | `0x6f87a0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 109 | `0x6f87a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 110 | `0x6f87a0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 111 | `0x6f87a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 112 | `0x6f87a0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 113 | `0x6f87a0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 114 | `0x6f87a0` | **CAST** | `(unique, 0x100001de, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 115 | `0x6f87a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 116 | `0x6f87a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6f87a8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 118 | `0x6f87a8` | **CBRANCH** | `` | `(ram, 0x6f8768, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 119 | `0x6f87b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 120 | `0x6f87b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6f87b8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000018e, 8)` | Direct function call |
| 122 | `0x6f87b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6f87b8` | **CAST** | `(unique, 0x1000018e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 124 | `0x6f87c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000196, 8), (const, 0x0, 2)` | Store value to memory address |
| 125 | `0x6f87c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6f87c8` | **PTRADD** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x6f87c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000102, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6f87c8` | **CAST** | `(unique, 0x10000196, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 129 | `0x6f87cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 8)` | Store value to memory address |
| 130 | `0x6f87cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6f87cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x6f87cc` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6f87d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000122, 8), (unique, 0x1000019e, 8)` | Store value to memory address |
| 134 | `0x6f87d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6f87d4` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x6f87d4` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6f87d4` | **CAST** | `(unique, 0x1000019e, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 138 | `0x6f87d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e8, 4)` | Store value to memory address |
| 139 | `0x6f87d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6f87d8` | **PTRADD** | `(unique, 0x1000012a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x6f87d8` | **PTRSUB** | `(unique, 0x10000132, 8)` | `(unique, 0x1000012a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x6f87d8` | **INT_ADD** | `(unique, 0x100001ae, 8)` | `(unique, 0x100001a6, 8), (const, 0x4, 8)` | Integer addition |
| 143 | `0x6f87d8` | **CAST** | `(unique, 0x100001a6, 8)` | `(unique, 0x10000132, 8)` | Type cast without changing bit representation |
| 144 | `0x6f87d8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100001ae, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| BRANCH | Unconditional jump to target address |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar6 | (register, 0x4050, 8) | ? | — | 192 | 196 | 4 |
| pTaskName | (unique, 0x23700, 8) | ? | — | 91 | 552 | 461 |
| pTaskName | (unique, 0x23700, 8) | ? | — | 259 | 552 | 293 |
| pTaskName | (register, 0x4020, 8) | ? | — | 109 | 552 | 443 |
| this | (register, 0x4000, 8) | ? | — | 176 | 810 | 634 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 136 | 146 | 10 |
| pPed | (register, 0x4008, 8) | ? | — | 176 | 808 | 632 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 825 | 838 | 13 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 226 | 248 | 22 |
| iVar4 | (register, 0x4000, 4) | ? | — | 42 | 218 | 176 |
| iVar4 | (register, 0x4018, 4) | ? | — | 109 | 678 | 569 |
| iVar4 | (register, 0x4018, 4) | ? | — | 676 | 678 | 2 |
| iVar4 | (register, 0x4018, 4) | ? | — | 677 | 678 | 1 |
| uVar3 | (unique, 0x1000018a, 4) | ? | — | 246 | 828 | 582 |
| this_00 | (register, 0x4000, 8) | ? | — | 85 | 611 | 526 |
| this_00 | (register, 0x4000, 8) | ? | — | 253 | 611 | 358 |
| this_00 | (register, 0x4098, 8) | ? | — | 109 | 611 | 502 |
| uVar5 | (register, 0x4000, 4) | ? | — | 176 | 507 | 331 |
| animID | (register, 0x4010, 4) | ? | — | 109 | 675 | 566 |
| animID | (register, 0x4010, 4) | ? | — | 673 | 675 | 2 |
| animID | (register, 0x4010, 4) | ? | — | 674 | 675 | 1 |
| this_01 | (register, 0x4000, 8) | ? | — | 282 | 829 | 547 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseMobilePhone * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexUseMobilePhone * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this_01 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pTaskName | (register, 0x4020, 8) | 0x6f8718 | CALL@0x6f8724 |
| iVar4 | (register, 0x4018, 4) | 0x6f8718 | CALL@0x6f8724 |
| this_00 | (register, 0x4098, 8) | 0x6f8718 | CALL@0x6f8724, COPY@0x6f878c |
| animID | (register, 0x4010, 4) | 0x6f8718 | CALL@0x6f8724 |

### SSA Def-Use Graph

Nodes: 22 | Edges: 67

## Decompiler AST

Nodes: 309 | Edges: 308

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f8650 | — |
| block_1 | BlockNode | B1 | 0x6f86c8 | — |
| block_2 | BlockNode | B2 | 0x6f8760 | — |
| block_3 | BlockNode | B3 | 0x6f87a4 | — |
| block_4 | BlockNode | B4 | 0x6f878c | — |
| block_5 | BlockNode | B5 | 0x6f86d0 | — |
| block_6 | BlockNode | B6 | 0x6f878c | — |
| block_7 | BlockNode | B7 | 0x6f86d8 | — |
| block_8 | BlockNode | B8 | 0x6f86e0 | — |
| block_9 | BlockNode | B9 | 0x6f86f8 | — |
| block_10 | BlockNode | B10 | 0x6f8694 | — |
| block_11 | BlockNode | B11 | 0x6f872c | — |
| block_12 | BlockNode | B12 | 0x6f873c | — |
| block_13 | BlockNode | B13 | 0x6f8768 | — |
| block_14 | BlockNode | B14 | 0x6f869c | — |
| block_15 | BlockNode | B15 | 0x6f878c | — |
| block_16 | BlockNode | B16 | 0x6f86a4 | — |
| block_17 | BlockNode | B17 | 0x6f8718 | — |
| stmt_0 | StmtNode | load | 0x6f8668 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f8668 | 1 |
| expr_3 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f8668 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000062, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x6f8678 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000072, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f8678 | 4 |
| expr_9 | ExprNode | (unique, 0x10000072, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x6f8680 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f8680 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6f8684 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f8684 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2a, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f8684 | 9 |
| expr_19 | ExprNode | (unique, 0x1000018a, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f8690 | 10 |
| expr_21 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x642, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x6f8690 | 11 |
| expr_23 | ExprNode | None (ram, 0x6f86c8, 1), (unique, 0x2800, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f8694 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xca, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6f8698 | 13 |
| expr_27 | ExprNode | None (ram, 0x6f872c, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f869c | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x641, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x6f86a0 | 15 |
| expr_31 | ExprNode | None (ram, 0x6f878c, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | call | 0x6f86a8 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f86a8 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x55, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f86b4 | 18 |
| expr_37 | ExprNode | (unique, 0x23700, 8) (const, 0x85f183, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f86bc | 19 |
| expr_39 | ExprNode | (register, 0x4010, 4) (const, 0x92, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f86c0 | 20 |
| expr_41 | ExprNode | (register, 0x4018, 4) (const, 0x643, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x6f86c4 | 21 |
| expr_43 | ExprNode | None (ram, 0x6f8718, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f86c8 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x643, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x6f86cc | 23 |
| expr_47 | ExprNode | None (ram, 0x6f8760, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f86d0 | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x642, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x6f86d4 | 25 |
| expr_51 | ExprNode | None (ram, 0x6f878c, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | load | 0x6f86d8 | 26 |
| expr_53 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f86d8 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f86dc | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (const, 0xffffffff, 4), (unique, 0x48f00, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x6f86dc | 29 |
| expr_59 | ExprNode | None (ram, 0x6f86f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | store | 0x6f86f0 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f86f0 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf2, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f86f0 | 32 |
| expr_65 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f86f0 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000082, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | store | 0x6f86f4 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x1000018a, 4) | — | — |
| stmt_70 | StmtNode | store | 0x6f86f4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f86f4 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf6, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6f86f4 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf8, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f86f4 | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x6f86f4 | 39 |
| expr_79 | ExprNode | (unique, 0x1000009a, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f86f4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a2, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f86f4 | 41 |
| expr_83 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100000a2, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f86f8 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_86 | StmtNode | call | 0x6f86fc | 43 |
| expr_87 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f86fc | 44 |
| expr_89 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfd, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f8708 | 45 |
| expr_91 | ExprNode | (unique, 0x23700, 8) (const, 0x85f179, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f8710 | 46 |
| expr_93 | ExprNode | (register, 0x4010, 4) (const, 0x93, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f8714 | 47 |
| expr_95 | ExprNode | (register, 0x4018, 4) (const, 0x641, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f8718 | 48 |
| expr_97 | ExprNode | (register, 0x4020, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f8718 | 49 |
| expr_99 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f8718 | 50 |
| expr_101 | ExprNode | (register, 0x4010, 4) (register, 0x4010, 4), (register, 0x4010, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f8718 | 51 |
| expr_103 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (register, 0x4018, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f8718 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_106 | StmtNode | call | 0x6f8724 | 53 |
| expr_107 | ExprNode | None (ram, 0x321140, 8), (register, 0x4098, 8), (const, 0x0, 4), (register, 0... | — | — |
| stmt_108 | StmtNode | assignment | 0x6f8724 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_110 | StmtNode | load | 0x6f872c | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f872c | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_114 | StmtNode | store | 0x6f8730 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x6f8730 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f8730 | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_120 | StmtNode | store | 0x6f8734 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f8734 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x91, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f8734 | 62 |
| expr_125 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f8734 | 63 |
| expr_127 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000c2, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f8738 | 64 |
| expr_129 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | branch | 0x6f8738 | 65 |
| expr_131 | ExprNode | None (ram, 0x6f8768, 1), (unique, 0x31300, 1) | — | — |
| stmt_132 | StmtNode | load | 0x6f873c | 66 |
| expr_133 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000017a, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f873c | 67 |
| expr_135 | ExprNode | (unique, 0x100000d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6f873c | 68 |
| expr_137 | ExprNode | (unique, 0x1000016a, 8) (unique, 0x100000d2, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f873c | 69 |
| expr_139 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x1000016a, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | load | 0x6f874c | 70 |
| expr_141 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f874c | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | call | 0x6f875c | 72 |
| expr_145 | ExprNode | (register, 0x4000, 4) (register, 0x4010, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_146 | StmtNode | return | 0x6f875c | 73 |
| expr_147 | ExprNode | None (const, 0x1, 4), (register, 0x4000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f875c | 74 |
| expr_149 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f875c | 75 |
| expr_151 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f875c | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f875c | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f875c | 78 |
| expr_157 | ExprNode | (register, 0x4000, 8) (unique, 0x100001b6, 8) | — | — |
| stmt_158 | StmtNode | load | 0x6f8760 | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f8760 | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x29, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f8764 | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x6f8764 | 82 |
| expr_165 | ExprNode | None (ram, 0x6f87a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f8768 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f8768 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f876c | 85 |
| expr_171 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f876c | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000ea, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | load | 0x6f8770 | 87 |
| expr_175 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100001be, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6f8770 | 88 |
| expr_177 | ExprNode | (unique, 0x100001be, 8) (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | load | 0x6f8774 | 89 |
| expr_179 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x100001c6, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f8774 | 90 |
| expr_181 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f877c | 91 |
| expr_183 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0xfffffffdffbfffff, 8) | — | — |
| stmt_184 | StmtNode | store | 0x6f8784 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ce, 8), (register, 0x4058, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6f8784 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc7, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x6f8784 | 94 |
| expr_189 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_190 | StmtNode | store | 0x6f8788 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d6, 8), (register, 0x4050, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6f8788 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f8788 | 97 |
| expr_195 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x23700, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f878c | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f878c | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f878c | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6f878c | 101 |
| expr_203 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x6f878c | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f878c | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | return | 0x6f87a0 | 104 |
| expr_209 | ExprNode | None (const, 0x0, 8), (unique, 0x100001de, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6f87a0 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6f87a0 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_214 | StmtNode | return | 0x6f87a0 | 107 |
| expr_215 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6f87a0 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_218 | StmtNode | return | 0x6f87a0 | 109 |
| expr_219 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6f87a0 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_222 | StmtNode | return | 0x6f87a0 | 111 |
| expr_223 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6f87a0 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_226 | StmtNode | return | 0x6f87a0 | 113 |
| expr_227 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6f87a0 | 114 |
| expr_229 | ExprNode | (unique, 0x100001de, 8) (register, 0x4000, 8) | — | — |
| stmt_230 | StmtNode | load | 0x6f87a4 | 115 |
| expr_231 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6f87a4 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6f87a8 | 117 |
| expr_235 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x6f87a8 | 118 |
| expr_237 | ExprNode | None (ram, 0x6f8768, 1), (unique, 0x31500, 1) | — | — |
| stmt_238 | StmtNode | call | 0x6f87b0 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6f87b0 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11a, 4) | — | — |
| stmt_242 | StmtNode | call | 0x6f87b8 | 121 |
| expr_243 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000018e, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6f87b8 | 122 |
| expr_245 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11d, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6f87b8 | 123 |
| expr_247 | ExprNode | (unique, 0x1000018e, 8) (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | store | 0x6f87c8 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000196, 8), (const, 0x0, 2) | — | — |
| stmt_250 | StmtNode | assignment | 0x6f87c8 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x125, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6f87c8 | 126 |
| expr_253 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6f87c8 | 127 |
| expr_255 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000102, 8), (const, 0x8, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6f87c8 | 128 |
| expr_257 | ExprNode | (unique, 0x10000196, 8) (unique, 0xbe00, 8) | — | — |
| stmt_258 | StmtNode | store | 0x6f87cc | 129 |
| expr_259 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6f87cc | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x128, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6f87cc | 131 |
| expr_263 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6f87cc | 132 |
| expr_265 | ExprNode | (unique, 0x1000011a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | store | 0x6f87d4 | 133 |
| expr_267 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000122, 8), (unique, 0x1000019e, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6f87d4 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x131, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6f87d4 | 135 |
| expr_271 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x6f87d4 | 136 |
| expr_273 | ExprNode | (unique, 0x10000122, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6f87d4 | 137 |
| expr_275 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_276 | StmtNode | store | 0x6f87d8 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6f87d8 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x133, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6f87d8 | 140 |
| expr_281 | ExprNode | (unique, 0x1000012a, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6f87d8 | 141 |
| expr_283 | ExprNode | (unique, 0x10000132, 8) (unique, 0x1000012a, 8), (const, 0x8, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6f87d8 | 142 |
| expr_285 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x100001a6, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6f87d8 | 143 |
| expr_287 | ExprNode | (unique, 0x100001a6, 8) (unique, 0x10000132, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6f87d8 | 144 |
| expr_289 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ae, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f8668 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f8668 | (unique, 0x10000062, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f8668 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000062, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000062, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f8678 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000072, 8) | exact |
| 4 | 0x6f8678 | (unique, 0x10000072, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000072, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x6f8680 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x6f8680 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x6f8684 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x6f8684 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a, 4) | inferred |
| 9 | 0x6f8684 | (unique, 0x1000018a, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000018a, 4) | (ram, 0xcdc558, 4) | inferred |
| 10 | 0x6f8690 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x642, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x642, 4) | inferred |
| 11 | 0x6f8690 | if ((unique, 0x2800, 1)) goto (ram, 0x6f86c8, 1) |  | (ram, 0x6f86c8, 1), (unique, 0x2800, 1) | inferred |
| 12 | 0x6f8694 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xca, 4) | inferred |
| 13 | 0x6f8698 | if ((register, 0x108, 1)) goto (ram, 0x6f872c, 1) |  | (ram, 0x6f872c, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6f869c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x641, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x641, 4) | inferred |
| 15 | 0x6f86a0 | if ((register, 0x108, 1)) goto (ram, 0x6f878c, 1) |  | (ram, 0x6f878c, 1), (register, 0x108, 1) | inferred |
| 16 | 0x6f86a8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 17 | 0x6f86a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55, 4) | inferred |
| 18 | 0x6f86b4 | (unique, 0x23700, 8) = copy((const, 0x85f183, 8)) | (unique, 0x23700, 8) | (const, 0x85f183, 8) | inferred |
| 19 | 0x6f86bc | (register, 0x4010, 4) = copy((const, 0x92, 4)) | (register, 0x4010, 4) | (const, 0x92, 4) | inferred |
| 20 | 0x6f86c0 | (register, 0x4018, 4) = copy((const, 0x643, 4)) | (register, 0x4018, 4) | (const, 0x643, 4) | inferred |
| 21 | 0x6f86c4 | branch((ram, 0x6f8718, 1)) |  | (ram, 0x6f8718, 1) | inferred |
| 22 | 0x6f86c8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x643, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x643, 4) | inferred |
| 23 | 0x6f86cc | if ((register, 0x108, 1)) goto (ram, 0x6f8760, 1) |  | (ram, 0x6f8760, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6f86d0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x642, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x642, 4) | inferred |
| 25 | 0x6f86d4 | if ((register, 0x108, 1)) goto (ram, 0x6f878c, 1) |  | (ram, 0x6f878c, 1), (register, 0x108, 1) | inferred |
| 26 | 0x6f86d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x6f86d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 28 | 0x6f86dc | (unique, 0x30c00, 1) = int_sless((const, 0xffffffff, 4), (unique, 0x48f00, 4)) | (unique, 0x30c00, 1) | (const, 0xffffffff, 4), (unique, 0x48f00, 4) | inferred |
| 29 | 0x6f86dc | if ((unique, 0x30c00, 1)) goto (ram, 0x6f86f8, 1) |  | (ram, 0x6f86f8, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x6f86f0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 31 | 0x6f86f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf2, 4) | inferred |
| 32 | 0x6f86f0 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 33 | 0x6f86f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000082, 8), (const, 0x8, 8) | inferred |
| 34 | 0x6f86f4 | *((unique, 0x1000009a, 8)) = (unique, 0x1000018a, 4) |  | (const, 0x1b1, 4), (unique, 0x1000009a, 8), (unique, 0x1000018a, 4) | exact |
| 35 | 0x6f86f4 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 36 | 0x6f86f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf6, 4) | inferred |
| 37 | 0x6f86f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf8, 4) | inferred |
| 38 | 0x6f86f4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 39 | 0x6f86f4 | (unique, 0x1000009a, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 40 | 0x6f86f4 | (unique, 0x100000a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100000a2, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 41 | 0x6f86f4 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100000a2, 8), (const, 0x4, 8) | inferred |
| 42 | 0x6f86f8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 43 | 0x6f86fc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 44 | 0x6f86fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfd, 4) | inferred |
| 45 | 0x6f8708 | (unique, 0x23700, 8) = copy((const, 0x85f179, 8)) | (unique, 0x23700, 8) | (const, 0x85f179, 8) | inferred |
| 46 | 0x6f8710 | (register, 0x4010, 4) = copy((const, 0x93, 4)) | (register, 0x4010, 4) | (const, 0x93, 4) | inferred |
| 47 | 0x6f8714 | (register, 0x4018, 4) = copy((const, 0x641, 4)) | (register, 0x4018, 4) | (const, 0x641, 4) | inferred |
| 48 | 0x6f8718 | (register, 0x4020, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 49 | 0x6f8718 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 50 | 0x6f8718 | (register, 0x4010, 4) = phi((register, 0x4010, 4), (register, 0x4010, 4)) | (register, 0x4010, 4) | (register, 0x4010, 4), (register, 0x4010, 4) | inferred |
| 51 | 0x6f8718 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (register, 0x4018, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (register, 0x4018, 4) | inferred |
| 52 | 0x6f8718 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 53 | 0x6f8724 | (ram, 0x321140, 8)((register, 0x4098, 8), (const, 0x0, 4), (register, 0x4010, 4), (const, 0x40800000, 4), (register, 0x4018, 4), (register, 0x4020, 8), (const, 0x0, 1)) |  | (ram, 0x321140, 8), (register, 0x4098, 8), (const, 0x0, 4), (regist... | inferred |
| 54 | 0x6f8724 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 55 | 0x6f872c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x6f872c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 57 | 0x6f8730 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 58 | 0x6f8730 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8d, 4) | inferred |
| 59 | 0x6f8730 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 60 | 0x6f8734 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 61 | 0x6f8734 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x91, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x91, 4) | inferred |
| 62 | 0x6f8734 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 63 | 0x6f8734 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000c2, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6f8738 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 65 | 0x6f8738 | if ((unique, 0x31300, 1)) goto (ram, 0x6f8768, 1) |  | (ram, 0x6f8768, 1), (unique, 0x31300, 1) | inferred |
| 66 | 0x6f873c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000017a, 8) | exact |
| 67 | 0x6f873c | (unique, 0x100000d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6f873c | (unique, 0x1000016a, 8) = ptrsub((unique, 0x100000d2, 8), (const, 0x0, 8)) | (unique, 0x1000016a, 8) | (unique, 0x100000d2, 8), (const, 0x0, 8) | inferred |
| 69 | 0x6f873c | (unique, 0x1000017a, 8) = ptrsub((unique, 0x1000016a, 8), (const, 0x0, 8)) | (unique, 0x1000017a, 8) | (unique, 0x1000016a, 8), (const, 0x0, 8) | inferred |
| 70 | 0x6f874c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 71 | 0x6f874c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 72 | 0x6f875c | (register, 0x4000, 4) = (register, 0x4010, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 73 | 0x6f875c | return (register, 0x4000, 8) |  | (const, 0x1, 4), (register, 0x4000, 8) | inferred |
| 74 | 0x6f875c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 75 | 0x6f875c | (unique, 0x100001b6, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100001b6, 8) | (register, 0x4000, 4) | inferred |
| 76 | 0x6f875c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb0, 4) | inferred |
| 77 | 0x6f875c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 78 | 0x6f875c | (register, 0x4000, 8) = cast((unique, 0x100001b6, 8)) | (register, 0x4000, 8) | (unique, 0x100001b6, 8) | inferred |
| 79 | 0x6f8760 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 80 | 0x6f8760 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 81 | 0x6f8764 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 82 | 0x6f8764 | if ((unique, 0x31500, 1)) goto (ram, 0x6f87a4, 1) |  | (ram, 0x6f87a4, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x6f8768 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 84 | 0x6f8768 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 85 | 0x6f876c | (unique, 0x100000ea, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100000ea, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 86 | 0x6f876c | (unique, 0x23700, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100000ea, 8), (const, 0x8, 8) | inferred |
| 87 | 0x6f8770 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100001be, 8) | exact |
| 88 | 0x6f8770 | (unique, 0x100001be, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001be, 8) | (unique, 0x23700, 8) | inferred |
| 89 | 0x6f8774 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100001c6, 8) | exact |
| 90 | 0x6f8774 | (unique, 0x100001c6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001c6, 8) | (unique, 0x23700, 8) | inferred |
| 91 | 0x6f877c | (register, 0x4050, 8) = int_and((register, 0x4050, 8), (const, 0xfffffffdffbfffff, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0xfffffffdffbfffff, 8) | inferred |
| 92 | 0x6f8784 | *((unique, 0x100001ce, 8)) = (register, 0x4058, 8) |  | (const, 0x1b1, 4), (unique, 0x100001ce, 8), (register, 0x4058, 8) | exact |
| 93 | 0x6f8784 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7, 4) | inferred |
| 94 | 0x6f8784 | (unique, 0x100001ce, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001ce, 8) | (unique, 0x23700, 8) | inferred |
| 95 | 0x6f8788 | *((unique, 0x100001d6, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d6, 8), (register, 0x4050, 8) | exact |
| 96 | 0x6f8788 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc9, 4) | inferred |
| 97 | 0x6f8788 | (unique, 0x100001d6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100001d6, 8) | (unique, 0x23700, 8) | inferred |
| 98 | 0x6f878c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 99 | 0x6f878c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 100 | 0x6f878c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 101 | 0x6f878c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 102 | 0x6f878c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 103 | 0x6f878c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 104 | 0x6f87a0 | return (unique, 0x100001de, 8) |  | (const, 0x0, 8), (unique, 0x100001de, 8) | inferred |
| 105 | 0x6f87a0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 106 | 0x6f87a0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 107 | 0x6f87a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 108 | 0x6f87a0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 109 | 0x6f87a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 110 | 0x6f87a0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 111 | 0x6f87a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 112 | 0x6f87a0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 113 | 0x6f87a0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 114 | 0x6f87a0 | (unique, 0x100001de, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001de, 8) | (register, 0x4000, 8) | inferred |
| 115 | 0x6f87a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 116 | 0x6f87a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 117 | 0x6f87a8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 118 | 0x6f87a8 | if ((unique, 0x31500, 1)) goto (ram, 0x6f8768, 1) |  | (ram, 0x6f8768, 1), (unique, 0x31500, 1) | inferred |
| 119 | 0x6f87b0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 120 | 0x6f87b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11a, 4) | inferred |
| 121 | 0x6f87b8 | (ram, 0x32b7f0, 8)((unique, 0x1000018e, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000018e, 8) | inferred |
| 122 | 0x6f87b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11d, 4) | inferred |
| 123 | 0x6f87b8 | (unique, 0x1000018e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000018e, 8) | (register, 0x4000, 8) | inferred |
| 124 | 0x6f87c8 | *((unique, 0x10000196, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000196, 8), (const, 0x0, 2) | exact |
| 125 | 0x6f87c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x125, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x125, 4) | inferred |
| 126 | 0x6f87c8 | (unique, 0x10000102, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 127 | 0x6f87c8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000102, 8), (const, 0x8, 8) | inferred |
| 128 | 0x6f87c8 | (unique, 0x10000196, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000196, 8) | (unique, 0xbe00, 8) | inferred |
| 129 | 0x6f87cc | *((unique, 0x1000011a, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000011a, 8), (const, 0x0, 8) | exact |
| 130 | 0x6f87cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x128, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x128, 4) | inferred |
| 131 | 0x6f87cc | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 132 | 0x6f87cc | (unique, 0x1000011a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 133 | 0x6f87d4 | *((unique, 0x10000122, 8)) = (unique, 0x1000019e, 8) |  | (const, 0x1b1, 4), (unique, 0x10000122, 8), (unique, 0x1000019e, 8) | exact |
| 134 | 0x6f87d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x131, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x131, 4) | inferred |
| 135 | 0x6f87d4 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 136 | 0x6f87d4 | (unique, 0x10000122, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000122, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x6f87d4 | (unique, 0x1000019e, 8) = cast((unique, 0x1000005a, 8)) | (unique, 0x1000019e, 8) | (unique, 0x1000005a, 8) | inferred |
| 138 | 0x6f87d8 | *((unique, 0xc000, 8)) = (const, 0x3e8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e8, 4) | exact |
| 139 | 0x6f87d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x133, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x133, 4) | inferred |
| 140 | 0x6f87d8 | (unique, 0x1000012a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000012a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 141 | 0x6f87d8 | (unique, 0x10000132, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0x8, 8)) | (unique, 0x10000132, 8) | (unique, 0x1000012a, 8), (const, 0x8, 8) | inferred |
| 142 | 0x6f87d8 | (unique, 0x100001ae, 8) = (unique, 0x100001a6, 8) + (const, 0x4, 8) | (unique, 0x100001ae, 8) | (unique, 0x100001a6, 8), (const, 0x4, 8) | exact |
| 143 | 0x6f87d8 | (unique, 0x100001a6, 8) = cast((unique, 0x10000132, 8)) | (unique, 0x100001a6, 8) | (unique, 0x10000132, 8) | inferred |
| 144 | 0x6f87d8 | (unique, 0xc000, 8) = cast((unique, 0x100001ae, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ae, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 21

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8650\n0x6f8690"]
    BB1["Block 1\n0x6f86c8\n0x6f86cc"]
    BB2["Block 2\n0x6f8760\n0x6f8764"]
    BB3["Block 3\n0x6f87a4\n0x6f87a8"]
    BB4["Block 4\n0x6f878c\n0x6f87dc"]
    BB5["Block 5\n0x6f86d0\n0x6f86d4"]
    BB6["Block 6\n0x6f878c\n0x6f87a0"]
    BB7["Block 7\n0x6f86d8\n0x6f86dc"]
    BB8["Block 8\n0x6f86e0\n0x6f86f4"]
    BB9["Block 9\n0x6f86f8\n0x6f8714"]
    BB10["Block 10\n0x6f8694\n0x6f8698"]
    BB11["Block 11\n0x6f872c\n0x6f8738"]
    BB12["Block 12\n0x6f873c\n0x6f875c"]
    BB13["Block 13\n0x6f8768\n0x6f87a0"]
    BB14["Block 14\n0x6f869c\n0x6f86a0"]
    BB15["Block 15\n0x6f878c\n0x6f87a0"]
    BB16["Block 16\n0x6f86a4\n0x6f86c4"]
    BB17["Block 17\n0x6f8718\n0x6f87a0"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB13
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB13
    BB3 -->|"branch true"| BB15
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB15
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB17
    BB10 -->|"branch false"| BB14
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f8650 | 0x6f8690 | 0 | 2 |
| 1 | 0x6f86c8 | 0x6f86cc | 1 | 2 |
| 2 | 0x6f8760 | 0x6f8764 | 1 | 2 |
| 3 | 0x6f87a4 | 0x6f87a8 | 1 | 2 |
| 4 | 0x6f878c | 0x6f87dc | 1 | 0 |
| 5 | 0x6f86d0 | 0x6f86d4 | 1 | 2 |
| 6 | 0x6f878c | 0x6f87a0 | 1 | 0 |
| 7 | 0x6f86d8 | 0x6f86dc | 1 | 2 |
| 8 | 0x6f86e0 | 0x6f86f4 | 1 | 1 |
| 9 | 0x6f86f8 | 0x6f8714 | 2 | 1 |
| 10 | 0x6f8694 | 0x6f8698 | 1 | 2 |
| 11 | 0x6f872c | 0x6f8738 | 1 | 2 |
| 12 | 0x6f873c | 0x6f875c | 1 | 0 |
| 13 | 0x6f8768 | 0x6f87a0 | 3 | 0 |
| 14 | 0x6f869c | 0x6f86a0 | 1 | 2 |
| 15 | 0x6f878c | 0x6f87a0 | 1 | 0 |
| 16 | 0x6f86a4 | 0x6f86c4 | 1 | 1 |
| 17 | 0x6f8718 | 0x6f87a0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 24

```mermaid
flowchart TD
    BB0["Block 0\n0x6f8650\n0x6f8693"]
    BB1["Block 1\n0x6f8694\n0x6f869b"]
    BB2["Block 2\n0x6f869c\n0x6f86a3"]
    BB3["Block 3\n0x6f86a4\n0x6f86c7"]
    BB4["Block 4\n0x6f86c8\n0x6f86cf"]
    BB5["Block 5\n0x6f86d0\n0x6f86d7"]
    BB6["Block 6\n0x6f86d8\n0x6f86df"]
    BB7["Block 7\n0x6f86e0\n0x6f86f7"]
    BB8["Block 8\n0x6f86f8\n0x6f8717"]
    BB9["Block 9\n0x6f8718\n0x6f872b"]
    BB10["Block 10\n0x6f872c\n0x6f873b"]
    BB11["Block 11\n0x6f873c\n0x6f875f"]
    BB12["Block 12\n0x6f8760\n0x6f8767"]
    BB13["Block 13\n0x6f8768\n0x6f878b"]
    BB14["Block 14\n0x6f878c\n0x6f87a3"]
    BB15["Block 15\n0x6f87a4\n0x6f87ab"]
    BB16["Block 16\n0x6f87ac\n0x6f87df"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB10
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB9
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB14
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB14
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB15 -->|"CONDITIONAL JUMP"| BB13
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB14
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f8650 | 0x6f8693 | 17 |
| 1 | 0x6f8694 | 0x6f869b | 2 |
| 2 | 0x6f869c | 0x6f86a3 | 2 |
| 3 | 0x6f86a4 | 0x6f86c7 | 9 |
| 4 | 0x6f86c8 | 0x6f86cf | 2 |
| 5 | 0x6f86d0 | 0x6f86d7 | 2 |
| 6 | 0x6f86d8 | 0x6f86df | 2 |
| 7 | 0x6f86e0 | 0x6f86f7 | 6 |
| 8 | 0x6f86f8 | 0x6f8717 | 8 |
| 9 | 0x6f8718 | 0x6f872b | 5 |
| 10 | 0x6f872c | 0x6f873b | 4 |
| 11 | 0x6f873c | 0x6f875f | 9 |
| 12 | 0x6f8760 | 0x6f8767 | 2 |
| 13 | 0x6f8768 | 0x6f878b | 9 |
| 14 | 0x6f878c | 0x6f87a3 | 6 |
| 15 | 0x6f87a4 | 0x6f87ab | 2 |
| 16 | 0x6f87ac | 0x6f87df | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 5 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 0 | 10 |
| 10 | 11 |
| 11 | 12 |
| 0 | 13 |
| 10 | 14 |
| 0 | 15 |
| 14 | 16 |
| 0 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseMobilePhone * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000009a, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x321140, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4010, 8) |
| return | ['(const, 0x1, 4)', '(register, 0x4000,  |
| global_write | addr: (unique, 0x100001ce, 8) |
| global_write | addr: (unique, 0x100001d6, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001de |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000196, 8) |
| global_write | addr: (unique, 0x1000011a, 8) |
| global_write | addr: (unique, 0x10000122, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateNextSubTask -->|"call"| CTaskSimpleRunAnim_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f8684` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6f86a8` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x6f86fc` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x321140` | `0x6f8724` | No | Yes | CTaskSimpleRunAnim |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x6f875c` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6f87b0` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f87b8` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87fe90` | — | — | INDIRECTION | No | Yes |
| `0x8ef550` | — | — | DATA | No | Yes |
| `0x935818` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexUseMobilePhone::CreateNextSubTask | CTaskComplexUseMobilePhone | WRITE | Yes | Yes |

## Class Context: `CTaskComplexUseMobilePhone`

```mermaid
classDiagram
    class CTaskComplexUseMobilePhone {
        CTaskComplex super_CTaskComplex
        int m_iDuration
        CTaskTimer m_timer
        bool m_bIsAborting
        bool m_bQuit
        CTaskComplexUseMobilePhone()
        Stop()
        CTaskComplexUseMobilePhone()
        virtual ~CTaskComplexUseMobilePhone()
        virtual ~CTaskComplexUseMobilePhone()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9357b8`
