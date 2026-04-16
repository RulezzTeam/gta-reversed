# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexFleePoint::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7258e8` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexFleePoint * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexFleePoint` |
| **Class** | `CTaskComplexFleePoint` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 144 |
| **Body Range** | `0x7258e8` .. `0x725b27` |

## Function Metadata

**Comment:**

TaskFlee.cpp:254
DWARF DIE: f79fc6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexFleePoint * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7258e8
 * Qualified namespace: CTaskComplexFleePoint
 * Class / struct (namespace): CTaskComplexFleePoint
 * Signature: CTask * ControlSubTask(CTaskComplexFleePoint * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexSequence @ 0x32ed90 | CTaskComplexSequence
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * CALLEE: AddTask @ 0x319f60 | CTaskComplexSequence
 * CALLEE: CTaskSimpleTired @ 0x325010 | CTaskSimpleTired
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CTaskComplexFleePoint * | CTaskComplexFleePoint
 * TYPE: uint | uint
 * TYPE: _func_int * * | _func_int
 * TYPE: CTaskSimpleTired * | CTaskSimpleTired
 * TYPE: CTaskComplexSequence * | CTaskComplexSequence
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskFlee.cpp:254
   DWARF DIE: f79fc6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexFleePoint * this, CPed * pPed) */

CTask * __thiscall CTaskComplexFleePoint::ControlSubTask(CTaskComplexFleePoint *this,CPed *pPed)

