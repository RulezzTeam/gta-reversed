# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexKillPedGroupOnFoot::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6ec798` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexKillPedGroupOnFoot * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedGroupOnFoot` |
| **Class** | `CTaskComplexKillPedGroupOnFoot` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 87 |
| **Body Range** | `0x6ec798` .. `0x6ec8f3` |

## Function Metadata

**Comment:**

TaskAttack.cpp:10093
DWARF DIE: eba70d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexKillPedGroupOnFoot * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6ec798
 * Qualified namespace: CTaskComplexKillPedGroupOnFoot
 * Class / struct (namespace): CTaskComplexKillPedGroupOnFoot
 * Signature: CTask * CreateSubTask(CTaskComplexKillPedGroupOnFoot * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskSimpleRunTimedAnim @ 0x32d110 | CTaskSimpleRunTimedAnim
 * TYPE: CPed * | CPed
 * TYPE: byte | byte
 * TYPE: undefined1 * | undefined1
 * TYPE: CTaskSimpleRunTimedAnim * | CTaskSimpleRunTimedAnim
 * TYPE: CTask * * | CTask
 * TYPE: uint | uint
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskComplexKillPedGroupOnFoot * | CTaskComplexKillPedGroupOnFoot
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* TaskAttack.cpp:10093
   DWARF DIE: eba70d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexKillPedGroupOnFoot * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexKillPedGroupOnFoot::CreateSubTask
          (CTaskComplexKillPedGroupOnFoot *this,int iSubTaskType,CPed *pPed)

{
  uint32 uVar1;
  uint uVar2;
  CTaskComplex *this_00;
  CTaskSimpleRunTimedAnim *this_01;
  CTask **ppAddress;
  byte bVar3;
  undefined1 *puVar4;
  CPed *this_02;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  if (iSubTaskType == 200) {
    this_01 = CTask::operator_new(0x10);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_01);
    puVar4 = &CTaskSimpleNone::vtable;
  }
  else {
    if (iSubTaskType != 0x1a6) {
      if (iSubTaskType == 1000) {
        this_00 = CTask::operator_new(0x50);
        this_02 = this->m_pCurrentPed;
                    /* Begin: inline void CTaskComplexKillPedOnFoot(CTaskComplexKillPedOnFoot *
                       this, CPed * pTargetPed, int32 nDuration, uint32 nDuckingConditions, uint32
                       nTimeToDuck, uint32 nPercentageDuckChance, Int32 nCompetence) */
        CTaskComplex::CTaskComplex(this_00);
        (this_00->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexKillPedOnFoot_00933c90;
        bVar3 = *(byte *)&this_00[1].super_CTask._vptr_CTask & 0x8b | 4;
        *(byte *)&this_00[1].super_CTask._vptr_CTask = bVar3;
        ppAddress = &this_00[1].super_CTask.m_pParent;
        *ppAddress = (CTask *)this_02;
        *(undefined1 *)((long)&this_00[2].super_CTask._vptr_CTask + 4) = 1;
        this_00[1].m_pSubTask = (CTask *)0x0;
        *(undefined4 *)&this_00[2].super_CTask._vptr_CTask = 0;
        *(undefined4 *)((long)&this_00[2].super_CTask.m_pParent + 4) = 0xffffffff;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
        *(undefined2 *)&this_00[3].super_CTask._vptr_CTask = 0;
        this_00[2].m_pSubTask = (CTask *)0x0;
        if (this_02 != (CPed *)0x0) {
          CEntity::RegisterReference((CEntity *)this_02,(CEntity **)ppAddress);
          bVar3 = *(byte *)&this_00[1].super_CTask._vptr_CTask;
        }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        uVar1 = CTimer::m_snTimeInMilliseconds;
        *(byte *)&this_00[1].super_CTask._vptr_CTask = bVar3 & 0xf7;
        *(uint32 *)&this_00[2].super_CTask.m_pParent = uVar1;
        return &this_00->super_CTask;
      }
      return (CTask *)0x0;
    }
    this_01 = CTask::operator_new(0x40);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar2 = rand();
                    /* Begin: inline void CTaskSimpleLookAbout(CTaskSimpleLookAbout * this, int
                       iDuration) */
    CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim
              (this_01,ANIM_STD_PED,ANIM_STD_IDLE_HBHB,4.0,-4.0,
               (int)((float)(uVar2 & 0xffff) * 1.5258789e-05 * 1000.0) + 3000,0x1a6,"LookAbout",
               false);
    puVar4 = &CTaskSimpleLookAbout::vtable;
  }
  (this_01->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
       (_func_int **)(puVar4 + 0x10);
  return (CTask *)this_01;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6ec7a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| 1 | `0x6ec7ac` | **CBRANCH** | `` | `(ram, 0x6ec850, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2 | `0x6ec7b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x1a6, 4)` | Integer inequality comparison (!=) |
| 3 | `0x6ec7b4` | **CBRANCH** | `` | `(ram, 0x6ec86c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6ec7b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x3e8, 4)` | Integer equality comparison (==) |
| 5 | `0x6ec7bc` | **CBRANCH** | `` | `(ram, 0x6ec8e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6ec7c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 7 | `0x6ec7c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x6ec7c8` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x6ec7c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6ec7d0` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 11 | `0x6ec7d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6ec7dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100001eb, 8)` | Load value from memory address |
| 13 | `0x6ec7dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x6ec7dc` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x6ec7dc` | **PTRSUB** | `(unique, 0x1000015f, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6ec7dc` | **CAST** | `(unique, 0x100001eb, 8)` | `(unique, 0x1000015f, 8)` | Type cast without changing bit representation |
| 17 | `0x6ec7ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x100001f3, 8)` | Store value to memory address |
| 18 | `0x6ec7ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x6ec7ec` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(const, 0x0, 8), (const, 0x933c90, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6ec7ec` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6ec7ec` | **PTRSUB** | `(unique, 0x10000167, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x6ec7ec` | **CAST** | `(unique, 0x100001f3, 8)` | `(unique, 0x1000005e, 8)` | Type cast without changing bit representation |
| 23 | `0x6ec7f0` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0x8b, 1)` | Bitwise AND |
| 24 | `0x6ec7f8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x4, 1)` | Bitwise OR |
| 25 | `0x6ec7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001fb, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 26 | `0x6ec7fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6ec7fc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6ec7fc` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x6ec7fc` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x1000008e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x6ec7fc` | **CAST** | `(unique, 0x100001fb, 8)` | `(unique, 0x1000016f, 8)` | Type cast without changing bit representation |
| 31 | `0x6ec800` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000203, 8)` | Store value to memory address |
| 32 | `0x6ec800` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6ec800` | **PTRADD** | `(unique, 0x10000096, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x6ec800` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000096, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6ec800` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000009e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6ec800` | **CAST** | `(unique, 0x10000203, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 37 | `0x6ec804` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 38 | `0x6ec804` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6ec804` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 40 | `0x6ec804` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x100000ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6ec804` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(unique, 0x100000b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6ec804` | **INT_ADD** | `(unique, 0x10000213, 8)` | `(unique, 0x1000020b, 8), (const, 0x4, 8)` | Integer addition |
| 43 | `0x6ec804` | **CAST** | `(unique, 0x1000020b, 8)` | `(unique, 0x1000017f, 8)` | Type cast without changing bit representation |
| 44 | `0x6ec804` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000213, 8)` | Type cast without changing bit representation |
| 45 | `0x6ec80c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 46 | `0x6ec80c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x6ec80c` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 48 | `0x6ec80c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6ec810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x0, 4)` | Store value to memory address |
| 50 | `0x6ec810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x6ec810` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x6ec810` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6ec810` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x6ec810` | **CAST** | `(unique, 0x1000021b, 8)` | `(unique, 0x1000018f, 8)` | Type cast without changing bit representation |
| 55 | `0x6ec814` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 56 | `0x6ec814` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x6ec814` | **PTRADD** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x6ec814` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6ec814` | **PTRSUB** | `(unique, 0x10000197, 8)` | `(unique, 0x100000ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6ec814` | **INT_ADD** | `(unique, 0x1000022b, 8)` | `(unique, 0x10000223, 8), (const, 0x4, 8)` | Integer addition |
| 61 | `0x6ec814` | **CAST** | `(unique, 0x10000223, 8)` | `(unique, 0x10000197, 8)` | Type cast without changing bit representation |
| 62 | `0x6ec814` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000022b, 8)` | Type cast without changing bit representation |
| 63 | `0x6ec818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 2)` | Store value to memory address |
| 64 | `0x6ec818` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x6ec818` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 66 | `0x6ec818` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x6ec818` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x6ec818` | **CAST** | `(unique, 0x10000233, 8)` | `(unique, 0x100001a7, 8)` | Type cast without changing bit representation |
| 69 | `0x6ec81c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 70 | `0x6ec81c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6ec81c` | **PTRADD** | `(unique, 0x1000010e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x6ec81c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x6ec820` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x6ec820` | **CBRANCH** | `` | `(ram, 0x6ec830, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 75 | `0x6ec828` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000023b, 8), (unique, 0x10000243, 8)` | Direct function call |
| 76 | `0x6ec828` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6ec828` | **CAST** | `(unique, 0x1000023b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 78 | `0x6ec828` | **CAST** | `(unique, 0x10000243, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 79 | `0x6ec82c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000024b, 8)` | Load value from memory address |
| 80 | `0x6ec82c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x6ec82c` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6ec82c` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(unique, 0x10000126, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6ec82c` | **CAST** | `(unique, 0x1000024b, 8)` | `(unique, 0x100001af, 8)` | Type cast without changing bit representation |
| 84 | `0x6ec830` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x59b00, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x6ec830` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x6ec830` | **COPY** | `(unique, 0x100001df, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 87 | `0x6ec83c` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x4040, 1), (const, 0xf7, 1)` | Bitwise AND |
| 88 | `0x6ec844` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000253, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 89 | `0x6ec844` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6ec844` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 91 | `0x6ec844` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x6ec844` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6ec844` | **CAST** | `(unique, 0x10000253, 8)` | `(unique, 0x100001b7, 8)` | Type cast without changing bit representation |
| 94 | `0x6ec848` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000025b, 8), (unique, 0x100001df, 4)` | Store value to memory address |
| 95 | `0x6ec848` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6ec848` | **PTRADD** | `(unique, 0x1000013e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 97 | `0x6ec848` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(unique, 0x1000013e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6ec848` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000146, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6ec848` | **CAST** | `(unique, 0x1000025b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 100 | `0x6ec854` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x10, 8)` | Direct function call |
| 101 | `0x6ec854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x6ec85c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x100001e3, 8)` | Direct function call |
| 103 | `0x6ec85c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6ec85c` | **CAST** | `(unique, 0x100001e3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 105 | `0x6ec864` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x932820, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6ec868` | **BRANCH** | `` | `(ram, 0x6ec8d4, 1)` | Unconditional jump to target address |
| 107 | `0x6ec870` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 108 | `0x6ec870` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6ec878` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 110 | `0x6ec878` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6ec88c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 112 | `0x6ec890` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 113 | `0x6ec894` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 114 | `0x6ec898` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 115 | `0x6ec89c` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 116 | `0x6ec8a4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xbb8, 4)` | Integer addition |
| 117 | `0x6ec8c8` | **CALL** | `` | `(ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 118 | `0x6ec8c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6ec8c8` | **COPY** | `(unique, 0x10000056, 8)` | `(const, 0x843c90, 8)` | Direct copy/assignment of a value |
| 120 | `0x6ec8d0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92c1e0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6ec8d4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 122 | `0x6ec8d4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x6ec8d4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x6ec8d4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x6ec8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d7, 8), (unique, 0x1000026b, 8)` | Store value to memory address |
| 126 | `0x6ec8d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x6ec8d8` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6ec8d8` | **PTRSUB** | `(unique, 0x100001c7, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6ec8d8` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(unique, 0x100001c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x6ec8d8` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(unique, 0x100001cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x6ec8d8` | **CAST** | `(unique, 0x1000026b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 132 | `0x6ec8e4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 133 | `0x6ec8e8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 134 | `0x6ec8e8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 135 | `0x6ec8e8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 136 | `0x6ec8f0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000273, 8)` | Return from current function |
| 137 | `0x6ec8f0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 138 | `0x6ec8f0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 139 | `0x6ec8f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 140 | `0x6ec8f0` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 141 | `0x6ec8f0` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000263, 8)` | Return from current function |
| 142 | `0x6ec8f0` | **PTRSUB** | `(unique, 0x10000263, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 143 | `0x6ec8f0` | **CAST** | `(unique, 0x10000273, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_02 | (register, 0x40a0, 8) | ? | — | 58 | 901 | 843 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 115 | 730 | 615 |
| bVar3 | (unique, 0x59b00, 1) | ? | — | 86 | 730 | 644 |
| bVar3 | (register, 0x4040, 1) | ? | — | 730 | 732 | 2 |
| puVar4 | (register, 0x4040, 8) | ? | — | 228 | 518 | 290 |
| puVar4 | (register, 0x4040, 8) | ? | — | 224 | 518 | 294 |
| puVar4 | (register, 0x4040, 8) | ? | — | 243 | 518 | 275 |
| this_01 | (register, 0x4000, 8) | ? | — | 151 | 548 | 397 |
| this_01 | (register, 0x4000, 8) | ? | — | 237 | 890 | 653 |
| this_01 | (register, 0x4098, 8) | ? | — | 138 | 871 | 733 |
| ppAddress | (register, 0x4008, 8) | ? | — | 89 | 902 | 813 |
| uVar2 | (register, 0x4000, 4) | ? | — | 154 | 169 | 15 |
| this_00 | (register, 0x4000, 8) | ? | — | 56 | 868 | 812 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 24 | 47 | 23 |
| uVar1 | (unique, 0x100001df, 4) | ? | — | 130 | 889 | 759 |
| pPed | (register, 0x4010, 8) | ? | — | — | — | — |
| this | (register, 0x4000, 8) | ? | — | 841 | 841 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iSubTaskType | int | 1 |
| pPed | CPed * | 1 |
| this | CTaskComplexKillPedGroupOnFoot * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_01 | CTaskSimpleRunTimedAnim * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleRunTimedAnim * | (register, 0x4000, 8) |
| this_00 | CTaskComplex * | (register, 0x4000, 8) |
| this | CTaskComplexKillPedGroupOnFoot * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (register, 0x4040, 1) | 0x6ec830 | INT_AND@0x6ec83c |
| puVar4 | (register, 0x4040, 8) | 0x6ec8d4 | PTRADD@0x6ec8d4 |
| this_01 | (register, 0x4098, 8) | 0x6ec8d4 | PTRSUB@0x6ec8d8, COPY@0x6ec8e8 |

### SSA Def-Use Graph

Nodes: 17 | Edges: 53

## Decompiler AST

Nodes: 299 | Edges: 298

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6ec798 | — |
| block_1 | BlockNode | B1 | 0x6ec850 | — |
| block_2 | BlockNode | B2 | 0x6ec7b0 | — |
| block_3 | BlockNode | B3 | 0x6ec7b8 | — |
| block_4 | BlockNode | B4 | 0x6ec8e0 | — |
| block_5 | BlockNode | B5 | 0x6ec7c0 | — |
| block_6 | BlockNode | B6 | 0x6ec824 | — |
| block_7 | BlockNode | B7 | 0x6ec830 | — |
| block_8 | BlockNode | B8 | 0x6ec86c | — |
| block_9 | BlockNode | B9 | 0x6ec8d4 | — |
| stmt_0 | StmtNode | assignment | 0x6ec7a4 | 0 |
| expr_1 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xc8, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x6ec7ac | 1 |
| expr_3 | ExprNode | None (ram, 0x6ec850, 1), (register, 0x108, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x6ec7b0 | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x1a6, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6ec7b4 | 3 |
| expr_7 | ExprNode | None (ram, 0x6ec86c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6ec7b8 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x3e8, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6ec7bc | 5 |
| expr_11 | ExprNode | None (ram, 0x6ec8e0, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | call | 0x6ec7c4 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6ec7c4 | 7 |
| expr_15 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38, 4) | — | — |
| stmt_16 | StmtNode | load | 0x6ec7c8 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x6ec7c8 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6ec7d0 | 10 |
| expr_21 | ExprNode | None (ram, 0x329ba0, 8), (register, 0x4000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6ec7d0 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3d, 4) | — | — |
| stmt_24 | StmtNode | load | 0x6ec7dc | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100001eb, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x6ec7dc | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6ec7dc | 14 |
| expr_29 | ExprNode | (unique, 0x10000076, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6ec7dc | 15 |
| expr_31 | ExprNode | (unique, 0x1000015f, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6ec7dc | 16 |
| expr_33 | ExprNode | (unique, 0x100001eb, 8) (unique, 0x1000015f, 8) | — | — |
| stmt_34 | StmtNode | store | 0x6ec7ec | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x100001f3, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6ec7ec | 18 |
| expr_37 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x6ec7ec | 19 |
| expr_39 | ExprNode | (unique, 0x1000005e, 8) (const, 0x0, 8), (const, 0x933c90, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6ec7ec | 20 |
| expr_41 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6ec7ec | 21 |
| expr_43 | ExprNode | (unique, 0x10000167, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6ec7ec | 22 |
| expr_45 | ExprNode | (unique, 0x100001f3, 8) (unique, 0x1000005e, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6ec7f0 | 23 |
| expr_47 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0x8b, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6ec7f8 | 24 |
| expr_49 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24900, 1), (const, 0x4, 1) | — | — |
| stmt_50 | StmtNode | store | 0x6ec7fc | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001fb, 8), (unique, 0x59b00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x6ec7fc | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x56, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6ec7fc | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x6ec7fc | 28 |
| expr_57 | ExprNode | (unique, 0x1000008e, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6ec7fc | 29 |
| expr_59 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x1000008e, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x6ec7fc | 30 |
| expr_61 | ExprNode | (unique, 0x100001fb, 8) (unique, 0x1000016f, 8) | — | — |
| stmt_62 | StmtNode | store | 0x6ec800 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000203, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x6ec800 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6ec800 | 33 |
| expr_67 | ExprNode | (unique, 0x10000096, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6ec800 | 34 |
| expr_69 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000096, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6ec800 | 35 |
| expr_71 | ExprNode | (register, 0x4008, 8) (unique, 0x1000009e, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6ec800 | 36 |
| expr_73 | ExprNode | (unique, 0x10000203, 8) (register, 0x40a0, 8) | — | — |
| stmt_74 | StmtNode | store | 0x6ec804 | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x6ec804 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x6ec804 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6ec804 | 40 |
| expr_81 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x100000ae, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6ec804 | 41 |
| expr_83 | ExprNode | (unique, 0x1000017f, 8) (unique, 0x100000b6, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6ec804 | 42 |
| expr_85 | ExprNode | (unique, 0x10000213, 8) (unique, 0x1000020b, 8), (const, 0x4, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6ec804 | 43 |
| expr_87 | ExprNode | (unique, 0x1000020b, 8) (unique, 0x1000017f, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6ec804 | 44 |
| expr_89 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000213, 8) | — | — |
| stmt_90 | StmtNode | store | 0x6ec80c | 45 |
| expr_91 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6ec80c | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x60, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x6ec80c | 47 |
| expr_95 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6ec80c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c6, 8), (const, 0x10, 8) | — | — |
| stmt_98 | StmtNode | store | 0x6ec810 | 49 |
| expr_99 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x6ec810 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x63, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6ec810 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6ec810 | 52 |
| expr_105 | ExprNode | (unique, 0x100000de, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6ec810 | 53 |
| expr_107 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6ec810 | 54 |
| expr_109 | ExprNode | (unique, 0x1000021b, 8) (unique, 0x1000018f, 8) | — | — |
| stmt_110 | StmtNode | store | 0x6ec814 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6ec814 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x6ec814 | 57 |
| expr_115 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6ec814 | 58 |
| expr_117 | ExprNode | (unique, 0x100000ee, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6ec814 | 59 |
| expr_119 | ExprNode | (unique, 0x10000197, 8) (unique, 0x100000ee, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6ec814 | 60 |
| expr_121 | ExprNode | (unique, 0x1000022b, 8) (unique, 0x10000223, 8), (const, 0x4, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6ec814 | 61 |
| expr_123 | ExprNode | (unique, 0x10000223, 8) (unique, 0x10000197, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6ec814 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022b, 8) | — | — |
| stmt_126 | StmtNode | store | 0x6ec818 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x6ec818 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x6ec818 | 65 |
| expr_131 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6ec818 | 66 |
| expr_133 | ExprNode | (unique, 0x10000106, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x6ec818 | 67 |
| expr_135 | ExprNode | (unique, 0x100001a7, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6ec818 | 68 |
| expr_137 | ExprNode | (unique, 0x10000233, 8) (unique, 0x100001a7, 8) | — | — |
| stmt_138 | StmtNode | store | 0x6ec81c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6ec81c | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6c, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6ec81c | 71 |
| expr_143 | ExprNode | (unique, 0x1000010e, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x6ec81c | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010e, 8), (const, 0x10, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6ec820 | 73 |
| expr_147 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | branch | 0x6ec820 | 74 |
| expr_149 | ExprNode | None (ram, 0x6ec830, 1), (unique, 0x31600, 1) | — | — |
| stmt_150 | StmtNode | call | 0x6ec828 | 75 |
| expr_151 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000023b, 8), (unique, 0x10000243, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6ec828 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x71, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6ec828 | 77 |
| expr_155 | ExprNode | (unique, 0x1000023b, 8) (register, 0x40a0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6ec828 | 78 |
| expr_157 | ExprNode | (unique, 0x10000243, 8) (register, 0x4008, 8) | — | — |
| stmt_158 | StmtNode | load | 0x6ec82c | 79 |
| expr_159 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000024b, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6ec82c | 80 |
| expr_161 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6ec82c | 81 |
| expr_163 | ExprNode | (unique, 0x10000126, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6ec82c | 82 |
| expr_165 | ExprNode | (unique, 0x100001af, 8) (unique, 0x10000126, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x6ec82c | 83 |
| expr_167 | ExprNode | (unique, 0x1000024b, 8) (unique, 0x100001af, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6ec830 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 1) (unique, 0x59b00, 1), (unique, 0x4a100, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x6ec830 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x6ec830 | 86 |
| expr_173 | ExprNode | (unique, 0x100001df, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x6ec83c | 87 |
| expr_175 | ExprNode | (unique, 0x24900, 1) (register, 0x4040, 1), (const, 0xf7, 1) | — | — |
| stmt_176 | StmtNode | store | 0x6ec844 | 88 |
| expr_177 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000253, 8), (unique, 0x24900, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x6ec844 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x80, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6ec844 | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6ec844 | 91 |
| expr_183 | ExprNode | (unique, 0x10000136, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6ec844 | 92 |
| expr_185 | ExprNode | (unique, 0x100001b7, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6ec844 | 93 |
| expr_187 | ExprNode | (unique, 0x10000253, 8) (unique, 0x100001b7, 8) | — | — |
| stmt_188 | StmtNode | store | 0x6ec848 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000025b, 8), (unique, 0x100001df, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6ec848 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x82, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6ec848 | 96 |
| expr_193 | ExprNode | (unique, 0x1000013e, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6ec848 | 97 |
| expr_195 | ExprNode | (unique, 0x10000146, 8) (unique, 0x1000013e, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6ec848 | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000146, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6ec848 | 99 |
| expr_199 | ExprNode | (unique, 0x1000025b, 8) (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | call | 0x6ec854 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x10, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6ec854 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xed, 4) | — | — |
| stmt_204 | StmtNode | call | 0x6ec85c | 102 |
| expr_205 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x100001e3, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6ec85c | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf0, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6ec85c | 104 |
| expr_209 | ExprNode | (unique, 0x100001e3, 8) (register, 0x4000, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6ec864 | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x932820, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x6ec868 | 106 |
| expr_213 | ExprNode | None (ram, 0x6ec8d4, 1) | — | — |
| stmt_214 | StmtNode | call | 0x6ec870 | 107 |
| expr_215 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6ec870 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x97, 4) | — | — |
| stmt_218 | StmtNode | call | 0x6ec878 | 109 |
| expr_219 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6ec878 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9a, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6ec88c | 111 |
| expr_223 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6ec890 | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6ec894 | 113 |
| expr_227 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6ec898 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x447a0000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6ec89c | 115 |
| expr_231 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6ec8a4 | 116 |
| expr_233 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0xbb8, 4) | — | — |
| stmt_234 | StmtNode | call | 0x6ec8c8 | 117 |
| expr_235 | ExprNode | None (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x9,... | — | — |
| stmt_236 | StmtNode | assignment | 0x6ec8c8 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdd, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6ec8c8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000056, 8) (const, 0x843c90, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6ec8d0 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92c1e0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6ec8d4 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6ec8d4 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6ec8d4 | 123 |
| expr_247 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6ec8d4 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_250 | StmtNode | store | 0x6ec8d8 | 125 |
| expr_251 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d7, 8), (unique, 0x1000026b, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6ec8d8 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe9, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6ec8d8 | 127 |
| expr_255 | ExprNode | (unique, 0x10000156, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6ec8d8 | 128 |
| expr_257 | ExprNode | (unique, 0x100001c7, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6ec8d8 | 129 |
| expr_259 | ExprNode | (unique, 0x100001cf, 8) (unique, 0x100001c7, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x6ec8d8 | 130 |
| expr_261 | ExprNode | (unique, 0x100001d7, 8) (unique, 0x100001cf, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6ec8d8 | 131 |
| expr_263 | ExprNode | (unique, 0x1000026b, 8) (unique, 0x23700, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6ec8e4 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6ec8e8 | 133 |
| expr_267 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6ec8e8 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6ec8e8 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_272 | StmtNode | return | 0x6ec8f0 | 136 |
| expr_273 | ExprNode | None (const, 0x0, 8), (unique, 0x10000273, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6ec8f0 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6ec8f0 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_278 | StmtNode | return | 0x6ec8f0 | 139 |
| expr_279 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6ec8f0 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_282 | StmtNode | return | 0x6ec8f0 | 141 |
| expr_283 | ExprNode | None (const, 0x0, 8), (unique, 0x10000263, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x6ec8f0 | 142 |
| expr_285 | ExprNode | (unique, 0x10000263, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x6ec8f0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000273, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6ec7a4 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xc8, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xc8, 4) | inferred |
| 1 | 0x6ec7ac | if ((register, 0x108, 1)) goto (ram, 0x6ec850, 1) |  | (ram, 0x6ec850, 1), (register, 0x108, 1) | inferred |
| 2 | 0x6ec7b0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x1a6, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x1a6, 4) | inferred |
| 3 | 0x6ec7b4 | if ((register, 0x108, 1)) goto (ram, 0x6ec86c, 1) |  | (ram, 0x6ec86c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6ec7b8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x3e8, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x3e8, 4) | inferred |
| 5 | 0x6ec7bc | if ((register, 0x108, 1)) goto (ram, 0x6ec8e0, 1) |  | (ram, 0x6ec8e0, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6ec7c4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 7 | 0x6ec7c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38, 4) | inferred |
| 8 | 0x6ec7c8 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x6ec7c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x6ec7d0 | (ram, 0x329ba0, 8)((register, 0x4000, 8)) |  | (ram, 0x329ba0, 8), (register, 0x4000, 8) | inferred |
| 11 | 0x6ec7d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d, 4) | inferred |
| 12 | 0x6ec7dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100001eb, 8) | exact |
| 13 | 0x6ec7dc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 14 | 0x6ec7dc | (unique, 0x10000076, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 15 | 0x6ec7dc | (unique, 0x1000015f, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x1000015f, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6ec7dc | (unique, 0x100001eb, 8) = cast((unique, 0x1000015f, 8)) | (unique, 0x100001eb, 8) | (unique, 0x1000015f, 8) | inferred |
| 17 | 0x6ec7ec | *((unique, 0x10000167, 8)) = (unique, 0x100001f3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000167, 8), (unique, 0x100001f3, 8) | exact |
| 18 | 0x6ec7ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 19 | 0x6ec7ec | (unique, 0x1000005e, 8) = ptrsub((const, 0x0, 8), (const, 0x933c90, 8)) | (unique, 0x1000005e, 8) | (const, 0x0, 8), (const, 0x933c90, 8) | inferred |
| 20 | 0x6ec7ec | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 21 | 0x6ec7ec | (unique, 0x10000167, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x10000167, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 22 | 0x6ec7ec | (unique, 0x100001f3, 8) = cast((unique, 0x1000005e, 8)) | (unique, 0x100001f3, 8) | (unique, 0x1000005e, 8) | inferred |
| 23 | 0x6ec7f0 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0x8b, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0x8b, 1) | inferred |
| 24 | 0x6ec7f8 | (unique, 0x59b00, 1) = int_or((unique, 0x24900, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24900, 1), (const, 0x4, 1) | inferred |
| 25 | 0x6ec7fc | *((unique, 0x100001fb, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100001fb, 8), (unique, 0x59b00, 1) | exact |
| 26 | 0x6ec7fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x56, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x56, 4) | inferred |
| 27 | 0x6ec7fc | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 28 | 0x6ec7fc | (unique, 0x1000008e, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 29 | 0x6ec7fc | (unique, 0x1000016f, 8) = ptrsub((unique, 0x1000008e, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x1000008e, 8), (const, 0x0, 8) | inferred |
| 30 | 0x6ec7fc | (unique, 0x100001fb, 8) = cast((unique, 0x1000016f, 8)) | (unique, 0x100001fb, 8) | (unique, 0x1000016f, 8) | inferred |
| 31 | 0x6ec800 | *((register, 0x4008, 8)) = (unique, 0x10000203, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10000203, 8) | exact |
| 32 | 0x6ec800 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 33 | 0x6ec800 | (unique, 0x10000096, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x10000096, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 34 | 0x6ec800 | (unique, 0x1000009e, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000096, 8), (const, 0x0, 8) | inferred |
| 35 | 0x6ec800 | (register, 0x4008, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x1000009e, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6ec800 | (unique, 0x10000203, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000203, 8) | (register, 0x40a0, 8) | inferred |
| 37 | 0x6ec804 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 38 | 0x6ec804 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5c, 4) | inferred |
| 39 | 0x6ec804 | (unique, 0x100000ae, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 40 | 0x6ec804 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x0, 8)) | (unique, 0x100000b6, 8) | (unique, 0x100000ae, 8), (const, 0x0, 8) | inferred |
| 41 | 0x6ec804 | (unique, 0x1000017f, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (unique, 0x100000b6, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6ec804 | (unique, 0x10000213, 8) = (unique, 0x1000020b, 8) + (const, 0x4, 8) | (unique, 0x10000213, 8) | (unique, 0x1000020b, 8), (const, 0x4, 8) | exact |
| 43 | 0x6ec804 | (unique, 0x1000020b, 8) = cast((unique, 0x1000017f, 8)) | (unique, 0x1000020b, 8) | (unique, 0x1000017f, 8) | inferred |
| 44 | 0x6ec804 | (unique, 0xbc00, 8) = cast((unique, 0x10000213, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000213, 8) | inferred |
| 45 | 0x6ec80c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 46 | 0x6ec80c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x60, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x60, 4) | inferred |
| 47 | 0x6ec80c | (unique, 0x100000c6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 48 | 0x6ec80c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c6, 8), (const, 0x10, 8) | inferred |
| 49 | 0x6ec810 | *((unique, 0x1000021b, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000021b, 8), (const, 0x0, 4) | exact |
| 50 | 0x6ec810 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x63, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x63, 4) | inferred |
| 51 | 0x6ec810 | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 52 | 0x6ec810 | (unique, 0x100000de, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000de, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x6ec810 | (unique, 0x1000018f, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 54 | 0x6ec810 | (unique, 0x1000021b, 8) = cast((unique, 0x1000018f, 8)) | (unique, 0x1000021b, 8) | (unique, 0x1000018f, 8) | inferred |
| 55 | 0x6ec814 | *((unique, 0xc000, 8)) = (const, 0xffffffff, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xffffffff, 4) | exact |
| 56 | 0x6ec814 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 57 | 0x6ec814 | (unique, 0x100000e6, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 58 | 0x6ec814 | (unique, 0x100000ee, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6ec814 | (unique, 0x10000197, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x8, 8)) | (unique, 0x10000197, 8) | (unique, 0x100000ee, 8), (const, 0x8, 8) | inferred |
| 60 | 0x6ec814 | (unique, 0x1000022b, 8) = (unique, 0x10000223, 8) + (const, 0x4, 8) | (unique, 0x1000022b, 8) | (unique, 0x10000223, 8), (const, 0x4, 8) | exact |
| 61 | 0x6ec814 | (unique, 0x10000223, 8) = cast((unique, 0x10000197, 8)) | (unique, 0x10000223, 8) | (unique, 0x10000197, 8) | inferred |
| 62 | 0x6ec814 | (unique, 0xc000, 8) = cast((unique, 0x1000022b, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022b, 8) | inferred |
| 63 | 0x6ec818 | *((unique, 0x10000233, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000233, 8), (const, 0x0, 2) | exact |
| 64 | 0x6ec818 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 65 | 0x6ec818 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x18, 8) | inferred |
| 66 | 0x6ec818 | (unique, 0x10000106, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 67 | 0x6ec818 | (unique, 0x100001a7, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 68 | 0x6ec818 | (unique, 0x10000233, 8) = cast((unique, 0x100001a7, 8)) | (unique, 0x10000233, 8) | (unique, 0x100001a7, 8) | inferred |
| 69 | 0x6ec81c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 70 | 0x6ec81c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c, 4) | inferred |
| 71 | 0x6ec81c | (unique, 0x1000010e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000010e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 72 | 0x6ec81c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010e, 8), (const, 0x10, 8) | inferred |
| 73 | 0x6ec820 | (unique, 0x31600, 1) = int_notequal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6ec820 | if ((unique, 0x31600, 1)) goto (ram, 0x6ec830, 1) |  | (ram, 0x6ec830, 1), (unique, 0x31600, 1) | inferred |
| 75 | 0x6ec828 | (ram, 0x325aa0, 8)((unique, 0x1000023b, 8), (unique, 0x10000243, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000023b, 8), (unique, 0x10000243, 8) | inferred |
| 76 | 0x6ec828 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x71, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x71, 4) | inferred |
| 77 | 0x6ec828 | (unique, 0x1000023b, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000023b, 8) | (register, 0x40a0, 8) | inferred |
| 78 | 0x6ec828 | (unique, 0x10000243, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000243, 8) | (register, 0x4008, 8) | inferred |
| 79 | 0x6ec82c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000024b, 8) | exact |
| 80 | 0x6ec82c | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 81 | 0x6ec82c | (unique, 0x10000126, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000126, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6ec82c | (unique, 0x100001af, 8) = ptrsub((unique, 0x10000126, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (unique, 0x10000126, 8), (const, 0x0, 8) | inferred |
| 83 | 0x6ec82c | (unique, 0x1000024b, 8) = cast((unique, 0x100001af, 8)) | (unique, 0x1000024b, 8) | (unique, 0x100001af, 8) | inferred |
| 84 | 0x6ec830 | (register, 0x4040, 1) = phi((unique, 0x59b00, 1), (unique, 0x4a100, 1)) | (register, 0x4040, 1) | (unique, 0x59b00, 1), (unique, 0x4a100, 1) | inferred |
| 85 | 0x6ec830 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 86 | 0x6ec830 | (unique, 0x100001df, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100001df, 4) | (ram, 0xcdc558, 4) | inferred |
| 87 | 0x6ec83c | (unique, 0x24900, 1) = int_and((register, 0x4040, 1), (const, 0xf7, 1)) | (unique, 0x24900, 1) | (register, 0x4040, 1), (const, 0xf7, 1) | inferred |
| 88 | 0x6ec844 | *((unique, 0x10000253, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0x10000253, 8), (unique, 0x24900, 1) | exact |
| 89 | 0x6ec844 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x80, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x80, 4) | inferred |
| 90 | 0x6ec844 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 91 | 0x6ec844 | (unique, 0x10000136, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 92 | 0x6ec844 | (unique, 0x100001b7, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x100001b7, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6ec844 | (unique, 0x10000253, 8) = cast((unique, 0x100001b7, 8)) | (unique, 0x10000253, 8) | (unique, 0x100001b7, 8) | inferred |
| 94 | 0x6ec848 | *((unique, 0x1000025b, 8)) = (unique, 0x100001df, 4) |  | (const, 0x1b1, 4), (unique, 0x1000025b, 8), (unique, 0x100001df, 4) | exact |
| 95 | 0x6ec848 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x82, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x82, 4) | inferred |
| 96 | 0x6ec848 | (unique, 0x1000013e, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)) | (unique, 0x1000013e, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8) | inferred |
| 97 | 0x6ec848 | (unique, 0x10000146, 8) = ptrsub((unique, 0x1000013e, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (unique, 0x1000013e, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6ec848 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000146, 8), (const, 0x8, 8) | inferred |
| 99 | 0x6ec848 | (unique, 0x1000025b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000025b, 8) | (unique, 0xc000, 8) | inferred |
| 100 | 0x6ec854 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x10, 8) | inferred |
| 101 | 0x6ec854 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xed, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xed, 4) | inferred |
| 102 | 0x6ec85c | (ram, 0x32b7f0, 8)((unique, 0x100001e3, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x100001e3, 8) | inferred |
| 103 | 0x6ec85c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf0, 4) | inferred |
| 104 | 0x6ec85c | (unique, 0x100001e3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e3, 8) | (register, 0x4000, 8) | inferred |
| 105 | 0x6ec864 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x932820, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x932820, 8) | inferred |
| 106 | 0x6ec868 | branch((ram, 0x6ec8d4, 1)) |  | (ram, 0x6ec8d4, 1) | inferred |
| 107 | 0x6ec870 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 108 | 0x6ec870 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 109 | 0x6ec878 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 110 | 0x6ec878 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9a, 4) | inferred |
| 111 | 0x6ec88c | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 112 | 0x6ec890 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 113 | 0x6ec894 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 114 | 0x6ec898 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 115 | 0x6ec89c | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 116 | 0x6ec8a4 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xbb8, 4) | exact |
| 117 | 0x6ec8c8 | (ram, 0x32d110, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0x9, 4), (const, 0x40800000, 4), (const, 0xc0800000, 4), (unique, 0x22f00, 4), (const, 0x1a6, 4), (unique, 0x10000056, 8), (const, 0x0, 1)) |  | (ram, 0x32d110, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 118 | 0x6ec8c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdd, 4) | inferred |
| 119 | 0x6ec8c8 | (unique, 0x10000056, 8) = copy((const, 0x843c90, 8)) | (unique, 0x10000056, 8) | (const, 0x843c90, 8) | inferred |
| 120 | 0x6ec8d0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92c1e0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92c1e0, 8) | inferred |
| 121 | 0x6ec8d4 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 122 | 0x6ec8d4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 123 | 0x6ec8d4 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 124 | 0x6ec8d4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 125 | 0x6ec8d8 | *((unique, 0x100001d7, 8)) = (unique, 0x1000026b, 8) |  | (const, 0x1b1, 4), (unique, 0x100001d7, 8), (unique, 0x1000026b, 8) | exact |
| 126 | 0x6ec8d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9, 4) | inferred |
| 127 | 0x6ec8d8 | (unique, 0x10000156, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6ec8d8 | (unique, 0x100001c7, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x100001c7, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 129 | 0x6ec8d8 | (unique, 0x100001cf, 8) = ptrsub((unique, 0x100001c7, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (unique, 0x100001c7, 8), (const, 0x0, 8) | inferred |
| 130 | 0x6ec8d8 | (unique, 0x100001d7, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (unique, 0x100001cf, 8), (const, 0x0, 8) | inferred |
| 131 | 0x6ec8d8 | (unique, 0x1000026b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000026b, 8) | (unique, 0x23700, 8) | inferred |
| 132 | 0x6ec8e4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 133 | 0x6ec8e8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 134 | 0x6ec8e8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 135 | 0x6ec8e8 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 136 | 0x6ec8f0 | return (unique, 0x10000273, 8) |  | (const, 0x0, 8), (unique, 0x10000273, 8) | inferred |
| 137 | 0x6ec8f0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 138 | 0x6ec8f0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 139 | 0x6ec8f0 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 140 | 0x6ec8f0 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 141 | 0x6ec8f0 | return (unique, 0x10000263, 8) |  | (const, 0x0, 8), (unique, 0x10000263, 8) | inferred |
| 142 | 0x6ec8f0 | (unique, 0x10000263, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000263, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 143 | 0x6ec8f0 | (unique, 0x10000273, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000273, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6ec798\n0x6ec7ac"]
    BB1["Block 1\n0x6ec850\n0x6ec868"]
    BB2["Block 2\n0x6ec7b0\n0x6ec7b4"]
    BB3["Block 3\n0x6ec7b8\n0x6ec7bc"]
    BB4["Block 4\n0x6ec8e0\n0x6ec8f0"]
    BB5["Block 5\n0x6ec7c0\n0x6ec820"]
    BB6["Block 6\n0x6ec824\n0x6ec82c"]
    BB7["Block 7\n0x6ec830\n0x6ec8f0"]
    BB8["Block 8\n0x6ec86c\n0x6ec8d0"]
    BB9["Block 9\n0x6ec8d4\n0x6ec8f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB9
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6ec798 | 0x6ec7ac | 0 | 2 |
| 1 | 0x6ec850 | 0x6ec868 | 1 | 1 |
| 2 | 0x6ec7b0 | 0x6ec7b4 | 1 | 2 |
| 3 | 0x6ec7b8 | 0x6ec7bc | 1 | 2 |
| 4 | 0x6ec8e0 | 0x6ec8f0 | 1 | 0 |
| 5 | 0x6ec7c0 | 0x6ec820 | 1 | 2 |
| 6 | 0x6ec824 | 0x6ec82c | 1 | 1 |
| 7 | 0x6ec830 | 0x6ec8f0 | 2 | 0 |
| 8 | 0x6ec86c | 0x6ec8d0 | 1 | 1 |
| 9 | 0x6ec8d4 | 0x6ec8f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x6ec798\n0x6ec7af"]
    BB1["Block 1\n0x6ec7b0\n0x6ec7b7"]
    BB2["Block 2\n0x6ec7b8\n0x6ec7bf"]
    BB3["Block 3\n0x6ec7c0\n0x6ec823"]
    BB4["Block 4\n0x6ec824\n0x6ec82f"]
    BB5["Block 5\n0x6ec830\n0x6ec84f"]
    BB6["Block 6\n0x6ec850\n0x6ec86b"]
    BB7["Block 7\n0x6ec86c\n0x6ec8d3"]
    BB8["Block 8\n0x6ec8d4\n0x6ec8df"]
    BB9["Block 9\n0x6ec8e0\n0x6ec8e3"]
    BB10["Block 10\n0x6ec8e4\n0x6ec8f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB10
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB10
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6ec798 | 0x6ec7af | 6 |
| 1 | 0x6ec7b0 | 0x6ec7b7 | 2 |
| 2 | 0x6ec7b8 | 0x6ec7bf | 2 |
| 3 | 0x6ec7c0 | 0x6ec823 | 25 |
| 4 | 0x6ec824 | 0x6ec82f | 3 |
| 5 | 0x6ec830 | 0x6ec84f | 8 |
| 6 | 0x6ec850 | 0x6ec86b | 7 |
| 7 | 0x6ec86c | 0x6ec8d3 | 26 |
| 8 | 0x6ec8d4 | 0x6ec8df | 3 |
| 9 | 0x6ec8e0 | 0x6ec8e3 | 1 |
| 10 | 0x6ec8e4 | 0x6ec8f3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |
| 2 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iSubTaskType | int |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexKillPedGroupOnFoot * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0x10000167, 8) |
| global_write | addr: (unique, 0x100001fb, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x1000021b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000233, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x10000253, 8) |
| global_write | addr: (unique, 0x1000025b, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32d110, 8) |
| global_write | addr: (unique, 0x100001d7, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000273 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000263 |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateSubTask -->|"call"| RegisterReference_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    rand_callee["rand"]
    CreateSubTask -->|"call"| rand_callee
    CTaskSimpleRunTimedAnim_callee["CTaskSimpleRunTimedAnim"]
    CreateSubTask -->|"call"| CTaskSimpleRunTimedAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexKillPedGroupOnFoot` | `0x6ec6e8` |
| `CreateFirstSubTask` | `CTaskComplexKillPedGroupOnFoot` | `0x6ecac0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CTask` | `0x32c460` | `0x6ec7c4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6ec7d0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6ec828` | No | Yes | RegisterReference |
| `operator_new` | `CTask` | `0x32c460` | `0x6ec854` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6ec85c` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x6ec870` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6ec878` | No | Yes | rand |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x32d110` | `0x6ec8c8` | No | Yes | CTaskSimpleRunTimedAnim |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f230` | — | — | INDIRECTION | No | Yes |
| `0x8ec478` | — | — | DATA | No | Yes |
| `0x6ec794` | CTaskComplexKillPedGroupOnFoot::CreateNextSubTask | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ecb30` | CTaskComplexKillPedGroupOnFoot::CreateFirstSubTask | CTaskComplexKillPedGroupOnFoot | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskComplexKillPedGroupOnFoot::CreateSubTask | CTaskComplexKillPedGroupOnFoot | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillPedGroupOnFoot`

```mermaid
classDiagram
    class CTaskComplexKillPedGroupOnFoot {
        CTaskComplex super_CTaskComplex
        int m_iGroupID
        CPed * m_pCurrentPed
        CTaskComplexKillPedGroupOnFoot()
        ~CTaskComplexKillPedGroupOnFoot()
        CTaskComplexKillPedGroupOnFoot()
        virtual ~CTaskComplexKillPedGroupOnFoot()
        virtual ~CTaskComplexKillPedGroupOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934120`
