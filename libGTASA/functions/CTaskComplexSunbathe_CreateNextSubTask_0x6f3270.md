# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexSunbathe::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6f3270` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexSunbathe * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexSunbathe` |
| **Class** | `CTaskComplexSunbathe` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 247 |
| **Body Range** | `0x6f3270` .. `0x6f364b` |

## Function Metadata

**Comment:**

TaskBasic.cpp:2748
DWARF DIE: edb754
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexSunbathe * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6f3270
 * Qualified namespace: CTaskComplexSunbathe
 * Class / struct (namespace): CTaskComplexSunbathe
 * Signature: CTask * CreateNextSubTask(CTaskComplexSunbathe * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Add @ 0x329860 | CInterestingEvents
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CreateSubTask @ 0x6f36bc | CTaskComplexSunbathe
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x321140 | CTaskSimpleRunAnim
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: AnimationId | AnimationId
 * TYPE: CTask * | CTask
 * TYPE: char * | char
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexSunbathe * | CTaskComplexSunbathe
 * TYPE: eSunbatherType | eSunbatherType
 * TYPE: bool | bool
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskBasic.cpp:2748
   DWARF DIE: edb754
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexSunbathe * this, CPed * pPed) */

CTask * __thiscall CTaskComplexSunbathe::CreateNextSubTask(CTaskComplexSunbathe *this,CPed *pPed)

{
  uint32 uVar1;
  uint32 uVar2;
  int iVar3;
  uint uVar4;
  CTask *pCVar5;
  AnimationId animID;
  CPed *in_x2;
  char *pTaskName;
  bool bHoldLastFrame;
  eSunbatherType eVar6;
  CVehicle *pCVar7;
  CTaskSimpleRunAnim *this_00;
  float fVar8;
  float fVar9;
  float fVar10;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  if ((pPed->m_nPedType == 0x16) || (pPed->m_nPedType == 5)) {
    CInterestingEvents::Add(&g_InterestingEvents,EPedSunbathing,(CEntity *)pPed);
    in_x2 = pPed;
  }
  iVar3 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  uVar2 = CTimer::m_snTimeInMilliseconds;
  this_00 = (CTaskSimpleRunAnim *)0x0;
  switch(iVar3) {
  case 0x1a2:
    if (this->m_pSunbatheAnimBlock->m_loaded == false) {
      iVar3 = 0xca;
LAB_006f3488:
      pCVar5 = CreateSubTask(this,iVar3,in_x2);
      return pCVar5;
    }
                    /* Begin: inline bool CanSunbathe(void)
                       Begin: inline uint8 GetGameClockHours(void) */
                    /* Begin: inline bool IsSunny(Int16 WeatherType) */
    if (((CClock::ms_nGameClockHours - 10 < 8) && ((ushort)CWeather::NewWeatherType < 0x13)) &&
       ((1 << (ulong)((ushort)CWeather::NewWeatherType & 0x1f) & 0x66c6fU) != 0)) {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
      if ((this->m_BathingTimer).m_bIsActive != '\0') {
        if ((this->m_BathingTimer).m_bIsStopped == '\0') {
          uVar1 = (this->m_BathingTimer).m_iStartTime;
        }
        else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          (this->m_BathingTimer).m_bIsStopped = '\0';
          (this->m_BathingTimer).m_iStartTime = uVar2;
          uVar1 = uVar2;
        }
        if ((this->m_BathingTimer).m_iDuration + uVar1 <= uVar2) goto LAB_006f3584;
      }
      eVar6 = this->m_SunbatherType;
      if ((eVar6 | SUNBATHER_FEMALE_1) != SUNBATHER_FEMALE_1) goto LAB_006f3584;
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexSunbathe * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???]
                       Unresolved local var: AnimationId animId@[???] */
      pCVar5 = (this->super_CTaskComplex).m_pSubTask;
      if (pCVar5 != (CTask *)0x0) {
        iVar3 = (*pCVar5->_vptr_CTask[5])();
        if (iVar3 == 0x1ad) goto LAB_006f35a0;
        eVar6 = this->m_SunbatherType;
      }
      if (eVar6 == SUNBATHER_FEMALE_1) {
        iVar3 = 0x101;
LAB_006f35e0:
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar4 = rand();
        this = (CTaskComplexSunbathe *)
               (ulong)(uint)(iVar3 + (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 3.0));
      }
      else if (eVar6 == SUNBATHER_MALE_1) {
        iVar3 = 0xfe;
        goto LAB_006f35e0;
      }
      animID = (AnimationId)this;
      this_00 = CTask::operator_new(0x30);
      pTaskName = "idle sunbathing";
      iVar3 = 0x1ad;
LAB_006f3628:
      bHoldLastFrame = true;
    }
    else {
LAB_006f3584:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexSunbathe * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: AnimationId animId@[???] */
      pCVar5 = (this->super_CTaskComplex).m_pSubTask;
      if ((pCVar5 != (CTask *)0x0) && (iVar3 = (*pCVar5->_vptr_CTask[5])(), iVar3 == 0x1ae))
      goto LAB_006f35a0;
      animID = this->m_SunbatherType + 0xf9;
      this_00 = CTask::operator_new(0x30);
      pTaskName = "stop sunbathing";
      iVar3 = 0x1ae;
      bHoldLastFrame = false;
    }
    CTaskSimpleRunAnim::CTaskSimpleRunAnim
              (this_00,ANIM_SUNBATHE_PED,animID,4.0,iVar3,pTaskName,bHoldLastFrame);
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
    if (this->m_pBeachAnimBlock->m_loaded != false) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar4 = rand();
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      (this->m_BathingTimer).m_iStartTime = uVar2;
      (this->m_BathingTimer).m_iDuration =
           (int)((float)(uVar4 & 0xffff) * 1.5258789e-05 * 80000.0) + 20000;
      (this->m_BathingTimer).m_bIsActive = '\x01';
      pCVar5 = CreateSubTask(this,0x1a2,in_x2);
      this->m_bBathing = true;
      return pCVar5;
    }
    goto LAB_006f34fc;
  case 0x1ad:
    if (this->m_pBeachAnimBlock->m_loaded != false) {
      iVar3 = 0x1a2;
      goto LAB_006f3488;
    }
