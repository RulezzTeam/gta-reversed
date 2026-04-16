# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexSunbathe::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f36bc` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexSunbathe * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSunbathe` |
| **Class** | `CTaskComplexSunbathe` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 216 |
| **Body Range** | `0x6f36bc` .. `0x6f3a1b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:2914
DWARF DIE: edbb5c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexSunbathe * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f36bc
 * Qualified namespace: CTaskComplexSunbathe
 * Class / struct (namespace): CTaskComplexSunbathe
 * Signature: CTask * CreateSubTask(CTaskComplexSunbathe * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CTaskSimpleRunAnim @ 0x321140 | CTaskSimpleRunAnim
 * CALLEE: CTaskSimpleRunTimedAnim @ 0x32b460 | CTaskSimpleRunTimedAnim
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskSimpleRunTimedAnim * | CTaskSimpleRunTimedAnim
 * TYPE: char * | char
 * TYPE: CTaskComplexSunbathe * | CTaskComplexSunbathe
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: eSunbatherType | eSunbatherType
 * TYPE: CTask * | CTask
 * TYPE: AnimationId | AnimationId
 * TYPE: CPed * | CPed
 * TYPE: uint | uint
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* TaskBasic.cpp:2914
   DWARF DIE: edbb5c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexSunbathe * this, int iSubTaskType,
   CPed * pPed) */

CTask * __thiscall
CTaskComplexSunbathe::CreateSubTask(CTaskComplexSunbathe *this,int iSubTaskType,CPed *pPed)

{
  int iVar1;
  eSunbatherType eVar2;
  int iVar3;
  uint uVar4;
  CTask *pCVar5;
  AnimationId animID;
  char *pTaskName;
  bool bHoldLastFrame;
  CVehicle *pCVar6;
  CTaskSimpleRunTimedAnim *this_00;
  float fVar7;
  float fVar8;
  float fVar9;
  
                    /* Unresolved local var: AnimationId animId@[???]
                       Unresolved local var: CTask * pSubTask@[???] */
  pCVar5 = (this->super_CTaskComplex).m_pSubTask;
  if ((pCVar5 != (CTask *)0x0) && (iVar3 = (*pCVar5->_vptr_CTask[5])(), iVar3 == iSubTaskType)) {
    return (this->super_CTaskComplex).m_pSubTask;
  }
  this_00 = (CTaskSimpleRunTimedAnim *)0x0;
  switch(iSubTaskType) {
  case 0x1a2:
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 sunbatheTime@[???] */
    eVar2 = this->m_SunbatherType;
    if ((this->m_pSunbatheAnimBlock->m_loaded == false) ||
       ((eVar2 | SUNBATHER_FEMALE_1) != SUNBATHER_FEMALE_1)) {
                    /* Begin: inline int32 GetTimeLeft(CTaskTimer * this) */
      if ((this->m_BathingTimer).m_bIsActive == '\0') {
        iVar3 = 1000;
      }
      else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        iVar3 = ((this->m_BathingTimer).m_iStartTime + (this->m_BathingTimer).m_iDuration + 1000) -
                CTimer::m_snTimeInMilliseconds;
      }
    }
    else {
                    /* Begin: inline int32 GetTimeLeft(CTaskTimer * this) */
      if ((this->m_BathingTimer).m_bIsActive == '\0') {
        fVar7 = -2000.0;
      }
      else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        iVar3 = (this->m_BathingTimer).m_iStartTime;
        iVar1 = (this->m_BathingTimer).m_iDuration;
        if ((int)((iVar1 + iVar3) - CTimer::m_snTimeInMilliseconds) < 0x2af9) {
                    /* Begin: inline int32 GetTimeLeft(CTaskTimer * this) */
          fVar7 = (float)(int)(((iVar3 + iVar1) - CTimer::m_snTimeInMilliseconds) + -2000);
        }
        else {
          fVar7 = 9000.0;
        }
      }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar4 = rand();
      iVar3 = (int)(fVar7 * (float)(uVar4 & 0xffff) * 1.5258789e-05) + 3000;
    }
    this_00 = CTask::operator_new(0x40);
    CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim
              (this_00,ANIM_BEACH_PED,eVar2 + 0xef,4.0,-4.0,iVar3,0x1a2,"sunbathe",true);
    break;
  case 0x1a3:
  case 0x1a4:
  case 0x1a5:
  case 0x1a6:
  case 0x1a7:
  case 0x1a8:
  case 0x1a9:
  case 0x1aa:
  case 0x1ab:
    break;
  case 0x1ac:
    animID = this->m_SunbatherType + 0xf4;
    this_00 = CTask::operator_new(0x30);
    pTaskName = "start sunbathing";
    iVar3 = 0x1ac;
    goto LAB_006f38e4;
  case 0x1ad:
    if (this->m_SunbatherType == SUNBATHER_FEMALE_1) {
      iVar3 = 0x101;
LAB_006f389c:
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar4 = rand();
      this = (CTaskComplexSunbathe *)
             (ulong)(uint)(iVar3 + (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 3.0));
    }
    else if (this->m_SunbatherType == SUNBATHER_MALE_1) {
      iVar3 = 0xfe;
      goto LAB_006f389c;
    }
    animID = (AnimationId)this;
    this_00 = CTask::operator_new(0x30);
    pTaskName = "idle sunbathing";
    iVar3 = 0x1ad;
LAB_006f38e4:
    bHoldLastFrame = true;
LAB_006f38f0:
    CTaskSimpleRunAnim::CTaskSimpleRunAnim
              ((CTaskSimpleRunAnim *)this_00,ANIM_SUNBATHE_PED,animID,4.0,iVar3,pTaskName,
               bHoldLastFrame);
    break;
  case 0x1ae:
    animID = this->m_SunbatherType + 0xf9;
    this_00 = CTask::operator_new(0x30);
    pTaskName = "stop sunbathing";
    iVar3 = 0x1ae;
    bHoldLastFrame = false;
    goto LAB_006f38f0;
  default:
    if (iSubTaskType != 0xca) {
      return (CTask *)0x0;
    }
    if (this->m_pSunbatheAnimBlock->m_loaded == false) {
                    /* Begin: inline bool ShouldLoadSunbatheAnims(CTaskComplexSunbathe * this)
                       Unresolved local var: CVehicle * pVehicle@[???] */
      pCVar6 = ((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pMyVehicle;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if (((pCVar6 != (CVehicle *)0x0) &&
          (((uint)*(undefined8 *)
                   &((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_nPedFlags >> 8 & 1
           ) != 0)) &&
         (fVar7 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
         fVar8 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
         fVar9 = (pCVar6->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
         0.040000003 < fVar8 * fVar8 + fVar7 * fVar7 + fVar9 * fVar9)) goto LAB_006f378c;
    }
    else {
LAB_006f378c:
      if (this->m_pBeachAnimBlock->m_loaded != false) {
        pCVar5 = CTask::operator_new(0x20);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar4 = rand();
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
        CTaskSimple::CTaskSimple((CTaskSimple *)pCVar5);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
        *(undefined2 *)&pCVar5[1].m_pParent = 0;
        ((CTask *)&pCVar5[1]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
        *(int *)((long)&pCVar5[1].m_pParent + 4) =
             (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 4000.0) + 1000;
        ((CTask *)&pCVar5->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
        return pCVar5;
      }
    }
    this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&(this_00->super_CTaskSimpleAnim).field_0x18 = 0;
    (this_00->super_CTaskSimpleAnim).m_pAnim = (CAnimBlendAssociation *)0x0;
    (this_00->super_CTaskSimpleAnim).super_CTaskSimple.super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTask_0092bf60;
    *(undefined4 *)&(this_00->super_CTaskSimpleAnim).field_0x1c = 10000;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f36d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6f36d4` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f36d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e1, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x6f36dc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x6f36dc` | **CBRANCH** | `` | `(ram, 0x6f36fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x6f36e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f9, 8)` | Load value from memory address |
| 6 | `0x6f36e0` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6f36e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x6f36e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6f36e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 10 | `0x6f36e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6f36e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6f36ec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (register, 0x4008, 4)` | Integer equality comparison (==) |
| 13 | `0x6f36f0` | **CBRANCH** | `` | `(ram, 0x6f36fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 14 | `0x6f36f4` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x6f36f4` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x6f36f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000101, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x6f36fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6f36fc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6f3704` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x6f371c` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 21 | `0x6f3720` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x6f3720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f3724` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x6f3724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6f3728` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x6f3728` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x6f372c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xef, 4)` | Integer addition |
| 28 | `0x6f3730` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x6f3730` | **CBRANCH** | `` | `(ram, 0x6f3870, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x6f3734` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 31 | `0x6f3738` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 32 | `0x6f373c` | **CBRANCH** | `` | `(ram, 0x6f3870, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x6f3740` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x6f3740` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x6f3740` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000131, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x6f3744` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 37 | `0x6f3744` | **CBRANCH** | `` | `(ram, 0x6f398c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 38 | `0x6f374c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000151, 8)` | Load value from memory address |
| 39 | `0x6f374c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 40 | `0x6f374c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6f374c` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6f374c` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6f374c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000159, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6f3758` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer addition |
| 45 | `0x6f3760` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Integer subtraction |
| 46 | `0x6f3768` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x1000046d, 4), (const, 0x2af9, 4)` | Signed integer less-than (<) |
| 47 | `0x6f3768` | **CBRANCH** | `` | `(ram, 0x6f3998, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x6f3768` | **CAST** | `(unique, 0x1000046d, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 49 | `0x6f3770` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x460ca000, 4)` | Direct copy/assignment of a value |
| 50 | `0x6f3774` | **BRANCH** | `` | `(ram, 0x6f39ac, 1)` | Unconditional jump to target address |
| 51 | `0x6f3778` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xca, 4)` | Integer inequality comparison (!=) |
| 52 | `0x6f377c` | **CBRANCH** | `` | `(ram, 0x6f3a04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x6f3780` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x6f3780` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6f3784` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x6f3784` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6f3788` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 58 | `0x6f3788` | **CBRANCH** | `` | `(ram, 0x6f38f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x6f378c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x6f378c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6f3790` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 62 | `0x6f3790` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6f3794` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 64 | `0x6f3794` | **CBRANCH** | `` | `(ram, 0x6f3950, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x6f379c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 66 | `0x6f379c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x6f379c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x6f37a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 69 | `0x6f37a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6f37a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6f37b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 72 | `0x6f37bc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 73 | `0x6f37c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 74 | `0x6f37c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x457a0000, 4)` | Floating-point multiplication |
| 75 | `0x6f37c8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 76 | `0x6f37d0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3e8, 4)` | Integer addition |
| 77 | `0x6f37d4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000401, 8)` | Direct function call |
| 78 | `0x6f37d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6f37d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6f37d4` | **CAST** | `(unique, 0x10000401, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 81 | `0x6f37e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000409, 8), (const, 0x0, 2)` | Store value to memory address |
| 82 | `0x6f37e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x6f37e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x6f37e0` | **PTRADD** | `(unique, 0x100003b1, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 85 | `0x6f37e0` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x100003b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x6f37e0` | **CAST** | `(unique, 0x10000409, 8)` | `(unique, 0x10000191, 8)` | Type cast without changing bit representation |
| 87 | `0x6f37e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f1, 8), (const, 0x0, 8)` | Store value to memory address |
| 88 | `0x6f37e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x6f37e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x6f37e4` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x100001a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x6f37e4` | **PTRADD** | `(unique, 0x100001a9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 92 | `0x6f37e4` | **PTRSUB** | `(unique, 0x100003f1, 8)` | `(unique, 0x100003c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6f37e4` | **CAST** | `(unique, 0x100003c1, 8)` | `(unique, 0x10000411, 8)` | Type cast without changing bit representation |
| 94 | `0x6f37e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c9, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 95 | `0x6f37e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x6f37e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x6f37e8` | **PTRADD** | `(unique, 0x100003d9, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x6f37e8` | **PTRSUB** | `(unique, 0x100003e1, 8)` | `(unique, 0x100003d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6f37e8` | **INT_ADD** | `(unique, 0x10000421, 8)` | `(unique, 0x10000419, 8), (const, 0x4, 8)` | Integer addition |
| 100 | `0x6f37e8` | **CAST** | `(unique, 0x10000419, 8)` | `(unique, 0x100003e1, 8)` | Type cast without changing bit representation |
| 101 | `0x6f37e8` | **CAST** | `(unique, 0x100001c9, 8)` | `(unique, 0x10000421, 8)` | Type cast without changing bit representation |
| 102 | `0x6f37f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100002a9, 8), (unique, 0x10000431, 8)` | Store value to memory address |
| 103 | `0x6f37f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x6f37f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x6f37f0` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6f37f0` | **PTRSUB** | `(unique, 0x10000429, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x6f37f0` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(unique, 0x100001e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x6f37f0` | **CAST** | `(unique, 0x100001e1, 8)` | `(unique, 0x10000429, 8)` | Type cast without changing bit representation |
| 109 | `0x6f37f0` | **CAST** | `(unique, 0x10000431, 8)` | `(unique, 0x100000c9, 8)` | Type cast without changing bit representation |
| 110 | `0x6f37f8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x6f37f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6f3800` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xf4, 4)` | Integer addition |
| 113 | `0x6f3804` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 114 | `0x6f3804` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6f3804` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6f3810` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85f136, 8)` | Direct copy/assignment of a value |
| 117 | `0x6f381c` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x1ac, 4)` | Direct copy/assignment of a value |
| 118 | `0x6f3820` | **BRANCH** | `` | `(ram, 0x6f38e4, 1)` | Unconditional jump to target address |
| 119 | `0x6f3824` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x6f3824` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6f3828` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 122 | `0x6f382c` | **CBRANCH** | `` | `(ram, 0x6f3898, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x6f3830` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 124 | `0x6f3830` | **CBRANCH** | `` | `(ram, 0x6f38c4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 125 | `0x6f3834` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xfe, 4)` | Direct copy/assignment of a value |
| 126 | `0x6f3838` | **BRANCH** | `` | `(ram, 0x6f389c, 1)` | Unconditional jump to target address |
| 127 | `0x6f383c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x6f383c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x6f3844` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xf9, 4)` | Integer addition |
| 130 | `0x6f3848` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 131 | `0x6f3848` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6f3848` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6f3854` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85f157, 8)` | Direct copy/assignment of a value |
| 134 | `0x6f3860` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x1ae, 4)` | Direct copy/assignment of a value |
| 135 | `0x6f3868` | **COPY** | `(register, 0x4028, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 136 | `0x6f386c` | **BRANCH** | `` | `(ram, 0x6f38f0, 1)` | Unconditional jump to target address |
| 137 | `0x6f3870` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 138 | `0x6f3870` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6f3870` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000201, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x6f3874` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 141 | `0x6f3874` | **CBRANCH** | `` | `(ram, 0x6f3984, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 142 | `0x6f387c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000221, 8)` | Load value from memory address |
| 143 | `0x6f387c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 144 | `0x6f387c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x6f387c` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x6f387c` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x6f387c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000229, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x6f3884` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Integer addition |
| 149 | `0x6f388c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0x3e8, 4)` | Integer addition |
| 150 | `0x6f3890` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x22f00, 4), (ram, 0xcdc558, 4)` | Integer subtraction |
| 151 | `0x6f3894` | **BRANCH** | `` | `(ram, 0x6f39d0, 1)` | Unconditional jump to target address |
| 152 | `0x6f3898` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x101, 4)` | Direct copy/assignment of a value |
| 153 | `0x6f389c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 154 | `0x6f389c` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x6f389c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6f389c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6f38a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 158 | `0x6f38ac` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 159 | `0x6f38b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 160 | `0x6f38b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 161 | `0x6f38bc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 162 | `0x6f38c0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (register, 0x4040, 4)` | Integer addition |
| 163 | `0x6f38c0` | **INT_ZEXT** | `(unique, 0x1000045d, 8)` | `(unique, 0x10000459, 4)` | Zero-extend integer to a larger bit-width |
| 164 | `0x6f38c0` | **CAST** | `(unique, 0x10000459, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 165 | `0x6f38c0` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x1000045d, 8)` | Type cast without changing bit representation |
| 166 | `0x6f38c4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x6f38c4` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 168 | `0x6f38c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x6f38c4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x6f38c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 171 | `0x6f38c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6f38c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6f38d4` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85f147, 8)` | Direct copy/assignment of a value |
| 174 | `0x6f38e0` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x1ad, 4)` | Direct copy/assignment of a value |
| 175 | `0x6f38e4` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x6f38e4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x6f38e4` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x6f38e4` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x6f38e4` | **COPY** | `(register, 0x4028, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 180 | `0x6f38e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x6f38e4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x6f38f0` | **CALL** | `` | `(ram, 0x321140, 8), (unique, 0x10000465, 8), (const, 0x30, 4), (regis...` | Direct function call |
| 183 | `0x6f38f0` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x23700, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x6f38f0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x6f38f0` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x22f00, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x6f38f0` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x6f38f0` | **MULTIEQUAL** | `(register, 0x4028, 1)` | `(register, 0x4028, 1), (register, 0x4028, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x6f38f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6f38f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x6f38f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6f38f0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x6f38f0` | **CAST** | `(unique, 0x10000465, 8)` | `(register, 0x4098, 8)` | Type cast without changing bit representation |
| 193 | `0x6f38f4` | **BRANCH** | `` | `(ram, 0x6f3a04, 1)` | Unconditional jump to target address |
| 194 | `0x6f3904` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 195 | `0x6f3914` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8)` | Load value from memory address |
| 196 | `0x6f3914` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6f3914` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d9, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x6f3914` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6f3918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 200 | `0x6f3918` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x6f3918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c9, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6f391c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 203 | `0x6f391c` | **CBRANCH** | `` | `(ram, 0x6f3950, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 204 | `0x6f3920` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6f3920` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002e1, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6f3924` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003f9, 8)` | Load value from memory address |
| 207 | `0x6f3924` | **CAST** | `(unique, 0x100003f9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 208 | `0x6f3928` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 209 | `0x6f3928` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 210 | `0x6f3928` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 211 | `0x6f3928` | **CBRANCH** | `` | `(ram, 0x6f3950, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 212 | `0x6f3928` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 213 | `0x6f392c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000399, 8)` | Load value from memory address |
| 214 | `0x6f392c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 215 | `0x6f392c` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x6f392c` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x6f392c` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6f392c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100002f9, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x6f392c` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(unique, 0x10000311, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x6f392c` | **PTRSUB** | `(unique, 0x10000339, 8)` | `(unique, 0x10000329, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x6f392c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000339, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x6f392c` | **PTRSUB** | `(unique, 0x10000399, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x6f3930` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 224 | `0x6f3930` | **PTRSUB** | `(unique, 0x10000351, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x6f3930` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(unique, 0x10000351, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6f3930` | **PTRSUB** | `(unique, 0x10000371, 8)` | `(unique, 0x10000361, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x6f3930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000371, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6f393c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 229 | `0x6f3940` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 230 | `0x6f3940` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 231 | `0x6f3944` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 232 | `0x6f3944` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 233 | `0x6f394c` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3d23d70b, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 234 | `0x6f394c` | **CBRANCH** | `` | `(ram, 0x6f378c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 235 | `0x6f3954` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 236 | `0x6f3954` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x6f3954` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6f395c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000439, 8)` | Direct function call |
| 239 | `0x6f395c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6f395c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x6f395c` | **CAST** | `(unique, 0x10000439, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 242 | `0x6f396c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000441, 8), (const, 0x0, 2)` | Store value to memory address |
| 243 | `0x6f396c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6f396c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x6f396c` | **PTRSUB** | `(unique, 0x10000249, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x6f396c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000249, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6f396c` | **CAST** | `(unique, 0x10000441, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 248 | `0x6f3970` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 249 | `0x6f3970` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x6f3970` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x6f3970` | **PTRSUB** | `(unique, 0x10000261, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x6f3970` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000261, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6f3978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a1, 8), (unique, 0x10000449, 8)` | Store value to memory address |
| 254 | `0x6f3978` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x6f3978` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x6f3978` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x6f3978` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x6f3978` | **PTRSUB** | `(unique, 0x100002b9, 8)` | `(unique, 0x10000281, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6f3978` | **PTRSUB** | `(unique, 0x10000389, 8)` | `(unique, 0x100002b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6f3978` | **PTRSUB** | `(unique, 0x100003a1, 8)` | `(unique, 0x10000389, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x6f3978` | **CAST** | `(unique, 0x10000449, 8)` | `(unique, 0x100000d1, 8)` | Type cast without changing bit representation |
| 262 | `0x6f397c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000451, 8), (const, 0x2710, 4)` | Store value to memory address |
| 263 | `0x6f397c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x6f397c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x6f397c` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x6f397c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000289, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x6f397c` | **CAST** | `(unique, 0x10000451, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 268 | `0x6f3980` | **BRANCH** | `` | `(ram, 0x6f3a04, 1)` | Unconditional jump to target address |
| 269 | `0x6f3984` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 270 | `0x6f3988` | **BRANCH** | `` | `(ram, 0x6f39d0, 1)` | Unconditional jump to target address |
| 271 | `0x6f3990` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc4fa0000, 4)` | Direct copy/assignment of a value |
| 272 | `0x6f3994` | **BRANCH** | `` | `(ram, 0x6f39ac, 1)` | Unconditional jump to target address |
| 273 | `0x6f3998` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Integer addition |
| 274 | `0x6f39a0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x23d00, 4), (ram, 0xcdc558, 4)` | Integer subtraction |
| 275 | `0x6f39a4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x79a00, 4), (const, 0xfffff830, 4)` | Integer addition |
| 276 | `0x6f39a8` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x10000471, 4)` | P-code operation |
| 277 | `0x6f39a8` | **CAST** | `(unique, 0x10000471, 4)` | `(unique, 0x78c00, 4)` | Type cast without changing bit representation |
| 278 | `0x6f39ac` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 279 | `0x6f39ac` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x6f39ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x6f39ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6f39b8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 283 | `0x6f39bc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 284 | `0x6f39c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 285 | `0x6f39c4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 286 | `0x6f39c8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 287 | `0x6f39cc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xbb8, 4)` | Integer addition |
| 288 | `0x6f39d0` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(unique, 0x22f00, 4), (unique, 0x79a00, 4), (register, 0x40a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x6f39d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x6f39d0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x6f39d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 292 | `0x6f39d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x6f39d4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x6f3a00` | **CALL** | `` | `(ram, 0x32b460, 8), (register, 0x4000, 8), (const, 0x2f, 4), (unique,...` | Direct function call |
| 295 | `0x6f3a00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x6f3a00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x6f3a00` | **COPY** | `(unique, 0x100000c1, 8)` | `(const, 0x85f12d, 8)` | Direct copy/assignment of a value |
| 298 | `0x6f3a04` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 299 | `0x6f3a04` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x6f3a04` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x6f3a04` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x6f3a04` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 303 | `0x6f3a04` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 304 | `0x6f3a04` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 305 | `0x6f3a18` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000475, 8)` | Return from current function |
| 306 | `0x6f3a18` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 307 | `0x6f3a18` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 308 | `0x6f3a18` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 309 | `0x6f3a18` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 310 | `0x6f3a18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 311 | `0x6f3a18` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 312 | `0x6f3a18` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 313 | `0x6f3a18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 314 | `0x6f3a18` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 315 | `0x6f3a18` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 316 | `0x6f3a18` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 317 | `0x6f3a18` | **CAST** | `(unique, 0x10000475, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| INT_SUB | Integer subtraction |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (register, 0x4040, 8) | ? | — | 255 | 2426 | 2171 |
| this_00 | (register, 0x4000, 8) | ? | — | 211 | 2476 | 2265 |
| this_00 | (register, 0x4000, 8) | ? | — | 600 | 1507 | 907 |
| this_00 | (register, 0x4000, 8) | ? | — | 336 | 1510 | 1174 |
| this_00 | (register, 0x4000, 8) | ? | — | 426 | 1509 | 1083 |
| this_00 | (register, 0x4000, 8) | ? | — | 463 | 1509 | 1046 |
| this_00 | (register, 0x4098, 8) | ? | — | 50 | 1507 | 1457 |
| this_00 | (register, 0x4098, 8) | ? | — | 85 | 1507 | 1422 |
| this_00 | (register, 0x4098, 8) | ? | — | 1507 | 2482 | 975 |
| this_00 | (register, 0x4098, 8) | ? | — | 1509 | 1510 | 1 |
| pTaskName | (unique, 0x23700, 8) | ? | — | 342 | 1268 | 926 |
| pTaskName | (unique, 0x23700, 8) | ? | — | 432 | 1267 | 835 |
| pTaskName | (unique, 0x23700, 8) | ? | — | 469 | 1267 | 798 |
| pTaskName | (register, 0x4020, 8) | ? | — | 360 | 1268 | 908 |
| pTaskName | (register, 0x4020, 8) | ? | — | 1267 | 1268 | 1 |
| this | (register, 0x4000, 8) | ? | — | 1517 | 2389 | 872 |
| this | (register, 0x40a0, 8) | ? | — | 1517 | 2151 | 634 |
| this | (register, 0x40a0, 8) | ? | — | 1517 | 2481 | 964 |
| bHoldLastFrame | (register, 0x4028, 1) | ? | — | 360 | 2280 | 1920 |
| bHoldLastFrame | (register, 0x4028, 1) | ? | — | 2278 | 2280 | 2 |
| bHoldLastFrame | (register, 0x4028, 1) | ? | — | 2279 | 2280 | 1 |
| fVar9 | (register, 0x5040, 4) | ? | — | 285 | 304 | 19 |
| fVar7 | (register, 0x5000, 4) | ? | — | 273 | 302 | 29 |
| fVar7 | (register, 0x5100, 4) | ? | — | 584 | 2075 | 1491 |
| fVar7 | (register, 0x5100, 4) | ? | — | 557 | 2075 | 1518 |
| fVar7 | (register, 0x5100, 4) | ? | — | 645 | 2075 | 1430 |
| fVar7 | (register, 0x5100, 4) | ? | — | 652 | 2075 | 1423 |
| fVar8 | (register, 0x5020, 4) | ? | — | 279 | 297 | 18 |
| iVar1 | (unique, 0x48000, 4) | ? | — | 524 | 630 | 106 |
| eVar2 | (unique, 0x48f00, 4) | ? | — | 486 | 500 | 14 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 40 | 117 | 77 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 25 | 2351 | 2326 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 140 | 2469 | 2329 |
| animID | (unique, 0x22f00, 4) | ? | — | 331 | 2120 | 1789 |
| animID | (unique, 0x22f00, 4) | ? | — | 458 | 2153 | 1695 |
| animID | (register, 0x4010, 4) | ? | — | 360 | 2120 | 1760 |
| animID | (register, 0x40a0, 4) | ? | — | 2120 | 2153 | 33 |
| animID | (register, 0x40a0, 4) | ? | — | 2151 | 2153 | 2 |
| pPed | (register, 0x4010, 8) | ? | — | — | — | — |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 594 | 2110 | 1516 |
| iVar3 | (unique, 0x47c00, 4) | ? | — | 521 | 630 | 109 |
| iVar3 | (unique, 0x79a00, 4) | ? | — | 691 | 2110 | 1419 |
| iVar3 | (register, 0x4000, 4) | ? | — | 35 | 40 | 5 |
| iVar3 | (register, 0x4018, 4) | ? | — | 360 | 2123 | 1763 |
| iVar3 | (register, 0x4018, 4) | ? | — | 2121 | 2123 | 2 |
| iVar3 | (register, 0x4018, 4) | ? | — | 2123 | 2148 | 25 |
| iVar3 | (register, 0x4018, 4) | ? | — | 2146 | 2148 | 2 |
| iVar3 | (register, 0x4018, 4) | ? | — | 2147 | 2148 | 1 |
| iVar3 | (register, 0x4098, 4) | ? | — | 418 | 2094 | 1676 |
| iVar3 | (register, 0x4098, 4) | ? | — | 2093 | 2094 | 1 |
| iVar3 | (register, 0x4098, 4) | ? | — | 2094 | 2095 | 1 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 626 | 2110 | 1484 |
| iVar3 | (register, 0x40a0, 4) | ? | — | 2110 | 2111 | 1 |
| uVar4 | (register, 0x4000, 4) | ? | — | 143 | 158 | 15 |
| uVar4 | (register, 0x4000, 4) | ? | — | 383 | 391 | 8 |
| uVar4 | (register, 0x4000, 4) | ? | — | 564 | 572 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSunbathe * | 3 |
| iSubTaskType | int | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTaskSimpleRunTimedAnim * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunTimedAnim * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunTimedAnim * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunTimedAnim * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunTimedAnim * | (register, 0x4000, 8) |
| this | CTaskComplexSunbathe * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x4098, 8) | 0x6f3a04 | COPY@0x6f3a04 |
| this_00 | (register, 0x4098, 8) | 0x6f38f0 | CAST@0x6f38f0, MULTIEQUAL@0x6f3a04 |
| this_00 | (register, 0x4098, 8) | 0x6f38e4 | MULTIEQUAL@0x6f38f0 |
| pTaskName | (register, 0x4020, 8) | 0x6f38f0 | CALL@0x6f38f0 |
| pTaskName | (register, 0x4020, 8) | 0x6f38e4 | MULTIEQUAL@0x6f38f0 |
| this | (register, 0x40a0, 8) | 0x6f38c4 | SUBPIECE@0x6f38c4 |
| bHoldLastFrame | (register, 0x4028, 1) | 0x6f38f0 | CALL@0x6f38f0 |
| fVar7 | (register, 0x5100, 4) | 0x6f39ac | FLOAT_MULT@0x6f39c4 |
| animID | (register, 0x4010, 4) | 0x6f38f0 | CALL@0x6f38f0 |
| animID | (register, 0x40a0, 4) | 0x6f38e4 | MULTIEQUAL@0x6f38f0 |
| iVar3 | (register, 0x4018, 4) | 0x6f38f0 | CALL@0x6f38f0 |
| iVar3 | (register, 0x4018, 4) | 0x6f38e4 | MULTIEQUAL@0x6f38f0 |
| iVar3 | (register, 0x4098, 4) | 0x6f389c | INT_ADD@0x6f38c0 |
| iVar3 | (register, 0x40a0, 4) | 0x6f39d0 | CALL@0x6f3a00 |

### SSA Def-Use Graph

Nodes: 56 | Edges: 147

## Decompiler AST

Nodes: 673 | Edges: 672

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f36bc | — |
| block_1 | BlockNode | B1 | 0x6f36e0 | — |
| block_2 | BlockNode | B2 | 0x6f36f4 | — |
| block_3 | BlockNode | B3 | 0x6f36fc | — |
| block_4 | BlockNode | B4 | 0x6f3778 | — |
| block_5 | BlockNode | B5 | 0x6f3a04 | — |
| block_6 | BlockNode | B6 | 0x6f3780 | — |
| block_7 | BlockNode | B7 | 0x6f38f8 | — |
| block_8 | BlockNode | B8 | 0x6f3920 | — |
| block_9 | BlockNode | B9 | 0x6f392c | — |
| block_10 | BlockNode | B10 | 0x6f378c | — |
| block_11 | BlockNode | B11 | 0x6f3798 | — |
| block_12 | BlockNode | B12 | 0x6f3950 | — |
| block_13 | BlockNode | B13 | 0x6f383c | — |
| block_14 | BlockNode | B14 | 0x6f3824 | — |
| block_15 | BlockNode | B15 | 0x6f3898 | — |
| block_16 | BlockNode | B16 | 0x6f3830 | — |
| block_17 | BlockNode | B17 | 0x6f3834 | — |
| block_18 | BlockNode | B18 | 0x6f389c | — |
| block_19 | BlockNode | B19 | 0x6f38c4 | — |
| block_20 | BlockNode | B20 | 0x6f37f8 | — |
| block_21 | BlockNode | B21 | 0x6f38e4 | — |
| block_22 | BlockNode | B22 | 0x6f38f0 | — |
| block_23 | BlockNode | B23 | 0x6f3720 | — |
| block_24 | BlockNode | B24 | 0x6f3734 | — |
| block_25 | BlockNode | B25 | 0x6f3870 | — |
| block_26 | BlockNode | B26 | 0x6f3984 | — |
| block_27 | BlockNode | B27 | 0x6f3878 | — |
| block_28 | BlockNode | B28 | 0x6f3740 | — |
| block_29 | BlockNode | B29 | 0x6f398c | — |
| block_30 | BlockNode | B30 | 0x6f3748 | — |
| block_31 | BlockNode | B31 | 0x6f3998 | — |
| block_32 | BlockNode | B32 | 0x6f376c | — |
| block_33 | BlockNode | B33 | 0x6f39ac | — |
| block_34 | BlockNode | B34 | 0x6f39d0 | — |
| block_35 | BlockNode | B35 | 0x6f3a04 | — |
| stmt_0 | StmtNode | load | 0x6f36d4 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f36d4 | 1 |
| expr_3 | ExprNode | (unique, 0x100000e1, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f36d4 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e1, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x6f36dc | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x6f36dc | 4 |
| expr_9 | ExprNode | None (ram, 0x6f36fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x6f36e0 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000f9, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f36e0 | 6 |
| expr_13 | ExprNode | (unique, 0x100000f9, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x6f36e4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6f36e4 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x6f36e8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f36e8 | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x23, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f36e8 | 11 |
| expr_23 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x23, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f36ec | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (register, 0x4008, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x6f36f0 | 13 |
| expr_27 | ExprNode | None (ram, 0x6f36fc, 1), (register, 0x108, 1) | — | — |
| stmt_28 | StmtNode | load | 0x6f36f4 | 14 |
| expr_29 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f36f4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x6f36f4 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000101, 8), (const, 0x10, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f36fc | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f36fc | 18 |
| expr_37 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f3704 | 19 |
| expr_39 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | branch | 0x6f371c | 20 |
| expr_41 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_42 | StmtNode | load | 0x6f3720 | 21 |
| expr_43 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f3720 | 22 |
| expr_45 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_46 | StmtNode | load | 0x6f3724 | 23 |
| expr_47 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x6f3724 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_50 | StmtNode | load | 0x6f3728 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6f3728 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f372c | 27 |
| expr_55 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0xef, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6f3730 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x6f3730 | 29 |
| expr_59 | ExprNode | None (ram, 0x6f3870, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f3734 | 30 |
| expr_61 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f3738 | 31 |
| expr_63 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x2, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x6f373c | 32 |
| expr_65 | ExprNode | None (ram, 0x6f3870, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x6f3740 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f3740 | 34 |
| expr_69 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f3740 | 35 |
| expr_71 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000131, 8), (const, 0x8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x6f3744 | 36 |
| expr_73 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x6f3744 | 37 |
| expr_75 | ExprNode | None (ram, 0x6f398c, 1), (unique, 0x31500, 1) | — | — |
| stmt_76 | StmtNode | load | 0x6f374c | 38 |
| expr_77 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000151, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6f374c | 39 |
| expr_79 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f374c | 40 |
| expr_81 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f374c | 41 |
| expr_83 | ExprNode | (unique, 0x10000151, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6f374c | 42 |
| expr_85 | ExprNode | (unique, 0x10000159, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f374c | 43 |
| expr_87 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000159, 8), (const, 0x4, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f3758 | 44 |
| expr_89 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48000, 4), (unique, 0x47c00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f3760 | 45 |
| expr_91 | ExprNode | (unique, 0x79a00, 4) (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x6f3768 | 46 |
| expr_93 | ExprNode | (unique, 0x2b00, 1) (unique, 0x1000046d, 4), (const, 0x2af9, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x6f3768 | 47 |
| expr_95 | ExprNode | None (ram, 0x6f3998, 1), (unique, 0x2b00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x6f3768 | 48 |
| expr_97 | ExprNode | (unique, 0x1000046d, 4) (unique, 0x79a00, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f3770 | 49 |
| expr_99 | ExprNode | (register, 0x5100, 4) (const, 0x460ca000, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x6f3774 | 50 |
| expr_101 | ExprNode | None (ram, 0x6f39ac, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f3778 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xca, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x6f377c | 52 |
| expr_105 | ExprNode | None (ram, 0x6f3a04, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | load | 0x6f3780 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f3780 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6f3784 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f3784 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6f3788 | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x6f3788 | 58 |
| expr_117 | ExprNode | None (ram, 0x6f38f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | load | 0x6f378c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f378c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_122 | StmtNode | load | 0x6f3790 | 61 |
| expr_123 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6f3790 | 62 |
| expr_125 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6f3794 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_128 | StmtNode | branch | 0x6f3794 | 64 |
| expr_129 | ExprNode | None (ram, 0x6f3950, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | call | 0x6f379c | 65 |
| expr_131 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f379c | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8c, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x6f379c | 67 |
| expr_135 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x8c, 4) | — | — |
| stmt_136 | StmtNode | call | 0x6f37a4 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f37a4 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f37a4 | 70 |
| expr_141 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x8f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f37b8 | 71 |
| expr_143 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6f37bc | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f37c0 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f37c4 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x457a0000, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x6f37c8 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f37d0 | 76 |
| expr_153 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x3e8, 4) | — | — |
| stmt_154 | StmtNode | call | 0x6f37d4 | 77 |
| expr_155 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x10000401, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f37d4 | 78 |
| expr_157 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xba, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f37d4 | 79 |
| expr_159 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xba, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f37d4 | 80 |
| expr_161 | ExprNode | (unique, 0x10000401, 8) (register, 0x4000, 8) | — | — |
| stmt_162 | StmtNode | store | 0x6f37e0 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000409, 8), (const, 0x0, 2) | — | — |
| stmt_164 | StmtNode | assignment | 0x6f37e0 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc1, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f37e0 | 83 |
| expr_167 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc1, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f37e0 | 84 |
| expr_169 | ExprNode | (unique, 0x100003b1, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6f37e0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000191, 8) (unique, 0x100003b1, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6f37e0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000409, 8) (unique, 0x10000191, 8) | — | — |
| stmt_174 | StmtNode | store | 0x6f37e4 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100003f1, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6f37e4 | 88 |
| expr_177 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x6f37e4 | 89 |
| expr_179 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f37e4 | 90 |
| expr_181 | ExprNode | (unique, 0x10000411, 8) (unique, 0x100001a9, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6f37e4 | 91 |
| expr_183 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f37e4 | 92 |
| expr_185 | ExprNode | (unique, 0x100003f1, 8) (unique, 0x100003c1, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6f37e4 | 93 |
| expr_187 | ExprNode | (unique, 0x100003c1, 8) (unique, 0x10000411, 8) | — | — |
| stmt_188 | StmtNode | store | 0x6f37e8 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c9, 8), (unique, 0x22f00, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x6f37e8 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc6, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x6f37e8 | 96 |
| expr_193 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc6, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f37e8 | 97 |
| expr_195 | ExprNode | (unique, 0x100003d9, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f37e8 | 98 |
| expr_197 | ExprNode | (unique, 0x100003e1, 8) (unique, 0x100003d9, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6f37e8 | 99 |
| expr_199 | ExprNode | (unique, 0x10000421, 8) (unique, 0x10000419, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f37e8 | 100 |
| expr_201 | ExprNode | (unique, 0x10000419, 8) (unique, 0x100003e1, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6f37e8 | 101 |
| expr_203 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x10000421, 8) | — | — |
| stmt_204 | StmtNode | store | 0x6f37f0 | 102 |
| expr_205 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100002a9, 8), (unique, 0x10000431, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f37f0 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcf, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x6f37f0 | 104 |
| expr_209 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xcf, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6f37f0 | 105 |
| expr_211 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x6f37f0 | 106 |
| expr_213 | ExprNode | (unique, 0x10000429, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6f37f0 | 107 |
| expr_215 | ExprNode | (unique, 0x100002a9, 8) (unique, 0x100001e1, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x6f37f0 | 108 |
| expr_217 | ExprNode | (unique, 0x100001e1, 8) (unique, 0x10000429, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x6f37f0 | 109 |
| expr_219 | ExprNode | (unique, 0x10000431, 8) (unique, 0x100000c9, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6f37f8 | 110 |
| expr_221 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6f37f8 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6f3800 | 112 |
| expr_225 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0xf4, 4) | — | — |
| stmt_226 | StmtNode | call | 0x6f3804 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6f3804 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1cf, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6f3804 | 115 |
| expr_231 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1cf, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6f3810 | 116 |
| expr_233 | ExprNode | (unique, 0x23700, 8) (const, 0x85f136, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6f381c | 117 |
| expr_235 | ExprNode | (register, 0x4018, 4) (const, 0x1ac, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x6f3820 | 118 |
| expr_237 | ExprNode | None (ram, 0x6f38e4, 1) | — | — |
| stmt_238 | StmtNode | load | 0x6f3824 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6f3824 | 120 |
| expr_241 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6f3828 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_244 | StmtNode | branch | 0x6f382c | 122 |
| expr_245 | ExprNode | None (ram, 0x6f3898, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6f3830 | 123 |
| expr_247 | ExprNode | (unique, 0x31300, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_248 | StmtNode | branch | 0x6f3830 | 124 |
| expr_249 | ExprNode | None (ram, 0x6f38c4, 1), (unique, 0x31300, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x6f3834 | 125 |
| expr_251 | ExprNode | (register, 0x4098, 4) (const, 0xfe, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x6f3838 | 126 |
| expr_253 | ExprNode | None (ram, 0x6f389c, 1) | — | — |
| stmt_254 | StmtNode | load | 0x6f383c | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x6f383c | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6f3844 | 129 |
| expr_259 | ExprNode | (unique, 0x22f00, 4) (unique, 0x48f00, 4), (const, 0xf9, 4) | — | — |
| stmt_260 | StmtNode | call | 0x6f3848 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x6f3848 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x150, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6f3848 | 132 |
| expr_265 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x150, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6f3854 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (const, 0x85f157, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6f3860 | 134 |
| expr_269 | ExprNode | (register, 0x4018, 4) (const, 0x1ae, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6f3868 | 135 |
| expr_271 | ExprNode | (register, 0x4028, 1) (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x6f386c | 136 |
| expr_273 | ExprNode | None (ram, 0x6f38f0, 1) | — | — |
| stmt_274 | StmtNode | load | 0x6f3870 | 137 |
| expr_275 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6f3870 | 138 |
| expr_277 | ExprNode | (unique, 0x10000201, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6f3870 | 139 |
| expr_279 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000201, 8), (const, 0x8, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6f3874 | 140 |
| expr_281 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | branch | 0x6f3874 | 141 |
| expr_283 | ExprNode | None (ram, 0x6f3984, 1), (unique, 0x31500, 1) | — | — |
| stmt_284 | StmtNode | load | 0x6f387c | 142 |
| expr_285 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x10000221, 8) | — | — |
| stmt_286 | StmtNode | load | 0x6f387c | 143 |
| expr_287 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6f387c | 144 |
| expr_289 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6f387c | 145 |
| expr_291 | ExprNode | (unique, 0x10000221, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x6f387c | 146 |
| expr_293 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6f387c | 147 |
| expr_295 | ExprNode | (unique, 0x47f00, 8) (unique, 0x10000229, 8), (const, 0x4, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x6f3884 | 148 |
| expr_297 | ExprNode | (unique, 0x23d00, 4) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6f388c | 149 |
| expr_299 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0x3e8, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6f3890 | 150 |
| expr_301 | ExprNode | (unique, 0x79a00, 4) (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_302 | StmtNode | branch | 0x6f3894 | 151 |
| expr_303 | ExprNode | None (ram, 0x6f39d0, 1) | — | — |
| stmt_304 | StmtNode | assignment | 0x6f3898 | 152 |
| expr_305 | ExprNode | (register, 0x4098, 4) (const, 0x101, 4) | — | — |
| stmt_306 | StmtNode | call | 0x6f389c | 153 |
| expr_307 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6f389c | 154 |
| expr_309 | ExprNode | (register, 0x4098, 4) (register, 0x4098, 4), (register, 0x4098, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6f389c | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17f, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6f389c | 156 |
| expr_313 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x17f, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6f38a8 | 157 |
| expr_315 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6f38ac | 158 |
| expr_317 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6f38b0 | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6f38b8 | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x40400000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6f38bc | 161 |
| expr_323 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6f38c0 | 162 |
| expr_325 | ExprNode | (unique, 0x23d00, 4) (register, 0x4098, 4), (register, 0x4040, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6f38c0 | 163 |
| expr_327 | ExprNode | (unique, 0x1000045d, 8) (unique, 0x10000459, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6f38c0 | 164 |
| expr_329 | ExprNode | (unique, 0x10000459, 4) (unique, 0x23d00, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6f38c0 | 165 |
| expr_331 | ExprNode | (register, 0x40a0, 8) (unique, 0x1000045d, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6f38c4 | 166 |
| expr_333 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6f38c4 | 167 |
| expr_335 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6f38c4 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6f38c4 | 169 |
| expr_339 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_340 | StmtNode | call | 0x6f38c8 | 170 |
| expr_341 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6f38c8 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1aa, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6f38c8 | 172 |
| expr_345 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1aa, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6f38d4 | 173 |
| expr_347 | ExprNode | (unique, 0x23700, 8) (const, 0x85f147, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x6f38e0 | 174 |
| expr_349 | ExprNode | (register, 0x4018, 4) (const, 0x1ad, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6f38e4 | 175 |
| expr_351 | ExprNode | (register, 0x4020, 8) (unique, 0x23700, 8), (unique, 0x23700, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x6f38e4 | 176 |
| expr_353 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6f38e4 | 177 |
| expr_355 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (register, 0x4018, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6f38e4 | 178 |
| expr_357 | ExprNode | (register, 0x40a0, 4) (register, 0x40a0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6f38e4 | 179 |
| expr_359 | ExprNode | (register, 0x4028, 1) (const, 0x1, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x6f38e4 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6f38e4 | 181 |
| expr_363 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_364 | StmtNode | call | 0x6f38f0 | 182 |
| expr_365 | ExprNode | None (ram, 0x321140, 8), (unique, 0x10000465, 8), (const, 0x30, 4), (register... | — | — |
| stmt_366 | StmtNode | assignment | 0x6f38f0 | 183 |
| expr_367 | ExprNode | (register, 0x4020, 8) (unique, 0x23700, 8), (register, 0x4020, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x6f38f0 | 184 |
| expr_369 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x6f38f0 | 185 |
| expr_371 | ExprNode | (register, 0x4010, 4) (unique, 0x22f00, 4), (register, 0x40a0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6f38f0 | 186 |
| expr_373 | ExprNode | (register, 0x4018, 4) (register, 0x4018, 4), (register, 0x4018, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6f38f0 | 187 |
| expr_375 | ExprNode | (register, 0x4028, 1) (register, 0x4028, 1), (register, 0x4028, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x6f38f0 | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x168, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6f38f0 | 189 |
| expr_379 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6f38f0 | 190 |
| expr_381 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x168, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6f38f0 | 191 |
| expr_383 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x6f38f0 | 192 |
| expr_385 | ExprNode | (unique, 0x10000465, 8) (register, 0x4098, 8) | — | — |
| stmt_386 | StmtNode | branch | 0x6f38f4 | 193 |
| expr_387 | ExprNode | None (ram, 0x6f3a04, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x6f3904 | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_390 | StmtNode | load | 0x6f3914 | 195 |
| expr_391 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100002b1, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6f3914 | 196 |
| expr_393 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6f3914 | 197 |
| expr_395 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d9, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_396 | StmtNode | assignment | 0x6f3914 | 198 |
| expr_397 | ExprNode | (unique, 0x100002b1, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | load | 0x6f3918 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6f3918 | 200 |
| expr_401 | ExprNode | (unique, 0x100002c9, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6f3918 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c9, 8), (const, 0x708, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x6f391c | 202 |
| expr_405 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x6f391c | 203 |
| expr_407 | ExprNode | None (ram, 0x6f3950, 1), (unique, 0x31600, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x6f3920 | 204 |
| expr_409 | ExprNode | (unique, 0x100002e1, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6f3920 | 205 |
| expr_411 | ExprNode | (unique, 0x23700, 8) (unique, 0x100002e1, 8), (const, 0x584, 8) | — | — |
| stmt_412 | StmtNode | load | 0x6f3924 | 206 |
| expr_413 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100003f9, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x6f3924 | 207 |
| expr_415 | ExprNode | (unique, 0x100003f9, 8) (unique, 0x23700, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x6f3928 | 208 |
| expr_417 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6f3928 | 209 |
| expr_419 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6f3928 | 210 |
| expr_421 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_422 | StmtNode | branch | 0x6f3928 | 211 |
| expr_423 | ExprNode | None (ram, 0x6f3950, 1), (unique, 0x30c00, 1) | — | — |
| stmt_424 | StmtNode | assignment | 0x6f3928 | 212 |
| expr_425 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | load | 0x6f392c | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000399, 8) | — | — |
| stmt_428 | StmtNode | load | 0x6f392c | 214 |
| expr_429 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x6f392c | 215 |
| expr_431 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x6f392c | 216 |
| expr_433 | ExprNode | (unique, 0x10000309, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6f392c | 217 |
| expr_435 | ExprNode | (unique, 0x10000311, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x6f392c | 218 |
| expr_437 | ExprNode | (unique, 0xef00, 8) (unique, 0x100002f9, 8), (const, 0x68, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x6f392c | 219 |
| expr_439 | ExprNode | (unique, 0x10000329, 8) (unique, 0x10000311, 8), (const, 0x68, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x6f392c | 220 |
| expr_441 | ExprNode | (unique, 0x10000339, 8) (unique, 0x10000329, 8), (const, 0x0, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x6f392c | 221 |
| expr_443 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000339, 8), (const, 0x4, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x6f392c | 222 |
| expr_445 | ExprNode | (unique, 0x10000399, 8) (unique, 0x10000309, 8), (const, 0x0, 8) | — | — |
| stmt_446 | StmtNode | load | 0x6f3930 | 223 |
| expr_447 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x6f3930 | 224 |
| expr_449 | ExprNode | (unique, 0x10000351, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x6f3930 | 225 |
| expr_451 | ExprNode | (unique, 0x10000361, 8) (unique, 0x10000351, 8), (const, 0x68, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x6f3930 | 226 |
| expr_453 | ExprNode | (unique, 0x10000371, 8) (unique, 0x10000361, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x6f3930 | 227 |
| expr_455 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000371, 8), (const, 0x8, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x6f393c | 228 |
| expr_457 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x6f3940 | 229 |
| expr_459 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x6f3940 | 230 |
| expr_461 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x6f3944 | 231 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f36d4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6f36d4 | (unique, 0x100000e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000e1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x6f36d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e1, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e1, 8), (const, 0x10, 8) | inferred |
| 3 | 0x6f36dc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x6f36dc | if ((unique, 0x31600, 1)) goto (ram, 0x6f36fc, 1) |  | (ram, 0x6f36fc, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x6f36e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000f9, 8) | exact |
| 6 | 0x6f36e0 | (unique, 0x100000f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000f9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x6f36e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x6f36e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 9 | 0x6f36e8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 10 | 0x6f36e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x23, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x23, 4) | inferred |
| 11 | 0x6f36e8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x23, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x23, 4) | inferred |
| 12 | 0x6f36ec | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (register, 0x4008, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (register, 0x4008, 4) | inferred |
| 13 | 0x6f36f0 | if ((register, 0x108, 1)) goto (ram, 0x6f36fc, 1) |  | (ram, 0x6f36fc, 1), (register, 0x108, 1) | inferred |
| 14 | 0x6f36f4 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x6f36f4 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x6f36f4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000101, 8), (const, 0x10, 8) | inferred |
| 17 | 0x6f36fc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 18 | 0x6f36fc | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 19 | 0x6f3704 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x6f371c | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 21 | 0x6f3720 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x6f3720 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 23 | 0x6f3724 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x6f3724 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 25 | 0x6f3728 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x6f3728 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 27 | 0x6f372c | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0xef, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0xef, 4) | exact |
| 28 | 0x6f3730 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 29 | 0x6f3730 | if ((unique, 0x31500, 1)) goto (ram, 0x6f3870, 1) |  | (ram, 0x6f3870, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x6f3734 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 31 | 0x6f3738 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x2, 4) | inferred |
| 32 | 0x6f373c | if ((register, 0x108, 1)) goto (ram, 0x6f3870, 1) |  | (ram, 0x6f3870, 1), (register, 0x108, 1) | inferred |
| 33 | 0x6f3740 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x6f3740 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 35 | 0x6f3740 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000131, 8), (const, 0x8, 8) | inferred |
| 36 | 0x6f3744 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 37 | 0x6f3744 | if ((unique, 0x31500, 1)) goto (ram, 0x6f398c, 1) |  | (ram, 0x6f398c, 1), (unique, 0x31500, 1) | inferred |
| 38 | 0x6f374c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000151, 8) | exact |
| 39 | 0x6f374c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 40 | 0x6f374c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 41 | 0x6f374c | (unique, 0x10000151, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6f374c | (unique, 0x10000159, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000159, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 43 | 0x6f374c | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000159, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000159, 8), (const, 0x4, 8) | inferred |
| 44 | 0x6f3758 | (unique, 0x23d00, 4) = (unique, 0x48000, 4) + (unique, 0x47c00, 4) | (unique, 0x23d00, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | exact |
| 45 | 0x6f3760 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (ram, 0xcdc558, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | exact |
| 46 | 0x6f3768 | (unique, 0x2b00, 1) = int_sless((unique, 0x1000046d, 4), (const, 0x2af9, 4)) | (unique, 0x2b00, 1) | (unique, 0x1000046d, 4), (const, 0x2af9, 4) | inferred |
| 47 | 0x6f3768 | if ((unique, 0x2b00, 1)) goto (ram, 0x6f3998, 1) |  | (ram, 0x6f3998, 1), (unique, 0x2b00, 1) | inferred |
| 48 | 0x6f3768 | (unique, 0x1000046d, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x1000046d, 4) | (unique, 0x79a00, 4) | inferred |
| 49 | 0x6f3770 | (register, 0x5100, 4) = copy((const, 0x460ca000, 4)) | (register, 0x5100, 4) | (const, 0x460ca000, 4) | inferred |
| 50 | 0x6f3774 | branch((ram, 0x6f39ac, 1)) |  | (ram, 0x6f39ac, 1) | inferred |
| 51 | 0x6f3778 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xca, 4) | inferred |
| 52 | 0x6f377c | if ((register, 0x108, 1)) goto (ram, 0x6f3a04, 1) |  | (ram, 0x6f3a04, 1), (register, 0x108, 1) | inferred |
| 53 | 0x6f3780 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x6f3780 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 55 | 0x6f3784 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x6f3784 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 57 | 0x6f3788 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 58 | 0x6f3788 | if ((unique, 0x31500, 1)) goto (ram, 0x6f38f8, 1) |  | (ram, 0x6f38f8, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x6f378c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x6f378c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 61 | 0x6f3790 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 62 | 0x6f3790 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 63 | 0x6f3794 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 64 | 0x6f3794 | if ((unique, 0x31500, 1)) goto (ram, 0x6f3950, 1) |  | (ram, 0x6f3950, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x6f379c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 66 | 0x6f379c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8c, 4) | inferred |
| 67 | 0x6f379c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8c, 4) | inferred |
| 68 | 0x6f37a4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 69 | 0x6f37a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8f, 4) | inferred |
| 70 | 0x6f37a4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8f, 4) | inferred |
| 71 | 0x6f37b8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 72 | 0x6f37bc | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 73 | 0x6f37c0 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 74 | 0x6f37c4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x457a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x457a0000, 4) | inferred |
| 75 | 0x6f37c8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 76 | 0x6f37d0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3e8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3e8, 4) | exact |
| 77 | 0x6f37d4 | (ram, 0x32b7f0, 8)((unique, 0x10000401, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000401, 8) | inferred |
| 78 | 0x6f37d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xba, 4) | inferred |
| 79 | 0x6f37d4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xba, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xba, 4) | inferred |
| 80 | 0x6f37d4 | (unique, 0x10000401, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000401, 8) | (register, 0x4000, 8) | inferred |
| 81 | 0x6f37e0 | *((unique, 0x10000409, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000409, 8), (const, 0x0, 2) | exact |
| 82 | 0x6f37e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc1, 4) | inferred |
| 83 | 0x6f37e0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc1, 4) | inferred |
| 84 | 0x6f37e0 | (unique, 0x100003b1, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100003b1, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 85 | 0x6f37e0 | (unique, 0x10000191, 8) = ptrsub((unique, 0x100003b1, 8), (const, 0x8, 8)) | (unique, 0x10000191, 8) | (unique, 0x100003b1, 8), (const, 0x8, 8) | inferred |
| 86 | 0x6f37e0 | (unique, 0x10000409, 8) = cast((unique, 0x10000191, 8)) | (unique, 0x10000409, 8) | (unique, 0x10000191, 8) | inferred |
| 87 | 0x6f37e4 | *((unique, 0x100003f1, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100003f1, 8), (const, 0x0, 8) | exact |
| 88 | 0x6f37e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc4, 4) | inferred |
| 89 | 0x6f37e4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc4, 4) | inferred |
| 90 | 0x6f37e4 | (unique, 0x10000411, 8) = ptrsub((unique, 0x100001a9, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (unique, 0x100001a9, 8), (const, 0x0, 8) | inferred |
| 91 | 0x6f37e4 | (unique, 0x100001a9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001a9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 92 | 0x6f37e4 | (unique, 0x100003f1, 8) = ptrsub((unique, 0x100003c1, 8), (const, 0x0, 8)) | (unique, 0x100003f1, 8) | (unique, 0x100003c1, 8), (const, 0x0, 8) | inferred |
| 93 | 0x6f37e4 | (unique, 0x100003c1, 8) = cast((unique, 0x10000411, 8)) | (unique, 0x100003c1, 8) | (unique, 0x10000411, 8) | inferred |
| 94 | 0x6f37e8 | *((unique, 0x100001c9, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c9, 8), (unique, 0x22f00, 4) | exact |
| 95 | 0x6f37e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc6, 4) | inferred |
| 96 | 0x6f37e8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc6, 4) | inferred |
| 97 | 0x6f37e8 | (unique, 0x100003d9, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100003d9, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 98 | 0x6f37e8 | (unique, 0x100003e1, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x8, 8)) | (unique, 0x100003e1, 8) | (unique, 0x100003d9, 8), (const, 0x8, 8) | inferred |
| 99 | 0x6f37e8 | (unique, 0x10000421, 8) = (unique, 0x10000419, 8) + (const, 0x4, 8) | (unique, 0x10000421, 8) | (unique, 0x10000419, 8), (const, 0x4, 8) | exact |
| 100 | 0x6f37e8 | (unique, 0x10000419, 8) = cast((unique, 0x100003e1, 8)) | (unique, 0x10000419, 8) | (unique, 0x100003e1, 8) | inferred |
| 101 | 0x6f37e8 | (unique, 0x100001c9, 8) = cast((unique, 0x10000421, 8)) | (unique, 0x100001c9, 8) | (unique, 0x10000421, 8) | inferred |
| 102 | 0x6f37f0 | *((unique, 0x100002a9, 8)) = (unique, 0x10000431, 8) |  | (const, 0x1b1, 4), (unique, 0x100002a9, 8), (unique, 0x10000431, 8) | exact |
| 103 | 0x6f37f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcf, 4) | inferred |
| 104 | 0x6f37f0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xcf, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xcf, 4) | inferred |
| 105 | 0x6f37f0 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 106 | 0x6f37f0 | (unique, 0x10000429, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000429, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 107 | 0x6f37f0 | (unique, 0x100002a9, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x0, 8)) | (unique, 0x100002a9, 8) | (unique, 0x100001e1, 8), (const, 0x0, 8) | inferred |
| 108 | 0x6f37f0 | (unique, 0x100001e1, 8) = cast((unique, 0x10000429, 8)) | (unique, 0x100001e1, 8) | (unique, 0x10000429, 8) | inferred |
| 109 | 0x6f37f0 | (unique, 0x10000431, 8) = cast((unique, 0x100000c9, 8)) | (unique, 0x10000431, 8) | (unique, 0x100000c9, 8) | inferred |
| 110 | 0x6f37f8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x6f37f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 112 | 0x6f3800 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0xf4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0xf4, 4) | exact |
| 113 | 0x6f3804 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 114 | 0x6f3804 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cf, 4) | inferred |
| 115 | 0x6f3804 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1cf, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1cf, 4) | inferred |
| 116 | 0x6f3810 | (unique, 0x23700, 8) = copy((const, 0x85f136, 8)) | (unique, 0x23700, 8) | (const, 0x85f136, 8) | inferred |
| 117 | 0x6f381c | (register, 0x4018, 4) = copy((const, 0x1ac, 4)) | (register, 0x4018, 4) | (const, 0x1ac, 4) | inferred |
| 118 | 0x6f3820 | branch((ram, 0x6f38e4, 1)) |  | (ram, 0x6f38e4, 1) | inferred |
| 119 | 0x6f3824 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x6f3824 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 121 | 0x6f3828 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 122 | 0x6f382c | if ((register, 0x108, 1)) goto (ram, 0x6f3898, 1) |  | (ram, 0x6f3898, 1), (register, 0x108, 1) | inferred |
| 123 | 0x6f3830 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 124 | 0x6f3830 | if ((unique, 0x31300, 1)) goto (ram, 0x6f38c4, 1) |  | (ram, 0x6f38c4, 1), (unique, 0x31300, 1) | inferred |
| 125 | 0x6f3834 | (register, 0x4098, 4) = copy((const, 0xfe, 4)) | (register, 0x4098, 4) | (const, 0xfe, 4) | inferred |
| 126 | 0x6f3838 | branch((ram, 0x6f389c, 1)) |  | (ram, 0x6f389c, 1) | inferred |
| 127 | 0x6f383c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x6f383c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 129 | 0x6f3844 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0xf9, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0xf9, 4) | exact |
| 130 | 0x6f3848 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 131 | 0x6f3848 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x150, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x150, 4) | inferred |
| 132 | 0x6f3848 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x150, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x150, 4) | inferred |
| 133 | 0x6f3854 | (unique, 0x23700, 8) = copy((const, 0x85f157, 8)) | (unique, 0x23700, 8) | (const, 0x85f157, 8) | inferred |
| 134 | 0x6f3860 | (register, 0x4018, 4) = copy((const, 0x1ae, 4)) | (register, 0x4018, 4) | (const, 0x1ae, 4) | inferred |
| 135 | 0x6f3868 | (register, 0x4028, 1) = copy((const, 0x0, 1)) | (register, 0x4028, 1) | (const, 0x0, 1) | inferred |
| 136 | 0x6f386c | branch((ram, 0x6f38f0, 1)) |  | (ram, 0x6f38f0, 1) | inferred |
| 137 | 0x6f3870 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 138 | 0x6f3870 | (unique, 0x10000201, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000201, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 139 | 0x6f3870 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000201, 8), (const, 0x8, 8) | inferred |
| 140 | 0x6f3874 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 141 | 0x6f3874 | if ((unique, 0x31500, 1)) goto (ram, 0x6f3984, 1) |  | (ram, 0x6f3984, 1), (unique, 0x31500, 1) | inferred |
| 142 | 0x6f387c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000221, 8) | exact |
| 143 | 0x6f387c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 144 | 0x6f387c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 145 | 0x6f387c | (unique, 0x10000221, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 146 | 0x6f387c | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 147 | 0x6f387c | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000229, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000229, 8), (const, 0x4, 8) | inferred |
| 148 | 0x6f3884 | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) + (unique, 0x48000, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | exact |
| 149 | 0x6f388c | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0x3e8, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0x3e8, 4) | exact |
| 150 | 0x6f3890 | (unique, 0x79a00, 4) = (unique, 0x22f00, 4) - (ram, 0xcdc558, 4) | (unique, 0x79a00, 4) | (unique, 0x22f00, 4), (ram, 0xcdc558, 4) | exact |
| 151 | 0x6f3894 | branch((ram, 0x6f39d0, 1)) |  | (ram, 0x6f39d0, 1) | inferred |
| 152 | 0x6f3898 | (register, 0x4098, 4) = copy((const, 0x101, 4)) | (register, 0x4098, 4) | (const, 0x101, 4) | inferred |
| 153 | 0x6f389c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 154 | 0x6f389c | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 155 | 0x6f389c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17f, 4) | inferred |
| 156 | 0x6f389c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x17f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x17f, 4) | inferred |
| 157 | 0x6f38a8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 158 | 0x6f38ac | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 159 | 0x6f38b0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 160 | 0x6f38b8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 161 | 0x6f38bc | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 162 | 0x6f38c0 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (register, 0x4040, 4) | exact |
| 163 | 0x6f38c0 | (unique, 0x1000045d, 8) = int_zext((unique, 0x10000459, 4)) | (unique, 0x1000045d, 8) | (unique, 0x10000459, 4) | inferred |
| 164 | 0x6f38c0 | (unique, 0x10000459, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000459, 4) | (unique, 0x23d00, 4) | inferred |
| 165 | 0x6f38c0 | (register, 0x40a0, 8) = cast((unique, 0x1000045d, 8)) | (register, 0x40a0, 8) | (unique, 0x1000045d, 8) | inferred |
| 166 | 0x6f38c4 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 167 | 0x6f38c4 | (register, 0x40a0, 4) = subpiece((register, 0x40a0, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 168 | 0x6f38c4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 169 | 0x6f38c4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 170 | 0x6f38c8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 171 | 0x6f38c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1aa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1aa, 4) | inferred |
| 172 | 0x6f38c8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1aa, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1aa, 4) | inferred |
| 173 | 0x6f38d4 | (unique, 0x23700, 8) = copy((const, 0x85f147, 8)) | (unique, 0x23700, 8) | (const, 0x85f147, 8) | inferred |
| 174 | 0x6f38e0 | (register, 0x4018, 4) = copy((const, 0x1ad, 4)) | (register, 0x4018, 4) | (const, 0x1ad, 4) | inferred |
| 175 | 0x6f38e4 | (register, 0x4020, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 176 | 0x6f38e4 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 177 | 0x6f38e4 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (register, 0x4018, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (register, 0x4018, 4) | inferred |
| 178 | 0x6f38e4 | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 179 | 0x6f38e4 | (register, 0x4028, 1) = copy((const, 0x1, 1)) | (register, 0x4028, 1) | (const, 0x1, 1) | inferred |
| 180 | 0x6f38e4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 181 | 0x6f38e4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 182 | 0x6f38f0 | (ram, 0x321140, 8)((unique, 0x10000465, 8), (const, 0x30, 4), (register, 0x4010, 4), (const, 0x40800000, 4), (register, 0x4018, 4), (register, 0x4020, 8), (register, 0x4028, 1)) |  | (ram, 0x321140, 8), (unique, 0x10000465, 8), (const, 0x30, 4), (reg... | inferred |
| 183 | 0x6f38f0 | (register, 0x4020, 8) = phi((unique, 0x23700, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (unique, 0x23700, 8), (register, 0x4020, 8) | inferred |
| 184 | 0x6f38f0 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 185 | 0x6f38f0 | (register, 0x4010, 4) = phi((unique, 0x22f00, 4), (register, 0x40a0, 4)) | (register, 0x4010, 4) | (unique, 0x22f00, 4), (register, 0x40a0, 4) | inferred |
| 186 | 0x6f38f0 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (register, 0x4018, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (register, 0x4018, 4) | inferred |
| 187 | 0x6f38f0 | (register, 0x4028, 1) = phi((register, 0x4028, 1), (register, 0x4028, 1)) | (register, 0x4028, 1) | (register, 0x4028, 1), (register, 0x4028, 1) | inferred |
| 188 | 0x6f38f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x168, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x168, 4) | inferred |
| 189 | 0x6f38f0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 190 | 0x6f38f0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x168, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x168, 4) | inferred |
| 191 | 0x6f38f0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 192 | 0x6f38f0 | (unique, 0x10000465, 8) = cast((register, 0x4098, 8)) | (unique, 0x10000465, 8) | (register, 0x4098, 8) | inferred |
| 193 | 0x6f38f4 | branch((ram, 0x6f3a04, 1)) |  | (ram, 0x6f3a04, 1) | inferred |
| 194 | 0x6f3904 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 195 | 0x6f3914 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100002b1, 8) | exact |
| 196 | 0x6f3914 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 197 | 0x6f3914 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d9, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d9, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 198 | 0x6f3914 | (unique, 0x100002b1, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 199 | 0x6f3918 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 200 | 0x6f3918 | (unique, 0x100002c9, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002c9, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 201 | 0x6f3918 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c9, 8), (const, 0x708, 8) | inferred |
| 202 | 0x6f391c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 203 | 0x6f391c | if ((unique, 0x31600, 1)) goto (ram, 0x6f3950, 1) |  | (ram, 0x6f3950, 1), (unique, 0x31600, 1) | inferred |
| 204 | 0x6f3920 | (unique, 0x100002e1, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 205 | 0x6f3920 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x100002e1, 8), (const, 0x584, 8) | inferred |
| 206 | 0x6f3924 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003f9, 8) | exact |
| 207 | 0x6f3924 | (unique, 0x100003f9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100003f9, 8) | (unique, 0x23700, 8) | inferred |
| 208 | 0x6f3928 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 209 | 0x6f3928 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 210 | 0x6f3928 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 211 | 0x6f3928 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f3950, 1) |  | (ram, 0x6f3950, 1), (unique, 0x30c00, 1) | inferred |
| 212 | 0x6f3928 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 213 | 0x6f392c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000399, 8) | exact |
| 214 | 0x6f392c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 215 | 0x6f392c | (unique, 0x100002f9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 216 | 0x6f392c | (unique, 0x10000309, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 217 | 0x6f392c | (unique, 0x10000311, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 218 | 0x6f392c | (unique, 0xef00, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100002f9, 8), (const, 0x68, 8) | inferred |
| 219 | 0x6f392c | (unique, 0x10000329, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x68, 8)) | (unique, 0x10000329, 8) | (unique, 0x10000311, 8), (const, 0x68, 8) | inferred |
| 220 | 0x6f392c | (unique, 0x10000339, 8) = ptrsub((unique, 0x10000329, 8), (const, 0x0, 8)) | (unique, 0x10000339, 8) | (unique, 0x10000329, 8), (const, 0x0, 8) | inferred |
| 221 | 0x6f392c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000339, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000339, 8), (const, 0x4, 8) | inferred |
| 222 | 0x6f392c | (unique, 0x10000399, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x0, 8)) | (unique, 0x10000399, 8) | (unique, 0x10000309, 8), (const, 0x0, 8) | inferred |
| 223 | 0x6f3930 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 224 | 0x6f3930 | (unique, 0x10000351, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000351, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 225 | 0x6f3930 | (unique, 0x10000361, 8) = ptrsub((unique, 0x10000351, 8), (const, 0x68, 8)) | (unique, 0x10000361, 8) | (unique, 0x10000351, 8), (const, 0x68, 8) | inferred |
| 226 | 0x6f3930 | (unique, 0x10000371, 8) = ptrsub((unique, 0x10000361, 8), (const, 0x0, 8)) | (unique, 0x10000371, 8) | (unique, 0x10000361, 8), (const, 0x0, 8) | inferred |
| 227 | 0x6f3930 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000371, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000371, 8), (const, 0x8, 8) | inferred |
| 228 | 0x6f393c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 229 | 0x6f3940 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 230 | 0x6f3940 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 231 | 0x6f3944 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 232 | 0x6f3944 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 233 | 0x6f394c | (unique, 0x2800, 1) = float_less((const, 0x3d23d70b, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x3d23d70b, 4), (register, 0x5000, 4) | inferred |
| 234 | 0x6f394c | if ((unique, 0x2800, 1)) goto (ram, 0x6f378c, 1) |  | (ram, 0x6f378c, 1), (unique, 0x2800, 1) | inferred |
| 235 | 0x6f3954 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 236 | 0x6f3954 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd3, 4) | inferred |
| 237 | 0x6f3954 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd3, 4) | inferred |
| 238 | 0x6f395c | (ram, 0x32b7f0, 8)((unique, 0x10000439, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000439, 8) | inferred |
| 239 | 0x6f395c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd6, 4) | inferred |
| 240 | 0x6f395c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd6, 4) | inferred |
| 241 | 0x6f395c | (unique, 0x10000439, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000439, 8) | (register, 0x4000, 8) | inferred |
| 242 | 0x6f396c | *((unique, 0x10000441, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000441, 8), (const, 0x0, 2) | exact |
| 243 | 0x6f396c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xde, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xde, 4) | inferred |
| 244 | 0x6f396c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xde, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xde, 4) | inferred |
| 245 | 0x6f396c | (unique, 0x10000249, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000249, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 246 | 0x6f396c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000249, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000249, 8), (const, 0x18, 8) | inferred |
| 247 | 0x6f396c | (unique, 0x10000441, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10000441, 8) | (unique, 0xbe00, 8) | inferred |
| 248 | 0x6f3970 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 249 | 0x6f3970 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe1, 4) | inferred |
| 250 | 0x6f3970 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe1, 4) | inferred |
| 251 | 0x6f3970 | (unique, 0x10000261, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000261, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 252 | 0x6f3970 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000261, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000261, 8), (const, 0x10, 8) | inferred |
| 253 | 0x6f3978 | *((unique, 0x100003a1, 8)) = (unique, 0x10000449, 8) |  | (const, 0x1b1, 4), (unique, 0x100003a1, 8), (unique, 0x10000449, 8) | exact |
| 254 | 0x6f3978 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xea, 4) | inferred |
| 255 | 0x6f3978 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xea, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xea, 4) | inferred |
| 256 | 0x6f3978 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 257 | 0x6f3978 | (unique, 0x10000281, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x6f3978 | (unique, 0x100002b9, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x0, 8)) | (unique, 0x100002b9, 8) | (unique, 0x10000281, 8), (const, 0x0, 8) | inferred |
| 259 | 0x6f3978 | (unique, 0x10000389, 8) = ptrsub((unique, 0x100002b9, 8), (const, 0x0, 8)) | (unique, 0x10000389, 8) | (unique, 0x100002b9, 8), (const, 0x0, 8) | inferred |
| 260 | 0x6f3978 | (unique, 0x100003a1, 8) = ptrsub((unique, 0x10000389, 8), (const, 0x0, 8)) | (unique, 0x100003a1, 8) | (unique, 0x10000389, 8), (const, 0x0, 8) | inferred |
| 261 | 0x6f3978 | (unique, 0x10000449, 8) = cast((unique, 0x100000d1, 8)) | (unique, 0x10000449, 8) | (unique, 0x100000d1, 8) | inferred |
| 262 | 0x6f397c | *((unique, 0x10000451, 8)) = (const, 0x2710, 4) |  | (const, 0x1b1, 4), (unique, 0x10000451, 8), (const, 0x2710, 4) | exact |
| 263 | 0x6f397c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xec, 4) | inferred |
| 264 | 0x6f397c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xec, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xec, 4) | inferred |
| 265 | 0x6f397c | (unique, 0x10000289, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 266 | 0x6f397c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000289, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (unique, 0x10000289, 8), (const, 0x1c, 8) | inferred |
| 267 | 0x6f397c | (unique, 0x10000451, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000451, 8) | (unique, 0xc000, 8) | inferred |
| 268 | 0x6f3980 | branch((ram, 0x6f3a04, 1)) |  | (ram, 0x6f3a04, 1) | inferred |
| 269 | 0x6f3984 | (register, 0x40a0, 4) = copy((const, 0x3e8, 4)) | (register, 0x40a0, 4) | (const, 0x3e8, 4) | inferred |
| 270 | 0x6f3988 | branch((ram, 0x6f39d0, 1)) |  | (ram, 0x6f39d0, 1) | inferred |
| 271 | 0x6f3990 | (register, 0x5100, 4) = copy((const, 0xc4fa0000, 4)) | (register, 0x5100, 4) | (const, 0xc4fa0000, 4) | inferred |
| 272 | 0x6f3994 | branch((ram, 0x6f39ac, 1)) |  | (ram, 0x6f39ac, 1) | inferred |
| 273 | 0x6f3998 | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) + (unique, 0x48000, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | exact |
| 274 | 0x6f39a0 | (unique, 0x79a00, 4) = (unique, 0x23d00, 4) - (ram, 0xcdc558, 4) | (unique, 0x79a00, 4) | (unique, 0x23d00, 4), (ram, 0xcdc558, 4) | exact |
| 275 | 0x6f39a4 | (unique, 0x78c00, 4) = (unique, 0x79a00, 4) + (const, 0xfffff830, 4) | (unique, 0x78c00, 4) | (unique, 0x79a00, 4), (const, 0xfffff830, 4) | exact |
| 276 | 0x6f39a8 | (register, 0x5100, 4) = int2float((unique, 0x10000471, 4)) | (register, 0x5100, 4) | (unique, 0x10000471, 4) | inferred |
| 277 | 0x6f39a8 | (unique, 0x10000471, 4) = cast((unique, 0x78c00, 4)) | (unique, 0x10000471, 4) | (unique, 0x78c00, 4) | inferred |
| 278 | 0x6f39ac | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 279 | 0x6f39ac | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 280 | 0x6f39ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x234, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x234, 4) | inferred |
| 281 | 0x6f39ac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x234, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x234, 4) | inferred |
| 282 | 0x6f39b8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 283 | 0x6f39bc | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 284 | 0x6f39c0 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 285 | 0x6f39c4 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 286 | 0x6f39c8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 287 | 0x6f39cc | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xbb8, 4) | exact |
| 288 | 0x6f39d0 | (register, 0x40a0, 4) = phi((unique, 0x22f00, 4), (unique, 0x79a00, 4), (register, 0x40a0, 4)) | (register, 0x40a0, 4) | (unique, 0x22f00, 4), (unique, 0x79a00, 4), (register, 0x40a0, 4) | inferred |
| 289 | 0x6f39d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 290 | 0x6f39d0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 291 | 0x6f39d4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 292 | 0x6f39d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x258, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x258, 4) | inferred |
| 293 | 0x6f39d4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x258, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x258, 4) | inferred |
| 294 | 0x6f3a00 | (ram, 0x32b460, 8)((register, 0x4000, 8), (const, 0x2f, 4), (unique, 0x22f00, 4), (const, 0x40800000, 4), (const, 0xc0800000, 4), (register, 0x40a0, 4), (const, 0x1a2, 4), (unique, 0x100000c1, 8), (const, 0x1, 1)) |  | (ram, 0x32b460, 8), (register, 0x4000, 8), (const, 0x2f, 4), (uniqu... | inferred |
| 295 | 0x6f3a00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x272, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x272, 4) | inferred |
| 296 | 0x6f3a00 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x272, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x272, 4) | inferred |
| 297 | 0x6f3a00 | (unique, 0x100000c1, 8) = copy((const, 0x85f12d, 8)) | (unique, 0x100000c1, 8) | (const, 0x85f12d, 8) | inferred |
| 298 | 0x6f3a04 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 299 | 0x6f3a04 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4098, 8)... | inferred |
| 300 | 0x6f3a04 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 301 | 0x6f3a04 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 302 | 0x6f3a04 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 303 | 0x6f3a04 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 304 | 0x6f3a04 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 305 | 0x6f3a18 | return (unique, 0x10000475, 8) |  | (const, 0x0, 8), (unique, 0x10000475, 8) | inferred |
| 306 | 0x6f3a18 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 307 | 0x6f3a18 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 308 | 0x6f3a18 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 309 | 0x6f3a18 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 310 | 0x6f3a18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 311 | 0x6f3a18 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 312 | 0x6f3a18 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 313 | 0x6f3a18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 314 | 0x6f3a18 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 315 | 0x6f3a18 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 316 | 0x6f3a18 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 317 | 0x6f3a18 | (unique, 0x10000475, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000475, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 36 | **Edges:** 52

```mermaid
flowchart TD
    BB0["Block 0\n0x6f36bc\n0x6f36dc"]
    BB1["Block 1\n0x6f36e0\n0x6f36f0"]
    BB2["Block 2\n0x6f36f4\n0x6f3a18"]
    BB3["Block 3\n0x6f36fc\n0x6f371c"]
    BB4["Block 4\n0x6f3778\n0x6f377c"]
    BB5["Block 5\n0x6f3a04\n0x6f3a18"]
    BB6["Block 6\n0x6f3780\n0x6f3788"]
    BB7["Block 7\n0x6f38f8\n0x6f391c"]
    BB8["Block 8\n0x6f3920\n0x6f3928"]
    BB9["Block 9\n0x6f392c\n0x6f394c"]
    BB10["Block 10\n0x6f378c\n0x6f3794"]
    BB11["Block 11\n0x6f3798\n0x6f3a18"]
    BB12["Block 12\n0x6f3950\n0x6f3980"]
    BB13["Block 13\n0x6f383c\n0x6f386c"]
    BB14["Block 14\n0x6f3824\n0x6f382c"]
    BB15["Block 15\n0x6f3898\n0x6f3898"]
    BB16["Block 16\n0x6f3830\n0x6f3830"]
    BB17["Block 17\n0x6f3834\n0x6f3838"]
    BB18["Block 18\n0x6f389c\n0x6f38c0"]
    BB19["Block 19\n0x6f38c4\n0x6f38e0"]
    BB20["Block 20\n0x6f37f8\n0x6f3820"]
    BB21["Block 21\n0x6f38e4\n0x6f38ec"]
    BB22["Block 22\n0x6f38f0\n0x6f38f4"]
    BB23["Block 23\n0x6f3720\n0x6f3730"]
    BB24["Block 24\n0x6f3734\n0x6f373c"]
    BB25["Block 25\n0x6f3870\n0x6f3874"]
    BB26["Block 26\n0x6f3984\n0x6f3988"]
    BB27["Block 27\n0x6f3878\n0x6f3894"]
    BB28["Block 28\n0x6f3740\n0x6f3744"]
    BB29["Block 29\n0x6f398c\n0x6f3994"]
    BB30["Block 30\n0x6f3748\n0x6f3768"]
    BB31["Block 31\n0x6f3998\n0x6f39a8"]
    BB32["Block 32\n0x6f376c\n0x6f3774"]
    BB33["Block 33\n0x6f39ac\n0x6f39cc"]
    BB34["Block 34\n0x6f39d0\n0x6f3a00"]
    BB35["Block 35\n0x6f3a04\n0x6f3a18"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB3 -->|"switch case"| BB23
    BB3 -->|"switch case"| BB35
    BB3 -->|"switch case"| BB20
    BB3 -->|"switch case"| BB14
    BB3 -->|"switch case"| BB13
    BB3 -->|"switch case"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB35
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB12 -->|"fallthrough"| BB35
    BB13 -->|"fallthrough"| BB22
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB18
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB35
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB34
    BB27 -->|"fallthrough"| BB34
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB33
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB35
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f36bc | 0x6f36dc | 0 | 2 |
| 1 | 0x6f36e0 | 0x6f36f0 | 1 | 2 |
| 2 | 0x6f36f4 | 0x6f3a18 | 1 | 0 |
| 3 | 0x6f36fc | 0x6f371c | 2 | 6 |
| 4 | 0x6f3778 | 0x6f377c | 1 | 2 |
| 5 | 0x6f3a04 | 0x6f3a18 | 1 | 0 |
| 6 | 0x6f3780 | 0x6f3788 | 1 | 2 |
| 7 | 0x6f38f8 | 0x6f391c | 1 | 2 |
| 8 | 0x6f3920 | 0x6f3928 | 1 | 2 |
| 9 | 0x6f392c | 0x6f394c | 1 | 2 |
| 10 | 0x6f378c | 0x6f3794 | 2 | 2 |
| 11 | 0x6f3798 | 0x6f3a18 | 1 | 0 |
| 12 | 0x6f3950 | 0x6f3980 | 4 | 1 |
| 13 | 0x6f383c | 0x6f386c | 1 | 1 |
| 14 | 0x6f3824 | 0x6f382c | 1 | 2 |
| 15 | 0x6f3898 | 0x6f3898 | 1 | 1 |
| 16 | 0x6f3830 | 0x6f3830 | 1 | 2 |
| 17 | 0x6f3834 | 0x6f3838 | 1 | 1 |
| 18 | 0x6f389c | 0x6f38c0 | 2 | 1 |
| 19 | 0x6f38c4 | 0x6f38e0 | 2 | 1 |
| 20 | 0x6f37f8 | 0x6f3820 | 1 | 1 |
| 21 | 0x6f38e4 | 0x6f38ec | 2 | 1 |
| 22 | 0x6f38f0 | 0x6f38f4 | 2 | 1 |
| 23 | 0x6f3720 | 0x6f3730 | 1 | 2 |
| 24 | 0x6f3734 | 0x6f373c | 1 | 2 |
| 25 | 0x6f3870 | 0x6f3874 | 2 | 2 |
| 26 | 0x6f3984 | 0x6f3988 | 1 | 1 |
| 27 | 0x6f3878 | 0x6f3894 | 1 | 1 |
| 28 | 0x6f3740 | 0x6f3744 | 1 | 2 |
| 29 | 0x6f398c | 0x6f3994 | 1 | 1 |
| 30 | 0x6f3748 | 0x6f3768 | 1 | 2 |
| 31 | 0x6f3998 | 0x6f39a8 | 1 | 1 |
| 32 | 0x6f376c | 0x6f3774 | 1 | 1 |
| 33 | 0x6f39ac | 0x6f39cc | 3 | 1 |
| 34 | 0x6f39d0 | 0x6f3a00 | 3 | 1 |
| 35 | 0x6f3a04 | 0x6f3a18 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x6f36bc\n0x6f36df"]
    BB1["Block 1\n0x6f36e0\n0x6f36f3"]
    BB2["Block 2\n0x6f36f4\n0x6f36fb"]
    BB3["Block 3\n0x6f36fc\n0x6f370b"]
    BB4["Block 4\n0x6f370c\n0x6f371b"]
    BB5["Block 5\n0x6f371c\n0x6f371f"]
    BB6["Block 6\n0x6f3720\n0x6f3733"]
    BB7["Block 7\n0x6f3734\n0x6f373f"]
    BB8["Block 8\n0x6f3740\n0x6f3747"]
    BB9["Block 9\n0x6f3748\n0x6f376b"]
    BB10["Block 10\n0x6f376c\n0x6f3777"]
    BB11["Block 11\n0x6f3778\n0x6f377f"]
    BB12["Block 12\n0x6f3780\n0x6f378b"]
    BB13["Block 13\n0x6f378c\n0x6f3797"]
    BB14["Block 14\n0x6f3798\n0x6f37f7"]
    BB15["Block 15\n0x6f37f8\n0x6f3823"]
    BB16["Block 16\n0x6f3824\n0x6f382f"]
    BB17["Block 17\n0x6f3830\n0x6f3833"]
    BB18["Block 18\n0x6f3834\n0x6f383b"]
    BB19["Block 19\n0x6f383c\n0x6f386f"]
    BB20["Block 20\n0x6f3870\n0x6f3877"]
    BB21["Block 21\n0x6f3878\n0x6f3897"]
    BB22["Block 22\n0x6f3898\n0x6f389b"]
    BB23["Block 23\n0x6f389c\n0x6f38c3"]
    BB24["Block 24\n0x6f38c4\n0x6f38e3"]
    BB25["Block 25\n0x6f38e4\n0x6f38ef"]
    BB26["Block 26\n0x6f38f0\n0x6f38f7"]
    BB27["Block 27\n0x6f38f8\n0x6f391f"]
    BB28["Block 28\n0x6f3920\n0x6f392b"]
    BB29["Block 29\n0x6f392c\n0x6f394f"]
    BB30["Block 30\n0x6f3950\n0x6f3983"]
    BB31["Block 31\n0x6f3984\n0x6f398b"]
    BB32["Block 32\n0x6f398c\n0x6f3997"]
    BB33["Block 33\n0x6f3998\n0x6f39ab"]
    BB34["Block 34\n0x6f39ac\n0x6f39cf"]
    BB35["Block 35\n0x6f39d0\n0x6f3a03"]
    BB36["Block 36\n0x6f3a04\n0x6f3a1b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB36
    BB3 -->|"CONDITIONAL JUMP"| BB11
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB36
    BB5 -->|"COMPUTED JUMP"| BB15
    BB5 -->|"COMPUTED JUMP"| BB16
    BB5 -->|"COMPUTED JUMP"| BB19
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB32
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB33
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB34
    BB11 -->|"CONDITIONAL JUMP"| BB36
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB27
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB30
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB36
    BB15 -->|"UNCONDITIONAL JUMP"| BB25
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB24
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB23
    BB19 -->|"UNCONDITIONAL JUMP"| BB26
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB35
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB36
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB13
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB36
    BB31 -->|"UNCONDITIONAL JUMP"| BB35
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f36bc | 0x6f36df | 9 |
| 1 | 0x6f36e0 | 0x6f36f3 | 5 |
| 2 | 0x6f36f4 | 0x6f36fb | 2 |
| 3 | 0x6f36fc | 0x6f370b | 4 |
| 4 | 0x6f370c | 0x6f371b | 4 |
| 5 | 0x6f371c | 0x6f371f | 1 |
| 6 | 0x6f3720 | 0x6f3733 | 5 |
| 7 | 0x6f3734 | 0x6f373f | 3 |
| 8 | 0x6f3740 | 0x6f3747 | 2 |
| 9 | 0x6f3748 | 0x6f376b | 9 |
| 10 | 0x6f376c | 0x6f3777 | 3 |
| 11 | 0x6f3778 | 0x6f377f | 2 |
| 12 | 0x6f3780 | 0x6f378b | 3 |
| 13 | 0x6f378c | 0x6f3797 | 3 |
| 14 | 0x6f3798 | 0x6f37f7 | 24 |
| 15 | 0x6f37f8 | 0x6f3823 | 11 |
| 16 | 0x6f3824 | 0x6f382f | 3 |
| 17 | 0x6f3830 | 0x6f3833 | 1 |
| 18 | 0x6f3834 | 0x6f383b | 2 |
| 19 | 0x6f383c | 0x6f386f | 13 |
| 20 | 0x6f3870 | 0x6f3877 | 2 |
| 21 | 0x6f3878 | 0x6f3897 | 8 |
| 22 | 0x6f3898 | 0x6f389b | 1 |
| 23 | 0x6f389c | 0x6f38c3 | 10 |
| 24 | 0x6f38c4 | 0x6f38e3 | 8 |
| 25 | 0x6f38e4 | 0x6f38ef | 3 |
| 26 | 0x6f38f0 | 0x6f38f7 | 2 |
| 27 | 0x6f38f8 | 0x6f391f | 10 |
| 28 | 0x6f3920 | 0x6f392b | 3 |
| 29 | 0x6f392c | 0x6f394f | 9 |
| 30 | 0x6f3950 | 0x6f3983 | 13 |
| 31 | 0x6f3984 | 0x6f398b | 2 |
| 32 | 0x6f398c | 0x6f3997 | 3 |
| 33 | 0x6f3998 | 0x6f39ab | 5 |
| 34 | 0x6f39ac | 0x6f39cf | 9 |
| 35 | 0x6f39d0 | 0x6f3a03 | 13 |
| 36 | 0x6f3a04 | 0x6f3a1b | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 6 | 10 |
| 10 | 11 |
| 6 | 12 |
| 3 | 13 |
| 3 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 14 | 18 |
| 14 | 19 |
| 3 | 20 |
| 3 | 21 |
| 3 | 22 |
| 3 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 24 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 28 | 33 |
| 23 | 34 |
| 3 | 35 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 6 | 0..5 | 23, 35, 20, 14, 13, 4 | out_edges=6 |
| jump_table_candidate | 2 | 0x6f371c | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSunbathe * |
| parameter | iSubTaskType | int |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000409, 8) |
| global_write | addr: (unique, 0x100003f1, 8) |
| global_write | addr: (unique, 0x100001c9, 8) |
| global_write | addr: (unique, 0x100002a9, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x321140, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000441, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100003a1, 8) |
| global_write | addr: (unique, 0x10000451, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b460, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x10000475 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CreateSubTask
    None_callee[""]
    CreateSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    rand_callee["rand"]
    CreateSubTask -->|"call"| rand_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    rand_callee["rand"]
    CreateSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateSubTask -->|"call"| CTaskSimpleRunAnim_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
    rand_callee["rand"]
    CreateSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunTimedAnim_callee["CTaskSimpleRunTimedAnim"]
    CreateSubTask -->|"call"| CTaskSimpleRunTimedAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexSunbathe` | `0x6f3270` |
| `CreateFirstSubTask` | `CTaskComplexSunbathe` | `0x6f3a64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f36e8` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6f379c` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6f37a4` | No | Yes | rand |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f37d4` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x6f3804` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x6f3848` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6f389c` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x6f38c8` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x321140` | `0x6f38f0` | No | Yes | CTaskSimpleRunAnim |
| `operator_new` | `CTask` | `0x32c460` | `0x6f3954` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6f395c` | No | Yes | CTaskSimple |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6f39ac` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x6f39d4` | No | Yes | operator_new |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x32b460` | `0x6f3a00` | No | Yes | CTaskSimpleRunTimedAnim |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f950` | — | — | INDIRECTION | No | Yes |
| `0x8ee098` | — | — | DATA | No | Yes |
| `0x6f3c34` | CTaskComplexSunbathe::CreateFirstSubTask | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3434` | CTaskComplexSunbathe::CreateNextSubTask | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f3498` | CTaskComplexSunbathe::CreateNextSubTask | CTaskComplexSunbathe | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSunbathe::CreateSubTask | CTaskComplexSunbathe | WRITE | Yes | Yes |

## Class Context: `CTaskComplexSunbathe`

```mermaid
classDiagram
    class CTaskComplexSunbathe {
        CTaskComplex super_CTaskComplex
        bool m_bStartStanding
        bool m_bBathing
        bool m_bBeachAnimsReferenced
        bool m_bSunbatheAnimsReferenced
        CTaskComplexSunbathe()
        CanSunbathe()
        CTaskComplexSunbathe()
        CTaskComplexSunbathe()
        virtual ~CTaskComplexSunbathe()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x934d68`