{
  uint32 uVar1;
  uint32 uVar2;
  bool8 bVar3;
  int iVar4;
  uint uVar5;
  CTaskSimpleRunAnim *this_00;
  CTaskSimpleTired *this_01;
  _func_int **pp_Var6;
  CTaskComplexSequence *this_02;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  this_02 = (CTaskComplexSequence *)(this->super_CTaskComplex).m_pSubTask;
  iVar4 = (*(this_02->super_CTaskComplex).super_CTask._vptr_CTask[5])(this_02);
  if ((iVar4 == 900) ||
     (iVar4 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar4 == 0x387)) {
    if (this->m_bScream != false) {
      CPed::Say(pPed,0x15b,0,0.1,'\0','\0','\0');
    }
    uVar2 = CTimer::m_snTimeInMilliseconds;
    if (this->m_bNewFleePoint == false) {
      if ((this->m_timer).m_bIsActive != '\0') {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
        if ((this->m_timer).m_bIsStopped == '\0') {
          uVar1 = (this->m_timer).m_iStartTime;
        }
        else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          (this->m_timer).m_bIsStopped = '\0';
          (this->m_timer).m_iStartTime = uVar2;
          uVar1 = uVar2;
        }
        if ((this->m_timer).m_iDuration + uVar1 <= uVar2) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexFleePoint * this, int
                       iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???]
                       Begin: lexical_block_3_0
                       Unresolved local var: CTaskComplexSequence * pTaskSeq@[???] */
          this_02 = CTask::operator_new(0x70);
          CTaskComplexSequence::CTaskComplexSequence(this_02);
          this_00 = CTask::operator_new(0x30);
          CTaskSimpleRunAnim::CTaskSimpleRunAnim(this_00,ANIM_STD_PED,ANIM_STD_LOOK,4.0,false);
          CTaskComplexSequence::AddTask(this_02,(CTask *)this_00);
          this_01 = CTask::operator_new(0x28);
          CTaskSimpleTired::CTaskSimpleTired(this_01,2000);
          CTaskComplexSequence::AddTask(this_02,(CTask *)this_01);
        }
      }
    }
    else {
      this->m_bNewFleePoint = false;
      uVar2 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline void AddTime(CTaskTimer * this, int iExtraTime)
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
      iVar4 = this->m_iFleeTime;
      pp_Var6 = (this->super_CTaskComplex).super_CTask._vptr_CTask;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      (this->m_timer).m_bIsActive = '\x01';
      (this->m_timer).m_iStartTime = uVar2;
      (this->m_timer).m_iDuration = iVar4;
      uVar5 = (*pp_Var6[0xb])(this,pPed);
      this_02 = (CTaskComplexSequence *)(ulong)uVar5;
    }
    bVar3 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    if ((bVar3 == '\0') &&
       (uVar5 = rand(), (int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 100.0) < 6)) {
      IKChainManager_c::LookAt
                (&g_ikChainMan,"TaskFleePoint",pPed,(CEntity *)0x0,2000,-1,
                 &(this->m_vFleePos).super_RwV3d,'\0',0.25,500,3,'\0');
    }
  }
  else {
    bVar3 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
    if (bVar3 != '\0') {
      IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
    }
    this_02 = (CTaskComplexSequence *)(this->super_CTaskComplex).m_pSubTask;
  }
  return (CTask *)this_02;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x725900` | **LOAD** | `(unique, 0x10000288, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x725900` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x725900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000fc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x725900` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000288, 8)` | Type cast without changing bit representation |
| 4 | `0x725908` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000264, 8)` | Load value from memory address |
| 5 | `0x725908` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x725908` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(unique, 0x1000010c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x725908` | **PTRSUB** | `(unique, 0x10000264, 8)` | `(unique, 0x10000204, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x725910` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x725910` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x725914` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 11 | `0x725914` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x725918` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Integer equality comparison (==) |
| 13 | `0x72591c` | **CBRANCH** | `` | `(ram, 0x725938, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x725920` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x725920` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x725920` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000114, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x725924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 18 | `0x725924` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x725928` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x725928` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x72592c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x72592c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x725930` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 24 | `0x725934` | **CBRANCH** | `` | `(ram, 0x725a60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x725938` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x725938` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x725938` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x72593c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x72593c` | **CBRANCH** | `` | `(ram, 0x725964, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x725960` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x15b, 2), (const,...` | Direct function call |
| 31 | `0x725960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x725964` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x725964` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x725964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x725964` | **COPY** | `(unique, 0x1000027c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 36 | `0x725968` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x725968` | **CBRANCH** | `` | `(ram, 0x725a34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x72596c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 39 | `0x72596c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x72596c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x72596c` | **COPY** | `(unique, 0x10000280, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 42 | `0x725978` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 43 | `0x725978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x72597c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026c, 8)` | Load value from memory address |
| 45 | `0x72597c` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x72597c` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x72597c` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x725988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 49 | `0x725988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x725988` | **PTRSUB** | `(unique, 0x10000154, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x725988` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000154, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x725994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x10000280, 4)` | Store value to memory address |
| 53 | `0x725994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 54 | `0x725994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x725994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x725994` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x725994` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x725994` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x725994` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000174, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x725998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x725998` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 62 | `0x72599c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 63 | `0x72599c` | **INT_ZEXT** | `(unique, 0x100002a8, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 64 | `0x72599c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x72599c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100002a8, 8)` | Type cast without changing bit representation |
| 66 | `0x7259a4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x7259a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x7259b0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x100000dc, 8), (register, 0x4008, 8)` | Direct function call |
| 69 | `0x7259b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x7259b0` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7259b8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 72 | `0x7259b8` | **CBRANCH** | `` | `(ram, 0x725a90, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 73 | `0x7259bc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 74 | `0x7259bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x7259d0` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 76 | `0x7259d4` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 77 | `0x7259d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 78 | `0x7259dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 79 | `0x7259e0` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 80 | `0x7259e8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0x6, 4)` | Signed integer less-than (<) |
| 81 | `0x7259e8` | **CBRANCH** | `` | `(ram, 0x725a90, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7259fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x725a2c` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100000e4, 8), (unique, 0x100000d4, 8),...` | Direct function call |
| 84 | `0x725a2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x725a2c` | **COPY** | `(unique, 0x100000d4, 8)` | `(const, 0x86070c, 8)` | Direct copy/assignment of a value |
| 86 | `0x725a2c` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x725a2c` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 88 | `0x725a30` | **BRANCH** | `` | `(ram, 0x725a90, 1)` | Unconditional jump to target address |
| 89 | `0x725a34` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x725a34` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x725a34` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000018c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x725a38` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 93 | `0x725a38` | **CBRANCH** | `` | `(ram, 0x7259a4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 94 | `0x725a3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 95 | `0x725a3c` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x725a3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000019c, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x725a40` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 98 | `0x725a40` | **CBRANCH** | `` | `(ram, 0x725aa8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 99 | `0x725a50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 100 | `0x725a50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x725a50` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x725a50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001ac, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x725a58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c4, 8), (unique, 0x1000027c, 4)` | Store value to memory address |
| 104 | `0x725a58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x725a58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x725a58` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x725a5c` | **BRANCH** | `` | `(ram, 0x725ab8, 1)` | Unconditional jump to target address |
| 108 | `0x725a5c` | **COPY** | `(unique, 0x10000284, 4)` | `(unique, 0x1000027c, 4)` | Direct copy/assignment of a value |
| 109 | `0x725a6c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x100000ec, 8), (register, 0x4008, 8)` | Direct function call |
| 110 | `0x725a6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x725a6c` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x725a74` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 113 | `0x725a74` | **CBRANCH** | `` | `(ram, 0x725a8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 114 | `0x725a88` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x100000f4, 8), (register, 0x4008, 8), (...` | Direct function call |
| 115 | `0x725a88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x725a88` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x725a8c` | **LOAD** | `(unique, 0x10000290, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 118 | `0x725a8c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x725a8c` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x725a8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001cc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x725a8c` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10000290, 8)` | Type cast without changing bit representation |
| 122 | `0x725a90` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 123 | `0x725a90` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x725a90` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x725aa4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100002b8, 8)` | Return from current function |
| 126 | `0x725aa4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 127 | `0x725aa4` | **CAST** | `(unique, 0x100002b8, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 128 | `0x725aac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001e4, 8)` | Load value from memory address |
| 129 | `0x725aac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x725aac` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x725ab8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x725ab8` | **MULTIEQUAL** | `(unique, 0x100000c5, 4)` | `(unique, 0x10000284, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x725ab8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x725ab8` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x725ab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ec, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x725abc` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100000c5, 4)` | Integer addition |
| 137 | `0x725ac4` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x1000027c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 138 | `0x725ac4` | **CBRANCH** | `` | `(ram, 0x7259a4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 139 | `0x725acc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 140 | `0x725acc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x725ad4` | **CALL** | `` | `(ram, 0x32ed90, 8), (register, 0x4000, 8)` | Direct function call |
| 142 | `0x725ad4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x725adc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 144 | `0x725adc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x725af4` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 146 | `0x725af4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x725b00` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000298, 8)` | Direct function call |
| 148 | `0x725b00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x725b00` | **CAST** | `(unique, 0x10000298, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 150 | `0x725b08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 151 | `0x725b08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x725b14` | **CALL** | `` | `(ram, 0x325010, 8), (register, 0x4000, 8), (const, 0x7d0, 4)` | Direct function call |
| 153 | `0x725b14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x725b20` | **CALL** | `` | `(ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100002a0, 8)` | Direct function call |
| 155 | `0x725b20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x725b20` | **CAST** | `(unique, 0x100002a0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 157 | `0x725b24` | **BRANCH** | `` | `(ram, 0x7259a4, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 321 | 1705 | 1384 |
| this | (register, 0x4000, 8) | ? | — | 130 | 1682 | 1552 |
| uVar5 | (register, 0x4000, 4) | ? | — | 130 | 730 | 600 |
| uVar5 | (register, 0x4000, 4) | ? | — | 143 | 158 | 15 |
| pp_Var6 | (register, 0x4058, 8) | ? | — | 110 | 1699 | 1589 |
| this_01 | (register, 0x4000, 8) | ? | — | 341 | 1706 | 1365 |
| this_02 | (register, 0x4000, 8) | ? | — | 1040 | 1707 | 667 |
| this_02 | (register, 0x4000, 8) | ? | — | 313 | 1040 | 727 |
| this_02 | (register, 0x40a8, 8) | ? | — | 235 | 1041 | 806 |
| this_02 | (register, 0x40a8, 8) | ? | — | 1040 | 1041 | 1 |
| this_02 | (register, 0x40a8, 8) | ? | — | 37 | 1703 | 1666 |
| this_02 | (register, 0x40a8, 8) | ? | — | 1041 | 1704 | 663 |
| uVar2 | (unique, 0x1000027c, 4) | ? | — | 285 | 1702 | 1417 |
| uVar2 | (unique, 0x10000280, 4) | ? | — | 123 | 1701 | 1578 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 353 | 1407 | 1054 |
| uVar1 | (unique, 0x100000c5, 4) | ? | — | 293 | 1407 | 1114 |
| uVar1 | (unique, 0x10000284, 4) | ? | — | 1407 | 1702 | 295 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 107 | 125 | 18 |
| iVar4 | (register, 0x4000, 4) | ? | — | 37 | 43 | 6 |
| iVar4 | (register, 0x4000, 4) | ? | — | 57 | 63 | 6 |
| pPed | (register, 0x4008, 8) | ? | — | 93 | 376 | 283 |
| bVar3 | (register, 0x4000, 1) | ? | — | 365 | 368 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 137 | 140 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexFleePoint * | 1 |
| pPed | CPed * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_02 | (register, 0x40a8, 8) | 0x725a90 | COPY@0x725a90 |
| this_02 | (register, 0x40a8, 8) | 0x7259a4 | MULTIEQUAL@0x725a90, MULTIEQUAL@0x725a90, MULTIEQUAL@0x725a90 |
| uVar1 | (unique, 0x100000c5, 4) | 0x725ab8 | INT_ADD@0x725abc |

### SSA Def-Use Graph

Nodes: 23 | Edges: 79

## Decompiler AST

Nodes: 336 | Edges: 335

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7258e8 | — |
| block_1 | BlockNode | B1 | 0x725920 | — |
| block_2 | BlockNode | B2 | 0x725a60 | — |
| block_3 | BlockNode | B3 | 0x725a78 | — |
| block_4 | BlockNode | B4 | 0x725a8c | — |
| block_5 | BlockNode | B5 | 0x725938 | — |
| block_6 | BlockNode | B6 | 0x725940 | — |
| block_7 | BlockNode | B7 | 0x725964 | — |
| block_8 | BlockNode | B8 | 0x725a34 | — |
| block_9 | BlockNode | B9 | 0x725a3c | — |
| block_10 | BlockNode | B10 | 0x725aa8 | — |
| block_11 | BlockNode | B11 | 0x725a44 | — |
| block_12 | BlockNode | B12 | 0x725ab8 | — |
| block_13 | BlockNode | B13 | 0x725ac8 | — |
| block_14 | BlockNode | B14 | 0x72596c | — |
| block_15 | BlockNode | B15 | 0x7259a4 | — |
| block_16 | BlockNode | B16 | 0x7259bc | — |
| block_17 | BlockNode | B17 | 0x7259ec | — |
| block_18 | BlockNode | B18 | 0x725a90 | — |
| stmt_0 | StmtNode | load | 0x725900 | 0 |
| expr_1 | ExprNode | (unique, 0x10000288, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x725900 | 1 |
| expr_3 | ExprNode | (unique, 0x100000fc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x725900 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000fc, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x725900 | 3 |
| expr_7 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000288, 8) | — | — |
| stmt_8 | StmtNode | load | 0x725908 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000264, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x725908 | 5 |
| expr_11 | ExprNode | (unique, 0x1000010c, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x725908 | 6 |
| expr_13 | ExprNode | (unique, 0x10000204, 8) (unique, 0x1000010c, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x725908 | 7 |
| expr_15 | ExprNode | (unique, 0x10000264, 8) (unique, 0x10000204, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x725910 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x725910 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | call | 0x725914 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x725914 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x725918 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x72591c | 13 |
| expr_27 | ExprNode | None (ram, 0x725938, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x725920 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x725920 | 15 |
| expr_31 | ExprNode | (unique, 0x10000114, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x725920 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000114, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | load | 0x725924 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x725924 | 18 |
| expr_37 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x725928 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x725928 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x72592c | 21 |
| expr_43 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72592c | 22 |
| expr_45 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x39, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x725930 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x725934 | 24 |
| expr_49 | ExprNode | None (ram, 0x725a60, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x725938 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x725938 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x725938 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72593c | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x72593c | 29 |
| expr_59 | ExprNode | None (ram, 0x725964, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | call | 0x725960 | 30 |
| expr_61 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x15b, 2), (const, 0x... | — | — |
| stmt_62 | StmtNode | assignment | 0x725960 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5d, 4) | — | — |
| stmt_64 | StmtNode | load | 0x725964 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x725964 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x725964 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x45, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x725964 | 35 |
| expr_71 | ExprNode | (unique, 0x1000027c, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x725968 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x725968 | 37 |
| expr_75 | ExprNode | None (ram, 0x725a34, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | store | 0x72596c | 38 |
| expr_77 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x72596c | 39 |
| expr_79 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x66, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x72596c | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x45, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x72596c | 41 |
| expr_83 | ExprNode | (unique, 0x10000280, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_84 | StmtNode | load | 0x725978 | 42 |
| expr_85 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x725978 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | load | 0x72597c | 44 |
| expr_89 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000026c, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x72597c | 45 |
| expr_91 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x72597c | 46 |
| expr_93 | ExprNode | (unique, 0x10000224, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x72597c | 47 |
| expr_95 | ExprNode | (unique, 0x1000026c, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | store | 0x725988 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x725988 | 49 |
| expr_99 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x75, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x725988 | 50 |
| expr_101 | ExprNode | (unique, 0x10000154, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x725988 | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000154, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | store | 0x725994 | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x10000280, 4) | — | — |
| stmt_106 | StmtNode | store | 0x725994 | 53 |
| expr_107 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x725994 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7b, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x725994 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7d, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x725994 | 56 |
| expr_113 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x725994 | 57 |
| expr_115 | ExprNode | (unique, 0x1000016c, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x725994 | 58 |
| expr_117 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x725994 | 59 |
| expr_119 | ExprNode | (unique, 0x73e00, 8) (unique, 0x10000174, 8), (const, 0x4, 8) | — | — |
| stmt_120 | StmtNode | load | 0x725998 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x725998 | 61 |
| expr_123 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | call | 0x72599c | 62 |
| expr_125 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_126 | StmtNode | assignment | 0x72599c | 63 |
| expr_127 | ExprNode | (unique, 0x100002a8, 8) (register, 0x4000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x72599c | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x82, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x72599c | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (unique, 0x100002a8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7259a4 | 66 |
| expr_133 | ExprNode | (register, 0x40a8, 8) (register, 0x4000, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_134 | StmtNode | assignment | 0x7259a4 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_136 | StmtNode | call | 0x7259b0 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x100000dc, 8), (register,... | — | — |
| stmt_138 | StmtNode | assignment | 0x7259b0 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x89, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x7259b0 | 70 |
| expr_141 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7259b8 | 71 |
| expr_143 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_144 | StmtNode | branch | 0x7259b8 | 72 |
| expr_145 | ExprNode | None (ram, 0x725a90, 1), (unique, 0x31300, 1) | — | — |
| stmt_146 | StmtNode | call | 0x7259bc | 73 |
| expr_147 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7259bc | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7259d0 | 75 |
| expr_151 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7259d4 | 76 |
| expr_153 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x7259d8 | 77 |
| expr_155 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7259dc | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x7259e0 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7259e8 | 80 |
| expr_161 | ExprNode | (unique, 0x2800, 1) (register, 0x4040, 4), (const, 0x6, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x7259e8 | 81 |
| expr_163 | ExprNode | None (ram, 0x725a90, 1), (unique, 0x2800, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x7259fc | 82 |
| expr_165 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | call | 0x725a2c | 83 |
| expr_167 | ExprNode | None (ram, 0x31ff90, 8), (unique, 0x100000e4, 8), (unique, 0x100000d4, 8), (r... | — | — |
| stmt_168 | StmtNode | assignment | 0x725a2c | 84 |
| expr_169 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe9, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x725a2c | 85 |
| expr_171 | ExprNode | (unique, 0x100000d4, 8) (const, 0x86070c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x725a2c | 86 |
| expr_173 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x725a2c | 87 |
| expr_175 | ExprNode | (unique, 0x100002b0, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | branch | 0x725a30 | 88 |
| expr_177 | ExprNode | None (ram, 0x725a90, 1) | — | — |
| stmt_178 | StmtNode | load | 0x725a34 | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x725a34 | 90 |
| expr_181 | ExprNode | (unique, 0x1000018c, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x725a34 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000018c, 8), (const, 0x8, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x725a38 | 92 |
| expr_185 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_186 | StmtNode | branch | 0x725a38 | 93 |
| expr_187 | ExprNode | None (ram, 0x7259a4, 1), (unique, 0x31500, 1) | — | — |
| stmt_188 | StmtNode | load | 0x725a3c | 94 |
| expr_189 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x725a3c | 95 |
| expr_191 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x725a3c | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000019c, 8), (const, 0x9, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x725a40 | 97 |
| expr_195 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | branch | 0x725a40 | 98 |
| expr_197 | ExprNode | None (ram, 0x725aa8, 1), (unique, 0x31500, 1) | — | — |
| stmt_198 | StmtNode | store | 0x725a50 | 99 |
| expr_199 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x725a50 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11a, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x725a50 | 101 |
| expr_203 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x725a50 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001ac, 8), (const, 0x9, 8) | — | — |
| stmt_206 | StmtNode | store | 0x725a58 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c4, 8), (unique, 0x1000027c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x725a58 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x725a58 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x725a58 | 106 |
| expr_213 | ExprNode | (unique, 0x100001c4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x725a5c | 107 |
| expr_215 | ExprNode | None (ram, 0x725ab8, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x725a5c | 108 |
| expr_217 | ExprNode | (unique, 0x10000284, 4) (unique, 0x1000027c, 4) | — | — |
| stmt_218 | StmtNode | call | 0x725a6c | 109 |
| expr_219 | ExprNode | (register, 0x4000, 1) (ram, 0x31cb40, 8), (unique, 0x100000ec, 8), (register,... | — | — |
| stmt_220 | StmtNode | assignment | 0x725a6c | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16d, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x725a6c | 111 |
| expr_223 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x725a74 | 112 |
| expr_225 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x725a74 | 113 |
| expr_227 | ExprNode | None (ram, 0x725a8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_228 | StmtNode | call | 0x725a88 | 114 |
| expr_229 | ExprNode | None (ram, 0x331160, 8), (unique, 0x100000f4, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_230 | StmtNode | assignment | 0x725a88 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x178, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x725a88 | 116 |
| expr_233 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0xd98340, 8) | — | — |
| stmt_234 | StmtNode | load | 0x725a8c | 117 |
| expr_235 | ExprNode | (unique, 0x10000290, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x725a8c | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x725a8c | 119 |
| expr_239 | ExprNode | (unique, 0x100001cc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x725a8c | 120 |
| expr_241 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001cc, 8), (const, 0x10, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x725a8c | 121 |
| expr_243 | ExprNode | (register, 0x40a8, 8) (unique, 0x10000290, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x725a90 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 8) (register, 0x40a8, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x725a90 | 123 |
| expr_247 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_248 | StmtNode | assignment | 0x725a90 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_250 | StmtNode | return | 0x725aa4 | 125 |
| expr_251 | ExprNode | None (const, 0x0, 8), (unique, 0x100002b8, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x725aa4 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x725aa4 | 127 |
| expr_255 | ExprNode | (unique, 0x100002b8, 8) (register, 0x4000, 8) | — | — |
| stmt_256 | StmtNode | load | 0x725aac | 128 |
| expr_257 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001e4, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x725aac | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x725aac | 130 |
| expr_261 | ExprNode | (unique, 0x100001e4, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | load | 0x725ab8 | 131 |
| expr_263 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x725ab8 | 132 |
| expr_265 | ExprNode | (unique, 0x100000c5, 4) (unique, 0x10000284, 4), (unique, 0x48f00, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x725ab8 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x725ab8 | 134 |
| expr_269 | ExprNode | (unique, 0x100001ec, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x725ab8 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ec, 8), (const, 0x4, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x725abc | 136 |
| expr_273 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x100000c5, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x725ac4 | 137 |
| expr_275 | ExprNode | (unique, 0x1d00, 1) (unique, 0x23d00, 4), (unique, 0x1000027c, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x725ac4 | 138 |
| expr_277 | ExprNode | None (ram, 0x7259a4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_278 | StmtNode | call | 0x725acc | 139 |
| expr_279 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x725acc | 140 |
| expr_281 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x139, 4) | — | — |
| stmt_282 | StmtNode | call | 0x725ad4 | 141 |
| expr_283 | ExprNode | None (ram, 0x32ed90, 8), (register, 0x4000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x725ad4 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13c, 4) | — | — |
| stmt_286 | StmtNode | call | 0x725adc | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x725adc | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x141, 4) | — | — |
| stmt_290 | StmtNode | call | 0x725af4 | 145 |
| expr_291 | ExprNode | None (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0xa5... | — | — |
| stmt_292 | StmtNode | assignment | 0x725af4 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14e, 4) | — | — |
| stmt_294 | StmtNode | call | 0x725b00 | 147 |
| expr_295 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000298, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x725b00 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x152, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x725b00 | 149 |
| expr_299 | ExprNode | (unique, 0x10000298, 8) (register, 0x4000, 8) | — | — |
| stmt_300 | StmtNode | call | 0x725b08 | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x725b08 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x155, 4) | — | — |
| stmt_304 | StmtNode | call | 0x725b14 | 152 |
| expr_305 | ExprNode | None (ram, 0x325010, 8), (register, 0x4000, 8), (const, 0x7d0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x725b14 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x159, 4) | — | — |
| stmt_308 | StmtNode | call | 0x725b20 | 154 |
| expr_309 | ExprNode | None (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100002a0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x725b20 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x15d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x725b20 | 156 |
| expr_313 | ExprNode | (unique, 0x100002a0, 8) (register, 0x4000, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x725b24 | 157 |
| expr_315 | ExprNode | None (ram, 0x7259a4, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x725900 | (unique, 0x10000288, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000288, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x725900 | (unique, 0x100000fc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x725900 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000fc, 8), (const, 0x10, 8) | inferred |
| 3 | 0x725900 | (register, 0x40a8, 8) = cast((unique, 0x10000288, 8)) | (register, 0x40a8, 8) | (unique, 0x10000288, 8) | inferred |
| 4 | 0x725908 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000264, 8) | exact |
| 5 | 0x725908 | (unique, 0x1000010c, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 6 | 0x725908 | (unique, 0x10000204, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x0, 8)) | (unique, 0x10000204, 8) | (unique, 0x1000010c, 8), (const, 0x0, 8) | inferred |
| 7 | 0x725908 | (unique, 0x10000264, 8) = ptrsub((unique, 0x10000204, 8), (const, 0x0, 8)) | (unique, 0x10000264, 8) | (unique, 0x10000204, 8), (const, 0x0, 8) | inferred |
| 8 | 0x725910 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x725910 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 10 | 0x725914 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 11 | 0x725914 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25, 4) | inferred |
| 12 | 0x725918 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x384, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 13 | 0x72591c | if ((register, 0x108, 1)) goto (ram, 0x725938, 1) |  | (ram, 0x725938, 1), (register, 0x108, 1) | inferred |
| 14 | 0x725920 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x725920 | (unique, 0x10000114, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000114, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x725920 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000114, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000114, 8), (const, 0x10, 8) | inferred |
| 17 | 0x725924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 18 | 0x725924 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 19 | 0x725928 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x725928 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 21 | 0x72592c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 22 | 0x72592c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39, 4) | inferred |
| 23 | 0x725930 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 24 | 0x725934 | if ((register, 0x108, 1)) goto (ram, 0x725a60, 1) |  | (ram, 0x725a60, 1), (register, 0x108, 1) | inferred |
| 25 | 0x725938 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x725938 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 27 | 0x725938 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 28 | 0x72593c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 29 | 0x72593c | if ((unique, 0x31500, 1)) goto (ram, 0x725964, 1) |  | (ram, 0x725964, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x725960 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0x15b, 2), (const, 0x0, 4), (const, 0x3dcccccd, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x15b, 2), (cons... | inferred |
| 31 | 0x725960 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5d, 4) | inferred |
| 32 | 0x725964 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x725964 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 34 | 0x725964 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x45, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x45, 8) | inferred |
| 35 | 0x725964 | (unique, 0x1000027c, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000027c, 4) | (ram, 0xcdc558, 4) | inferred |
| 36 | 0x725968 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x725968 | if ((unique, 0x31500, 1)) goto (ram, 0x725a34, 1) |  | (ram, 0x725a34, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x72596c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 39 | 0x72596c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x66, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x66, 4) | inferred |
| 40 | 0x72596c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x45, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x45, 8) | inferred |
| 41 | 0x72596c | (unique, 0x10000280, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000280, 4) | (ram, 0xcdc558, 4) | inferred |
| 42 | 0x725978 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 43 | 0x725978 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 44 | 0x72597c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000026c, 8) | exact |
| 45 | 0x72597c | (unique, 0x1000014c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x72597c | (unique, 0x10000224, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 47 | 0x72597c | (unique, 0x1000026c, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 48 | 0x725988 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 49 | 0x725988 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x75, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x75, 4) | inferred |
| 50 | 0x725988 | (unique, 0x10000154, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000154, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 51 | 0x725988 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000154, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000154, 8), (const, 0x8, 8) | inferred |
| 52 | 0x725994 | *((unique, 0x1000016c, 8)) = (unique, 0x10000280, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016c, 8), (unique, 0x10000280, 4) | exact |
| 53 | 0x725994 | *((unique, 0x73e00, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48f00, 4) | exact |
| 54 | 0x725994 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7b, 4) | inferred |
| 55 | 0x725994 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7d, 4) | inferred |
| 56 | 0x725994 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 57 | 0x725994 | (unique, 0x1000016c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 58 | 0x725994 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 59 | 0x725994 | (unique, 0x73e00, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x10000174, 8), (const, 0x4, 8) | inferred |
| 60 | 0x725998 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x725998 | (unique, 0xc200, 8) = ptradd((register, 0x4058, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 62 | 0x72599c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 63 | 0x72599c | (unique, 0x100002a8, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x100002a8, 8) | (register, 0x4000, 4) | inferred |
| 64 | 0x72599c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x82, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x82, 4) | inferred |
| 65 | 0x72599c | (register, 0x4000, 8) = cast((unique, 0x100002a8, 8)) | (register, 0x4000, 8) | (unique, 0x100002a8, 8) | inferred |
| 66 | 0x7259a4 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x4000, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 67 | 0x7259a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 68 | 0x7259b0 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x100000dc, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x100000dc, 8), (register, 0x4008, 8) | inferred |
| 69 | 0x7259b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x89, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x89, 4) | inferred |
| 70 | 0x7259b0 | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 71 | 0x7259b8 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 72 | 0x7259b8 | if ((unique, 0x31300, 1)) goto (ram, 0x725a90, 1) |  | (ram, 0x725a90, 1), (unique, 0x31300, 1) | inferred |
| 73 | 0x7259bc | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 74 | 0x7259bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 75 | 0x7259d0 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 76 | 0x7259d4 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 77 | 0x7259d8 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 78 | 0x7259dc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 79 | 0x7259e0 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 80 | 0x7259e8 | (unique, 0x2800, 1) = int_sless((register, 0x4040, 4), (const, 0x6, 4)) | (unique, 0x2800, 1) | (register, 0x4040, 4), (const, 0x6, 4) | inferred |
| 81 | 0x7259e8 | if ((unique, 0x2800, 1)) goto (ram, 0x725a90, 1) |  | (ram, 0x725a90, 1), (unique, 0x2800, 1) | inferred |
| 82 | 0x7259fc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 83 | 0x725a2c | (ram, 0x31ff90, 8)((unique, 0x100000e4, 8), (unique, 0x100000d4, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x7d0, 4), (const, 0xffffffff, 4), (unique, 0x100002b0, 8), (const, 0x0, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100000e4, 8), (unique, 0x100000d4, 8... | inferred |
| 84 | 0x725a2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9, 4) | inferred |
| 85 | 0x725a2c | (unique, 0x100000d4, 8) = copy((const, 0x86070c, 8)) | (unique, 0x100000d4, 8) | (const, 0x86070c, 8) | inferred |
| 86 | 0x725a2c | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 87 | 0x725a2c | (unique, 0x100002b0, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100002b0, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 88 | 0x725a30 | branch((ram, 0x725a90, 1)) |  | (ram, 0x725a90, 1) | inferred |
| 89 | 0x725a34 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x725a34 | (unique, 0x1000018c, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000018c, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 91 | 0x725a34 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000018c, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000018c, 8), (const, 0x8, 8) | inferred |
| 92 | 0x725a38 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 93 | 0x725a38 | if ((unique, 0x31500, 1)) goto (ram, 0x7259a4, 1) |  | (ram, 0x7259a4, 1), (unique, 0x31500, 1) | inferred |
| 94 | 0x725a3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 95 | 0x725a3c | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 96 | 0x725a3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000019c, 8), (const, 0x9, 8) | inferred |
| 97 | 0x725a40 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 98 | 0x725a40 | if ((unique, 0x31500, 1)) goto (ram, 0x725aa8, 1) |  | (ram, 0x725aa8, 1), (unique, 0x31500, 1) | inferred |
| 99 | 0x725a50 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 100 | 0x725a50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11a, 4) | inferred |
| 101 | 0x725a50 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 102 | 0x725a50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001ac, 8), (const, 0x9, 8) | inferred |
| 103 | 0x725a58 | *((unique, 0x100001c4, 8)) = (unique, 0x1000027c, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c4, 8), (unique, 0x1000027c, 4) | exact |
| 104 | 0x725a58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11d, 4) | inferred |
| 105 | 0x725a58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 106 | 0x725a58 | (unique, 0x100001c4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001c4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x725a5c | branch((ram, 0x725ab8, 1)) |  | (ram, 0x725ab8, 1) | inferred |
| 108 | 0x725a5c | (unique, 0x10000284, 4) = copy((unique, 0x1000027c, 4)) | (unique, 0x10000284, 4) | (unique, 0x1000027c, 4) | inferred |
| 109 | 0x725a6c | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x100000ec, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x100000ec, 8), (register, 0x4008, 8) | inferred |
| 110 | 0x725a6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16d, 4) | inferred |
| 111 | 0x725a6c | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 112 | 0x725a74 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 113 | 0x725a74 | if ((unique, 0x31500, 1)) goto (ram, 0x725a8c, 1) |  | (ram, 0x725a8c, 1), (unique, 0x31500, 1) | inferred |
| 114 | 0x725a88 | (ram, 0x331160, 8)((unique, 0x100000f4, 8), (register, 0x4008, 8), (const, 0xfa, 4)) |  | (ram, 0x331160, 8), (unique, 0x100000f4, 8), (register, 0x4008, 8),... | inferred |
| 115 | 0x725a88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x178, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x178, 4) | inferred |
| 116 | 0x725a88 | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 117 | 0x725a8c | (unique, 0x10000290, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000290, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 118 | 0x725a8c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 119 | 0x725a8c | (unique, 0x100001cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 120 | 0x725a8c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001cc, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001cc, 8), (const, 0x10, 8) | inferred |
| 121 | 0x725a8c | (register, 0x40a8, 8) = cast((unique, 0x10000290, 8)) | (register, 0x40a8, 8) | (unique, 0x10000290, 8) | inferred |
| 122 | 0x725a90 | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 123 | 0x725a90 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 124 | 0x725a90 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 125 | 0x725aa4 | return (unique, 0x100002b8, 8) |  | (const, 0x0, 8), (unique, 0x100002b8, 8) | inferred |
| 126 | 0x725aa4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 127 | 0x725aa4 | (unique, 0x100002b8, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002b8, 8) | (register, 0x4000, 8) | inferred |
| 128 | 0x725aac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001e4, 8) | exact |
| 129 | 0x725aac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 130 | 0x725aac | (unique, 0x100001e4, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x725ab8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x725ab8 | (unique, 0x100000c5, 4) = phi((unique, 0x10000284, 4), (unique, 0x48f00, 4)) | (unique, 0x100000c5, 4) | (unique, 0x10000284, 4), (unique, 0x48f00, 4) | inferred |
| 133 | 0x725ab8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 134 | 0x725ab8 | (unique, 0x100001ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100001ec, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 135 | 0x725ab8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ec, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ec, 8), (const, 0x4, 8) | inferred |
| 136 | 0x725abc | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x100000c5, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x100000c5, 4) | exact |
| 137 | 0x725ac4 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x1000027c, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x1000027c, 4) | inferred |
| 138 | 0x725ac4 | if ((unique, 0x1d00, 1)) goto (ram, 0x7259a4, 1) |  | (ram, 0x7259a4, 1), (unique, 0x1d00, 1) | inferred |
| 139 | 0x725acc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 140 | 0x725acc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x139, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x139, 4) | inferred |
| 141 | 0x725ad4 | (ram, 0x32ed90, 8)((register, 0x4000, 8)) |  | (ram, 0x32ed90, 8), (register, 0x4000, 8) | inferred |
| 142 | 0x725ad4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13c, 4) | inferred |
| 143 | 0x725adc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 144 | 0x725adc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x141, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x141, 4) | inferred |
| 145 | 0x725af4 | (ram, 0x32ee80, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xa5, 4), (const, 0x40800000, 4), (const, 0x0, 1)) |  | (ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 146 | 0x725af4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14e, 4) | inferred |
| 147 | 0x725b00 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x10000298, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x10000298, 8) | inferred |
| 148 | 0x725b00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x152, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x152, 4) | inferred |
| 149 | 0x725b00 | (unique, 0x10000298, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000298, 8) | (register, 0x4000, 8) | inferred |
| 150 | 0x725b08 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 151 | 0x725b08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x155, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x155, 4) | inferred |
| 152 | 0x725b14 | (ram, 0x325010, 8)((register, 0x4000, 8), (const, 0x7d0, 4)) |  | (ram, 0x325010, 8), (register, 0x4000, 8), (const, 0x7d0, 4) | inferred |
| 153 | 0x725b14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x159, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x159, 4) | inferred |
| 154 | 0x725b20 | (ram, 0x319f60, 8)((register, 0x4000, 8), (unique, 0x100002a0, 8)) |  | (ram, 0x319f60, 8), (register, 0x4000, 8), (unique, 0x100002a0, 8) | inferred |
| 155 | 0x725b20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15d, 4) | inferred |
| 156 | 0x725b20 | (unique, 0x100002a0, 8) = cast((register, 0x4000, 8)) | (unique, 0x100002a0, 8) | (register, 0x4000, 8) | inferred |
| 157 | 0x725b24 | branch((ram, 0x7259a4, 1)) |  | (ram, 0x7259a4, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x7258e8\n0x72591c"]
    BB1["Block 1\n0x725920\n0x725934"]
    BB2["Block 2\n0x725a60\n0x725a74"]
    BB3["Block 3\n0x725a78\n0x725a88"]
    BB4["Block 4\n0x725a8c\n0x725a8c"]
    BB5["Block 5\n0x725938\n0x72593c"]
    BB6["Block 6\n0x725940\n0x725960"]
    BB7["Block 7\n0x725964\n0x725968"]
    BB8["Block 8\n0x725a34\n0x725a38"]
    BB9["Block 9\n0x725a3c\n0x725a40"]
    BB10["Block 10\n0x725aa8\n0x725ab4"]
    BB11["Block 11\n0x725a44\n0x725a5c"]
    BB12["Block 12\n0x725ab8\n0x725ac4"]
    BB13["Block 13\n0x725ac8\n0x725b24"]
    BB14["Block 14\n0x72596c\n0x7259a0"]
    BB15["Block 15\n0x7259a4\n0x7259b8"]
    BB16["Block 16\n0x7259bc\n0x7259e8"]
    BB17["Block 17\n0x7259ec\n0x725a30"]
    BB18["Block 18\n0x725a90\n0x725aa4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB5
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"fallthrough"| BB18
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB14
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7258e8 | 0x72591c | 0 | 2 |
| 1 | 0x725920 | 0x725934 | 1 | 2 |
| 2 | 0x725a60 | 0x725a74 | 1 | 2 |
| 3 | 0x725a78 | 0x725a88 | 1 | 1 |
| 4 | 0x725a8c | 0x725a8c | 2 | 1 |
| 5 | 0x725938 | 0x72593c | 2 | 2 |
| 6 | 0x725940 | 0x725960 | 1 | 1 |
| 7 | 0x725964 | 0x725968 | 2 | 2 |
| 8 | 0x725a34 | 0x725a38 | 1 | 2 |
| 9 | 0x725a3c | 0x725a40 | 1 | 2 |
| 10 | 0x725aa8 | 0x725ab4 | 1 | 1 |
| 11 | 0x725a44 | 0x725a5c | 1 | 1 |
| 12 | 0x725ab8 | 0x725ac4 | 2 | 2 |
| 13 | 0x725ac8 | 0x725b24 | 1 | 1 |
| 14 | 0x72596c | 0x7259a0 | 1 | 1 |
| 15 | 0x7259a4 | 0x7259b8 | 4 | 2 |
| 16 | 0x7259bc | 0x7259e8 | 1 | 2 |
| 17 | 0x7259ec | 0x725a30 | 1 | 1 |
| 18 | 0x725a90 | 0x725aa4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 19 | **Edges:** 28

```mermaid
flowchart TD
    BB0["Block 0\n0x7258e8\n0x72591f"]
    BB1["Block 1\n0x725920\n0x725937"]
    BB2["Block 2\n0x725938\n0x72593f"]
    BB3["Block 3\n0x725940\n0x725963"]
    BB4["Block 4\n0x725964\n0x72596b"]
    BB5["Block 5\n0x72596c\n0x7259a3"]
    BB6["Block 6\n0x7259a4\n0x7259bb"]
    BB7["Block 7\n0x7259bc\n0x7259eb"]
    BB8["Block 8\n0x7259ec\n0x725a33"]
    BB9["Block 9\n0x725a34\n0x725a3b"]
    BB10["Block 10\n0x725a3c\n0x725a43"]
    BB11["Block 11\n0x725a44\n0x725a5f"]
    BB12["Block 12\n0x725a60\n0x725a77"]
    BB13["Block 13\n0x725a78\n0x725a8b"]
    BB14["Block 14\n0x725a8c\n0x725a8f"]
    BB15["Block 15\n0x725a90\n0x725aa7"]
    BB16["Block 16\n0x725aa8\n0x725ab7"]
    BB17["Block 17\n0x725ab8\n0x725ac7"]
    BB18["Block 18\n0x725ac8\n0x725b27"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB12
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB15
    BB9 -->|"CONDITIONAL JUMP"| BB6
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB17
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB6
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7258e8 | 0x72591f | 14 |
| 1 | 0x725920 | 0x725937 | 6 |
| 2 | 0x725938 | 0x72593f | 2 |
| 3 | 0x725940 | 0x725963 | 9 |
| 4 | 0x725964 | 0x72596b | 2 |
| 5 | 0x72596c | 0x7259a3 | 14 |
| 6 | 0x7259a4 | 0x7259bb | 6 |
| 7 | 0x7259bc | 0x7259eb | 12 |
| 8 | 0x7259ec | 0x725a33 | 18 |
| 9 | 0x725a34 | 0x725a3b | 2 |
| 10 | 0x725a3c | 0x725a43 | 2 |
| 11 | 0x725a44 | 0x725a5f | 7 |
| 12 | 0x725a60 | 0x725a77 | 6 |
| 13 | 0x725a78 | 0x725a8b | 5 |
| 14 | 0x725a8c | 0x725a8f | 1 |
| 15 | 0x725a90 | 0x725aa7 | 6 |
| 16 | 0x725aa8 | 0x725ab7 | 4 |
| 17 | 0x725ab8 | 0x725ac7 | 4 |
| 18 | 0x725ac8 | 0x725b27 | 24 |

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
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 7 | 14 |
| 7 | 15 |
| 15 | 16 |
| 16 | 17 |
| 0 | 18 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexFleePoint * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000016c, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001c4, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x331160, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100002b8 |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ed90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32ee80, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325010, 8) |
| call_arg | callee: (ram, 0x319f60, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    IsLooking_callee["IsLooking"]
    ControlSubTask -->|"call"| IsLooking_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    LookAt_callee["LookAt"]
    ControlSubTask -->|"call"| LookAt_callee
    IsLooking_callee["IsLooking"]
    ControlSubTask -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    ControlSubTask -->|"call"| AbortLookAt_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplexSequence_callee["CTaskComplexSequence"]
    ControlSubTask -->|"call"| CTaskComplexSequence_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    ControlSubTask -->|"call"| CTaskSimpleRunAnim_callee
    AddTask_callee["AddTask"]
    ControlSubTask -->|"call"| AddTask_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleTired_callee["CTaskSimpleTired"]
    ControlSubTask -->|"call"| CTaskSimpleTired_callee
    AddTask_callee["AddTask"]
    ControlSubTask -->|"call"| AddTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x725914` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72592c` | Yes | No |  |
| `Say` | `CPed` | `0x325d10` | `0x725960` | No | Yes | Say |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72599c` | Yes | No |  |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x7259b0` | No | Yes | IsLooking |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x7259bc` | No | Yes | rand |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x725a2c` | No | Yes | LookAt |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x725a6c` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x725a88` | No | Yes | AbortLookAt |
| `operator_new` | `CTask` | `0x32c460` | `0x725acc` | No | Yes | operator_new |
| `CTaskComplexSequence` | `CTaskComplexSequence` | `0x32ed90` | `0x725ad4` | No | Yes | CTaskComplexSequence |
| `operator_new` | `CTask` | `0x32c460` | `0x725adc` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x725af4` | No | Yes | CTaskSimpleRunAnim |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x725b00` | No | Yes | AddTask |
| `operator_new` | `CTask` | `0x32c460` | `0x725b08` | No | Yes | operator_new |
| `CTaskSimpleTired` | `CTaskSimpleTired` | `0x325010` | `0x725b14` | No | Yes | CTaskSimpleTired |
| `AddTask` | `CTaskComplexSequence` | `0x319f60` | `0x725b20` | No | Yes | AddTask |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882128` | — | — | INDIRECTION | No | Yes |
| `0x8f8010` | — | — | DATA | No | Yes |
| `0x938510` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexFleePoint`

```mermaid
classDiagram
    class CTaskComplexFleePoint {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexFleePoint()
        CTaskComplexFleePoint()
        virtual ~CTaskComplexFleePoint()
        virtual ~CTaskComplexFleePoint()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9384a0`