LAB_006f34fc:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexSunbathe * this, int
                       iSubTaskType, CPed * pPed) */
    pCVar5 = (this->super_CTaskComplex).m_pSubTask;
    if ((pCVar5 == (CTask *)0x0) || (iVar3 = (*pCVar5->_vptr_CTask[5])(), iVar3 != 0x516)) {
      this_00 = (CTaskSimpleRunAnim *)0x0;
    }
    else {
LAB_006f35a0:
      this_00 = (CTaskSimpleRunAnim *)(this->super_CTaskComplex).m_pSubTask;
    }
    break;
  case 0x1ae:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexSunbathe * this, int
                       iSubTaskType, CPed * pPed) */
    pCVar5 = (this->super_CTaskComplex).m_pSubTask;
    if ((pCVar5 == (CTask *)0x0) || (iVar3 = (*pCVar5->_vptr_CTask[5])(), iVar3 != 0x516)) {
      this_00 = (CTaskSimpleRunAnim *)0x0;
    }
    else {
      this_00 = (CTaskSimpleRunAnim *)(this->super_CTaskComplex).m_pSubTask;
    }
    this->m_bBathing = false;
    break;
  default:
    if (iVar3 != 0xca) {
      return (CTask *)(CTaskSimpleRunAnim *)0x0;
    }
    if (this->m_bBathing != false) {
                    /* Begin: inline bool ShouldLoadSunbatheAnims(CTaskComplexSunbathe * this)
                       Unresolved local var: CVehicle * pVehicle@[???] */
      pCVar7 = ((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pMyVehicle;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if ((((pCVar7 == (CVehicle *)0x0) ||
           (((uint)*(undefined8 *)
                    &((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_nPedFlags >> 8 &
            1) == 0)) ||
          (fVar8 = (pCVar7->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
          fVar9 = (pCVar7->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
          fVar10 = (pCVar7->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
          fVar9 * fVar9 + fVar8 * fVar8 + fVar10 * fVar10 <= 0.040000003)) &&
         (this->m_pSunbatheAnimBlock->m_loaded != false)) goto LAB_006f3584;
      goto LAB_006f34fc;
    }
    if ((this->m_pSunbatheAnimBlock->m_loaded == false) ||
       (this->m_pBeachAnimBlock->m_loaded == false)) goto LAB_006f34fc;
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexSunbathe * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: AnimationId animId@[???]
                       Unresolved local var: CTask * pSubTask@[???] */
    pCVar5 = (this->super_CTaskComplex).m_pSubTask;
    if ((pCVar5 == (CTask *)0x0) || (iVar3 = (*pCVar5->_vptr_CTask[5])(), iVar3 != 0x1ac)) {
      animID = this->m_SunbatherType + 0xf4;
      this_00 = CTask::operator_new(0x30);
      pTaskName = "start sunbathing";
      iVar3 = 0x1ac;
      goto LAB_006f3628;
    }
    goto LAB_006f35a0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6f3284` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6f3284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6f328c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x16, 4)` | Integer equality comparison (==) |
| 3 | `0x6f3290` | **CBRANCH** | `` | `(ram, 0x6f329c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6f3294` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 5 | `0x6f3298` | **CBRANCH** | `` | `(ram, 0x6f32b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x6f3298` | **COPY** | `(unique, 0x10000458, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 7 | `0x6f32ac` | **CALL** | `` | `(ram, 0x329860, 8), (unique, 0x100000f1, 8), (const, 0x2, 4), (unique...` | Direct function call |
| 8 | `0x6f32ac` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4008, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x6f32ac` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x6f32ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x6f32ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6f32ac` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6f32ac` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x6f32ac` | **COPY** | `(unique, 0x10000460, 8)` | `(register, 0x4010, 8)` | Direct copy/assignment of a value |
| 15 | `0x6f32ac` | **CAST** | `(unique, 0x1000046c, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 16 | `0x6f32b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x6f32b0` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x10000458, 8), (unique, 0x10000460, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x6f32b0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 19 | `0x6f32b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 20 | `0x6f32b0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x6f32b0` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x6f32b0` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6f32b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000101, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x6f32b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000119, 8)` | Load value from memory address |
| 25 | `0x6f32b4` | **PTRSUB** | `(unique, 0x10000119, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x6f32b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x6f32b8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 28 | `0x6f32bc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 29 | `0x6f32bc` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6f32bc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6f32bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6f32bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x6f32bc` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6f32bc` | **COPY** | `(unique, 0x10000454, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 35 | `0x6f32c8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 36 | `0x6f32e0` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 37 | `0x6f32e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x6f32e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x6f32e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x6f32e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x6f32ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 42 | `0x6f32ec` | **CBRANCH** | `` | `(ram, 0x6f3484, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 43 | `0x6f32fc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0xa, 4)` | Integer subtraction |
| 44 | `0x6f32fc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(ram, 0xcbbc1a, 1)` | Zero-extend integer to a larger bit-width |
| 45 | `0x6f3304` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 46 | `0x6f3304` | **CBRANCH** | `` | `(ram, 0x6f3584, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x6f3318` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000048c, 2), (const, 0x13, 2)` | Unsigned integer less-than (<) |
| 48 | `0x6f3318` | **CBRANCH** | `` | `(ram, 0x6f3584, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x6f3318` | **CAST** | `(unique, 0x1000048c, 2)` | `(ram, 0xe216f2, 2)` | Type cast without changing bit representation |
| 50 | `0x6f3320` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4040, 4), (const, 0x1f, 4)` | Bitwise AND |
| 51 | `0x6f3320` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 52 | `0x6f3320` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 53 | `0x6f3320` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x1000048e, 2)` | Zero-extend integer to a larger bit-width |
| 54 | `0x6f3320` | **CAST** | `(unique, 0x1000048e, 2)` | `(ram, 0xe216f2, 2)` | Type cast without changing bit representation |
| 55 | `0x6f332c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x66c6f, 4)` | Bitwise AND |
| 56 | `0x6f3330` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 57 | `0x6f3330` | **CBRANCH** | `` | `(ram, 0x6f3584, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 58 | `0x6f3334` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 59 | `0x6f3334` | **PTRSUB** | `(unique, 0x10000131, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6f3334` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000131, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6f3338` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 62 | `0x6f3338` | **CBRANCH** | `` | `(ram, 0x6f3540, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 63 | `0x6f333c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 64 | `0x6f333c` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x6f333c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000149, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6f3340` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 67 | `0x6f3340` | **CBRANCH** | `` | `(ram, 0x6f3520, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x6f3350` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 69 | `0x6f3350` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x6f3350` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x6f3350` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x6f3350` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x25e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x6f3350` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6f3350` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000161, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6f3358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000181, 8), (unique, 0x10000454, 4)` | Store value to memory address |
| 76 | `0x6f3358` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x6f3358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x6f3358` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x6f3358` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x6f3358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6f3358` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6f335c` | **BRANCH** | `` | `(ram, 0x6f3530, 1)` | Unconditional jump to target address |
| 83 | `0x6f335c` | **COPY** | `(unique, 0x10000468, 4)` | `(unique, 0x10000454, 4)` | Direct copy/assignment of a value |
| 84 | `0x6f3360` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xca, 4)` | Integer inequality comparison (!=) |
| 85 | `0x6f3364` | **CBRANCH** | `` | `(ram, 0x6f3638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x6f3368` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 87 | `0x6f3368` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x6f336c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 89 | `0x6f336c` | **CBRANCH** | `` | `(ram, 0x6f349c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 90 | `0x6f337c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 91 | `0x6f338c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000359, 8)` | Load value from memory address |
| 92 | `0x6f338c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x6f338c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000e9, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x6f338c` | **PTRSUB** | `(unique, 0x10000359, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x6f3390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 96 | `0x6f3390` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6f3390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038c, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6f3394` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 99 | `0x6f3394` | **CBRANCH** | `` | `(ram, 0x6f33c8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x6f3398` | **PTRSUB** | `(unique, 0x100003a4, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6f3398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003a4, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6f339c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000047c, 8)` | Load value from memory address |
| 103 | `0x6f339c` | **CAST** | `(unique, 0x1000047c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 104 | `0x6f33a0` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 105 | `0x6f33a0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 106 | `0x6f33a0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 107 | `0x6f33a0` | **CBRANCH** | `` | `(ram, 0x6f33c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x6f33a0` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 109 | `0x6f33a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000044c, 8)` | Load value from memory address |
| 110 | `0x6f33a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 111 | `0x6f33a4` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x6f33a4` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x6f33a4` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x6f33a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100003bc, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x6f33a4` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x100003d4, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x6f33a4` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(unique, 0x100003ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x6f33a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x6f33a4` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x100003cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x6f33a8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x6f33a8` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x6f33a8` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x10000414, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x6f33a8` | **PTRSUB** | `(unique, 0x10000434, 8)` | `(unique, 0x10000424, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x6f33a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000434, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6f33b4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 125 | `0x6f33b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 126 | `0x6f33b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 127 | `0x6f33bc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 128 | `0x6f33bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 129 | `0x6f33c4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than-or-equal |
| 130 | `0x6f33c4` | **CBRANCH** | `` | `(ram, 0x6f34fc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 131 | `0x6f33c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 132 | `0x6f33c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6f33cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 134 | `0x6f33cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x6f33d0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 136 | `0x6f33d0` | **CBRANCH** | `` | `(ram, 0x6f3584, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 137 | `0x6f33d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 138 | `0x6f33d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x6f33dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 140 | `0x6f33dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6f33e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 142 | `0x6f33e0` | **CBRANCH** | `` | `(ram, 0x6f34fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 143 | `0x6f33f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 144 | `0x6f33f0` | **INDIRECT** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6f33f0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6f33f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6f33f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6f33f0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6f3404` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 150 | `0x6f3408` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 151 | `0x6f340c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 152 | `0x6f3410` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x479c4000, 4)` | Floating-point multiplication |
| 153 | `0x6f3418` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 154 | `0x6f341c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (const, 0x4e20, 4)` | Integer addition |
| 155 | `0x6f342c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001c1, 8), (unique, 0x10000454, 4)` | Store value to memory address |
| 156 | `0x6f342c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 157 | `0x6f342c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6f342c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6f342c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6f342c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x6f342c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x6f342c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x6f342c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x203, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x6f342c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x6f342c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x6f342c` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6f342c` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x6f342c` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100001c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x6f3430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 170 | `0x6f3430` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6f3430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6f3430` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6f3430` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x208, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6f3430` | **PTRSUB** | `(unique, 0x100001e1, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x6f3430` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x6f3434` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6f36bc, 8), (register, 0x4000, 8), (const, 0x1a2, 4), (regist...` | Direct function call |
| 177 | `0x6f3434` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6f3434` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6f3434` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6f3434` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6f3438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 182 | `0x6f3438` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x6f3438` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6f3438` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6f3438` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x20d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6f3438` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6f3440` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x6f3440` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6f3444` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 190 | `0x6f3444` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x6f3448` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 192 | `0x6f3448` | **CBRANCH** | `` | `(ram, 0x6f34fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 193 | `0x6f344c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x1a2, 4)` | Direct copy/assignment of a value |
| 194 | `0x6f3450` | **BRANCH** | `` | `(ram, 0x6f3488, 1)` | Unconditional jump to target address |
| 195 | `0x6f3454` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x6f3454` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6f3454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000211, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6f3458` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 199 | `0x6f3458` | **CBRANCH** | `` | `(ram, 0x6f3478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 200 | `0x6f345c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000229, 8)` | Load value from memory address |
| 201 | `0x6f345c` | **PTRSUB** | `(unique, 0x10000229, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x6f3460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 203 | `0x6f3460` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x6f3464` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 205 | `0x6f3464` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6f3464` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6f3464` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6f3464` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x194, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6f3468` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x516, 4)` | Integer inequality comparison (!=) |
| 210 | `0x6f346c` | **CBRANCH** | `` | `(ram, 0x6f3478, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 211 | `0x6f3470` | **LOAD** | `(unique, 0x10000484, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x6f3470` | **PTRSUB** | `(unique, 0x10000231, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x6f3470` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000231, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x6f3470` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000484, 8)` | Type cast without changing bit representation |
| 215 | `0x6f3474` | **BRANCH** | `` | `(ram, 0x6f347c, 1)` | Unconditional jump to target address |
| 216 | `0x6f3478` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 217 | `0x6f3478` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x6f3478` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x6f3478` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x6f3478` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x6f347c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 222 | `0x6f347c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x6f347c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x6f347c` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x6f347c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x6f347c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x6f347c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x6f347c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x6f347c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x6f347c` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x6f347c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x19, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x6f3480` | **BRANCH** | `` | `(ram, 0x6f3638, 1)` | Unconditional jump to target address |
| 233 | `0x6f3484` | **COPY** | `(register, 0x4008, 4)` | `(const, 0xca, 4)` | Direct copy/assignment of a value |
| 234 | `0x6f3488` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x6f3498` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x6f36bc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 236 | `0x6f3498` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 237 | `0x6f3498` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x6f3498` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 239 | `0x6f3498` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x6f3498` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 241 | `0x6f3498` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x6f3498` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 243 | `0x6f3498` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x6f3498` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 245 | `0x6f349c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x6f349c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x6f34a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 248 | `0x6f34a0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x6f34a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 250 | `0x6f34a4` | **CBRANCH** | `` | `(ram, 0x6f34fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 251 | `0x6f34a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 252 | `0x6f34a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x6f34ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 254 | `0x6f34ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x6f34b0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 256 | `0x6f34b0` | **CBRANCH** | `` | `(ram, 0x6f34fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 257 | `0x6f34b4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 258 | `0x6f34b4` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x6f34b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000271, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x6f34b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 261 | `0x6f34b8` | **CBRANCH** | `` | `(ram, 0x6f34d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 262 | `0x6f34bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000289, 8)` | Load value from memory address |
| 263 | `0x6f34bc` | **PTRSUB** | `(unique, 0x10000289, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x6f34c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x6f34c0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x6f34c4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 267 | `0x6f34c4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x6f34c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x6f34c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x6f34c4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x6f34c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1ac, 4)` | Integer inequality comparison (!=) |
| 272 | `0x6f34cc` | **CBRANCH** | `` | `(ram, 0x6f35a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 273 | `0x6f34d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 274 | `0x6f34d0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x6f34d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x6f34d0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x6f34d0` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x6f34d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x6f34d8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xf4, 4)` | Integer addition |
| 280 | `0x6f34dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 281 | `0x6f34dc` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x6f34dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x6f34dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x6f34dc` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x6f34e8` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85f136, 8)` | Direct copy/assignment of a value |
| 286 | `0x6f34f4` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x1ac, 4)` | Direct copy/assignment of a value |
| 287 | `0x6f34f8` | **BRANCH** | `` | `(ram, 0x6f3628, 1)` | Unconditional jump to target address |
| 288 | `0x6f34fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 289 | `0x6f34fc` | **PTRSUB** | `(unique, 0x10000299, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x6f34fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000299, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x6f3500` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 292 | `0x6f3500` | **CBRANCH** | `` | `(ram, 0x6f3518, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 293 | `0x6f3504` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b1, 8)` | Load value from memory address |
| 294 | `0x6f3504` | **PTRSUB** | `(unique, 0x100002b1, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x6f3508` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 296 | `0x6f3508` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x6f350c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 298 | `0x6f350c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x6f350c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6f350c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6f350c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6f3510` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x516, 4)` | Integer inequality comparison (!=) |
| 303 | `0x6f3514` | **CBRANCH** | `` | `(ram, 0x6f35a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 304 | `0x6f3518` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 305 | `0x6f3518` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x6f3518` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x6f3518` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x6f3518` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x6f351c` | **BRANCH** | `` | `(ram, 0x6f3638, 1)` | Unconditional jump to target address |
| 310 | `0x6f3524` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100002c1, 8)` | Load value from memory address |
| 311 | `0x6f3524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x6f3524` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x6f3530` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 314 | `0x6f3530` | **MULTIEQUAL** | `(unique, 0x100000b9, 4)` | `(unique, 0x10000468, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x6f3530` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x6f3530` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x6f3530` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x6f3530` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x6f3530` | **PTRSUB** | `(unique, 0x100002c9, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x6f3530` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002c9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x6f3534` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100000b9, 4)` | Integer addition |
| 322 | `0x6f353c` | **INT_LESSEQUAL** | `(unique, 0x2000, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000454, 4)` | Unsigned integer less-than-or-equal (<=) |
| 323 | `0x6f353c` | **CBRANCH** | `` | `(ram, 0x6f3584, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 324 | `0x6f3540` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 325 | `0x6f3540` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x6f3540` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x6f3540` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x6f3540` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x6f3540` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x6f3544` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 331 | `0x6f3548` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 332 | `0x6f354c` | **CBRANCH** | `` | `(ram, 0x6f3584, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 333 | `0x6f3550` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 334 | `0x6f3550` | **PTRSUB** | `(unique, 0x100002e9, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x6f3550` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e9, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x6f3554` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 337 | `0x6f3554` | **CBRANCH** | `` | `(ram, 0x6f3570, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 338 | `0x6f3558` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000301, 8)` | Load value from memory address |
| 339 | `0x6f3558` | **PTRSUB** | `(unique, 0x10000301, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x6f355c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 341 | `0x6f355c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 342 | `0x6f3560` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 343 | `0x6f3560` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x6f3560` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x6f3560` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x6f3560` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x6f3564` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1ad, 4)` | Integer equality comparison (==) |
| 348 | `0x6f3568` | **CBRANCH** | `` | `(ram, 0x6f35a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 349 | `0x6f356c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 350 | `0x6f356c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x6f3570` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 352 | `0x6f3570` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x6f3570` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x6f3570` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x6f3570` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x6f3570` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x6f3574` | **CBRANCH** | `` | `(ram, 0x6f35dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 358 | `0x6f3578` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 359 | `0x6f3578` | **CBRANCH** | `` | `(ram, 0x6f3608, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 360 | `0x6f357c` | **COPY** | `(register, 0x4098, 4)` | `(const, 0xfe, 4)` | Direct copy/assignment of a value |
| 361 | `0x6f3580` | **BRANCH** | `` | `(ram, 0x6f35e0, 1)` | Unconditional jump to target address |
| 362 | `0x6f3584` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 363 | `0x6f3584` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x6f3584` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x6f3584` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x6f3584` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x6f3584` | **PTRSUB** | `(unique, 0x10000311, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x6f3584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000311, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x6f3588` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 370 | `0x6f3588` | **CBRANCH** | `` | `(ram, 0x6f35a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 371 | `0x6f358c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000329, 8)` | Load value from memory address |
| 372 | `0x6f358c` | **PTRSUB** | `(unique, 0x10000329, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x6f3590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 374 | `0x6f3590` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 375 | `0x6f3594` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 376 | `0x6f3594` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x6f3594` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6f3594` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6f3594` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6f3598` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1ae, 4)` | Integer equality comparison (==) |
| 381 | `0x6f359c` | **CBRANCH** | `` | `(ram, 0x6f35a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 382 | `0x6f35a0` | **LOAD** | `(unique, 0x10000490, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 383 | `0x6f35a0` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x6f35a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x6f35a0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x6f35a0` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x6f35a0` | **PTRSUB** | `(unique, 0x10000331, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x6f35a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000331, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x6f35a0` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10000490, 8)` | Type cast without changing bit representation |
| 390 | `0x6f35a4` | **BRANCH** | `` | `(ram, 0x6f3638, 1)` | Unconditional jump to target address |
| 391 | `0x6f35a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 392 | `0x6f35a8` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x6f35a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x6f35a8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x6f35a8` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x6f35a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x6f35b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x48f00, 4), (const, 0xf9, 4)` | Integer addition |
| 398 | `0x6f35b4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 399 | `0x6f35b4` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x6f35b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x6f35b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x6f35b4` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x6f35bc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85f157, 8)` | Direct copy/assignment of a value |
| 404 | `0x6f35c8` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x1ae, 4)` | Direct copy/assignment of a value |
| 405 | `0x6f35d0` | **COPY** | `(register, 0x4028, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 406 | `0x6f35d8` | **BRANCH** | `` | `(ram, 0x6f3634, 1)` | Unconditional jump to target address |
| 407 | `0x6f35dc` | **COPY** | `(register, 0x4098, 4)` | `(const, 0x101, 4)` | Direct copy/assignment of a value |
| 408 | `0x6f35e0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 409 | `0x6f35e0` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(register, 0x4098, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x6f35e0` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x6f35e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x6f35e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6f35e0` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x6f35ec` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 415 | `0x6f35f0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 416 | `0x6f35f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 417 | `0x6f35fc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x40400000, 4)` | Floating-point multiplication |
| 418 | `0x6f3600` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 419 | `0x6f3604` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4098, 4), (register, 0x4040, 4)` | Integer addition |
| 420 | `0x6f3604` | **INT_ZEXT** | `(unique, 0x1000049c, 8)` | `(unique, 0x10000498, 4)` | Zero-extend integer to a larger bit-width |
| 421 | `0x6f3604` | **CAST** | `(unique, 0x10000498, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 422 | `0x6f3604` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000049c, 8)` | Type cast without changing bit representation |
| 423 | `0x6f3608` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x6f3608` | **SUBPIECE** | `(register, 0x4098, 4)` | `(register, 0x4098, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 425 | `0x6f3608` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x6f3608` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x6f3608` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x6f3608` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x6f360c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 430 | `0x6f360c` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6f360c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x6f360c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x6f360c` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x2e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x6f3618` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85f147, 8)` | Direct copy/assignment of a value |
| 435 | `0x6f3624` | **COPY** | `(register, 0x4018, 4)` | `(const, 0x1ad, 4)` | Direct copy/assignment of a value |
| 436 | `0x6f3628` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x6f3628` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x6f3628` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x6f3628` | **MULTIEQUAL** | `(register, 0x4098, 4)` | `(unique, 0x22f00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x6f3628` | **COPY** | `(register, 0x4028, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 441 | `0x6f3628` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x6f3628` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x6f3628` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x6f3628` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x6f3634` | **CALL** | `` | `(ram, 0x321140, 8), (register, 0x40a0, 8), (const, 0x30, 4), (registe...` | Direct function call |
| 446 | `0x6f3634` | **MULTIEQUAL** | `(register, 0x4020, 8)` | `(unique, 0x23700, 8), (register, 0x4020, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x6f3634` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x6f3634` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x22f00, 4), (register, 0x4098, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x6f3634` | **MULTIEQUAL** | `(register, 0x4018, 4)` | `(register, 0x4018, 4), (register, 0x4018, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x6f3634` | **MULTIEQUAL** | `(register, 0x4028, 1)` | `(register, 0x4028, 1), (register, 0x4028, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x6f3634` | **INDIRECT** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x6f3634` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x6f3634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x6f3634` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x6f3634` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x6f3634` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x6f3634` | **INDIRECT** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x6f3634` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x6f3638` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x6f3638` | **MULTIEQUAL** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x6f3638` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x6f3638` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x6f3638` | **MULTIEQUAL** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x6f363c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 465 | `0x6f363c` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 466 | `0x6f363c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 467 | `0x6f363c` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 468 | `0x6f363c` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 469 | `0x6f363c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 470 | `0x6f363c` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 471 | `0x6f3648` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100004a4, 8)` | Return from current function |
| 472 | `0x6f3648` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 473 | `0x6f3648` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 474 | `0x6f3648` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 475 | `0x6f3648` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 476 | `0x6f3648` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 477 | `0x6f3648` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 478 | `0x6f3648` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 479 | `0x6f3648` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 480 | `0x6f3648` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 481 | `0x6f3648` | **COPY** | `(ram, 0xcbbc1a, 1)` | `(ram, 0xcbbc1a, 1)` | Direct copy/assignment of a value |
| 482 | `0x6f3648` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 483 | `0x6f3648` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 484 | `0x6f3648` | **COPY** | `(ram, 0xe216f2, 2)` | `(ram, 0xe216f2, 2)` | Direct copy/assignment of a value |
| 485 | `0x6f3648` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000474, 8)` | Return from current function |
| 486 | `0x6f3648` | **CAST** | `(unique, 0x10000474, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 487 | `0x6f3648` | **CAST** | `(unique, 0x100004a4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_LEFT | Left bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| RETURN | Return from current function |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar2 | (unique, 0x10000454, 4) | ? | — | 515 | 3153 | 2638 |
| uVar1 | (unique, 0x48f00, 4) | ? | — | 758 | 2651 | 1893 |
| uVar1 | (unique, 0x100000b9, 4) | ? | — | 617 | 2651 | 2034 |
| uVar1 | (unique, 0x10000468, 4) | ? | — | 2651 | 3153 | 502 |
| uVar4 | (register, 0x4000, 4) | ? | — | 467 | 482 | 15 |
| uVar4 | (register, 0x4000, 4) | ? | — | 693 | 701 | 8 |
| iVar3 | (register, 0x4000, 4) | ? | — | 65 | 110 | 45 |
| iVar3 | (register, 0x4000, 4) | ? | — | 345 | 351 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 404 | 410 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 224 | 230 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 269 | 275 | 6 |
| iVar3 | (register, 0x4000, 4) | ? | — | 660 | 666 | 6 |
| iVar3 | (register, 0x4008, 4) | ? | — | 451 | 2637 | 2186 |
| iVar3 | (register, 0x4008, 4) | ? | — | 2635 | 2637 | 2 |
| iVar3 | (register, 0x4008, 4) | ? | — | 2636 | 2637 | 1 |
| iVar3 | (register, 0x4018, 4) | ? | — | 320 | 2684 | 2364 |
| iVar3 | (register, 0x4018, 4) | ? | — | 2682 | 2684 | 2 |
| iVar3 | (register, 0x4018, 4) | ? | — | 2684 | 2688 | 4 |
| iVar3 | (register, 0x4018, 4) | ? | — | 2686 | 2688 | 2 |
| iVar3 | (register, 0x4018, 4) | ? | — | 2687 | 2688 | 1 |
| iVar3 | (register, 0x4098, 4) | ? | — | 728 | 2664 | 1936 |
| iVar3 | (register, 0x4098, 4) | ? | — | 2663 | 2664 | 1 |
| iVar3 | (register, 0x4098, 4) | ? | — | 2664 | 2665 | 1 |
| animID | (unique, 0x22f00, 4) | ? | — | 291 | 2681 | 2390 |
| animID | (unique, 0x22f00, 4) | ? | — | 366 | 2693 | 2327 |
| animID | (register, 0x4010, 4) | ? | — | 320 | 2681 | 2361 |
| animID | (register, 0x4098, 4) | ? | — | 2681 | 2693 | 12 |
| animID | (register, 0x4098, 4) | ? | — | 2692 | 2693 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 336 | 3065 | 2729 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 395 | 3053 | 2658 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 522 | 3129 | 2607 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 215 | 3070 | 2855 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 451 | 452 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 260 | 3085 | 2825 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 651 | 3080 | 2429 |
| pTaskName | (unique, 0x23700, 8) | ? | — | 301 | 1739 | 1438 |
| pTaskName | (unique, 0x23700, 8) | ? | — | 377 | 1729 | 1352 |
| pTaskName | (unique, 0x23700, 8) | ? | — | 742 | 1729 | 987 |
| pTaskName | (register, 0x4020, 8) | ? | — | 320 | 1739 | 1419 |
| pTaskName | (register, 0x4020, 8) | ? | — | 1729 | 1739 | 10 |
| in_x2 | (unique, 0x10000458, 8) | ? | — | 1683 | 3151 | 1468 |
| in_x2 | (unique, 0x10000460, 8) | ? | — | 1683 | 3152 | 1469 |
| in_x2 | (register, 0x4010, 8) | ? | — | 522 | 1662 | 1140 |
| in_x2 | (register, 0x4010, 8) | ? | — | 451 | 1662 | 1211 |
| in_x2 | (register, 0x4010, 8) | ? | — | 1657 | 1683 | 26 |
| in_x2 | (register, 0x4010, 8) | ? | — | 3151 | 3151 | 0 |
| this | (register, 0x4000, 8) | ? | — | 451 | 3089 | 2638 |
| this | (register, 0x4098, 8) | ? | — | 1947 | 2692 | 745 |
| this | (register, 0x4098, 8) | ? | — | 1947 | 3162 | 1215 |
| eVar6 | (unique, 0x48f00, 4) | ? | — | 634 | 2655 | 2021 |
| eVar6 | (unique, 0x48f00, 4) | ? | — | 673 | 2655 | 1982 |
| eVar6 | (register, 0x4040, 4) | ? | — | 680 | 2655 | 1975 |
| bHoldLastFrame | (register, 0x4028, 1) | ? | — | 320 | 2852 | 2532 |
| bHoldLastFrame | (register, 0x4028, 1) | ? | — | 2850 | 2852 | 2 |
| bHoldLastFrame | (register, 0x4028, 1) | ? | — | 2851 | 2852 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 296 | 1957 | 1661 |
| this_00 | (register, 0x4000, 8) | ? | — | 371 | 1953 | 1582 |
| this_00 | (register, 0x4000, 8) | ? | — | 736 | 1953 | 1217 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1617 | 1955 | 338 |
| this_00 | (register, 0x40a0, 8) | ? | — | 78 | 1955 | 1877 |
| this_00 | (register, 0x40a0, 8) | ? | — | 236 | 1955 | 1719 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1955 | 3160 | 1205 |
| this_00 | (register, 0x40a0, 8) | ? | — | 320 | 1957 | 1637 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1954 | 1955 | 1 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1954 | 3157 | 1203 |
| this_00 | (register, 0x40a0, 8) | ? | — | 425 | 1954 | 1529 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1953 | 1957 | 4 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 139 | 3117 | 2978 |
| fVar9 | (register, 0x5020, 4) | ? | — | 163 | 181 | 18 |
| fVar8 | (register, 0x5000, 4) | ? | — | 157 | 186 | 29 |
| pPed | (register, 0x4008, 8) | ? | — | 1656 | 3154 | 1498 |
| pPed | (register, 0x4010, 8) | ? | — | 1656 | 3152 | 1496 |
| fVar10 | (register, 0x5040, 4) | ? | — | 169 | 188 | 19 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexSunbathe * | 3 |
| pPed | CPed * | 2 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexSunbathe * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x100000b9, 4) | 0x6f3530 | INT_ADD@0x6f3534 |
| iVar3 | (register, 0x4008, 4) | 0x6f3488 | CALL@0x6f3498 |
| iVar3 | (register, 0x4018, 4) | 0x6f3634 | CALL@0x6f3634 |
| iVar3 | (register, 0x4018, 4) | 0x6f3628 | MULTIEQUAL@0x6f3634 |
| iVar3 | (register, 0x4098, 4) | 0x6f35e0 | INT_ADD@0x6f3604 |
| animID | (register, 0x4010, 4) | 0x6f3634 | CALL@0x6f3634 |
| animID | (register, 0x4098, 4) | 0x6f3628 | MULTIEQUAL@0x6f3634 |
| pTaskName | (register, 0x4020, 8) | 0x6f3634 | CALL@0x6f3634 |
| pTaskName | (register, 0x4020, 8) | 0x6f3628 | MULTIEQUAL@0x6f3634 |
| in_x2 | (register, 0x4010, 8) | 0x6f32b0 | INDIRECT@0x6f32bc |
| this | (register, 0x4098, 8) | 0x6f3608 | SUBPIECE@0x6f3608 |
| eVar6 | (register, 0x4040, 4) | 0x6f3570 | INT_EQUAL@0x6f3570, INT_EQUAL@0x6f3578 |
| bHoldLastFrame | (register, 0x4028, 1) | 0x6f3634 | CALL@0x6f3634 |
| this_00 | (register, 0x40a0, 8) | 0x6f3638 | COPY@0x6f363c |
| this_00 | (register, 0x40a0, 8) | 0x6f3634 | CALL@0x6f3634, MULTIEQUAL@0x6f3638 |
| this_00 | (register, 0x40a0, 8) | 0x6f347c | MULTIEQUAL@0x6f3638 |
| this_00 | (register, 0x40a0, 8) | 0x6f3628 | MULTIEQUAL@0x6f3634 |

### SSA Def-Use Graph

Nodes: 73 | Edges: 196

## Decompiler AST

Nodes: 1033 | Edges: 1032

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6f3270 | — |
| block_1 | BlockNode | B1 | 0x6f3294 | — |
| block_2 | BlockNode | B2 | 0x6f329c | — |
| block_3 | BlockNode | B3 | 0x6f32b0 | — |
| block_4 | BlockNode | B4 | 0x6f3360 | — |
| block_5 | BlockNode | B5 | 0x6f3638 | — |
| block_6 | BlockNode | B6 | 0x6f3368 | — |
| block_7 | BlockNode | B7 | 0x6f3370 | — |
| block_8 | BlockNode | B8 | 0x6f3398 | — |
| block_9 | BlockNode | B9 | 0x6f33a4 | — |
| block_10 | BlockNode | B10 | 0x6f33c8 | — |
| block_11 | BlockNode | B11 | 0x6f349c | — |
| block_12 | BlockNode | B12 | 0x6f34a8 | — |
| block_13 | BlockNode | B13 | 0x6f34b4 | — |
| block_14 | BlockNode | B14 | 0x6f34bc | — |
| block_15 | BlockNode | B15 | 0x6f34d0 | — |
| block_16 | BlockNode | B16 | 0x6f3454 | — |
| block_17 | BlockNode | B17 | 0x6f345c | — |
| block_18 | BlockNode | B18 | 0x6f3478 | — |
| block_19 | BlockNode | B19 | 0x6f3470 | — |
| block_20 | BlockNode | B20 | 0x6f347c | — |
| block_21 | BlockNode | B21 | 0x6f3440 | — |
| block_22 | BlockNode | B22 | 0x6f344c | — |
| block_23 | BlockNode | B23 | 0x6f33d8 | — |
| block_24 | BlockNode | B24 | 0x6f33e4 | — |
| block_25 | BlockNode | B25 | 0x6f34fc | — |
| block_26 | BlockNode | B26 | 0x6f3504 | — |
| block_27 | BlockNode | B27 | 0x6f3518 | — |
| block_28 | BlockNode | B28 | 0x6f32e4 | — |
| block_29 | BlockNode | B29 | 0x6f3484 | — |
| block_30 | BlockNode | B30 | 0x6f3488 | — |
| block_31 | BlockNode | B31 | 0x6f32f0 | — |
| block_32 | BlockNode | B32 | 0x6f3308 | — |
| block_33 | BlockNode | B33 | 0x6f331c | — |
| block_34 | BlockNode | B34 | 0x6f3334 | — |
| block_35 | BlockNode | B35 | 0x6f333c | — |
| block_36 | BlockNode | B36 | 0x6f3520 | — |
| block_37 | BlockNode | B37 | 0x6f3344 | — |
| block_38 | BlockNode | B38 | 0x6f3530 | — |
| block_39 | BlockNode | B39 | 0x6f3540 | — |
| block_40 | BlockNode | B40 | 0x6f3584 | — |
| block_41 | BlockNode | B41 | 0x6f358c | — |
| block_42 | BlockNode | B42 | 0x6f35a8 | — |
| block_43 | BlockNode | B43 | 0x6f3550 | — |
| block_44 | BlockNode | B44 | 0x6f3558 | — |
| block_45 | BlockNode | B45 | 0x6f35a0 | — |
| block_46 | BlockNode | B46 | 0x6f356c | — |
| block_47 | BlockNode | B47 | 0x6f3570 | — |
| block_48 | BlockNode | B48 | 0x6f35dc | — |
| block_49 | BlockNode | B49 | 0x6f3578 | — |
| block_50 | BlockNode | B50 | 0x6f357c | — |
| block_51 | BlockNode | B51 | 0x6f35e0 | — |
| block_52 | BlockNode | B52 | 0x6f3608 | — |
| block_53 | BlockNode | B53 | 0x6f3628 | — |
| block_54 | BlockNode | B54 | 0x6f3634 | — |
| block_55 | BlockNode | B55 | 0x6f3638 | — |
| stmt_0 | StmtNode | load | 0x6f3284 | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6f3284 | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x720, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6f328c | 2 |
| expr_5 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x16, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6f3290 | 3 |
| expr_7 | ExprNode | None (ram, 0x6f329c, 1), (register, 0x108, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x6f3294 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x6f3298 | 5 |
| expr_11 | ExprNode | None (ram, 0x6f32b0, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6f3298 | 6 |
| expr_13 | ExprNode | (unique, 0x10000458, 8) (register, 0x4010, 8) | — | — |
| stmt_14 | StmtNode | call | 0x6f32ac | 7 |
| expr_15 | ExprNode | None (ram, 0x329860, 8), (unique, 0x100000f1, 8), (const, 0x2, 4), (unique, 0... | — | — |
| stmt_16 | StmtNode | assignment | 0x6f32ac | 8 |
| expr_17 | ExprNode | (register, 0x4010, 8) (register, 0x4008, 8), (const, 0x38, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x6f32ac | 9 |
| expr_19 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x38, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x6f32ac | 10 |
| expr_21 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x38, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x6f32ac | 11 |
| expr_23 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x38, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6f32ac | 12 |
| expr_25 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x38, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6f32ac | 13 |
| expr_27 | ExprNode | (unique, 0x100000f1, 8) (const, 0x0, 8), (const, 0xd8c180, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6f32ac | 14 |
| expr_29 | ExprNode | (unique, 0x10000460, 8) (register, 0x4010, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6f32ac | 15 |
| expr_31 | ExprNode | (unique, 0x1000046c, 8) (register, 0x4008, 8) | — | — |
| stmt_32 | StmtNode | load | 0x6f32b0 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x6f32b0 | 17 |
| expr_35 | ExprNode | (register, 0x4010, 8) (unique, 0x10000458, 8), (unique, 0x10000460, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x6f32b0 | 18 |
| expr_37 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x6f32b0 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x6f32b0 | 20 |
| expr_41 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x6f32b0 | 21 |
| expr_43 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x6f32b0 | 22 |
| expr_45 | ExprNode | (unique, 0x10000101, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6f32b0 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000101, 8), (const, 0x10, 8) | — | — |
| stmt_48 | StmtNode | load | 0x6f32b4 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000119, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6f32b4 | 25 |
| expr_51 | ExprNode | (unique, 0x10000119, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x6f32b8 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6f32b8 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_56 | StmtNode | call | 0x6f32bc | 28 |
| expr_57 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x6f32bc | 29 |
| expr_59 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x41, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6f32bc | 30 |
| expr_61 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x41, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6f32bc | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x41, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x6f32bc | 32 |
| expr_65 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x41, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x6f32bc | 33 |
| expr_67 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x41, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6f32bc | 34 |
| expr_69 | ExprNode | (unique, 0x10000454, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6f32c8 | 35 |
| expr_71 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | branch | 0x6f32e0 | 36 |
| expr_73 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_74 | StmtNode | load | 0x6f32e4 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x6f32e4 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_78 | StmtNode | load | 0x6f32e8 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x6f32e8 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6f32ec | 41 |
| expr_83 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | branch | 0x6f32ec | 42 |
| expr_85 | ExprNode | None (ram, 0x6f3484, 1), (unique, 0x31500, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x6f32fc | 43 |
| expr_87 | ExprNode | (unique, 0x78c00, 4) (register, 0x4040, 4), (const, 0xa, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x6f32fc | 44 |
| expr_89 | ExprNode | (register, 0x4040, 4) (ram, 0xcbbc1a, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x6f3304 | 45 |
| expr_91 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x8, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x6f3304 | 46 |
| expr_93 | ExprNode | None (ram, 0x6f3584, 1), (unique, 0x1d00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x6f3318 | 47 |
| expr_95 | ExprNode | (unique, 0x1d00, 1) (unique, 0x1000048c, 2), (const, 0x13, 2) | — | — |
| stmt_96 | StmtNode | branch | 0x6f3318 | 48 |
| expr_97 | ExprNode | None (ram, 0x6f3584, 1), (unique, 0x1d00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x6f3318 | 49 |
| expr_99 | ExprNode | (unique, 0x1000048c, 2) (ram, 0xe216f2, 2) | — | — |
| stmt_100 | StmtNode | assignment | 0x6f3320 | 50 |
| expr_101 | ExprNode | (unique, 0x4ee00, 4) (register, 0x4040, 4), (const, 0x1f, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x6f3320 | 51 |
| expr_103 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x6f3320 | 52 |
| expr_105 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x6f3320 | 53 |
| expr_107 | ExprNode | (register, 0x4040, 4) (unique, 0x1000048e, 2) | — | — |
| stmt_108 | StmtNode | assignment | 0x6f3320 | 54 |
| expr_109 | ExprNode | (unique, 0x1000048e, 2) (ram, 0xe216f2, 2) | — | — |
| stmt_110 | StmtNode | assignment | 0x6f332c | 55 |
| expr_111 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0x66c6f, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x6f3330 | 56 |
| expr_113 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_114 | StmtNode | branch | 0x6f3330 | 57 |
| expr_115 | ExprNode | None (ram, 0x6f3584, 1), (unique, 0x31500, 1) | — | — |
| stmt_116 | StmtNode | load | 0x6f3334 | 58 |
| expr_117 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6f3334 | 59 |
| expr_119 | ExprNode | (unique, 0x10000131, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6f3334 | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000131, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6f3338 | 61 |
| expr_123 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | branch | 0x6f3338 | 62 |
| expr_125 | ExprNode | None (ram, 0x6f3540, 1), (unique, 0x31500, 1) | — | — |
| stmt_126 | StmtNode | load | 0x6f333c | 63 |
| expr_127 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6f333c | 64 |
| expr_129 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6f333c | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000149, 8), (const, 0x9, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x6f3340 | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x6f3340 | 67 |
| expr_135 | ExprNode | None (ram, 0x6f3520, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | store | 0x6f3350 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | assignment | 0x6f3350 | 69 |
| expr_139 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x25e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x6f3350 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x25e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x6f3350 | 71 |
| expr_143 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x25e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x6f3350 | 72 |
| expr_145 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x25e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x6f3350 | 73 |
| expr_147 | ExprNode | (unique, 0x10000161, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6f3350 | 74 |
| expr_149 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000161, 8), (const, 0x9, 8) | — | — |
| stmt_150 | StmtNode | store | 0x6f3358 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000181, 8), (unique, 0x10000454, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x6f3358 | 76 |
| expr_153 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x261, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x6f3358 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x261, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x6f3358 | 78 |
| expr_157 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x261, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x6f3358 | 79 |
| expr_159 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x261, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x6f3358 | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6f3358 | 81 |
| expr_163 | ExprNode | (unique, 0x10000181, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | branch | 0x6f335c | 82 |
| expr_165 | ExprNode | None (ram, 0x6f3530, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x6f335c | 83 |
| expr_167 | ExprNode | (unique, 0x10000468, 4) (unique, 0x10000454, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x6f3360 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xca, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x6f3364 | 85 |
| expr_171 | ExprNode | None (ram, 0x6f3638, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | load | 0x6f3368 | 86 |
| expr_173 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x6f3368 | 87 |
| expr_175 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x6f336c | 88 |
| expr_177 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_178 | StmtNode | branch | 0x6f336c | 89 |
| expr_179 | ExprNode | None (ram, 0x6f349c, 1), (unique, 0x31500, 1) | — | — |
| stmt_180 | StmtNode | assignment | 0x6f337c | 90 |
| expr_181 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_182 | StmtNode | load | 0x6f338c | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000359, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x6f338c | 92 |
| expr_185 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6f338c | 93 |
| expr_187 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000e9, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_188 | StmtNode | assignment | 0x6f338c | 94 |
| expr_189 | ExprNode | (unique, 0x10000359, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | load | 0x6f3390 | 95 |
| expr_191 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6f3390 | 96 |
| expr_193 | ExprNode | (unique, 0x1000038c, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6f3390 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000038c, 8), (const, 0x708, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6f3394 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x6f3394 | 99 |
| expr_199 | ExprNode | None (ram, 0x6f33c8, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x6f3398 | 100 |
| expr_201 | ExprNode | (unique, 0x100003a4, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6f3398 | 101 |
| expr_203 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003a4, 8), (const, 0x584, 8) | — | — |
| stmt_204 | StmtNode | load | 0x6f339c | 102 |
| expr_205 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000047c, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6f339c | 103 |
| expr_207 | ExprNode | (unique, 0x1000047c, 8) (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6f33a0 | 104 |
| expr_209 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x6f33a0 | 105 |
| expr_211 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x6f33a0 | 106 |
| expr_213 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x6f33a0 | 107 |
| expr_215 | ExprNode | None (ram, 0x6f33c8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x6f33a0 | 108 |
| expr_217 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_218 | StmtNode | load | 0x6f33a4 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000044c, 8) | — | — |
| stmt_220 | StmtNode | load | 0x6f33a4 | 110 |
| expr_221 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x6f33a4 | 111 |
| expr_223 | ExprNode | (unique, 0x100003bc, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x6f33a4 | 112 |
| expr_225 | ExprNode | (unique, 0x100003cc, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x6f33a4 | 113 |
| expr_227 | ExprNode | (unique, 0x100003d4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6f33a4 | 114 |
| expr_229 | ExprNode | (unique, 0xef00, 8) (unique, 0x100003bc, 8), (const, 0x68, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x6f33a4 | 115 |
| expr_231 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x100003d4, 8), (const, 0x68, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x6f33a4 | 116 |
| expr_233 | ExprNode | (unique, 0x100003fc, 8) (unique, 0x100003ec, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x6f33a4 | 117 |
| expr_235 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003fc, 8), (const, 0x4, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x6f33a4 | 118 |
| expr_237 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x100003cc, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | load | 0x6f33a8 | 119 |
| expr_239 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x6f33a8 | 120 |
| expr_241 | ExprNode | (unique, 0x10000414, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x6f33a8 | 121 |
| expr_243 | ExprNode | (unique, 0x10000424, 8) (unique, 0x10000414, 8), (const, 0x68, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6f33a8 | 122 |
| expr_245 | ExprNode | (unique, 0x10000434, 8) (unique, 0x10000424, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x6f33a8 | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000434, 8), (const, 0x8, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x6f33b4 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6f33b8 | 125 |
| expr_251 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x6f33b8 | 126 |
| expr_253 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x6f33bc | 127 |
| expr_255 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6f33bc | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6f33c4 | 129 |
| expr_259 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x3d23d70b, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x6f33c4 | 130 |
| expr_261 | ExprNode | None (ram, 0x6f34fc, 1), (unique, 0x2800, 1) | — | — |
| stmt_262 | StmtNode | load | 0x6f33c8 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x6f33c8 | 132 |
| expr_265 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_266 | StmtNode | load | 0x6f33cc | 133 |
| expr_267 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x6f33cc | 134 |
| expr_269 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x6f33d0 | 135 |
| expr_271 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_272 | StmtNode | branch | 0x6f33d0 | 136 |
| expr_273 | ExprNode | None (ram, 0x6f3584, 1), (unique, 0x31300, 1) | — | — |
| stmt_274 | StmtNode | load | 0x6f33d8 | 137 |
| expr_275 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x6f33d8 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_278 | StmtNode | load | 0x6f33dc | 139 |
| expr_279 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x6f33dc | 140 |
| expr_281 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6f33e0 | 141 |
| expr_283 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_284 | StmtNode | branch | 0x6f33e0 | 142 |
| expr_285 | ExprNode | None (ram, 0x6f34fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_286 | StmtNode | call | 0x6f33f0 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x6f33f0 | 144 |
| expr_289 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 8), (const, 0x1d3, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6f33f0 | 145 |
| expr_291 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x1d3, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6f33f0 | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1d3, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6f33f0 | 147 |
| expr_295 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1d3, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6f33f0 | 148 |
| expr_297 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x1d3, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6f3404 | 149 |
| expr_299 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6f3408 | 150 |
| expr_301 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6f340c | 151 |
| expr_303 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6f3410 | 152 |
| expr_305 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x479c4000, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6f3418 | 153 |
| expr_307 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6f341c | 154 |
| expr_309 | ExprNode | (unique, 0x23d00, 4) (register, 0x4048, 4), (const, 0x4e20, 4) | — | — |
| stmt_310 | StmtNode | store | 0x6f342c | 155 |
| expr_311 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001c1, 8), (unique, 0x10000454, 4) | — | — |
| stmt_312 | StmtNode | store | 0x6f342c | 156 |
| expr_313 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6f342c | 157 |
| expr_315 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x203, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6f342c | 158 |
| expr_317 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x205, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6f342c | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x203, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6f342c | 160 |
| expr_321 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x205, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x6f342c | 161 |
| expr_323 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x203, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x6f342c | 162 |
| expr_325 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x205, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6f342c | 163 |
| expr_327 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x203, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x6f342c | 164 |
| expr_329 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x205, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6f342c | 165 |
| expr_331 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x6f342c | 166 |
| expr_333 | ExprNode | (unique, 0x100001c1, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6f342c | 167 |
| expr_335 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6f342c | 168 |
| expr_337 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001c9, 8), (const, 0x4, 8) | — | — |
| stmt_338 | StmtNode | store | 0x6f3430 | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x6f3430 | 170 |
| expr_341 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x208, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6f3430 | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x208, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6f3430 | 172 |
| expr_345 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x208, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6f3430 | 173 |
| expr_347 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x208, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6f3430 | 174 |
| expr_349 | ExprNode | (unique, 0x100001e1, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x6f3430 | 175 |
| expr_351 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001e1, 8), (const, 0x8, 8) | — | — |
| stmt_352 | StmtNode | call | 0x6f3434 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (ram, 0x6f36bc, 8), (register, 0x4000, 8), (const, 0x1a... | — | — |
| stmt_354 | StmtNode | assignment | 0x6f3434 | 177 |
| expr_355 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x20a, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6f3434 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20a, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6f3434 | 179 |
| expr_359 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x20a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6f3434 | 180 |
| expr_361 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x20a, 4) | — | — |
| stmt_362 | StmtNode | store | 0x6f3438 | 181 |
| expr_363 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x6f3438 | 182 |
| expr_365 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x20d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x6f3438 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6f3438 | 184 |
| expr_369 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x20d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6f3438 | 185 |
| expr_371 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x20d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6f3438 | 186 |
| expr_373 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x19, 8) | — | — |
| stmt_374 | StmtNode | load | 0x6f3440 | 187 |
| expr_375 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x6f3440 | 188 |
| expr_377 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_378 | StmtNode | load | 0x6f3444 | 189 |
| expr_379 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x6f3444 | 190 |
| expr_381 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x6f3448 | 191 |
| expr_383 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_384 | StmtNode | branch | 0x6f3448 | 192 |
| expr_385 | ExprNode | None (ram, 0x6f34fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x6f344c | 193 |
| expr_387 | ExprNode | (register, 0x4008, 4) (const, 0x1a2, 4) | — | — |
| stmt_388 | StmtNode | branch | 0x6f3450 | 194 |
| expr_389 | ExprNode | None (ram, 0x6f3488, 1) | — | — |
| stmt_390 | StmtNode | load | 0x6f3454 | 195 |
| expr_391 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x6f3454 | 196 |
| expr_393 | ExprNode | (unique, 0x10000211, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x6f3454 | 197 |
| expr_395 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000211, 8), (const, 0x10, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x6f3458 | 198 |
| expr_397 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | branch | 0x6f3458 | 199 |
| expr_399 | ExprNode | None (ram, 0x6f3478, 1), (unique, 0x31600, 1) | — | — |
| stmt_400 | StmtNode | load | 0x6f345c | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000229, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x6f345c | 201 |
| expr_403 | ExprNode | (unique, 0x10000229, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | load | 0x6f3460 | 202 |
| expr_405 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x6f3460 | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | call | 0x6f3464 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x6f3464 | 205 |
| expr_411 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (const, 0x194, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6f3464 | 206 |
| expr_413 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x194, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6f3464 | 207 |
| expr_415 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x194, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6f3464 | 208 |
| expr_417 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (const, 0x194, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6f3468 | 209 |
| expr_419 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x516, 4) | — | — |
| stmt_420 | StmtNode | branch | 0x6f346c | 210 |
| expr_421 | ExprNode | None (ram, 0x6f3478, 1), (register, 0x108, 1) | — | — |
| stmt_422 | StmtNode | load | 0x6f3470 | 211 |
| expr_423 | ExprNode | (unique, 0x10000484, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x6f3470 | 212 |
| expr_425 | ExprNode | (unique, 0x10000231, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x6f3470 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000231, 8), (const, 0x10, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x6f3470 | 214 |
| expr_429 | ExprNode | (register, 0x40a0, 8) (unique, 0x10000484, 8) | — | — |
| stmt_430 | StmtNode | branch | 0x6f3474 | 215 |
| expr_431 | ExprNode | None (ram, 0x6f347c, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x6f3478 | 216 |
| expr_433 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x6f3478 | 217 |
| expr_435 | ExprNode | (ram, 0xcbbc1a, 1) (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x6f3478 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x6f3478 | 219 |
| expr_439 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x6f3478 | 220 |
| expr_441 | ExprNode | (ram, 0xe216f2, 2) (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | — | — |
| stmt_442 | StmtNode | store | 0x6f347c | 221 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6f3284 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6f3284 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x720, 8) | inferred |
| 2 | 0x6f328c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x16, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x16, 4) | inferred |
| 3 | 0x6f3290 | if ((register, 0x108, 1)) goto (ram, 0x6f329c, 1) |  | (ram, 0x6f329c, 1), (register, 0x108, 1) | inferred |
| 4 | 0x6f3294 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 5 | 0x6f3298 | if ((register, 0x108, 1)) goto (ram, 0x6f32b0, 1) |  | (ram, 0x6f32b0, 1), (register, 0x108, 1) | inferred |
| 6 | 0x6f3298 | (unique, 0x10000458, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000458, 8) | (register, 0x4010, 8) | inferred |
| 7 | 0x6f32ac | (ram, 0x329860, 8)((unique, 0x100000f1, 8), (const, 0x2, 4), (unique, 0x1000046c, 8)) |  | (ram, 0x329860, 8), (unique, 0x100000f1, 8), (const, 0x2, 4), (uniq... | inferred |
| 8 | 0x6f32ac | (register, 0x4010, 8) = indirect((register, 0x4008, 8), (const, 0x38, 4)) | (register, 0x4010, 8) | (register, 0x4008, 8), (const, 0x38, 4) | inferred |
| 9 | 0x6f32ac | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x38, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x38, 4) | inferred |
| 10 | 0x6f32ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38, 4) | inferred |
| 11 | 0x6f32ac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x38, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x38, 4) | inferred |
| 12 | 0x6f32ac | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x38, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x38, 4) | inferred |
| 13 | 0x6f32ac | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0xd8c180, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0xd8c180, 8) | inferred |
| 14 | 0x6f32ac | (unique, 0x10000460, 8) = copy((register, 0x4010, 8)) | (unique, 0x10000460, 8) | (register, 0x4010, 8) | inferred |
| 15 | 0x6f32ac | (unique, 0x1000046c, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000046c, 8) | (register, 0x4008, 8) | inferred |
| 16 | 0x6f32b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x6f32b0 | (register, 0x4010, 8) = phi((unique, 0x10000458, 8), (unique, 0x10000460, 8)) | (register, 0x4010, 8) | (unique, 0x10000458, 8), (unique, 0x10000460, 8) | inferred |
| 18 | 0x6f32b0 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 19 | 0x6f32b0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 20 | 0x6f32b0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 21 | 0x6f32b0 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 22 | 0x6f32b0 | (unique, 0x10000101, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000101, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x6f32b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000101, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000101, 8), (const, 0x10, 8) | inferred |
| 24 | 0x6f32b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000119, 8) | exact |
| 25 | 0x6f32b4 | (unique, 0x10000119, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000119, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x6f32b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x6f32b8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 28 | 0x6f32bc | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 29 | 0x6f32bc | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x41, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x41, 4) | inferred |
| 30 | 0x6f32bc | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x41, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x41, 4) | inferred |
| 31 | 0x6f32bc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x41, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x41, 4) | inferred |
| 32 | 0x6f32bc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x41, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x41, 4) | inferred |
| 33 | 0x6f32bc | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x41, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x41, 4) | inferred |
| 34 | 0x6f32bc | (unique, 0x10000454, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000454, 4) | (ram, 0xcdc558, 4) | inferred |
| 35 | 0x6f32c8 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 36 | 0x6f32e0 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 37 | 0x6f32e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x6f32e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 39 | 0x6f32e8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x6f32e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 41 | 0x6f32ec | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 42 | 0x6f32ec | if ((unique, 0x31500, 1)) goto (ram, 0x6f3484, 1) |  | (ram, 0x6f3484, 1), (unique, 0x31500, 1) | inferred |
| 43 | 0x6f32fc | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0xa, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0xa, 4) | exact |
| 44 | 0x6f32fc | (register, 0x4040, 4) = int_zext((ram, 0xcbbc1a, 1)) | (register, 0x4040, 4) | (ram, 0xcbbc1a, 1) | inferred |
| 45 | 0x6f3304 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x8, 4) | inferred |
| 46 | 0x6f3304 | if ((unique, 0x1d00, 1)) goto (ram, 0x6f3584, 1) |  | (ram, 0x6f3584, 1), (unique, 0x1d00, 1) | inferred |
| 47 | 0x6f3318 | (unique, 0x1d00, 1) = int_less((unique, 0x1000048c, 2), (const, 0x13, 2)) | (unique, 0x1d00, 1) | (unique, 0x1000048c, 2), (const, 0x13, 2) | inferred |
| 48 | 0x6f3318 | if ((unique, 0x1d00, 1)) goto (ram, 0x6f3584, 1) |  | (ram, 0x6f3584, 1), (unique, 0x1d00, 1) | inferred |
| 49 | 0x6f3318 | (unique, 0x1000048c, 2) = cast((ram, 0xe216f2, 2)) | (unique, 0x1000048c, 2) | (ram, 0xe216f2, 2) | inferred |
| 50 | 0x6f3320 | (unique, 0x4ee00, 4) = int_and((register, 0x4040, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4040, 4), (const, 0x1f, 4) | inferred |
| 51 | 0x6f3320 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 52 | 0x6f3320 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 53 | 0x6f3320 | (register, 0x4040, 4) = int_zext((unique, 0x1000048e, 2)) | (register, 0x4040, 4) | (unique, 0x1000048e, 2) | inferred |
| 54 | 0x6f3320 | (unique, 0x1000048e, 2) = cast((ram, 0xe216f2, 2)) | (unique, 0x1000048e, 2) | (ram, 0xe216f2, 2) | inferred |
| 55 | 0x6f332c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0x66c6f, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0x66c6f, 4) | inferred |
| 56 | 0x6f3330 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 57 | 0x6f3330 | if ((unique, 0x31500, 1)) goto (ram, 0x6f3584, 1) |  | (ram, 0x6f3584, 1), (unique, 0x31500, 1) | inferred |
| 58 | 0x6f3334 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 59 | 0x6f3334 | (unique, 0x10000131, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000131, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 60 | 0x6f3334 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000131, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000131, 8), (const, 0x8, 8) | inferred |
| 61 | 0x6f3338 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 62 | 0x6f3338 | if ((unique, 0x31500, 1)) goto (ram, 0x6f3540, 1) |  | (ram, 0x6f3540, 1), (unique, 0x31500, 1) | inferred |
| 63 | 0x6f333c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 64 | 0x6f333c | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 65 | 0x6f333c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000149, 8), (const, 0x9, 8) | inferred |
| 66 | 0x6f3340 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 67 | 0x6f3340 | if ((unique, 0x31500, 1)) goto (ram, 0x6f3520, 1) |  | (ram, 0x6f3520, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x6f3350 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 69 | 0x6f3350 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x25e, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x25e, 4) | inferred |
| 70 | 0x6f3350 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x25e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x25e, 4) | inferred |
| 71 | 0x6f3350 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x25e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x25e, 4) | inferred |
| 72 | 0x6f3350 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x25e, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x25e, 4) | inferred |
| 73 | 0x6f3350 | (unique, 0x10000161, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000161, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 74 | 0x6f3350 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000161, 8), (const, 0x9, 8) | inferred |
| 75 | 0x6f3358 | *((unique, 0x10000181, 8)) = (unique, 0x10000454, 4) |  | (const, 0x1b1, 4), (unique, 0x10000181, 8), (unique, 0x10000454, 4) | exact |
| 76 | 0x6f3358 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x261, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x261, 4) | inferred |
| 77 | 0x6f3358 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x261, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x261, 4) | inferred |
| 78 | 0x6f3358 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x261, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x261, 4) | inferred |
| 79 | 0x6f3358 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x261, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x261, 4) | inferred |
| 80 | 0x6f3358 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 81 | 0x6f3358 | (unique, 0x10000181, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6f335c | branch((ram, 0x6f3530, 1)) |  | (ram, 0x6f3530, 1) | inferred |
| 83 | 0x6f335c | (unique, 0x10000468, 4) = copy((unique, 0x10000454, 4)) | (unique, 0x10000468, 4) | (unique, 0x10000454, 4) | inferred |
| 84 | 0x6f3360 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xca, 4) | inferred |
| 85 | 0x6f3364 | if ((register, 0x108, 1)) goto (ram, 0x6f3638, 1) |  | (ram, 0x6f3638, 1), (register, 0x108, 1) | inferred |
| 86 | 0x6f3368 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 87 | 0x6f3368 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 88 | 0x6f336c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 89 | 0x6f336c | if ((unique, 0x31500, 1)) goto (ram, 0x6f349c, 1) |  | (ram, 0x6f349c, 1), (unique, 0x31500, 1) | inferred |
| 90 | 0x6f337c | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 91 | 0x6f338c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000359, 8) | exact |
| 92 | 0x6f338c | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 93 | 0x6f338c | (unique, 0xe300, 8) = ptradd((unique, 0x100000e9, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x100000e9, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 94 | 0x6f338c | (unique, 0x10000359, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000359, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 95 | 0x6f3390 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 96 | 0x6f3390 | (unique, 0x1000038c, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6f3390 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038c, 8), (const, 0x708, 8) | inferred |
| 98 | 0x6f3394 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6f3394 | if ((unique, 0x31600, 1)) goto (ram, 0x6f33c8, 1) |  | (ram, 0x6f33c8, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x6f3398 | (unique, 0x100003a4, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003a4, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6f3398 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x100003a4, 8), (const, 0x584, 8) | inferred |
| 102 | 0x6f339c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000047c, 8) | exact |
| 103 | 0x6f339c | (unique, 0x1000047c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000047c, 8) | (unique, 0x23700, 8) | inferred |
| 104 | 0x6f33a0 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 105 | 0x6f33a0 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 106 | 0x6f33a0 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 107 | 0x6f33a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x6f33c8, 1) |  | (ram, 0x6f33c8, 1), (unique, 0x30c00, 1) | inferred |
| 108 | 0x6f33a0 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 109 | 0x6f33a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000044c, 8) | exact |
| 110 | 0x6f33a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 111 | 0x6f33a4 | (unique, 0x100003bc, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 112 | 0x6f33a4 | (unique, 0x100003cc, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 113 | 0x6f33a4 | (unique, 0x100003d4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003d4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 114 | 0x6f33a4 | (unique, 0xef00, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x100003bc, 8), (const, 0x68, 8) | inferred |
| 115 | 0x6f33a4 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x100003d4, 8), (const, 0x68, 8)) | (unique, 0x100003ec, 8) | (unique, 0x100003d4, 8), (const, 0x68, 8) | inferred |
| 116 | 0x6f33a4 | (unique, 0x100003fc, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x0, 8)) | (unique, 0x100003fc, 8) | (unique, 0x100003ec, 8), (const, 0x0, 8) | inferred |
| 117 | 0x6f33a4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003fc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003fc, 8), (const, 0x4, 8) | inferred |
| 118 | 0x6f33a4 | (unique, 0x1000044c, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (unique, 0x100003cc, 8), (const, 0x0, 8) | inferred |
| 119 | 0x6f33a8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x6f33a8 | (unique, 0x10000414, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 121 | 0x6f33a8 | (unique, 0x10000424, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x68, 8)) | (unique, 0x10000424, 8) | (unique, 0x10000414, 8), (const, 0x68, 8) | inferred |
| 122 | 0x6f33a8 | (unique, 0x10000434, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x0, 8)) | (unique, 0x10000434, 8) | (unique, 0x10000424, 8), (const, 0x0, 8) | inferred |
| 123 | 0x6f33a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000434, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000434, 8), (const, 0x8, 8) | inferred |
| 124 | 0x6f33b4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 125 | 0x6f33b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 126 | 0x6f33b8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 127 | 0x6f33bc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 128 | 0x6f33bc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 129 | 0x6f33c4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d23d70b, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x3d23d70b, 4) | inferred |
| 130 | 0x6f33c4 | if ((unique, 0x2800, 1)) goto (ram, 0x6f34fc, 1) |  | (ram, 0x6f34fc, 1), (unique, 0x2800, 1) | inferred |
| 131 | 0x6f33c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 132 | 0x6f33c8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 133 | 0x6f33cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 134 | 0x6f33cc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 135 | 0x6f33d0 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 136 | 0x6f33d0 | if ((unique, 0x31300, 1)) goto (ram, 0x6f3584, 1) |  | (ram, 0x6f3584, 1), (unique, 0x31300, 1) | inferred |
| 137 | 0x6f33d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 138 | 0x6f33d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 139 | 0x6f33dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 140 | 0x6f33dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 141 | 0x6f33e0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 142 | 0x6f33e0 | if ((unique, 0x31500, 1)) goto (ram, 0x6f34fc, 1) |  | (ram, 0x6f34fc, 1), (unique, 0x31500, 1) | inferred |
| 143 | 0x6f33f0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 144 | 0x6f33f0 | (register, 0x4010, 8) = indirect((register, 0x4010, 8), (const, 0x1d3, 4)) | (register, 0x4010, 8) | (register, 0x4010, 8), (const, 0x1d3, 4) | inferred |
| 145 | 0x6f33f0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x1d3, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x1d3, 4) | inferred |
| 146 | 0x6f33f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d3, 4) | inferred |
| 147 | 0x6f33f0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1d3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1d3, 4) | inferred |
| 148 | 0x6f33f0 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x1d3, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x1d3, 4) | inferred |
| 149 | 0x6f3404 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 150 | 0x6f3408 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 151 | 0x6f340c | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 152 | 0x6f3410 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x479c4000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x479c4000, 4) | inferred |
| 153 | 0x6f3418 | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 154 | 0x6f341c | (unique, 0x23d00, 4) = (register, 0x4048, 4) + (const, 0x4e20, 4) | (unique, 0x23d00, 4) | (register, 0x4048, 4), (const, 0x4e20, 4) | exact |
| 155 | 0x6f342c | *((unique, 0x100001c1, 8)) = (unique, 0x10000454, 4) |  | (const, 0x1b1, 4), (unique, 0x100001c1, 8), (unique, 0x10000454, 4) | exact |
| 156 | 0x6f342c | *((unique, 0x73e00, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4) | exact |
| 157 | 0x6f342c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x203, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x203, 4) | inferred |
| 158 | 0x6f342c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x205, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x205, 4) | inferred |
| 159 | 0x6f342c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x203, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x203, 4) | inferred |
| 160 | 0x6f342c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x205, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x205, 4) | inferred |
| 161 | 0x6f342c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x203, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x203, 4) | inferred |
| 162 | 0x6f342c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x205, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x205, 4) | inferred |
| 163 | 0x6f342c | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x203, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x203, 4) | inferred |
| 164 | 0x6f342c | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x205, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x205, 4) | inferred |
| 165 | 0x6f342c | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 166 | 0x6f342c | (unique, 0x100001c1, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 167 | 0x6f342c | (unique, 0x100001c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001c9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 168 | 0x6f342c | (unique, 0x73e00, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001c9, 8), (const, 0x4, 8) | inferred |
| 169 | 0x6f3430 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 170 | 0x6f3430 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x208, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x208, 4) | inferred |
| 171 | 0x6f3430 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x208, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x208, 4) | inferred |
| 172 | 0x6f3430 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x208, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x208, 4) | inferred |
| 173 | 0x6f3430 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x208, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x208, 4) | inferred |
| 174 | 0x6f3430 | (unique, 0x100001e1, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100001e1, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 175 | 0x6f3430 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001e1, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001e1, 8), (const, 0x8, 8) | inferred |
| 176 | 0x6f3434 | (register, 0x4000, 8) = (ram, 0x6f36bc, 8)((register, 0x4000, 8), (const, 0x1a2, 4), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x6f36bc, 8), (register, 0x4000, 8), (const, 0x1a2, 4), (regi... | inferred |
| 177 | 0x6f3434 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x20a, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x20a, 4) | inferred |
| 178 | 0x6f3434 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20a, 4) | inferred |
| 179 | 0x6f3434 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x20a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x20a, 4) | inferred |
| 180 | 0x6f3434 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x20a, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x20a, 4) | inferred |
| 181 | 0x6f3438 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 182 | 0x6f3438 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x20d, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x20d, 4) | inferred |
| 183 | 0x6f3438 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20d, 4) | inferred |
| 184 | 0x6f3438 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x20d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x20d, 4) | inferred |
| 185 | 0x6f3438 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x20d, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x20d, 4) | inferred |
| 186 | 0x6f3438 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 187 | 0x6f3440 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x6f3440 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 189 | 0x6f3444 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 190 | 0x6f3444 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 191 | 0x6f3448 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 192 | 0x6f3448 | if ((unique, 0x31500, 1)) goto (ram, 0x6f34fc, 1) |  | (ram, 0x6f34fc, 1), (unique, 0x31500, 1) | inferred |
| 193 | 0x6f344c | (register, 0x4008, 4) = copy((const, 0x1a2, 4)) | (register, 0x4008, 4) | (const, 0x1a2, 4) | inferred |
| 194 | 0x6f3450 | branch((ram, 0x6f3488, 1)) |  | (ram, 0x6f3488, 1) | inferred |
| 195 | 0x6f3454 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x6f3454 | (unique, 0x10000211, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6f3454 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000211, 8), (const, 0x10, 8) | inferred |
| 198 | 0x6f3458 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x6f3458 | if ((unique, 0x31600, 1)) goto (ram, 0x6f3478, 1) |  | (ram, 0x6f3478, 1), (unique, 0x31600, 1) | inferred |
| 200 | 0x6f345c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000229, 8) | exact |
| 201 | 0x6f345c | (unique, 0x10000229, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000229, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x6f3460 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 203 | 0x6f3460 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 204 | 0x6f3464 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 205 | 0x6f3464 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x194, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x194, 4) | inferred |
| 206 | 0x6f3464 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x194, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x194, 4) | inferred |
| 207 | 0x6f3464 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x194, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x194, 4) | inferred |
| 208 | 0x6f3464 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x194, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x194, 4) | inferred |
| 209 | 0x6f3468 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x516, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x516, 4) | inferred |
| 210 | 0x6f346c | if ((register, 0x108, 1)) goto (ram, 0x6f3478, 1) |  | (ram, 0x6f3478, 1), (register, 0x108, 1) | inferred |
| 211 | 0x6f3470 | (unique, 0x10000484, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000484, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x6f3470 | (unique, 0x10000231, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000231, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x6f3470 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000231, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000231, 8), (const, 0x10, 8) | inferred |
| 214 | 0x6f3470 | (register, 0x40a0, 8) = cast((unique, 0x10000484, 8)) | (register, 0x40a0, 8) | (unique, 0x10000484, 8) | inferred |
| 215 | 0x6f3474 | branch((ram, 0x6f347c, 1)) |  | (ram, 0x6f347c, 1) | inferred |
| 216 | 0x6f3478 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 217 | 0x6f3478 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 218 | 0x6f3478 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 219 | 0x6f3478 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 220 | 0x6f3478 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 221 | 0x6f347c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 222 | 0x6f347c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 223 | 0x6f347c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x1a7, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x1a7, 4) | inferred |
| 224 | 0x6f347c | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 225 | 0x6f347c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a7, 4) | inferred |
| 226 | 0x6f347c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 227 | 0x6f347c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1a7, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1a7, 4) | inferred |
| 228 | 0x6f347c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 229 | 0x6f347c | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x1a7, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x1a7, 4) | inferred |
| 230 | 0x6f347c | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 231 | 0x6f347c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x19, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x19, 8) | inferred |
| 232 | 0x6f3480 | branch((ram, 0x6f3638, 1)) |  | (ram, 0x6f3638, 1) | inferred |
| 233 | 0x6f3484 | (register, 0x4008, 4) = copy((const, 0xca, 4)) | (register, 0x4008, 4) | (const, 0xca, 4) | inferred |
| 234 | 0x6f3488 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4) | inferred |
| 235 | 0x6f3498 | (register, 0x4000, 8) = (ram, 0x6f36bc, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8)) | (register, 0x4000, 8) | (ram, 0x6f36bc, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 236 | 0x6f3498 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 237 | 0x6f3498 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x1c3, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x1c3, 4) | inferred |
| 238 | 0x6f3498 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 239 | 0x6f3498 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c3, 4) | inferred |
| 240 | 0x6f3498 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 241 | 0x6f3498 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1c3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1c3, 4) | inferred |
| 242 | 0x6f3498 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 243 | 0x6f3498 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x1c3, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x1c3, 4) | inferred |
| 244 | 0x6f3498 | (ram, 0xe216f2, 2) = copy((ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2) | inferred |
| 245 | 0x6f349c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x6f349c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 247 | 0x6f34a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 248 | 0x6f34a0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 249 | 0x6f34a4 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 250 | 0x6f34a4 | if ((unique, 0x31500, 1)) goto (ram, 0x6f34fc, 1) |  | (ram, 0x6f34fc, 1), (unique, 0x31500, 1) | inferred |
| 251 | 0x6f34a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 252 | 0x6f34a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 253 | 0x6f34ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 254 | 0x6f34ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 255 | 0x6f34b0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 256 | 0x6f34b0 | if ((unique, 0x31500, 1)) goto (ram, 0x6f34fc, 1) |  | (ram, 0x6f34fc, 1), (unique, 0x31500, 1) | inferred |
| 257 | 0x6f34b4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 258 | 0x6f34b4 | (unique, 0x10000271, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 259 | 0x6f34b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000271, 8), (const, 0x10, 8) | inferred |
| 260 | 0x6f34b8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x6f34b8 | if ((unique, 0x31600, 1)) goto (ram, 0x6f34d0, 1) |  | (ram, 0x6f34d0, 1), (unique, 0x31600, 1) | inferred |
| 262 | 0x6f34bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000289, 8) | exact |
| 263 | 0x6f34bc | (unique, 0x10000289, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000289, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x6f34c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x6f34c0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 266 | 0x6f34c4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 267 | 0x6f34c4 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x159, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x159, 4) | inferred |
| 268 | 0x6f34c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x159, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x159, 4) | inferred |
| 269 | 0x6f34c4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x159, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x159, 4) | inferred |
| 270 | 0x6f34c4 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x159, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x159, 4) | inferred |
| 271 | 0x6f34c8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1ac, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1ac, 4) | inferred |
| 272 | 0x6f34cc | if ((register, 0x108, 1)) goto (ram, 0x6f35a0, 1) |  | (ram, 0x6f35a0, 1), (register, 0x108, 1) | inferred |
| 273 | 0x6f34d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 274 | 0x6f34d0 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 275 | 0x6f34d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 276 | 0x6f34d0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 277 | 0x6f34d0 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 278 | 0x6f34d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 279 | 0x6f34d8 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0xf4, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0xf4, 4) | exact |
| 280 | 0x6f34dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 281 | 0x6f34dc | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x173, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x173, 4) | inferred |
| 282 | 0x6f34dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x173, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x173, 4) | inferred |
| 283 | 0x6f34dc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x173, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x173, 4) | inferred |
| 284 | 0x6f34dc | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x173, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x173, 4) | inferred |
| 285 | 0x6f34e8 | (unique, 0x23700, 8) = copy((const, 0x85f136, 8)) | (unique, 0x23700, 8) | (const, 0x85f136, 8) | inferred |
| 286 | 0x6f34f4 | (register, 0x4018, 4) = copy((const, 0x1ac, 4)) | (register, 0x4018, 4) | (const, 0x1ac, 4) | inferred |
| 287 | 0x6f34f8 | branch((ram, 0x6f3628, 1)) |  | (ram, 0x6f3628, 1) | inferred |
| 288 | 0x6f34fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 289 | 0x6f34fc | (unique, 0x10000299, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000299, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 290 | 0x6f34fc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000299, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000299, 8), (const, 0x10, 8) | inferred |
| 291 | 0x6f3500 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 292 | 0x6f3500 | if ((unique, 0x31600, 1)) goto (ram, 0x6f3518, 1) |  | (ram, 0x6f3518, 1), (unique, 0x31600, 1) | inferred |
| 293 | 0x6f3504 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002b1, 8) | exact |
| 294 | 0x6f3504 | (unique, 0x100002b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b1, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 295 | 0x6f3508 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 296 | 0x6f3508 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 297 | 0x6f350c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 298 | 0x6f350c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0xe0, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0xe0, 4) | inferred |
| 299 | 0x6f350c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe0, 4) | inferred |
| 300 | 0x6f350c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe0, 4) | inferred |
| 301 | 0x6f350c | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0xe0, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0xe0, 4) | inferred |
| 302 | 0x6f3510 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x516, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x516, 4) | inferred |
| 303 | 0x6f3514 | if ((register, 0x108, 1)) goto (ram, 0x6f35a0, 1) |  | (ram, 0x6f35a0, 1), (register, 0x108, 1) | inferred |
| 304 | 0x6f3518 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 305 | 0x6f3518 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 306 | 0x6f3518 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 307 | 0x6f3518 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 308 | 0x6f3518 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 309 | 0x6f351c | branch((ram, 0x6f3638, 1)) |  | (ram, 0x6f3638, 1) | inferred |
| 310 | 0x6f3524 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100002c1, 8) | exact |
| 311 | 0x6f3524 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 312 | 0x6f3524 | (unique, 0x100002c1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x6f3530 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 314 | 0x6f3530 | (unique, 0x100000b9, 4) = phi((unique, 0x10000468, 4), (unique, 0x48f00, 4)) | (unique, 0x100000b9, 4) | (unique, 0x10000468, 4), (unique, 0x48f00, 4) | inferred |
| 315 | 0x6f3530 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 316 | 0x6f3530 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 317 | 0x6f3530 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 318 | 0x6f3530 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 319 | 0x6f3530 | (unique, 0x100002c9, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002c9, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 320 | 0x6f3530 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002c9, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002c9, 8), (const, 0x4, 8) | inferred |
| 321 | 0x6f3534 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x100000b9, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x100000b9, 4) | exact |
| 322 | 0x6f353c | (unique, 0x2000, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000454, 4)) | (unique, 0x2000, 1) | (unique, 0x23d00, 4), (unique, 0x10000454, 4) | inferred |
| 323 | 0x6f353c | if ((unique, 0x2000, 1)) goto (ram, 0x6f3584, 1) |  | (ram, 0x6f3584, 1), (unique, 0x2000, 1) | inferred |
| 324 | 0x6f3540 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 325 | 0x6f3540 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 326 | 0x6f3540 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 327 | 0x6f3540 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 328 | 0x6f3540 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 329 | 0x6f3540 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 330 | 0x6f3544 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 331 | 0x6f3548 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x2, 4) | inferred |
| 332 | 0x6f354c | if ((register, 0x108, 1)) goto (ram, 0x6f3584, 1) |  | (ram, 0x6f3584, 1), (register, 0x108, 1) | inferred |
| 333 | 0x6f3550 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 334 | 0x6f3550 | (unique, 0x100002e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e9, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 335 | 0x6f3550 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e9, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e9, 8), (const, 0x10, 8) | inferred |
| 336 | 0x6f3554 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 337 | 0x6f3554 | if ((unique, 0x31600, 1)) goto (ram, 0x6f3570, 1) |  | (ram, 0x6f3570, 1), (unique, 0x31600, 1) | inferred |
| 338 | 0x6f3558 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000301, 8) | exact |
| 339 | 0x6f3558 | (unique, 0x10000301, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000301, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 340 | 0x6f355c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 341 | 0x6f355c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 342 | 0x6f3560 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 343 | 0x6f3560 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x294, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x294, 4) | inferred |
| 344 | 0x6f3560 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x294, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x294, 4) | inferred |
| 345 | 0x6f3560 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x294, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x294, 4) | inferred |
| 346 | 0x6f3560 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x294, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x294, 4) | inferred |
| 347 | 0x6f3564 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1ad, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1ad, 4) | inferred |
| 348 | 0x6f3568 | if ((register, 0x108, 1)) goto (ram, 0x6f35a0, 1) |  | (ram, 0x6f35a0, 1), (register, 0x108, 1) | inferred |
| 349 | 0x6f356c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 350 | 0x6f356c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 351 | 0x6f3570 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x2, 4) | inferred |
| 352 | 0x6f3570 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 353 | 0x6f3570 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 354 | 0x6f3570 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 355 | 0x6f3570 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 356 | 0x6f3570 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 357 | 0x6f3574 | if ((register, 0x108, 1)) goto (ram, 0x6f35dc, 1) |  | (ram, 0x6f35dc, 1), (register, 0x108, 1) | inferred |
| 358 | 0x6f3578 | (unique, 0x31300, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 359 | 0x6f3578 | if ((unique, 0x31300, 1)) goto (ram, 0x6f3608, 1) |  | (ram, 0x6f3608, 1), (unique, 0x31300, 1) | inferred |
| 360 | 0x6f357c | (register, 0x4098, 4) = copy((const, 0xfe, 4)) | (register, 0x4098, 4) | (const, 0xfe, 4) | inferred |
| 361 | 0x6f3580 | branch((ram, 0x6f35e0, 1)) |  | (ram, 0x6f35e0, 1) | inferred |
| 362 | 0x6f3584 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 363 | 0x6f3584 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0... | inferred |
| 364 | 0x6f3584 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 365 | 0x6f3584 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 366 | 0x6f3584 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0... | inferred |
| 367 | 0x6f3584 | (unique, 0x10000311, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000311, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 368 | 0x6f3584 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000311, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000311, 8), (const, 0x10, 8) | inferred |
| 369 | 0x6f3588 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 370 | 0x6f3588 | if ((unique, 0x31600, 1)) goto (ram, 0x6f35a8, 1) |  | (ram, 0x6f35a8, 1), (unique, 0x31600, 1) | inferred |
| 371 | 0x6f358c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000329, 8) | exact |
| 372 | 0x6f358c | (unique, 0x10000329, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000329, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 373 | 0x6f3590 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 374 | 0x6f3590 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 375 | 0x6f3594 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 376 | 0x6f3594 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x10d, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x10d, 4) | inferred |
| 377 | 0x6f3594 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10d, 4) | inferred |
| 378 | 0x6f3594 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x10d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x10d, 4) | inferred |
| 379 | 0x6f3594 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x10d, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x10d, 4) | inferred |
| 380 | 0x6f3598 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1ae, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1ae, 4) | inferred |
| 381 | 0x6f359c | if ((register, 0x108, 1)) goto (ram, 0x6f35a8, 1) |  | (ram, 0x6f35a8, 1), (register, 0x108, 1) | inferred |
| 382 | 0x6f35a0 | (unique, 0x10000490, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000490, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 383 | 0x6f35a0 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0... | inferred |
| 384 | 0x6f35a0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 385 | 0x6f35a0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 386 | 0x6f35a0 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0... | inferred |
| 387 | 0x6f35a0 | (unique, 0x10000331, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000331, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 388 | 0x6f35a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000331, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000331, 8), (const, 0x10, 8) | inferred |
| 389 | 0x6f35a0 | (register, 0x40a0, 8) = cast((unique, 0x10000490, 8)) | (register, 0x40a0, 8) | (unique, 0x10000490, 8) | inferred |
| 390 | 0x6f35a4 | branch((ram, 0x6f3638, 1)) |  | (ram, 0x6f3638, 1) | inferred |
| 391 | 0x6f35a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 392 | 0x6f35a8 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 393 | 0x6f35a8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 394 | 0x6f35a8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 395 | 0x6f35a8 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 396 | 0x6f35a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 397 | 0x6f35b0 | (unique, 0x22f00, 4) = (unique, 0x48f00, 4) + (const, 0xf9, 4) | (unique, 0x22f00, 4) | (unique, 0x48f00, 4), (const, 0xf9, 4) | exact |
| 398 | 0x6f35b4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 399 | 0x6f35b4 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x128, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x128, 4) | inferred |
| 400 | 0x6f35b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x128, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x128, 4) | inferred |
| 401 | 0x6f35b4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x128, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x128, 4) | inferred |
| 402 | 0x6f35b4 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x128, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x128, 4) | inferred |
| 403 | 0x6f35bc | (unique, 0x23700, 8) = copy((const, 0x85f157, 8)) | (unique, 0x23700, 8) | (const, 0x85f157, 8) | inferred |
| 404 | 0x6f35c8 | (register, 0x4018, 4) = copy((const, 0x1ae, 4)) | (register, 0x4018, 4) | (const, 0x1ae, 4) | inferred |
| 405 | 0x6f35d0 | (register, 0x4028, 1) = copy((const, 0x0, 1)) | (register, 0x4028, 1) | (const, 0x0, 1) | inferred |
| 406 | 0x6f35d8 | branch((ram, 0x6f3634, 1)) |  | (ram, 0x6f3634, 1) | inferred |
| 407 | 0x6f35dc | (register, 0x4098, 4) = copy((const, 0x101, 4)) | (register, 0x4098, 4) | (const, 0x101, 4) | inferred |
| 408 | 0x6f35e0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 409 | 0x6f35e0 | (register, 0x4098, 4) = phi((register, 0x4098, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (register, 0x4098, 4), (register, 0x4098, 4) | inferred |
| 410 | 0x6f35e0 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x2b5, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x2b5, 4) | inferred |
| 411 | 0x6f35e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b5, 4) | inferred |
| 412 | 0x6f35e0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2b5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2b5, 4) | inferred |
| 413 | 0x6f35e0 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x2b5, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x2b5, 4) | inferred |
| 414 | 0x6f35ec | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 415 | 0x6f35f0 | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 416 | 0x6f35f4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 417 | 0x6f35fc | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x40400000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x40400000, 4) | inferred |
| 418 | 0x6f3600 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 419 | 0x6f3604 | (unique, 0x23d00, 4) = (register, 0x4098, 4) + (register, 0x4040, 4) | (unique, 0x23d00, 4) | (register, 0x4098, 4), (register, 0x4040, 4) | exact |
| 420 | 0x6f3604 | (unique, 0x1000049c, 8) = int_zext((unique, 0x10000498, 4)) | (unique, 0x1000049c, 8) | (unique, 0x10000498, 4) | inferred |
| 421 | 0x6f3604 | (unique, 0x10000498, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000498, 4) | (unique, 0x23d00, 4) | inferred |
| 422 | 0x6f3604 | (register, 0x4098, 8) = cast((unique, 0x1000049c, 8)) | (register, 0x4098, 8) | (unique, 0x1000049c, 8) | inferred |
| 423 | 0x6f3608 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 424 | 0x6f3608 | (register, 0x4098, 4) = subpiece((register, 0x4098, 8), (const, 0x0, 4)) | (register, 0x4098, 4) | (register, 0x4098, 8), (const, 0x0, 4) | inferred |
| 425 | 0x6f3608 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 426 | 0x6f3608 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 427 | 0x6f3608 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 428 | 0x6f3608 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 429 | 0x6f360c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 430 | 0x6f360c | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x2e0, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x2e0, 4) | inferred |
| 431 | 0x6f360c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e0, 4) | inferred |
| 432 | 0x6f360c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2e0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2e0, 4) | inferred |
| 433 | 0x6f360c | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x2e0, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x2e0, 4) | inferred |
| 434 | 0x6f3618 | (unique, 0x23700, 8) = copy((const, 0x85f147, 8)) | (unique, 0x23700, 8) | (const, 0x85f147, 8) | inferred |
| 435 | 0x6f3624 | (register, 0x4018, 4) = copy((const, 0x1ad, 4)) | (register, 0x4018, 4) | (const, 0x1ad, 4) | inferred |
| 436 | 0x6f3628 | (register, 0x4020, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4020, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 437 | 0x6f3628 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 438 | 0x6f3628 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (register, 0x4018, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (register, 0x4018, 4) | inferred |
| 439 | 0x6f3628 | (register, 0x4098, 4) = phi((unique, 0x22f00, 4), (register, 0x4098, 4)) | (register, 0x4098, 4) | (unique, 0x22f00, 4), (register, 0x4098, 4) | inferred |
| 440 | 0x6f3628 | (register, 0x4028, 1) = copy((const, 0x1, 1)) | (register, 0x4028, 1) | (const, 0x1, 1) | inferred |
| 441 | 0x6f3628 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 442 | 0x6f3628 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 443 | 0x6f3628 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 444 | 0x6f3628 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 445 | 0x6f3634 | (ram, 0x321140, 8)((register, 0x40a0, 8), (const, 0x30, 4), (register, 0x4010, 4), (const, 0x40800000, 4), (register, 0x4018, 4), (register, 0x4020, 8), (register, 0x4028, 1)) |  | (ram, 0x321140, 8), (register, 0x40a0, 8), (const, 0x30, 4), (regis... | inferred |
| 446 | 0x6f3634 | (register, 0x4020, 8) = phi((unique, 0x23700, 8), (register, 0x4020, 8)) | (register, 0x4020, 8) | (unique, 0x23700, 8), (register, 0x4020, 8) | inferred |
| 447 | 0x6f3634 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 448 | 0x6f3634 | (register, 0x4010, 4) = phi((unique, 0x22f00, 4), (register, 0x4098, 4)) | (register, 0x4010, 4) | (unique, 0x22f00, 4), (register, 0x4098, 4) | inferred |
| 449 | 0x6f3634 | (register, 0x4018, 4) = phi((register, 0x4018, 4), (register, 0x4018, 4)) | (register, 0x4018, 4) | (register, 0x4018, 4), (register, 0x4018, 4) | inferred |
| 450 | 0x6f3634 | (register, 0x4028, 1) = phi((register, 0x4028, 1), (register, 0x4028, 1)) | (register, 0x4028, 1) | (register, 0x4028, 1), (register, 0x4028, 1) | inferred |
| 451 | 0x6f3634 | (ram, 0xcbbc1a, 1) = indirect((ram, 0xcbbc1a, 1), (const, 0x140, 4)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (const, 0x140, 4) | inferred |
| 452 | 0x6f3634 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1) | inferred |
| 453 | 0x6f3634 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x140, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x140, 4) | inferred |
| 454 | 0x6f3634 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 455 | 0x6f3634 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x140, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x140, 4) | inferred |
| 456 | 0x6f3634 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 457 | 0x6f3634 | (ram, 0xe216f2, 2) = indirect((ram, 0xe216f2, 2), (const, 0x140, 4)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (const, 0x140, 4) | inferred |
| 458 | 0x6f3634 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2) | inferred |
| 459 | 0x6f3638 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x40a0, 8)... | inferred |
| 460 | 0x6f3638 | (ram, 0xcbbc1a, 1) = phi((ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0xcbbc1a, 1), (ram, 0... | inferred |
| 461 | 0x6f3638 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 462 | 0x6f3638 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 463 | 0x6f3638 | (ram, 0xe216f2, 2) = phi((ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0xe216f2, 2), (ram, 0... | inferred |
| 464 | 0x6f363c | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 465 | 0x6f363c | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 466 | 0x6f363c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 467 | 0x6f363c | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 468 | 0x6f363c | (ram, 0xe216f2, 2) = copy((ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2) | inferred |
| 469 | 0x6f363c | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 470 | 0x6f363c | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 471 | 0x6f3648 | return (unique, 0x100004a4, 8) |  | (const, 0x0, 8), (unique, 0x100004a4, 8) | inferred |
| 472 | 0x6f3648 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 473 | 0x6f3648 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 474 | 0x6f3648 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 475 | 0x6f3648 | (ram, 0xe216f2, 2) = copy((ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2) | inferred |
| 476 | 0x6f3648 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 477 | 0x6f3648 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 478 | 0x6f3648 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 479 | 0x6f3648 | (ram, 0xe216f2, 2) = copy((ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2) | inferred |
| 480 | 0x6f3648 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 481 | 0x6f3648 | (ram, 0xcbbc1a, 1) = copy((ram, 0xcbbc1a, 1)) | (ram, 0xcbbc1a, 1) | (ram, 0xcbbc1a, 1) | inferred |
| 482 | 0x6f3648 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 483 | 0x6f3648 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 484 | 0x6f3648 | (ram, 0xe216f2, 2) = copy((ram, 0xe216f2, 2)) | (ram, 0xe216f2, 2) | (ram, 0xe216f2, 2) | inferred |
| 485 | 0x6f3648 | return (unique, 0x10000474, 8) |  | (const, 0x0, 8), (unique, 0x10000474, 8) | inferred |
| 486 | 0x6f3648 | (unique, 0x10000474, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000474, 8) | (register, 0x4000, 8) | inferred |
| 487 | 0x6f3648 | (unique, 0x100004a4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100004a4, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 56 | **Edges:** 89

```mermaid
flowchart TD
    BB0["Block 0\n0x6f3270\n0x6f3290"]
    BB1["Block 1\n0x6f3294\n0x6f3298"]
    BB2["Block 2\n0x6f329c\n0x6f32ac"]
    BB3["Block 3\n0x6f32b0\n0x6f32e0"]
    BB4["Block 4\n0x6f3360\n0x6f3364"]
    BB5["Block 5\n0x6f3638\n0x6f3648"]
    BB6["Block 6\n0x6f3368\n0x6f336c"]
    BB7["Block 7\n0x6f3370\n0x6f3394"]
    BB8["Block 8\n0x6f3398\n0x6f33a0"]
    BB9["Block 9\n0x6f33a4\n0x6f33c4"]
    BB10["Block 10\n0x6f33c8\n0x6f33d0"]
    BB11["Block 11\n0x6f349c\n0x6f34a4"]
    BB12["Block 12\n0x6f34a8\n0x6f34b0"]
    BB13["Block 13\n0x6f34b4\n0x6f34b8"]
    BB14["Block 14\n0x6f34bc\n0x6f34cc"]
    BB15["Block 15\n0x6f34d0\n0x6f34f8"]
    BB16["Block 16\n0x6f3454\n0x6f3458"]
    BB17["Block 17\n0x6f345c\n0x6f346c"]
    BB18["Block 18\n0x6f3478\n0x6f3478"]
    BB19["Block 19\n0x6f3470\n0x6f3474"]
    BB20["Block 20\n0x6f347c\n0x6f3480"]
    BB21["Block 21\n0x6f3440\n0x6f3448"]
    BB22["Block 22\n0x6f344c\n0x6f3450"]
    BB23["Block 23\n0x6f33d8\n0x6f33e0"]
    BB24["Block 24\n0x6f33e4\n0x6f3648"]
    BB25["Block 25\n0x6f34fc\n0x6f3500"]
    BB26["Block 26\n0x6f3504\n0x6f3514"]
    BB27["Block 27\n0x6f3518\n0x6f351c"]
    BB28["Block 28\n0x6f32e4\n0x6f32ec"]
    BB29["Block 29\n0x6f3484\n0x6f3484"]
    BB30["Block 30\n0x6f3488\n0x6f3498"]
    BB31["Block 31\n0x6f32f0\n0x6f3304"]
    BB32["Block 32\n0x6f3308\n0x6f3318"]
    BB33["Block 33\n0x6f331c\n0x6f3330"]
    BB34["Block 34\n0x6f3334\n0x6f3338"]
    BB35["Block 35\n0x6f333c\n0x6f3340"]
    BB36["Block 36\n0x6f3520\n0x6f352c"]
    BB37["Block 37\n0x6f3344\n0x6f335c"]
    BB38["Block 38\n0x6f3530\n0x6f353c"]
    BB39["Block 39\n0x6f3540\n0x6f354c"]
    BB40["Block 40\n0x6f3584\n0x6f3588"]
    BB41["Block 41\n0x6f358c\n0x6f359c"]
    BB42["Block 42\n0x6f35a8\n0x6f35d8"]
    BB43["Block 43\n0x6f3550\n0x6f3554"]
    BB44["Block 44\n0x6f3558\n0x6f3568"]
    BB45["Block 45\n0x6f35a0\n0x6f35a4"]
    BB46["Block 46\n0x6f356c\n0x6f356c"]
    BB47["Block 47\n0x6f3570\n0x6f3574"]
    BB48["Block 48\n0x6f35dc\n0x6f35dc"]
    BB49["Block 49\n0x6f3578\n0x6f3578"]
    BB50["Block 50\n0x6f357c\n0x6f3580"]
    BB51["Block 51\n0x6f35e0\n0x6f3604"]
    BB52["Block 52\n0x6f3608\n0x6f3624"]
    BB53["Block 53\n0x6f3628\n0x6f3630"]
    BB54["Block 54\n0x6f3634\n0x6f3634"]
    BB55["Block 55\n0x6f3638\n0x6f3648"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"switch case"| BB28
    BB3 -->|"switch case"| BB55
    BB3 -->|"switch case"| BB23
    BB3 -->|"switch case"| BB21
    BB3 -->|"switch case"| BB16
    BB3 -->|"switch case"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB55
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB10
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"branch false"| BB25
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB25
    BB10 -->|"branch true"| BB40
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB25
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB25
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB45
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB53
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"fallthrough"| BB55
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB30
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB45
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB55
    BB28 -->|"branch false"| BB31
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB31 -->|"branch false"| BB40
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB40
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB40
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB39
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB45
    BB42 -->|"fallthrough"| BB54
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB55
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB51
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6f3270 | 0x6f3290 | 0 | 2 |
| 1 | 0x6f3294 | 0x6f3298 | 1 | 2 |
| 2 | 0x6f329c | 0x6f32ac | 2 | 1 |
| 3 | 0x6f32b0 | 0x6f32e0 | 2 | 6 |
| 4 | 0x6f3360 | 0x6f3364 | 1 | 2 |
| 5 | 0x6f3638 | 0x6f3648 | 1 | 0 |
| 6 | 0x6f3368 | 0x6f336c | 1 | 2 |
| 7 | 0x6f3370 | 0x6f3394 | 1 | 2 |
| 8 | 0x6f3398 | 0x6f33a0 | 1 | 2 |
| 9 | 0x6f33a4 | 0x6f33c4 | 1 | 2 |
| 10 | 0x6f33c8 | 0x6f33d0 | 3 | 2 |
| 11 | 0x6f349c | 0x6f34a4 | 1 | 2 |
| 12 | 0x6f34a8 | 0x6f34b0 | 1 | 2 |
| 13 | 0x6f34b4 | 0x6f34b8 | 1 | 2 |
| 14 | 0x6f34bc | 0x6f34cc | 1 | 2 |
| 15 | 0x6f34d0 | 0x6f34f8 | 2 | 1 |
| 16 | 0x6f3454 | 0x6f3458 | 1 | 2 |
| 17 | 0x6f345c | 0x6f346c | 1 | 2 |
| 18 | 0x6f3478 | 0x6f3478 | 2 | 1 |
| 19 | 0x6f3470 | 0x6f3474 | 1 | 1 |
| 20 | 0x6f347c | 0x6f3480 | 2 | 1 |
| 21 | 0x6f3440 | 0x6f3448 | 1 | 2 |
| 22 | 0x6f344c | 0x6f3450 | 1 | 1 |
| 23 | 0x6f33d8 | 0x6f33e0 | 1 | 2 |
| 24 | 0x6f33e4 | 0x6f3648 | 1 | 0 |
| 25 | 0x6f34fc | 0x6f3500 | 6 | 2 |
| 26 | 0x6f3504 | 0x6f3514 | 1 | 2 |
| 27 | 0x6f3518 | 0x6f351c | 2 | 1 |
| 28 | 0x6f32e4 | 0x6f32ec | 1 | 2 |
| 29 | 0x6f3484 | 0x6f3484 | 1 | 1 |
| 30 | 0x6f3488 | 0x6f3498 | 2 | 0 |
| 31 | 0x6f32f0 | 0x6f3304 | 1 | 2 |
| 32 | 0x6f3308 | 0x6f3318 | 1 | 2 |
| 33 | 0x6f331c | 0x6f3330 | 1 | 2 |
| 34 | 0x6f3334 | 0x6f3338 | 1 | 2 |
| 35 | 0x6f333c | 0x6f3340 | 1 | 2 |
| 36 | 0x6f3520 | 0x6f352c | 1 | 1 |
| 37 | 0x6f3344 | 0x6f335c | 1 | 1 |
| 38 | 0x6f3530 | 0x6f353c | 2 | 2 |
| 39 | 0x6f3540 | 0x6f354c | 2 | 2 |
| 40 | 0x6f3584 | 0x6f3588 | 6 | 2 |
| 41 | 0x6f358c | 0x6f359c | 1 | 2 |
| 42 | 0x6f35a8 | 0x6f35d8 | 2 | 1 |
| 43 | 0x6f3550 | 0x6f3554 | 1 | 2 |
| 44 | 0x6f3558 | 0x6f3568 | 1 | 2 |
| 45 | 0x6f35a0 | 0x6f35a4 | 4 | 1 |
| 46 | 0x6f356c | 0x6f356c | 1 | 1 |
| 47 | 0x6f3570 | 0x6f3574 | 2 | 2 |
| 48 | 0x6f35dc | 0x6f35dc | 1 | 1 |
| 49 | 0x6f3578 | 0x6f3578 | 1 | 2 |
| 50 | 0x6f357c | 0x6f3580 | 1 | 1 |
| 51 | 0x6f35e0 | 0x6f3604 | 2 | 1 |
| 52 | 0x6f3608 | 0x6f3624 | 2 | 1 |
| 53 | 0x6f3628 | 0x6f3630 | 2 | 1 |
| 54 | 0x6f3634 | 0x6f3634 | 2 | 1 |
| 55 | 0x6f3638 | 0x6f3648 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 59 | **Edges:** 94

```mermaid
flowchart TD
    BB0["Block 0\n0x6f3270\n0x6f3293"]
    BB1["Block 1\n0x6f3294\n0x6f329b"]
    BB2["Block 2\n0x6f329c\n0x6f32af"]
    BB3["Block 3\n0x6f32b0\n0x6f32cf"]
    BB4["Block 4\n0x6f32d0\n0x6f32df"]
    BB5["Block 5\n0x6f32e0\n0x6f32e3"]
    BB6["Block 6\n0x6f32e4\n0x6f32ef"]
    BB7["Block 7\n0x6f32f0\n0x6f3307"]
    BB8["Block 8\n0x6f3308\n0x6f331b"]
    BB9["Block 9\n0x6f331c\n0x6f3333"]
    BB10["Block 10\n0x6f3334\n0x6f333b"]
    BB11["Block 11\n0x6f333c\n0x6f3343"]
    BB12["Block 12\n0x6f3344\n0x6f335f"]
    BB13["Block 13\n0x6f3360\n0x6f3367"]
    BB14["Block 14\n0x6f3368\n0x6f336f"]
    BB15["Block 15\n0x6f3370\n0x6f3397"]
    BB16["Block 16\n0x6f3398\n0x6f33a3"]
    BB17["Block 17\n0x6f33a4\n0x6f33c7"]
    BB18["Block 18\n0x6f33c8\n0x6f33d3"]
    BB19["Block 19\n0x6f33d4\n0x6f33d7"]
    BB20["Block 20\n0x6f33d8\n0x6f33e3"]
    BB21["Block 21\n0x6f33e4\n0x6f343f"]
    BB22["Block 22\n0x6f3440\n0x6f344b"]
    BB23["Block 23\n0x6f344c\n0x6f3453"]
    BB24["Block 24\n0x6f3454\n0x6f345b"]
    BB25["Block 25\n0x6f345c\n0x6f346f"]
    BB26["Block 26\n0x6f3470\n0x6f3477"]
    BB27["Block 27\n0x6f3478\n0x6f347b"]
    BB28["Block 28\n0x6f347c\n0x6f3483"]
    BB29["Block 29\n0x6f3484\n0x6f3487"]
    BB30["Block 30\n0x6f3488\n0x6f349b"]
    BB31["Block 31\n0x6f349c\n0x6f34a7"]
    BB32["Block 32\n0x6f34a8\n0x6f34b3"]
    BB33["Block 33\n0x6f34b4\n0x6f34bb"]
    BB34["Block 34\n0x6f34bc\n0x6f34cf"]
    BB35["Block 35\n0x6f34d0\n0x6f34fb"]
    BB36["Block 36\n0x6f34fc\n0x6f3503"]
    BB37["Block 37\n0x6f3504\n0x6f3517"]
    BB38["Block 38\n0x6f3518\n0x6f351f"]
    BB39["Block 39\n0x6f3520\n0x6f352f"]
    BB40["Block 40\n0x6f3530\n0x6f353f"]
    BB41["Block 41\n0x6f3540\n0x6f354f"]
    BB42["Block 42\n0x6f3550\n0x6f3557"]
    BB43["Block 43\n0x6f3558\n0x6f356b"]
    BB44["Block 44\n0x6f356c\n0x6f356f"]
    BB45["Block 45\n0x6f3570\n0x6f3577"]
    BB46["Block 46\n0x6f3578\n0x6f357b"]
    BB47["Block 47\n0x6f357c\n0x6f3583"]
    BB48["Block 48\n0x6f3584\n0x6f358b"]
    BB49["Block 49\n0x6f358c\n0x6f359f"]
    BB50["Block 50\n0x6f35a0\n0x6f35a7"]
    BB51["Block 51\n0x6f35a8\n0x6f35db"]
    BB52["Block 52\n0x6f35dc\n0x6f35df"]
    BB53["Block 53\n0x6f35e0\n0x6f3607"]
    BB54["Block 54\n0x6f3608\n0x6f3627"]
    BB55["Block 55\n0x6f3628\n0x6f3633"]
    BB56["Block 56\n0x6f3634\n0x6f3637"]
    BB57["Block 57\n0x6f3638\n0x6f363b"]
    BB58["Block 58\n0x6f363c\n0x6f364b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB13
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"COMPUTED JUMP"| BB6
    BB5 -->|"COMPUTED JUMP"| BB57
    BB5 -->|"COMPUTED JUMP"| BB20
    BB5 -->|"COMPUTED JUMP"| BB22
    BB5 -->|"COMPUTED JUMP"| BB24
    BB6 -->|"CONDITIONAL JUMP"| BB29
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB48
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB48
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB48
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB41
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB39
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB40
    BB13 -->|"CONDITIONAL JUMP"| BB57
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB31
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB36
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB48
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB36
    BB20 -->|"CONDITIONAL JUMP"| BB36
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB58
    BB22 -->|"CONDITIONAL JUMP"| BB36
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB30
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB57
    BB29 -->|"FALL THROUGH"| BB30
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB50
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB55
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB50
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB57
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB48
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB48
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB50
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB52
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB54
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB53
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB57
    BB51 -->|"UNCONDITIONAL JUMP"| BB56
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6f3270 | 0x6f3293 | 9 |
| 1 | 0x6f3294 | 0x6f329b | 2 |
| 2 | 0x6f329c | 0x6f32af | 5 |
| 3 | 0x6f32b0 | 0x6f32cf | 8 |
| 4 | 0x6f32d0 | 0x6f32df | 4 |
| 5 | 0x6f32e0 | 0x6f32e3 | 1 |
| 6 | 0x6f32e4 | 0x6f32ef | 3 |
| 7 | 0x6f32f0 | 0x6f3307 | 6 |
| 8 | 0x6f3308 | 0x6f331b | 5 |
| 9 | 0x6f331c | 0x6f3333 | 6 |
| 10 | 0x6f3334 | 0x6f333b | 2 |
| 11 | 0x6f333c | 0x6f3343 | 2 |
| 12 | 0x6f3344 | 0x6f335f | 7 |
| 13 | 0x6f3360 | 0x6f3367 | 2 |
| 14 | 0x6f3368 | 0x6f336f | 2 |
| 15 | 0x6f3370 | 0x6f3397 | 10 |
| 16 | 0x6f3398 | 0x6f33a3 | 3 |
| 17 | 0x6f33a4 | 0x6f33c7 | 9 |
| 18 | 0x6f33c8 | 0x6f33d3 | 3 |
| 19 | 0x6f33d4 | 0x6f33d7 | 1 |
| 20 | 0x6f33d8 | 0x6f33e3 | 3 |
| 21 | 0x6f33e4 | 0x6f343f | 23 |
| 22 | 0x6f3440 | 0x6f344b | 3 |
| 23 | 0x6f344c | 0x6f3453 | 2 |
| 24 | 0x6f3454 | 0x6f345b | 2 |
| 25 | 0x6f345c | 0x6f346f | 5 |
| 26 | 0x6f3470 | 0x6f3477 | 2 |
| 27 | 0x6f3478 | 0x6f347b | 1 |
| 28 | 0x6f347c | 0x6f3483 | 2 |
| 29 | 0x6f3484 | 0x6f3487 | 1 |
| 30 | 0x6f3488 | 0x6f349b | 5 |
| 31 | 0x6f349c | 0x6f34a7 | 3 |
| 32 | 0x6f34a8 | 0x6f34b3 | 3 |
| 33 | 0x6f34b4 | 0x6f34bb | 2 |
| 34 | 0x6f34bc | 0x6f34cf | 5 |
| 35 | 0x6f34d0 | 0x6f34fb | 11 |
| 36 | 0x6f34fc | 0x6f3503 | 2 |
| 37 | 0x6f3504 | 0x6f3517 | 5 |
| 38 | 0x6f3518 | 0x6f351f | 2 |
| 39 | 0x6f3520 | 0x6f352f | 4 |
| 40 | 0x6f3530 | 0x6f353f | 4 |
| 41 | 0x6f3540 | 0x6f354f | 4 |
| 42 | 0x6f3550 | 0x6f3557 | 2 |
| 43 | 0x6f3558 | 0x6f356b | 5 |
| 44 | 0x6f356c | 0x6f356f | 1 |
| 45 | 0x6f3570 | 0x6f3577 | 2 |
| 46 | 0x6f3578 | 0x6f357b | 1 |
| 47 | 0x6f357c | 0x6f3583 | 2 |
| 48 | 0x6f3584 | 0x6f358b | 2 |
| 49 | 0x6f358c | 0x6f359f | 5 |
| 50 | 0x6f35a0 | 0x6f35a7 | 2 |
| 51 | 0x6f35a8 | 0x6f35db | 13 |
| 52 | 0x6f35dc | 0x6f35df | 1 |
| 53 | 0x6f35e0 | 0x6f3607 | 10 |
| 54 | 0x6f3608 | 0x6f3627 | 8 |
| 55 | 0x6f3628 | 0x6f3633 | 3 |
| 56 | 0x6f3634 | 0x6f3637 | 1 |
| 57 | 0x6f3638 | 0x6f363b | 1 |
| 58 | 0x6f363c | 0x6f364b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 6 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 3 | 16 |
| 16 | 17 |
| 16 | 18 |
| 17 | 19 |
| 16 | 20 |
| 3 | 21 |
| 21 | 22 |
| 3 | 23 |
| 23 | 24 |
| 3 | 25 |
| 25 | 26 |
| 25 | 27 |
| 3 | 28 |
| 28 | 29 |
| 3 | 30 |
| 28 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 35 | 38 |
| 34 | 39 |
| 3 | 40 |
| 40 | 41 |
| 40 | 42 |
| 39 | 43 |
| 43 | 44 |
| 3 | 45 |
| 44 | 46 |
| 43 | 47 |
| 47 | 48 |
| 47 | 49 |
| 49 | 50 |
| 47 | 51 |
| 47 | 52 |
| 3 | 53 |
| 3 | 54 |
| 3 | 55 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 3 | — | 6 | 0..5 | 28, 55, 23, 21, 16, 4 | out_edges=6 |
| jump_table_candidate | 3 | 0x6f32e0 | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexSunbathe * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x329860, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000181, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (unique, 0x100001c1, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x6f36bc, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x6f36bc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x321140, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100004a4 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000474 |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    Add_callee["Add"]
    CreateNextSubTask -->|"call"| Add_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateNextSubTask -->|"call"| CTaskSimpleRunAnim_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Add` | `CInterestingEvents` | `0x329860` | `0x6f32ac` | No | Yes | Add |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f32bc` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6f33f0` | No | Yes | rand |
| `CreateSubTask` | `CTaskComplexSunbathe` | `0x6f36bc` | `0x6f3434` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f3464` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexSunbathe` | `0x6f36bc` | `0x6f3498` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f34c4` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6f34dc` | No | Yes | operator_new |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f350c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f3560` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6f3594` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6f35b4` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6f35e0` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x6f360c` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x321140` | `0x6f3634` | No | Yes | CTaskSimpleRunAnim |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f940` | — | — | INDIRECTION | No | Yes |
| `0x8ee060` | — | — | DATA | No | Yes |
| `0x934dc8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexSunbathe::CreateNextSubTask | CTaskComplexSunbathe | WRITE | Yes | Yes |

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
