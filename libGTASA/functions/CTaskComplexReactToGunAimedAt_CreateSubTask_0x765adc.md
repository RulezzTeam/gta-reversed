# Function: `CreateSubTask`

> **Qualified Name:** `CTaskComplexReactToGunAimedAt::CreateSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x765adc` |
| **Signature** | `CTask * CreateSubTask(CTaskComplexReactToGunAimedAt * this, int iSubTaskType, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexReactToGunAimedAt` |
| **Class** | `CTaskComplexReactToGunAimedAt` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 205 |
| **Body Range** | `0x765adc` .. `0x765e0f` |

## Function Metadata

**Comment:**

TaskThreatResponse.cpp:310
DWARF DIE: 108a4f1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateSubTask(CTaskComplexReactToGunAimedAt * this, int iSubTaskType, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x765adc
 * Qualified namespace: CTaskComplexReactToGunAimedAt
 * Class / struct (namespace): CTaskComplexReactToGunAimedAt
 * Signature: CTask * CreateSubTask(CTaskComplexReactToGunAimedAt * this, int iSubTaskType, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskSimpleRunTimedAnim @ 0x32d110 | CTaskSimpleRunTimedAnim
 * CALLEE: GetNodeHeadingFromVector @ 0x32d240 | CGeneral
 * CALLEE: CTaskComplexWander @ 0x32d3a0 | CTaskComplexWander
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: CTaskSimpleRunAnim @ 0x328580 | CTaskSimpleRunAnim
 * CALLEE: CTaskComplexSmartFleeEntity @ 0x330600 | CTaskComplexSmartFleeEntity
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef uint16 word | typedef uint16 word
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: undefined1 * | undefined1
 * TYPE: uint | uint
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPed * | CPed
 * TYPE: int | int
 * TYPE: CTaskComplexReactToGunAimedAt * | CTaskComplexReactToGunAimedAt
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunTimedAnim": ignoring overlapping field "m_animGroup" */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskThreatResponse.cpp:310
   DWARF DIE: 108a4f1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateSubTask(CTaskComplexReactToGunAimedAt * this, int
   iSubTaskType, CPed * pPed) */

CTask * __thiscall
CTaskComplexReactToGunAimedAt::CreateSubTask
          (CTaskComplexReactToGunAimedAt *this,int iSubTaskType,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  uint32 uVar3;
  uint16 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  CMatrix *pCVar7;
  CMatrix *pCVar8;
  CTaskComplexLeaveCar *this_00;
  int iVar9;
  float fVar10;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  this_00 = (CTaskComplexLeaveCar *)0x0;
  if (iSubTaskType < 0x2c0) {
    if (iSubTaskType == 0xca) {
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: int iPauseTime@[???] */
      if ((pPed->m_pMyVehicle == (CVehicle *)0x0) || (((pPed->m_nPedFlags).field_0x1 & 1) == 0)) {
        iVar9 = 0;
      }
      else {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar5 = rand();
        iVar9 = (int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 1000.0) + 1000;
      }
      this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
      CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
      puVar6 = &CTaskSimplePause::vtable;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_00->m_pTargetVehicle = 0;
      ((CTaskSimpleAnim *)&this_00->super_CTaskComplex)->m_pAnim = (CAnimBlendAssociation *)0x0;
      *(int *)((long)&this_00->m_pTargetVehicle + 4) = iVar9;
    }
    else if (iSubTaskType == 0x19c) {
      this_00 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskSimpleCower(CTaskSimpleCower * this) */
      CTaskSimpleRunAnim::CTaskSimpleRunAnim
                ((CTaskSimpleRunAnim *)this_00,ANIM_STD_PED,ANIM_STD_HANDSCOWER,4.0,0x19c,"Cower",
                 false);
      puVar6 = &CTaskSimpleCower::vtable;
    }
    else {
      if (iSubTaskType != 0x19d) {
        return (CTask *)0x0;
      }
      this_00 = CTask::operator_new(0x40);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar5 = rand();
                    /* Begin: inline void CTaskSimpleHandsUp(CTaskSimpleHandsUp * this, int
                       iDuration) */
      CTaskSimpleRunTimedAnim::CTaskSimpleRunTimedAnim
                ((CTaskSimpleRunTimedAnim *)this_00,ANIM_STD_PED,ANIM_STD_HANDSUP,4.0,-4.0,
                 (int)((float)(uVar5 & 0xffff) * 1.5258789e-05 * 2000.0) + 3000,0x19d,"HandsUp",
                 false);
      puVar6 = &CTaskSimpleHandsUp::vtable;
    }
    (((CTaskSimpleAnim *)&this_00->super_CTaskComplex)->super_CTaskSimple).super_CTask._vptr_CTask =
         (_func_int **)(puVar6 + 0x10);
  }
  else if (iSubTaskType < 0x38f) {
    if (iSubTaskType == 0x2c0) {
      this_00 = CTask::operator_new(0x50);
      CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_00,pPed->m_pMyVehicle,0,0,true,false);
    }
    else if (iSubTaskType == 0x386) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float fDesiredHeading@[???]
                       Unresolved local var: CVector vDir@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar7 = (this->m_pAggressorPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(this->m_pAggressorPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar7 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar7->tx;
      }
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar8 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar8->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
      fVar10 = CGeneral::GetRadianAngleBetweenPoints
                         ((pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x,
                          (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y,
                          0.0,0.0);
      fVar10 = CGeneral::LimitRadianAngle(fVar10);
      pPed->m_fDesiredHeading = fVar10;
      this_00 = CTask::operator_new(0x20);
      CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading
                ((CTaskSimpleAchieveHeading *)this_00,fVar10,0.5,0.2);
    }
  }
  else if (iSubTaskType == 0x38f) {
    this_00 = CTask::operator_new(0x50);
    CTaskComplexSmartFleeEntity::CTaskComplexSmartFleeEntity
              ((CTaskComplexSmartFleeEntity *)this_00,(CEntity *)this->m_pAggressorPed,false,60.0,
               1000000,1000,1.0);
  }
  else if (iSubTaskType == 0x390) {
                    /* Begin: lexical_block_3
                       Unresolved local var: UINT8 iDir@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (this->m_pAggressorPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar7->tx;
    }
    pCVar2 = &(this->m_pAggressorPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar8->tx;
    }
    uVar4 = CGeneral::GetNodeHeadingFromVector
                      ((pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x,
                       (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y);
    this_00 = CTask::operator_new(0x48);
                    /* Begin: inline void CTaskComplexWanderStandard(CTaskComplexWanderStandard *
                       this, int iMoveState, UINT8 iDir, bool bWanderSensibly) */
    CTaskComplexWander::CTaskComplexWander((CTaskComplexWander *)this_00,4,(UINT8)uVar4,true,0.5);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
    *(undefined2 *)&this_00->m_dieAnim = ANIM_STD_WALK;
    *(int *)((long)&this_00->m_pTaskUtilityLineUpPedWithCar + 4) = 0;
    this_00->m_nDoorFlagsSet = '\0';
    this_00->m_nNumGettingInSet = '\0';
    *(undefined2 *)&this_00->field_0x3a = 0;
    this_00->m_fDieAnimBlendDelta = 0.0;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
    (((CTaskSimpleAnim *)&this_00->super_CTaskComplex)->super_CTaskSimple).super_CTask._vptr_CTask =
         (_func_int **)&PTR__CTaskComplexWander_009398f0;
    uVar3 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_timer).m_bIsActive = '\x01';
    (this->m_timer).m_iStartTime = uVar3;
    (this->m_timer).m_iDuration = 10000;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x765afc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1 | `0x765b00` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4008, 4), (const, 0x2c0, 4)` | Signed integer less-than (<) |
| 2 | `0x765b00` | **CBRANCH** | `` | `(ram, 0x765ba0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3 | `0x765b08` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4008, 4), (const, 0x38f, 4)` | Signed integer less-than (<) |
| 4 | `0x765b08` | **CBRANCH** | `` | `(ram, 0x765c24, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 5 | `0x765b0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 6 | `0x765b10` | **CBRANCH** | `` | `(ram, 0x765cdc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x765b14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| 8 | `0x765b18` | **CBRANCH** | `` | `(ram, 0x765df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 9 | `0x765b1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x765b1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x765b20` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x765b20` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x765b20` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x1000011f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x765b20` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0x100002e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x765b20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x765b24` | **PTRSUB** | `(unique, 0x1000012f, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x765b24` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x1000012f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x765b24` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x765b24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000040f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x765b28` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x765b28` | **PTRSUB** | `(unique, 0x1000013f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x765b28` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x1000013f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x765b28` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x765b28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000041f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x765b2c` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x765b2c` | **PTRSUB** | `(unique, 0x10000317, 8)` | `(unique, 0x1000014f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x765b2c` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x10000317, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x765b2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000042f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x765b30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x765b34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x765b38` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x765b38` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000573, 8), (unique, 0x1000057b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x765b38` | **COPY** | `(unique, 0x10000573, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 34 | `0x765b38` | **COPY** | `(unique, 0x1000057b, 8)` | `(unique, 0x1000062b, 8)` | Direct copy/assignment of a value |
| 35 | `0x765b38` | **CAST** | `(unique, 0x1000062b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 36 | `0x765b3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x765b40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 38 | `0x765b44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 39 | `0x765b44` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000553, 8), (unique, 0x1000055b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 40 | `0x765b44` | **COPY** | `(unique, 0x10000553, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 41 | `0x765b44` | **COPY** | `(unique, 0x1000055b, 8)` | `(unique, 0x10000633, 8)` | Direct copy/assignment of a value |
| 42 | `0x765b44` | **CAST** | `(unique, 0x10000633, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 43 | `0x765b48` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000043f, 8)` | Load value from memory address |
| 44 | `0x765b48` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 45 | `0x765b48` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x765b48` | **PTRSUB** | `(unique, 0x10000177, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x765b48` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x1000016f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x765b48` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x765b48` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0x10000327, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x765b48` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000032f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x765b4c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000044f, 8)` | Load value from memory address |
| 52 | `0x765b4c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 53 | `0x765b4c` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x765b4c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x765b4c` | **PTRSUB** | `(unique, 0x1000033f, 8)` | `(unique, 0x10000187, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x765b4c` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x765b4c` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x1000033f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x765b4c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000347, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x765b50` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 60 | `0x765b54` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 61 | `0x765b60` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 62 | `0x765b60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x765b64` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 64 | `0x765b64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x765b70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 66 | `0x765b70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x765b70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x765b74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 69 | `0x765b74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x765b98` | **CALL** | `` | `(ram, 0x32de50, 8), (unique, 0x1000063b, 8), (register, 0x5000, 4), (...` | Direct function call |
| 71 | `0x765b98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x765b98` | **CAST** | `(unique, 0x1000063b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 73 | `0x765b9c` | **BRANCH** | `` | `(ram, 0x765df8, 1)` | Unconditional jump to target address |
| 74 | `0x765ba0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 75 | `0x765ba4` | **CBRANCH** | `` | `(ram, 0x765d04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x765ba8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x19c, 4)` | Integer equality comparison (==) |
| 77 | `0x765bac` | **CBRANCH** | `` | `(ram, 0x765d1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 78 | `0x765bb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x19d, 4)` | Integer inequality comparison (!=) |
| 79 | `0x765bb4` | **CBRANCH** | `` | `(ram, 0x765df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x765bbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x40, 8)` | Direct function call |
| 81 | `0x765bbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x765bc4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 83 | `0x765bc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x765bd8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 85 | `0x765bdc` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 86 | `0x765be0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 87 | `0x765be4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44fa0000, 4)` | Floating-point multiplication |
| 88 | `0x765be8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 89 | `0x765bf0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0xbb8, 4)` | Integer addition |
| 90 | `0x765c14` | **CALL** | `` | `(ram, 0x32d110, 8), (unique, 0x100005b3, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 91 | `0x765c14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x765c14` | **COPY** | `(unique, 0x10000107, 8)` | `(const, 0x843c75, 8)` | Direct copy/assignment of a value |
| 93 | `0x765c14` | **CAST** | `(unique, 0x100005b3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 94 | `0x765c1c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92c090, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x765c20` | **BRANCH** | `` | `(ram, 0x765df0, 1)` | Unconditional jump to target address |
| 96 | `0x765c24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x38f, 4)` | Integer equality comparison (==) |
| 97 | `0x765c28` | **CBRANCH** | `` | `(ram, 0x765d54, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 98 | `0x765c2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x390, 4)` | Integer equality comparison (==) |
| 99 | `0x765c30` | **CBRANCH** | `` | `(ram, 0x765df8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 100 | `0x765c34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x765c34` | **PTRSUB** | `(unique, 0x100001a7, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x765c34` | **PTRSUB** | `(unique, 0x10000357, 8)` | `(unique, 0x100001a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x765c34` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(unique, 0x10000357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x765c34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000045f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x765c38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 106 | `0x765c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x765c3c` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x765c3c` | **PTRSUB** | `(unique, 0x10000367, 8)` | `(unique, 0x100001bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x765c3c` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x10000367, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x765c3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000046f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x765c40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x765c44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x765c48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x765c48` | **PTRSUB** | `(unique, 0x100001d7, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x765c48` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x100001d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x765c48` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x765c48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000047f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x765c4c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 119 | `0x765c4c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000563, 8), (unique, 0x1000056b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x765c4c` | **COPY** | `(unique, 0x10000563, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 121 | `0x765c4c` | **COPY** | `(unique, 0x1000056b, 8)` | `(unique, 0x100005e3, 8)` | Direct copy/assignment of a value |
| 122 | `0x765c4c` | **CAST** | `(unique, 0x100005e3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 123 | `0x765c50` | **PTRSUB** | `(unique, 0x100001e7, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x765c50` | **PTRSUB** | `(unique, 0x10000387, 8)` | `(unique, 0x100001e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x765c50` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x10000387, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x765c50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000048f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x765c54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049f, 8)` | Load value from memory address |
| 128 | `0x765c54` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 129 | `0x765c54` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x765c54` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x765c54` | **PTRSUB** | `(unique, 0x10000397, 8)` | `(unique, 0x100001f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x765c54` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0x100001ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x765c54` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x10000397, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x765c54` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000039f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x765c58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x765c5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 137 | `0x765c60` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x765c60` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000543, 8), (unique, 0x1000054b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x765c60` | **COPY** | `(unique, 0x10000543, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 140 | `0x765c60` | **COPY** | `(unique, 0x1000054b, 8)` | `(unique, 0x100005eb, 8)` | Direct copy/assignment of a value |
| 141 | `0x765c60` | **CAST** | `(unique, 0x100005eb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 142 | `0x765c64` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100004af, 8)` | Load value from memory address |
| 143 | `0x765c64` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 144 | `0x765c64` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x765c64` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x765c64` | **PTRSUB** | `(unique, 0x100003af, 8)` | `(unique, 0x10000217, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x765c64` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0x1000021f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x765c64` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x100003af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x765c64` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003b7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x765c68` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 151 | `0x765c6c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 152 | `0x765c70` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32d240, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 153 | `0x765c70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x765c7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 155 | `0x765c7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x765ca0` | **CALL** | `` | `(ram, 0x32d3a0, 8), (unique, 0x100005f3, 8), (const, 0x4, 4), (regist...` | Direct function call |
| 157 | `0x765ca0` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4000, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 158 | `0x765ca0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x198, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x765ca0` | **CAST** | `(unique, 0x100005f3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 160 | `0x765cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fb, 8), (const, 0x0, 2)` | Store value to memory address |
| 161 | `0x765cac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x765cac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x765cac` | **CAST** | `(unique, 0x100005fb, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 164 | `0x765cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051f, 8), (const, 0x0, 4)` | Store value to memory address |
| 165 | `0x765cb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x765cb0` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x765cb0` | **INT_ADD** | `(unique, 0x1000060b, 8)` | `(unique, 0x10000603, 8), (const, 0x4, 8)` | Integer addition |
| 168 | `0x765cb0` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x765cb0` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(register, 0x4000, 8), (const, 0x39, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x765cb0` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(register, 0x4000, 8), (const, 0x3a, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x765cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000527, 8), (const, 0x0, 1)` | Store value to memory address |
| 172 | `0x765cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052f, 8), (const, 0x0, 1)` | Store value to memory address |
| 173 | `0x765cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000613, 8), (const, 0x0, 2)` | Store value to memory address |
| 174 | `0x765cb0` | **CAST** | `(unique, 0x10000603, 8)` | `(unique, 0x10000517, 8)` | Type cast without changing bit representation |
| 175 | `0x765cb0` | **CAST** | `(unique, 0x1000051f, 8)` | `(unique, 0x1000060b, 8)` | Type cast without changing bit representation |
| 176 | `0x765cb0` | **CAST** | `(unique, 0x10000613, 8)` | `(unique, 0x10000537, 8)` | Type cast without changing bit representation |
| 177 | `0x765cb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 178 | `0x765cb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x765cb4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x765cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000050f, 8), (unique, 0x10000623, 8)` | Store value to memory address |
| 181 | `0x765cc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x765cc4` | **PTRSUB** | `(unique, 0x1000010f, 8)` | `(const, 0x0, 8), (const, 0x9398f0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x765cc4` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x765cc4` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x765cc4` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(unique, 0x100003cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x765cc4` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(unique, 0x100004bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x765cc4` | **COPY** | `(unique, 0x1000053f, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 188 | `0x765cc4` | **CAST** | `(unique, 0x10000257, 8)` | `(unique, 0x1000061b, 8)` | Type cast without changing bit representation |
| 189 | `0x765cc4` | **CAST** | `(unique, 0x10000623, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 190 | `0x765cd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 191 | `0x765cd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x765cd0` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x765cd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000025f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x765cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000277, 8), (unique, 0x1000053f, 4)` | Store value to memory address |
| 195 | `0x765cd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x2710, 4)` | Store value to memory address |
| 196 | `0x765cd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x765cd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x765cd4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x765cd4` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x765cd4` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x765cd4` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000027f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x765cd8` | **BRANCH** | `` | `(ram, 0x765df8, 1)` | Unconditional jump to target address |
| 203 | `0x765ce0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 204 | `0x765ce0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x765ce4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x765ce4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x765cfc` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 208 | `0x765cfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x765d00` | **BRANCH** | `` | `(ram, 0x765df8, 1)` | Unconditional jump to target address |
| 210 | `0x765d04` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 211 | `0x765d04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x765d08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 213 | `0x765d08` | **CBRANCH** | `` | `(ram, 0x765d14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 214 | `0x765d0c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 215 | `0x765d0c` | **PTRSUB** | `(unique, 0x1000029f, 8)` | `(register, 0x4010, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x765d0c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029f, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x765d10` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f7, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 218 | `0x765d10` | **CBRANCH** | `` | `(ram, 0x765da0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 219 | `0x765d10` | **INT_AND** | `(unique, 0x100000f7, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 220 | `0x765d14` | **COPY** | `(register, 0x40a0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 221 | `0x765d18` | **BRANCH** | `` | `(ram, 0x765dcc, 1)` | Unconditional jump to target address |
| 222 | `0x765d20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 223 | `0x765d20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x266, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x765d44` | **CALL** | `` | `(ram, 0x328580, 8), (unique, 0x100005ab, 8), (const, 0x0, 4), (const,...` | Direct function call |
| 225 | `0x765d44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x765d44` | **COPY** | `(unique, 0x100000ff, 8)` | `(const, 0x843c6f, 8)` | Direct copy/assignment of a value |
| 227 | `0x765d44` | **CAST** | `(unique, 0x100005ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 228 | `0x765d4c` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92c020, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x765d50` | **BRANCH** | `` | `(ram, 0x765df0, 1)` | Unconditional jump to target address |
| 230 | `0x765d58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 231 | `0x765d58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x765d6c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x765d6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x765d98` | **CALL** | `` | `(ram, 0x330600, 8), (unique, 0x100005d3, 8), (unique, 0x100005db, 8),...` | Direct function call |
| 235 | `0x765d98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x765d98` | **CAST** | `(unique, 0x100005d3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 237 | `0x765d98` | **CAST** | `(unique, 0x100005db, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 238 | `0x765d9c` | **BRANCH** | `` | `(ram, 0x765df8, 1)` | Unconditional jump to target address |
| 239 | `0x765da0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 240 | `0x765da0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x765db4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 242 | `0x765db8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 243 | `0x765dbc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 244 | `0x765dc0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 245 | `0x765dc4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 246 | `0x765dc8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x3e8, 4)` | Integer addition |
| 247 | `0x765dcc` | **MULTIEQUAL** | `(register, 0x40a0, 4)` | `(register, 0x40a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x765dcc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x765dd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 250 | `0x765dd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x765dd8` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10000583, 8)` | Direct function call |
| 252 | `0x765dd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x765dd8` | **CAST** | `(unique, 0x10000583, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 254 | `0x765de0` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x92bf50, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x765de4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000058b, 8), (const, 0x0, 2)` | Store value to memory address |
| 256 | `0x765de4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x765de4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x765de4` | **CAST** | `(unique, 0x1000058b, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 259 | `0x765de8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 260 | `0x765de8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x765de8` | **PTRSUB** | `(unique, 0x10000593, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x765de8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002bf, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x765de8` | **CAST** | `(unique, 0x100002bf, 8)` | `(unique, 0x10000593, 8)` | Type cast without changing bit representation |
| 264 | `0x765dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4)` | Store value to memory address |
| 265 | `0x765dec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x765dec` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x765dec` | **INT_ADD** | `(unique, 0x100005a3, 8)` | `(unique, 0x1000059b, 8), (const, 0x4, 8)` | Integer addition |
| 268 | `0x765dec` | **CAST** | `(unique, 0x1000059b, 8)` | `(unique, 0x100002cf, 8)` | Type cast without changing bit representation |
| 269 | `0x765dec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005a3, 8)` | Type cast without changing bit representation |
| 270 | `0x765df0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x765df0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x765df0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x765df0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x765df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004c7, 8), (unique, 0x100005cb, 8)` | Store value to memory address |
| 275 | `0x765df4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x765df4` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x765df4` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0x100002df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x765df4` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x100003f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x765df4` | **CAST** | `(unique, 0x100002df, 8)` | `(unique, 0x100005bb, 8)` | Type cast without changing bit representation |
| 280 | `0x765df4` | **PTRSUB** | `(unique, 0x100003f7, 8)` | `(unique, 0x100005c3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 281 | `0x765df4` | **CAST** | `(unique, 0x100005cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 282 | `0x765df8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 283 | `0x765df8` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x765df8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x765df8` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 286 | `0x765e0c` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000643, 8)` | Return from current function |
| 287 | `0x765e0c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 288 | `0x765e0c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 289 | `0x765e0c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 290 | `0x765e0c` | **CAST** | `(unique, 0x10000643, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 825 | 2256 | 1431 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 827 | 2238 | 1411 |
| pCVar2 | (unique, 0x10000543, 8) | ? | — | 825 | 2360 | 1535 |
| pCVar2 | (unique, 0x1000054b, 8) | ? | — | 825 | 2361 | 1536 |
| pCVar2 | (unique, 0x10000553, 8) | ? | — | 827 | 2362 | 1535 |
| pCVar2 | (unique, 0x1000055b, 8) | ? | — | 827 | 2363 | 1536 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 828 | 2252 | 1424 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 829 | 2235 | 1406 |
| pCVar1 | (unique, 0x10000563, 8) | ? | — | 828 | 2364 | 1536 |
| pCVar1 | (unique, 0x1000056b, 8) | ? | — | 828 | 2365 | 1537 |
| pCVar1 | (unique, 0x10000573, 8) | ? | — | 829 | 2366 | 1537 |
| pCVar1 | (unique, 0x1000057b, 8) | ? | — | 829 | 2367 | 1538 |
| uVar4 | (register, 0x4000, 2) | ? | — | 388 | 1131 | 743 |
| uVar3 | (unique, 0x1000053f, 4) | ? | — | 445 | 2359 | 1914 |
| puVar6 | (register, 0x4040, 8) | ? | — | 604 | 1295 | 691 |
| puVar6 | (register, 0x4040, 8) | ? | — | 599 | 1295 | 696 |
| puVar6 | (register, 0x4040, 8) | ? | — | 639 | 1295 | 656 |
| puVar6 | (register, 0x4040, 8) | ? | — | 664 | 1295 | 631 |
| uVar5 | (register, 0x4000, 4) | ? | — | 675 | 690 | 15 |
| uVar5 | (register, 0x4000, 4) | ? | — | 529 | 544 | 15 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 320 | 2254 | 1934 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 83 | 2233 | 2150 |
| pPed | (register, 0x4010, 8) | ? | — | 2224 | 2272 | 48 |
| iSubTaskType | (register, 0x4008, 4) | ? | — | 41 | 517 | 476 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 292 | 2246 | 1954 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 92 | 2232 | 2140 |
| this | (register, 0x4000, 8) | ? | — | 2223 | 2274 | 51 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 712 | 1997 | 1285 |
| iVar9 | (register, 0x40a0, 4) | ? | — | 673 | 1997 | 1324 |
| iVar9 | (register, 0x40a0, 4) | ? | — | 1996 | 1997 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 199 | 2391 | 2192 |
| this_00 | (register, 0x4000, 8) | ? | — | 254 | 1364 | 1110 |
| this_00 | (register, 0x4000, 8) | ? | — | 392 | 2382 | 1990 |
| this_00 | (register, 0x4000, 8) | ? | — | 451 | 2378 | 1927 |
| this_00 | (register, 0x4000, 8) | ? | — | 526 | 2374 | 1848 |
| this_00 | (register, 0x4000, 8) | ? | — | 614 | 2373 | 1759 |
| this_00 | (register, 0x4000, 8) | ? | — | 658 | 2368 | 1710 |
| this_00 | (register, 0x4098, 8) | ? | — | 225 | 1364 | 1139 |
| this_00 | (register, 0x4098, 8) | ? | — | 39 | 1364 | 1325 |
| this_00 | (register, 0x4098, 8) | ? | — | 1364 | 2280 | 916 |
| fVar10 | (register, 0x5000, 4) | ? | — | 189 | 191 | 2 |
| fVar10 | (register, 0x5000, 4) | ? | — | 191 | 223 | 32 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| iSubTaskType | int | 1 |
| this | CTaskComplexReactToGunAimedAt * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexReactToGunAimedAt * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |
| this_00 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x765c60 | PTRSUB@0x765c64, PTRSUB@0x765c64 |
| pCVar2 | (unique, 0x3b500, 8) | 0x765b44 | PTRSUB@0x765b4c, PTRSUB@0x765b4c |
| pCVar1 | (unique, 0x3b500, 8) | 0x765c4c | PTRSUB@0x765c54, PTRSUB@0x765c54 |
| pCVar1 | (unique, 0x3b500, 8) | 0x765b38 | PTRSUB@0x765b48, PTRSUB@0x765b48 |
| puVar6 | (register, 0x4040, 8) | 0x765df0 | PTRADD@0x765df0 |
| iVar9 | (register, 0x40a0, 4) | 0x765dcc | STORE@0x765dec |
| this_00 | (register, 0x4098, 8) | 0x765df8 | COPY@0x765df8 |
| this_00 | (register, 0x4098, 8) | 0x765df0 | PTRSUB@0x765df4, MULTIEQUAL@0x765df8 |

### SSA Def-Use Graph

Nodes: 42 | Edges: 129

## Decompiler AST

Nodes: 614 | Edges: 613

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x765adc | — |
| block_1 | BlockNode | B1 | 0x765ba0 | — |
| block_2 | BlockNode | B2 | 0x765d04 | — |
| block_3 | BlockNode | B3 | 0x765d0c | — |
| block_4 | BlockNode | B4 | 0x765d14 | — |
| block_5 | BlockNode | B5 | 0x765da0 | — |
| block_6 | BlockNode | B6 | 0x765dcc | — |
| block_7 | BlockNode | B7 | 0x765ba8 | — |
| block_8 | BlockNode | B8 | 0x765d1c | — |
| block_9 | BlockNode | B9 | 0x765bb0 | — |
| block_10 | BlockNode | B10 | 0x765df8 | — |
| block_11 | BlockNode | B11 | 0x765bb8 | — |
| block_12 | BlockNode | B12 | 0x765df0 | — |
| block_13 | BlockNode | B13 | 0x765b04 | — |
| block_14 | BlockNode | B14 | 0x765c24 | — |
| block_15 | BlockNode | B15 | 0x765d54 | — |
| block_16 | BlockNode | B16 | 0x765c2c | — |
| block_17 | BlockNode | B17 | 0x765c34 | — |
| block_18 | BlockNode | B18 | 0x765c4c | — |
| block_19 | BlockNode | B19 | 0x765c4c | — |
| block_20 | BlockNode | B20 | 0x765c60 | — |
| block_21 | BlockNode | B21 | 0x765c60 | — |
| block_22 | BlockNode | B22 | 0x765b0c | — |
| block_23 | BlockNode | B23 | 0x765cdc | — |
| block_24 | BlockNode | B24 | 0x765b14 | — |
| block_25 | BlockNode | B25 | 0x765b1c | — |
| block_26 | BlockNode | B26 | 0x765b38 | — |
| block_27 | BlockNode | B27 | 0x765b38 | — |
| block_28 | BlockNode | B28 | 0x765b44 | — |
| block_29 | BlockNode | B29 | 0x765b44 | — |
| block_30 | BlockNode | B30 | 0x765df8 | — |
| stmt_0 | StmtNode | assignment | 0x765afc | 0 |
| expr_1 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x765b00 | 1 |
| expr_3 | ExprNode | (unique, 0x2b00, 1) (register, 0x4008, 4), (const, 0x2c0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x765b00 | 2 |
| expr_5 | ExprNode | None (ram, 0x765ba0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x765b08 | 3 |
| expr_7 | ExprNode | (unique, 0x2800, 1) (register, 0x4008, 4), (const, 0x38f, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x765b08 | 4 |
| expr_9 | ExprNode | None (ram, 0x765c24, 1), (unique, 0x2800, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x765b0c | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x2c0, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x765b10 | 6 |
| expr_13 | ExprNode | None (ram, 0x765cdc, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x765b14 | 7 |
| expr_15 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x386, 4) | — | — |
| stmt_16 | StmtNode | branch | 0x765b18 | 8 |
| expr_17 | ExprNode | None (ram, 0x765df8, 1), (register, 0x108, 1) | — | — |
| stmt_18 | StmtNode | load | 0x765b1c | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x765b1c | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_22 | StmtNode | load | 0x765b20 | 11 |
| expr_23 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x765b20 | 12 |
| expr_25 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x765b20 | 13 |
| expr_27 | ExprNode | (unique, 0x100002e7, 8) (unique, 0x1000011f, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x765b20 | 14 |
| expr_29 | ExprNode | (unique, 0x100003ff, 8) (unique, 0x100002e7, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x765b20 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ff, 8), (const, 0x18, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x765b24 | 16 |
| expr_33 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x765b24 | 17 |
| expr_35 | ExprNode | (unique, 0x100002f7, 8) (unique, 0x1000012f, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x765b24 | 18 |
| expr_37 | ExprNode | (unique, 0x1000040f, 8) (unique, 0x100002f7, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x765b24 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000040f, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | load | 0x765b28 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x765b28 | 21 |
| expr_43 | ExprNode | (unique, 0x1000013f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x765b28 | 22 |
| expr_45 | ExprNode | (unique, 0x10000307, 8) (unique, 0x1000013f, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x765b28 | 23 |
| expr_47 | ExprNode | (unique, 0x1000041f, 8) (unique, 0x10000307, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x765b28 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000041f, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x765b2c | 25 |
| expr_51 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x765b2c | 26 |
| expr_53 | ExprNode | (unique, 0x10000317, 8) (unique, 0x1000014f, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x765b2c | 27 |
| expr_55 | ExprNode | (unique, 0x1000042f, 8) (unique, 0x10000317, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x765b2c | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000042f, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x765b30 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x765b34 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x765b38 | 31 |
| expr_63 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x765b38 | 32 |
| expr_65 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000573, 8), (unique, 0x1000057b, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x765b38 | 33 |
| expr_67 | ExprNode | (unique, 0x10000573, 8) (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x765b38 | 34 |
| expr_69 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x1000062b, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x765b38 | 35 |
| expr_71 | ExprNode | (unique, 0x1000062b, 8) (unique, 0x23700, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x765b3c | 36 |
| expr_73 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x765b40 | 37 |
| expr_75 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x765b44 | 38 |
| expr_77 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x765b44 | 39 |
| expr_79 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000553, 8), (unique, 0x1000055b, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x765b44 | 40 |
| expr_81 | ExprNode | (unique, 0x10000553, 8) (unique, 0x23700, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x765b44 | 41 |
| expr_83 | ExprNode | (unique, 0x1000055b, 8) (unique, 0x10000633, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x765b44 | 42 |
| expr_85 | ExprNode | (unique, 0x10000633, 8) (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | load | 0x765b48 | 43 |
| expr_87 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000043f, 8) | — | — |
| stmt_88 | StmtNode | load | 0x765b48 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x765b48 | 45 |
| expr_91 | ExprNode | (unique, 0x1000016f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x765b48 | 46 |
| expr_93 | ExprNode | (unique, 0x10000177, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x765b48 | 47 |
| expr_95 | ExprNode | (unique, 0x10000327, 8) (unique, 0x1000016f, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x765b48 | 48 |
| expr_97 | ExprNode | (unique, 0x1000032f, 8) (unique, 0x10000177, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x765b48 | 49 |
| expr_99 | ExprNode | (unique, 0x1000043f, 8) (unique, 0x10000327, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x765b48 | 50 |
| expr_101 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000032f, 8), (const, 0x4, 8) | — | — |
| stmt_102 | StmtNode | load | 0x765b4c | 51 |
| expr_103 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1000044f, 8) | — | — |
| stmt_104 | StmtNode | load | 0x765b4c | 52 |
| expr_105 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x765b4c | 53 |
| expr_107 | ExprNode | (unique, 0x10000187, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x765b4c | 54 |
| expr_109 | ExprNode | (unique, 0x1000018f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x765b4c | 55 |
| expr_111 | ExprNode | (unique, 0x1000033f, 8) (unique, 0x10000187, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x765b4c | 56 |
| expr_113 | ExprNode | (unique, 0x10000347, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x765b4c | 57 |
| expr_115 | ExprNode | (unique, 0x1000044f, 8) (unique, 0x1000033f, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x765b4c | 58 |
| expr_117 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000347, 8), (const, 0x4, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x765b50 | 59 |
| expr_119 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x765b54 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_122 | StmtNode | call | 0x765b60 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_124 | StmtNode | assignment | 0x765b60 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbd, 4) | — | — |
| stmt_126 | StmtNode | call | 0x765b64 | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x765b64 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbf, 4) | — | — |
| stmt_130 | StmtNode | store | 0x765b70 | 65 |
| expr_131 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x765b70 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc5, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x765b70 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x6c8, 8) | — | — |
| stmt_136 | StmtNode | call | 0x765b74 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x765b74 | 69 |
| expr_139 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc7, 4) | — | — |
| stmt_140 | StmtNode | call | 0x765b98 | 70 |
| expr_141 | ExprNode | None (ram, 0x32de50, 8), (unique, 0x1000063b, 8), (register, 0x5000, 4), (con... | — | — |
| stmt_142 | StmtNode | assignment | 0x765b98 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdf, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x765b98 | 72 |
| expr_145 | ExprNode | (unique, 0x1000063b, 8) (register, 0x4000, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x765b9c | 73 |
| expr_147 | ExprNode | None (ram, 0x765df8, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x765ba0 | 74 |
| expr_149 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0xca, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x765ba4 | 75 |
| expr_151 | ExprNode | None (ram, 0x765d04, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x765ba8 | 76 |
| expr_153 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x19c, 4) | — | — |
| stmt_154 | StmtNode | branch | 0x765bac | 77 |
| expr_155 | ExprNode | None (ram, 0x765d1c, 1), (register, 0x108, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x765bb0 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x19d, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x765bb4 | 79 |
| expr_159 | ExprNode | None (ram, 0x765df8, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | call | 0x765bbc | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x40, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x765bbc | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20e, 4) | — | — |
| stmt_164 | StmtNode | call | 0x765bc4 | 82 |
| expr_165 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x765bc4 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x211, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x765bd8 | 84 |
| expr_169 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x765bdc | 85 |
| expr_171 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x765be0 | 86 |
| expr_173 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x765be4 | 87 |
| expr_175 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x44fa0000, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x765be8 | 88 |
| expr_177 | ExprNode | (register, 0x4040, 4) (register, 0x5000, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x765bf0 | 89 |
| expr_179 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0xbb8, 4) | — | — |
| stmt_180 | StmtNode | call | 0x765c14 | 90 |
| expr_181 | ExprNode | None (ram, 0x32d110, 8), (unique, 0x100005b3, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_182 | StmtNode | assignment | 0x765c14 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x254, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x765c14 | 92 |
| expr_185 | ExprNode | (unique, 0x10000107, 8) (const, 0x843c75, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x765c14 | 93 |
| expr_187 | ExprNode | (unique, 0x100005b3, 8) (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x765c1c | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92c090, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x765c20 | 95 |
| expr_191 | ExprNode | None (ram, 0x765df0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x765c24 | 96 |
| expr_193 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x38f, 4) | — | — |
| stmt_194 | StmtNode | branch | 0x765c28 | 97 |
| expr_195 | ExprNode | None (ram, 0x765d54, 1), (register, 0x108, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x765c2c | 98 |
| expr_197 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x390, 4) | — | — |
| stmt_198 | StmtNode | branch | 0x765c30 | 99 |
| expr_199 | ExprNode | None (ram, 0x765df8, 1), (register, 0x108, 1) | — | — |
| stmt_200 | StmtNode | load | 0x765c34 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x765c34 | 101 |
| expr_203 | ExprNode | (unique, 0x100001a7, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x765c34 | 102 |
| expr_205 | ExprNode | (unique, 0x10000357, 8) (unique, 0x100001a7, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x765c34 | 103 |
| expr_207 | ExprNode | (unique, 0x1000045f, 8) (unique, 0x10000357, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x765c34 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000045f, 8), (const, 0x18, 8) | — | — |
| stmt_210 | StmtNode | load | 0x765c38 | 105 |
| expr_211 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x765c38 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x765c3c | 107 |
| expr_215 | ExprNode | (unique, 0x100001bf, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x765c3c | 108 |
| expr_217 | ExprNode | (unique, 0x10000367, 8) (unique, 0x100001bf, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x765c3c | 109 |
| expr_219 | ExprNode | (unique, 0x1000046f, 8) (unique, 0x10000367, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x765c3c | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000046f, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x765c40 | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x765c44 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | load | 0x765c48 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x765c48 | 114 |
| expr_229 | ExprNode | (unique, 0x100001d7, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x765c48 | 115 |
| expr_231 | ExprNode | (unique, 0x10000377, 8) (unique, 0x100001d7, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x765c48 | 116 |
| expr_233 | ExprNode | (unique, 0x1000047f, 8) (unique, 0x10000377, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x765c48 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000047f, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x765c4c | 118 |
| expr_237 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x765c4c | 119 |
| expr_239 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000563, 8), (unique, 0x1000056b, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x765c4c | 120 |
| expr_241 | ExprNode | (unique, 0x10000563, 8) (unique, 0x23700, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x765c4c | 121 |
| expr_243 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x100005e3, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x765c4c | 122 |
| expr_245 | ExprNode | (unique, 0x100005e3, 8) (unique, 0x23700, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x765c50 | 123 |
| expr_247 | ExprNode | (unique, 0x100001e7, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x765c50 | 124 |
| expr_249 | ExprNode | (unique, 0x10000387, 8) (unique, 0x100001e7, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x765c50 | 125 |
| expr_251 | ExprNode | (unique, 0x1000048f, 8) (unique, 0x10000387, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x765c50 | 126 |
| expr_253 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000048f, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | load | 0x765c54 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000049f, 8) | — | — |
| stmt_256 | StmtNode | load | 0x765c54 | 128 |
| expr_257 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x765c54 | 129 |
| expr_259 | ExprNode | (unique, 0x100001f7, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x765c54 | 130 |
| expr_261 | ExprNode | (unique, 0x100001ff, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x765c54 | 131 |
| expr_263 | ExprNode | (unique, 0x10000397, 8) (unique, 0x100001f7, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x765c54 | 132 |
| expr_265 | ExprNode | (unique, 0x1000039f, 8) (unique, 0x100001ff, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x765c54 | 133 |
| expr_267 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x10000397, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x765c54 | 134 |
| expr_269 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000039f, 8), (const, 0x4, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x765c58 | 135 |
| expr_271 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x765c5c | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | branch | 0x765c60 | 137 |
| expr_275 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x765c60 | 138 |
| expr_277 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000543, 8), (unique, 0x1000054b, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x765c60 | 139 |
| expr_279 | ExprNode | (unique, 0x10000543, 8) (unique, 0x23700, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x765c60 | 140 |
| expr_281 | ExprNode | (unique, 0x1000054b, 8) (unique, 0x100005eb, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x765c60 | 141 |
| expr_283 | ExprNode | (unique, 0x100005eb, 8) (unique, 0x23700, 8) | — | — |
| stmt_284 | StmtNode | load | 0x765c64 | 142 |
| expr_285 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100004af, 8) | — | — |
| stmt_286 | StmtNode | load | 0x765c64 | 143 |
| expr_287 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x765c64 | 144 |
| expr_289 | ExprNode | (unique, 0x10000217, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x765c64 | 145 |
| expr_291 | ExprNode | (unique, 0x1000021f, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x765c64 | 146 |
| expr_293 | ExprNode | (unique, 0x100003af, 8) (unique, 0x10000217, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x765c64 | 147 |
| expr_295 | ExprNode | (unique, 0x100003b7, 8) (unique, 0x1000021f, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x765c64 | 148 |
| expr_297 | ExprNode | (unique, 0x100004af, 8) (unique, 0x100003af, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x765c64 | 149 |
| expr_299 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003b7, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x765c68 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x765c6c | 151 |
| expr_303 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_304 | StmtNode | call | 0x765c70 | 152 |
| expr_305 | ExprNode | (register, 0x4000, 2) (ram, 0x32d240, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_306 | StmtNode | assignment | 0x765c70 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x184, 4) | — | — |
| stmt_308 | StmtNode | call | 0x765c7c | 154 |
| expr_309 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x48, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x765c7c | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x188, 4) | — | — |
| stmt_312 | StmtNode | call | 0x765ca0 | 156 |
| expr_313 | ExprNode | None (ram, 0x32d3a0, 8), (unique, 0x100005f3, 8), (const, 0x4, 4), (register,... | — | — |
| stmt_314 | StmtNode | assignment | 0x765ca0 | 157 |
| expr_315 | ExprNode | (register, 0x4010, 1) (register, 0x4000, 2), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x765ca0 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x198, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x765ca0 | 159 |
| expr_319 | ExprNode | (unique, 0x100005f3, 8) (register, 0x4000, 8) | — | — |
| stmt_320 | StmtNode | store | 0x765cac | 160 |
| expr_321 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005fb, 8), (const, 0x0, 2) | — | — |
| stmt_322 | StmtNode | assignment | 0x765cac | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x19f, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x765cac | 162 |
| expr_325 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x765cac | 163 |
| expr_327 | ExprNode | (unique, 0x100005fb, 8) (unique, 0xbe00, 8) | — | — |
| stmt_328 | StmtNode | store | 0x765cb0 | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051f, 8), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x765cb0 | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a3, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x765cb0 | 166 |
| expr_333 | ExprNode | (unique, 0x10000517, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x765cb0 | 167 |
| expr_335 | ExprNode | (unique, 0x1000060b, 8) (unique, 0x10000603, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x765cb0 | 168 |
| expr_337 | ExprNode | (unique, 0x10000527, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x765cb0 | 169 |
| expr_339 | ExprNode | (unique, 0x1000052f, 8) (register, 0x4000, 8), (const, 0x39, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x765cb0 | 170 |
| expr_341 | ExprNode | (unique, 0x10000537, 8) (register, 0x4000, 8), (const, 0x3a, 8) | — | — |
| stmt_342 | StmtNode | store | 0x765cb0 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000527, 8), (const, 0x0, 1) | — | — |
| stmt_344 | StmtNode | store | 0x765cb0 | 172 |
| expr_345 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000052f, 8), (const, 0x0, 1) | — | — |
| stmt_346 | StmtNode | store | 0x765cb0 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000613, 8), (const, 0x0, 2) | — | — |
| stmt_348 | StmtNode | assignment | 0x765cb0 | 174 |
| expr_349 | ExprNode | (unique, 0x10000603, 8) (unique, 0x10000517, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x765cb0 | 175 |
| expr_351 | ExprNode | (unique, 0x1000051f, 8) (unique, 0x1000060b, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x765cb0 | 176 |
| expr_353 | ExprNode | (unique, 0x10000613, 8) (unique, 0x10000537, 8) | — | — |
| stmt_354 | StmtNode | store | 0x765cb4 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x765cb4 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1a6, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x765cb4 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_360 | StmtNode | store | 0x765cc4 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000050f, 8), (unique, 0x10000623, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x765cc4 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b2, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x765cc4 | 182 |
| expr_365 | ExprNode | (unique, 0x1000010f, 8) (const, 0x0, 8), (const, 0x9398f0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x765cc4 | 183 |
| expr_367 | ExprNode | (unique, 0x1000061b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x765cc4 | 184 |
| expr_369 | ExprNode | (unique, 0x100003cf, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x765cc4 | 185 |
| expr_371 | ExprNode | (unique, 0x100004bf, 8) (unique, 0x100003cf, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x765cc4 | 186 |
| expr_373 | ExprNode | (unique, 0x1000050f, 8) (unique, 0x100004bf, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x765cc4 | 187 |
| expr_375 | ExprNode | (unique, 0x1000053f, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x765cc4 | 188 |
| expr_377 | ExprNode | (unique, 0x10000257, 8) (unique, 0x1000061b, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x765cc4 | 189 |
| expr_379 | ExprNode | (unique, 0x10000623, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_380 | StmtNode | store | 0x765cd0 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x765cd0 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b9, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x765cd0 | 192 |
| expr_385 | ExprNode | (unique, 0x1000025f, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x765cd0 | 193 |
| expr_387 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000025f, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | store | 0x765cd4 | 194 |
| expr_389 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000277, 8), (unique, 0x1000053f, 4) | — | — |
| stmt_390 | StmtNode | store | 0x765cd4 | 195 |
| expr_391 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x2710, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x765cd4 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1bd, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x765cd4 | 197 |
| expr_395 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1bf, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x765cd4 | 198 |
| expr_397 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x765cd4 | 199 |
| expr_399 | ExprNode | (unique, 0x10000277, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x765cd4 | 200 |
| expr_401 | ExprNode | (unique, 0x1000027f, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x765cd4 | 201 |
| expr_403 | ExprNode | (unique, 0x73e00, 8) (unique, 0x1000027f, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | branch | 0x765cd8 | 202 |
| expr_405 | ExprNode | None (ram, 0x765df8, 1) | — | — |
| stmt_406 | StmtNode | call | 0x765ce0 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x765ce0 | 204 |
| expr_409 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfe, 4) | — | — |
| stmt_410 | StmtNode | load | 0x765ce4 | 205 |
| expr_411 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x765ce4 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_414 | StmtNode | call | 0x765cfc | 207 |
| expr_415 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_416 | StmtNode | assignment | 0x765cfc | 208 |
| expr_417 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10a, 4) | — | — |
| stmt_418 | StmtNode | branch | 0x765d00 | 209 |
| expr_419 | ExprNode | None (ram, 0x765df8, 1) | — | — |
| stmt_420 | StmtNode | load | 0x765d04 | 210 |
| expr_421 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x765d04 | 211 |
| expr_423 | ExprNode | (unique, 0xc200, 8) (register, 0x4010, 8), (const, 0x708, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x765d08 | 212 |
| expr_425 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | branch | 0x765d08 | 213 |
| expr_427 | ExprNode | None (ram, 0x765d14, 1), (unique, 0x31600, 1) | — | — |
| stmt_428 | StmtNode | load | 0x765d0c | 214 |
| expr_429 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x765d0c | 215 |
| expr_431 | ExprNode | (unique, 0x1000029f, 8) (register, 0x4010, 8), (const, 0x584, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x765d0c | 216 |
| expr_433 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000029f, 8), (const, 0x1, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x765d10 | 217 |
| expr_435 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f7, 1), (const, 0x0, 1) | — | — |
| stmt_436 | StmtNode | branch | 0x765d10 | 218 |
| expr_437 | ExprNode | None (ram, 0x765da0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_438 | StmtNode | assignment | 0x765d10 | 219 |
| expr_439 | ExprNode | (unique, 0x100000f7, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x765d14 | 220 |
| expr_441 | ExprNode | (register, 0x40a0, 4) (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | branch | 0x765d18 | 221 |
| expr_443 | ExprNode | None (ram, 0x765dcc, 1) | — | — |
| stmt_444 | StmtNode | call | 0x765d20 | 222 |
| expr_445 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x765d20 | 223 |
| expr_447 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x266, 4) | — | — |
| stmt_448 | StmtNode | call | 0x765d44 | 224 |
| expr_449 | ExprNode | None (ram, 0x328580, 8), (unique, 0x100005ab, 8), (const, 0x0, 4), (const, 0x... | — | — |
| stmt_450 | StmtNode | assignment | 0x765d44 | 225 |
| expr_451 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x27c, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x765d44 | 226 |
| expr_453 | ExprNode | (unique, 0x100000ff, 8) (const, 0x843c6f, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x765d44 | 227 |
| expr_455 | ExprNode | (unique, 0x100005ab, 8) (register, 0x4000, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x765d4c | 228 |
| expr_457 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x92c020, 8) | — | — |
| stmt_458 | StmtNode | branch | 0x765d50 | 229 |
| expr_459 | ExprNode | None (ram, 0x765df0, 1) | — | — |
| stmt_460 | StmtNode | call | 0x765d58 | 230 |
| expr_461 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x765d58 | 231 |
| expr_463 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1c3, 4) | — | — |
| stmt_464 | StmtNode | load | 0x765d6c | 232 |
| expr_465 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x765d6c | 233 |
| expr_467 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x765afc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 1 | 0x765b00 | (unique, 0x2b00, 1) = int_sless((register, 0x4008, 4), (const, 0x2c0, 4)) | (unique, 0x2b00, 1) | (register, 0x4008, 4), (const, 0x2c0, 4) | inferred |
| 2 | 0x765b00 | if ((unique, 0x2b00, 1)) goto (ram, 0x765ba0, 1) |  | (ram, 0x765ba0, 1), (unique, 0x2b00, 1) | inferred |
| 3 | 0x765b08 | (unique, 0x2800, 1) = int_sless((register, 0x4008, 4), (const, 0x38f, 4)) | (unique, 0x2800, 1) | (register, 0x4008, 4), (const, 0x38f, 4) | inferred |
| 4 | 0x765b08 | if ((unique, 0x2800, 1)) goto (ram, 0x765c24, 1) |  | (ram, 0x765c24, 1), (unique, 0x2800, 1) | inferred |
| 5 | 0x765b0c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x2c0, 4) | inferred |
| 6 | 0x765b10 | if ((register, 0x108, 1)) goto (ram, 0x765cdc, 1) |  | (ram, 0x765cdc, 1), (register, 0x108, 1) | inferred |
| 7 | 0x765b14 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x386, 4) | inferred |
| 8 | 0x765b18 | if ((register, 0x108, 1)) goto (ram, 0x765df8, 1) |  | (ram, 0x765df8, 1), (register, 0x108, 1) | inferred |
| 9 | 0x765b1c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x765b1c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 11 | 0x765b20 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x765b20 | (unique, 0x1000011f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000011f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 13 | 0x765b20 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x1000011f, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x1000011f, 8), (const, 0x0, 8) | inferred |
| 14 | 0x765b20 | (unique, 0x100003ff, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (unique, 0x100002e7, 8), (const, 0x0, 8) | inferred |
| 15 | 0x765b20 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ff, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ff, 8), (const, 0x18, 8) | inferred |
| 16 | 0x765b24 | (unique, 0x1000012f, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x1000012f, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 17 | 0x765b24 | (unique, 0x100002f7, 8) = ptrsub((unique, 0x1000012f, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0x1000012f, 8), (const, 0x0, 8) | inferred |
| 18 | 0x765b24 | (unique, 0x1000040f, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 19 | 0x765b24 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000040f, 8), (const, 0x8, 8) | inferred |
| 20 | 0x765b28 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x765b28 | (unique, 0x1000013f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000013f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x765b28 | (unique, 0x10000307, 8) = ptrsub((unique, 0x1000013f, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x1000013f, 8), (const, 0x0, 8) | inferred |
| 23 | 0x765b28 | (unique, 0x1000041f, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 24 | 0x765b28 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000041f, 8), (const, 0x18, 8) | inferred |
| 25 | 0x765b2c | (unique, 0x1000014f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x765b2c | (unique, 0x10000317, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x0, 8)) | (unique, 0x10000317, 8) | (unique, 0x1000014f, 8), (const, 0x0, 8) | inferred |
| 27 | 0x765b2c | (unique, 0x1000042f, 8) = ptrsub((unique, 0x10000317, 8), (const, 0x0, 8)) | (unique, 0x1000042f, 8) | (unique, 0x10000317, 8), (const, 0x0, 8) | inferred |
| 28 | 0x765b2c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000042f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000042f, 8), (const, 0x8, 8) | inferred |
| 29 | 0x765b30 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 30 | 0x765b34 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 31 | 0x765b38 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 32 | 0x765b38 | (unique, 0x3b500, 8) = phi((unique, 0x10000573, 8), (unique, 0x1000057b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000573, 8), (unique, 0x1000057b, 8) | inferred |
| 33 | 0x765b38 | (unique, 0x10000573, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000573, 8) | (unique, 0x23700, 8) | inferred |
| 34 | 0x765b38 | (unique, 0x1000057b, 8) = copy((unique, 0x1000062b, 8)) | (unique, 0x1000057b, 8) | (unique, 0x1000062b, 8) | inferred |
| 35 | 0x765b38 | (unique, 0x1000062b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000062b, 8) | (unique, 0x23700, 8) | inferred |
| 36 | 0x765b3c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 37 | 0x765b40 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 38 | 0x765b44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 39 | 0x765b44 | (unique, 0x3b500, 8) = phi((unique, 0x10000553, 8), (unique, 0x1000055b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000553, 8), (unique, 0x1000055b, 8) | inferred |
| 40 | 0x765b44 | (unique, 0x10000553, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000553, 8) | (unique, 0x23700, 8) | inferred |
| 41 | 0x765b44 | (unique, 0x1000055b, 8) = copy((unique, 0x10000633, 8)) | (unique, 0x1000055b, 8) | (unique, 0x10000633, 8) | inferred |
| 42 | 0x765b44 | (unique, 0x10000633, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000633, 8) | (unique, 0x23700, 8) | inferred |
| 43 | 0x765b48 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000043f, 8) | exact |
| 44 | 0x765b48 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 45 | 0x765b48 | (unique, 0x1000016f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000016f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 46 | 0x765b48 | (unique, 0x10000177, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000177, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x765b48 | (unique, 0x10000327, 8) = ptrsub((unique, 0x1000016f, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x1000016f, 8), (const, 0x0, 8) | inferred |
| 48 | 0x765b48 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x10000177, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x10000177, 8), (const, 0x0, 8) | inferred |
| 49 | 0x765b48 | (unique, 0x1000043f, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (unique, 0x10000327, 8), (const, 0x0, 8) | inferred |
| 50 | 0x765b48 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000032f, 8), (const, 0x4, 8) | inferred |
| 51 | 0x765b4c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000044f, 8) | exact |
| 52 | 0x765b4c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 53 | 0x765b4c | (unique, 0x10000187, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000187, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 54 | 0x765b4c | (unique, 0x1000018f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 55 | 0x765b4c | (unique, 0x1000033f, 8) = ptrsub((unique, 0x10000187, 8), (const, 0x0, 8)) | (unique, 0x1000033f, 8) | (unique, 0x10000187, 8), (const, 0x0, 8) | inferred |
| 56 | 0x765b4c | (unique, 0x10000347, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x10000347, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 57 | 0x765b4c | (unique, 0x1000044f, 8) = ptrsub((unique, 0x1000033f, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (unique, 0x1000033f, 8), (const, 0x0, 8) | inferred |
| 58 | 0x765b4c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000347, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000347, 8), (const, 0x4, 8) | inferred |
| 59 | 0x765b50 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 60 | 0x765b54 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 61 | 0x765b60 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 62 | 0x765b60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbd, 4) | inferred |
| 63 | 0x765b64 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 64 | 0x765b64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbf, 4) | inferred |
| 65 | 0x765b70 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 66 | 0x765b70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc5, 4) | inferred |
| 67 | 0x765b70 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x6c8, 8) | inferred |
| 68 | 0x765b74 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 69 | 0x765b74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7, 4) | inferred |
| 70 | 0x765b98 | (ram, 0x32de50, 8)((unique, 0x1000063b, 8), (register, 0x5000, 4), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32de50, 8), (unique, 0x1000063b, 8), (register, 0x5000, 4),... | inferred |
| 71 | 0x765b98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdf, 4) | inferred |
| 72 | 0x765b98 | (unique, 0x1000063b, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000063b, 8) | (register, 0x4000, 8) | inferred |
| 73 | 0x765b9c | branch((ram, 0x765df8, 1)) |  | (ram, 0x765df8, 1) | inferred |
| 74 | 0x765ba0 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0xca, 4) | inferred |
| 75 | 0x765ba4 | if ((register, 0x108, 1)) goto (ram, 0x765d04, 1) |  | (ram, 0x765d04, 1), (register, 0x108, 1) | inferred |
| 76 | 0x765ba8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x19c, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x19c, 4) | inferred |
| 77 | 0x765bac | if ((register, 0x108, 1)) goto (ram, 0x765d1c, 1) |  | (ram, 0x765d1c, 1), (register, 0x108, 1) | inferred |
| 78 | 0x765bb0 | (register, 0x108, 1) = int_notequal((register, 0x4008, 4), (const, 0x19d, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x19d, 4) | inferred |
| 79 | 0x765bb4 | if ((register, 0x108, 1)) goto (ram, 0x765df8, 1) |  | (ram, 0x765df8, 1), (register, 0x108, 1) | inferred |
| 80 | 0x765bbc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x40, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x40, 8) | inferred |
| 81 | 0x765bbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20e, 4) | inferred |
| 82 | 0x765bc4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 83 | 0x765bc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x211, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x211, 4) | inferred |
| 84 | 0x765bd8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 85 | 0x765bdc | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 86 | 0x765be0 | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 87 | 0x765be4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x44fa0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x44fa0000, 4) | inferred |
| 88 | 0x765be8 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 89 | 0x765bf0 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0xbb8, 4) | exact |
| 90 | 0x765c14 | (ram, 0x32d110, 8)((unique, 0x100005b3, 8), (const, 0x0, 4), (const, 0x8e, 4), (const, 0x40800000, 4), (const, 0xc0800000, 4), (unique, 0x22f00, 4), (const, 0x19d, 4), (unique, 0x10000107, 8), (const, 0x0, 1)) |  | (ram, 0x32d110, 8), (unique, 0x100005b3, 8), (const, 0x0, 4), (cons... | inferred |
| 91 | 0x765c14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x254, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x254, 4) | inferred |
| 92 | 0x765c14 | (unique, 0x10000107, 8) = copy((const, 0x843c75, 8)) | (unique, 0x10000107, 8) | (const, 0x843c75, 8) | inferred |
| 93 | 0x765c14 | (unique, 0x100005b3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005b3, 8) | (register, 0x4000, 8) | inferred |
| 94 | 0x765c1c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92c090, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92c090, 8) | inferred |
| 95 | 0x765c20 | branch((ram, 0x765df0, 1)) |  | (ram, 0x765df0, 1) | inferred |
| 96 | 0x765c24 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x38f, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x38f, 4) | inferred |
| 97 | 0x765c28 | if ((register, 0x108, 1)) goto (ram, 0x765d54, 1) |  | (ram, 0x765d54, 1), (register, 0x108, 1) | inferred |
| 98 | 0x765c2c | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x390, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x390, 4) | inferred |
| 99 | 0x765c30 | if ((register, 0x108, 1)) goto (ram, 0x765df8, 1) |  | (ram, 0x765df8, 1), (register, 0x108, 1) | inferred |
| 100 | 0x765c34 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x765c34 | (unique, 0x100001a7, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001a7, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 102 | 0x765c34 | (unique, 0x10000357, 8) = ptrsub((unique, 0x100001a7, 8), (const, 0x0, 8)) | (unique, 0x10000357, 8) | (unique, 0x100001a7, 8), (const, 0x0, 8) | inferred |
| 103 | 0x765c34 | (unique, 0x1000045f, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x0, 8)) | (unique, 0x1000045f, 8) | (unique, 0x10000357, 8), (const, 0x0, 8) | inferred |
| 104 | 0x765c34 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000045f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000045f, 8), (const, 0x18, 8) | inferred |
| 105 | 0x765c38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 106 | 0x765c38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 107 | 0x765c3c | (unique, 0x100001bf, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 108 | 0x765c3c | (unique, 0x10000367, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x0, 8)) | (unique, 0x10000367, 8) | (unique, 0x100001bf, 8), (const, 0x0, 8) | inferred |
| 109 | 0x765c3c | (unique, 0x1000046f, 8) = ptrsub((unique, 0x10000367, 8), (const, 0x0, 8)) | (unique, 0x1000046f, 8) | (unique, 0x10000367, 8), (const, 0x0, 8) | inferred |
| 110 | 0x765c3c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000046f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000046f, 8), (const, 0x8, 8) | inferred |
| 111 | 0x765c40 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 112 | 0x765c44 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x765c48 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x765c48 | (unique, 0x100001d7, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001d7, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 115 | 0x765c48 | (unique, 0x10000377, 8) = ptrsub((unique, 0x100001d7, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0x100001d7, 8), (const, 0x0, 8) | inferred |
| 116 | 0x765c48 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 117 | 0x765c48 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000047f, 8), (const, 0x18, 8) | inferred |
| 118 | 0x765c4c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 119 | 0x765c4c | (unique, 0x3b500, 8) = phi((unique, 0x10000563, 8), (unique, 0x1000056b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000563, 8), (unique, 0x1000056b, 8) | inferred |
| 120 | 0x765c4c | (unique, 0x10000563, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000563, 8) | (unique, 0x23700, 8) | inferred |
| 121 | 0x765c4c | (unique, 0x1000056b, 8) = copy((unique, 0x100005e3, 8)) | (unique, 0x1000056b, 8) | (unique, 0x100005e3, 8) | inferred |
| 122 | 0x765c4c | (unique, 0x100005e3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005e3, 8) | (unique, 0x23700, 8) | inferred |
| 123 | 0x765c50 | (unique, 0x100001e7, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100001e7, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 124 | 0x765c50 | (unique, 0x10000387, 8) = ptrsub((unique, 0x100001e7, 8), (const, 0x0, 8)) | (unique, 0x10000387, 8) | (unique, 0x100001e7, 8), (const, 0x0, 8) | inferred |
| 125 | 0x765c50 | (unique, 0x1000048f, 8) = ptrsub((unique, 0x10000387, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (unique, 0x10000387, 8), (const, 0x0, 8) | inferred |
| 126 | 0x765c50 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000048f, 8), (const, 0x8, 8) | inferred |
| 127 | 0x765c54 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000049f, 8) | exact |
| 128 | 0x765c54 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 129 | 0x765c54 | (unique, 0x100001f7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 130 | 0x765c54 | (unique, 0x100001ff, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ff, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 131 | 0x765c54 | (unique, 0x10000397, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x0, 8)) | (unique, 0x10000397, 8) | (unique, 0x100001f7, 8), (const, 0x0, 8) | inferred |
| 132 | 0x765c54 | (unique, 0x1000039f, 8) = ptrsub((unique, 0x100001ff, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (unique, 0x100001ff, 8), (const, 0x0, 8) | inferred |
| 133 | 0x765c54 | (unique, 0x1000049f, 8) = ptrsub((unique, 0x10000397, 8), (const, 0x0, 8)) | (unique, 0x1000049f, 8) | (unique, 0x10000397, 8), (const, 0x0, 8) | inferred |
| 134 | 0x765c54 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000039f, 8), (const, 0x4, 8) | inferred |
| 135 | 0x765c58 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 136 | 0x765c5c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 137 | 0x765c60 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 138 | 0x765c60 | (unique, 0x3b500, 8) = phi((unique, 0x10000543, 8), (unique, 0x1000054b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000543, 8), (unique, 0x1000054b, 8) | inferred |
| 139 | 0x765c60 | (unique, 0x10000543, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000543, 8) | (unique, 0x23700, 8) | inferred |
| 140 | 0x765c60 | (unique, 0x1000054b, 8) = copy((unique, 0x100005eb, 8)) | (unique, 0x1000054b, 8) | (unique, 0x100005eb, 8) | inferred |
| 141 | 0x765c60 | (unique, 0x100005eb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005eb, 8) | (unique, 0x23700, 8) | inferred |
| 142 | 0x765c64 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100004af, 8) | exact |
| 143 | 0x765c64 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 144 | 0x765c64 | (unique, 0x10000217, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 145 | 0x765c64 | (unique, 0x1000021f, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000021f, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 146 | 0x765c64 | (unique, 0x100003af, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x0, 8)) | (unique, 0x100003af, 8) | (unique, 0x10000217, 8), (const, 0x0, 8) | inferred |
| 147 | 0x765c64 | (unique, 0x100003b7, 8) = ptrsub((unique, 0x1000021f, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (unique, 0x1000021f, 8), (const, 0x0, 8) | inferred |
| 148 | 0x765c64 | (unique, 0x100004af, 8) = ptrsub((unique, 0x100003af, 8), (const, 0x0, 8)) | (unique, 0x100004af, 8) | (unique, 0x100003af, 8), (const, 0x0, 8) | inferred |
| 149 | 0x765c64 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003b7, 8), (const, 0x4, 8) | inferred |
| 150 | 0x765c68 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 151 | 0x765c6c | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 152 | 0x765c70 | (register, 0x4000, 2) = (ram, 0x32d240, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x4000, 2) | (ram, 0x32d240, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 153 | 0x765c70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x184, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x184, 4) | inferred |
| 154 | 0x765c7c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x48, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x48, 8) | inferred |
| 155 | 0x765c7c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x188, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x188, 4) | inferred |
| 156 | 0x765ca0 | (ram, 0x32d3a0, 8)((unique, 0x100005f3, 8), (const, 0x4, 4), (register, 0x4010, 1), (const, 0x1, 1), (const, 0x3f000000, 4)) |  | (ram, 0x32d3a0, 8), (unique, 0x100005f3, 8), (const, 0x4, 4), (regi... | inferred |
| 157 | 0x765ca0 | (register, 0x4010, 1) = subpiece((register, 0x4000, 2), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4000, 2), (const, 0x0, 4) | inferred |
| 158 | 0x765ca0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x198, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x198, 4) | inferred |
| 159 | 0x765ca0 | (unique, 0x100005f3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005f3, 8) | (register, 0x4000, 8) | inferred |
| 160 | 0x765cac | *((unique, 0x100005fb, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100005fb, 8), (const, 0x0, 2) | exact |
| 161 | 0x765cac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19f, 4) | inferred |
| 162 | 0x765cac | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 163 | 0x765cac | (unique, 0x100005fb, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x100005fb, 8) | (unique, 0xbe00, 8) | inferred |
| 164 | 0x765cb0 | *((unique, 0x1000051f, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000051f, 8), (const, 0x0, 4) | exact |
| 165 | 0x765cb0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a3, 4) | inferred |
| 166 | 0x765cb0 | (unique, 0x10000517, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000517, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 167 | 0x765cb0 | (unique, 0x1000060b, 8) = (unique, 0x10000603, 8) + (const, 0x4, 8) | (unique, 0x1000060b, 8) | (unique, 0x10000603, 8), (const, 0x4, 8) | exact |
| 168 | 0x765cb0 | (unique, 0x10000527, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000527, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 169 | 0x765cb0 | (unique, 0x1000052f, 8) = ptrsub((register, 0x4000, 8), (const, 0x39, 8)) | (unique, 0x1000052f, 8) | (register, 0x4000, 8), (const, 0x39, 8) | inferred |
| 170 | 0x765cb0 | (unique, 0x10000537, 8) = ptrsub((register, 0x4000, 8), (const, 0x3a, 8)) | (unique, 0x10000537, 8) | (register, 0x4000, 8), (const, 0x3a, 8) | inferred |
| 171 | 0x765cb0 | *((unique, 0x10000527, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000527, 8), (const, 0x0, 1) | exact |
| 172 | 0x765cb0 | *((unique, 0x1000052f, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000052f, 8), (const, 0x0, 1) | exact |
| 173 | 0x765cb0 | *((unique, 0x10000613, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000613, 8), (const, 0x0, 2) | exact |
| 174 | 0x765cb0 | (unique, 0x10000603, 8) = cast((unique, 0x10000517, 8)) | (unique, 0x10000603, 8) | (unique, 0x10000517, 8) | inferred |
| 175 | 0x765cb0 | (unique, 0x1000051f, 8) = cast((unique, 0x1000060b, 8)) | (unique, 0x1000051f, 8) | (unique, 0x1000060b, 8) | inferred |
| 176 | 0x765cb0 | (unique, 0x10000613, 8) = cast((unique, 0x10000537, 8)) | (unique, 0x10000613, 8) | (unique, 0x10000537, 8) | inferred |
| 177 | 0x765cb4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 178 | 0x765cb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a6, 4) | inferred |
| 179 | 0x765cb4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 180 | 0x765cc4 | *((unique, 0x1000050f, 8)) = (unique, 0x10000623, 8) |  | (const, 0x1b1, 4), (unique, 0x1000050f, 8), (unique, 0x10000623, 8) | exact |
| 181 | 0x765cc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b2, 4) | inferred |
| 182 | 0x765cc4 | (unique, 0x1000010f, 8) = ptrsub((const, 0x0, 8), (const, 0x9398f0, 8)) | (unique, 0x1000010f, 8) | (const, 0x0, 8), (const, 0x9398f0, 8) | inferred |
| 183 | 0x765cc4 | (unique, 0x1000061b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000061b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x765cc4 | (unique, 0x100003cf, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 185 | 0x765cc4 | (unique, 0x100004bf, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x0, 8)) | (unique, 0x100004bf, 8) | (unique, 0x100003cf, 8), (const, 0x0, 8) | inferred |
| 186 | 0x765cc4 | (unique, 0x1000050f, 8) = ptrsub((unique, 0x100004bf, 8), (const, 0x0, 8)) | (unique, 0x1000050f, 8) | (unique, 0x100004bf, 8), (const, 0x0, 8) | inferred |
| 187 | 0x765cc4 | (unique, 0x1000053f, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x1000053f, 4) | (ram, 0xcdc558, 4) | inferred |
| 188 | 0x765cc4 | (unique, 0x10000257, 8) = cast((unique, 0x1000061b, 8)) | (unique, 0x10000257, 8) | (unique, 0x1000061b, 8) | inferred |
| 189 | 0x765cc4 | (unique, 0x10000623, 8) = cast((unique, 0x1000010f, 8)) | (unique, 0x10000623, 8) | (unique, 0x1000010f, 8) | inferred |
| 190 | 0x765cd0 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 191 | 0x765cd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b9, 4) | inferred |
| 192 | 0x765cd0 | (unique, 0x1000025f, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000025f, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 193 | 0x765cd0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000025f, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000025f, 8), (const, 0x8, 8) | inferred |
| 194 | 0x765cd4 | *((unique, 0x10000277, 8)) = (unique, 0x1000053f, 4) |  | (const, 0x1b1, 4), (unique, 0x10000277, 8), (unique, 0x1000053f, 4) | exact |
| 195 | 0x765cd4 | *((unique, 0x73e00, 8)) = (const, 0x2710, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x2710, 4) | exact |
| 196 | 0x765cd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bd, 4) | inferred |
| 197 | 0x765cd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bf, 4) | inferred |
| 198 | 0x765cd4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 199 | 0x765cd4 | (unique, 0x10000277, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 200 | 0x765cd4 | (unique, 0x1000027f, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000027f, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 201 | 0x765cd4 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000027f, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000027f, 8), (const, 0x4, 8) | inferred |
| 202 | 0x765cd8 | branch((ram, 0x765df8, 1)) |  | (ram, 0x765df8, 1) | inferred |
| 203 | 0x765ce0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 204 | 0x765ce0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfe, 4) | inferred |
| 205 | 0x765ce4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x765ce4 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 207 | 0x765cfc | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 208 | 0x765cfc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10a, 4) | inferred |
| 209 | 0x765d00 | branch((ram, 0x765df8, 1)) |  | (ram, 0x765df8, 1) | inferred |
| 210 | 0x765d04 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 211 | 0x765d04 | (unique, 0xc200, 8) = ptrsub((register, 0x4010, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4010, 8), (const, 0x708, 8) | inferred |
| 212 | 0x765d08 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 213 | 0x765d08 | if ((unique, 0x31600, 1)) goto (ram, 0x765d14, 1) |  | (ram, 0x765d14, 1), (unique, 0x31600, 1) | inferred |
| 214 | 0x765d0c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 215 | 0x765d0c | (unique, 0x1000029f, 8) = ptrsub((register, 0x4010, 8), (const, 0x584, 8)) | (unique, 0x1000029f, 8) | (register, 0x4010, 8), (const, 0x584, 8) | inferred |
| 216 | 0x765d0c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000029f, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000029f, 8), (const, 0x1, 8) | inferred |
| 217 | 0x765d10 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f7, 1), (const, 0x0, 1) | inferred |
| 218 | 0x765d10 | if ((unique, 0x30c00, 1)) goto (ram, 0x765da0, 1) |  | (ram, 0x765da0, 1), (unique, 0x30c00, 1) | inferred |
| 219 | 0x765d10 | (unique, 0x100000f7, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000f7, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 220 | 0x765d14 | (register, 0x40a0, 4) = copy((const, 0x0, 4)) | (register, 0x40a0, 4) | (const, 0x0, 4) | inferred |
| 221 | 0x765d18 | branch((ram, 0x765dcc, 1)) |  | (ram, 0x765dcc, 1) | inferred |
| 222 | 0x765d20 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 223 | 0x765d20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x266, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x266, 4) | inferred |
| 224 | 0x765d44 | (ram, 0x328580, 8)((unique, 0x100005ab, 8), (const, 0x0, 4), (const, 0x8f, 4), (const, 0x40800000, 4), (const, 0x19c, 4), (unique, 0x100000ff, 8), (const, 0x0, 1)) |  | (ram, 0x328580, 8), (unique, 0x100005ab, 8), (const, 0x0, 4), (cons... | inferred |
| 225 | 0x765d44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x27c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x27c, 4) | inferred |
| 226 | 0x765d44 | (unique, 0x100000ff, 8) = copy((const, 0x843c6f, 8)) | (unique, 0x100000ff, 8) | (const, 0x843c6f, 8) | inferred |
| 227 | 0x765d44 | (unique, 0x100005ab, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005ab, 8) | (register, 0x4000, 8) | inferred |
| 228 | 0x765d4c | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92c020, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92c020, 8) | inferred |
| 229 | 0x765d50 | branch((ram, 0x765df0, 1)) |  | (ram, 0x765df0, 1) | inferred |
| 230 | 0x765d58 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 231 | 0x765d58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c3, 4) | inferred |
| 232 | 0x765d6c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x765d6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 234 | 0x765d98 | (ram, 0x330600, 8)((unique, 0x100005d3, 8), (unique, 0x100005db, 8), (const, 0x0, 1), (const, 0x42700000, 4), (const, 0xf4240, 4), (const, 0x3e8, 4), (const, 0x3f800000, 4)) |  | (ram, 0x330600, 8), (unique, 0x100005d3, 8), (unique, 0x100005db, 8... | inferred |
| 235 | 0x765d98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e8, 4) | inferred |
| 236 | 0x765d98 | (unique, 0x100005d3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005d3, 8) | (register, 0x4000, 8) | inferred |
| 237 | 0x765d98 | (unique, 0x100005db, 8) = cast((register, 0x4008, 8)) | (unique, 0x100005db, 8) | (register, 0x4008, 8) | inferred |
| 238 | 0x765d9c | branch((ram, 0x765df8, 1)) |  | (ram, 0x765df8, 1) | inferred |
| 239 | 0x765da0 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 240 | 0x765da0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a3, 4) | inferred |
| 241 | 0x765db4 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 242 | 0x765db8 | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 243 | 0x765dbc | (register, 0x5000, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 244 | 0x765dc0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 245 | 0x765dc4 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 246 | 0x765dc8 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x3e8, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x3e8, 4) | exact |
| 247 | 0x765dcc | (register, 0x40a0, 4) = phi((register, 0x40a0, 4), (unique, 0x22f00, 4)) | (register, 0x40a0, 4) | (register, 0x40a0, 4), (unique, 0x22f00, 4) | inferred |
| 248 | 0x765dcc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 249 | 0x765dd0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 250 | 0x765dd0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x292, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x292, 4) | inferred |
| 251 | 0x765dd8 | (ram, 0x32b7f0, 8)((unique, 0x10000583, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x10000583, 8) | inferred |
| 252 | 0x765dd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x295, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x295, 4) | inferred |
| 253 | 0x765dd8 | (unique, 0x10000583, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000583, 8) | (register, 0x4000, 8) | inferred |
| 254 | 0x765de0 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf50, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x92bf50, 8) | inferred |
| 255 | 0x765de4 | *((unique, 0x1000058b, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000058b, 8), (const, 0x0, 2) | exact |
| 256 | 0x765de4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29c, 4) | inferred |
| 257 | 0x765de4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 258 | 0x765de4 | (unique, 0x1000058b, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000058b, 8) | (unique, 0xbe00, 8) | inferred |
| 259 | 0x765de8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 260 | 0x765de8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29f, 4) | inferred |
| 261 | 0x765de8 | (unique, 0x10000593, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000593, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 262 | 0x765de8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002bf, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002bf, 8), (const, 0x10, 8) | inferred |
| 263 | 0x765de8 | (unique, 0x100002bf, 8) = cast((unique, 0x10000593, 8)) | (unique, 0x100002bf, 8) | (unique, 0x10000593, 8) | inferred |
| 264 | 0x765dec | *((unique, 0xc000, 8)) = (register, 0x40a0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x40a0, 4) | exact |
| 265 | 0x765dec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a1, 4) | inferred |
| 266 | 0x765dec | (unique, 0x100002cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 267 | 0x765dec | (unique, 0x100005a3, 8) = (unique, 0x1000059b, 8) + (const, 0x4, 8) | (unique, 0x100005a3, 8) | (unique, 0x1000059b, 8), (const, 0x4, 8) | exact |
| 268 | 0x765dec | (unique, 0x1000059b, 8) = cast((unique, 0x100002cf, 8)) | (unique, 0x1000059b, 8) | (unique, 0x100002cf, 8) | inferred |
| 269 | 0x765dec | (unique, 0xc000, 8) = cast((unique, 0x100005a3, 8)) | (unique, 0xc000, 8) | (unique, 0x100005a3, 8) | inferred |
| 270 | 0x765df0 | (unique, 0x23700, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x1, 8) | inferred |
| 271 | 0x765df0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 272 | 0x765df0 | (register, 0x4098, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 273 | 0x765df0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 274 | 0x765df4 | *((unique, 0x100004c7, 8)) = (unique, 0x100005cb, 8) |  | (const, 0x1b1, 4), (unique, 0x100004c7, 8), (unique, 0x100005cb, 8) | exact |
| 275 | 0x765df4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x261, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x261, 4) | inferred |
| 276 | 0x765df4 | (unique, 0x100005bb, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100005bb, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 277 | 0x765df4 | (unique, 0x100005c3, 8) = ptrsub((unique, 0x100002df, 8), (const, 0x0, 8)) | (unique, 0x100005c3, 8) | (unique, 0x100002df, 8), (const, 0x0, 8) | inferred |
| 278 | 0x765df4 | (unique, 0x100004c7, 8) = ptrsub((unique, 0x100003f7, 8), (const, 0x0, 8)) | (unique, 0x100004c7, 8) | (unique, 0x100003f7, 8), (const, 0x0, 8) | inferred |
| 279 | 0x765df4 | (unique, 0x100002df, 8) = cast((unique, 0x100005bb, 8)) | (unique, 0x100002df, 8) | (unique, 0x100005bb, 8) | inferred |
| 280 | 0x765df4 | (unique, 0x100003f7, 8) = ptrsub((unique, 0x100005c3, 8), (const, 0x0, 4)) | (unique, 0x100003f7, 8) | (unique, 0x100005c3, 8), (const, 0x0, 4) | inferred |
| 281 | 0x765df4 | (unique, 0x100005cb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005cb, 8) | (unique, 0x23700, 8) | inferred |
| 282 | 0x765df8 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 283 | 0x765df8 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 284 | 0x765df8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 285 | 0x765df8 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 286 | 0x765e0c | return (unique, 0x10000643, 8) |  | (const, 0x0, 8), (unique, 0x10000643, 8) | inferred |
| 287 | 0x765e0c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 288 | 0x765e0c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 289 | 0x765e0c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 290 | 0x765e0c | (unique, 0x10000643, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000643, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 44

```mermaid
flowchart TD
    BB0["Block 0\n0x765adc\n0x765b00"]
    BB1["Block 1\n0x765ba0\n0x765ba4"]
    BB2["Block 2\n0x765d04\n0x765d08"]
    BB3["Block 3\n0x765d0c\n0x765d10"]
    BB4["Block 4\n0x765d14\n0x765d18"]
    BB5["Block 5\n0x765da0\n0x765dc8"]
    BB6["Block 6\n0x765dcc\n0x765dec"]
    BB7["Block 7\n0x765ba8\n0x765bac"]
    BB8["Block 8\n0x765d1c\n0x765d50"]
    BB9["Block 9\n0x765bb0\n0x765bb4"]
    BB10["Block 10\n0x765df8\n0x765e0c"]
    BB11["Block 11\n0x765bb8\n0x765c20"]
    BB12["Block 12\n0x765df0\n0x765df4"]
    BB13["Block 13\n0x765b04\n0x765b08"]
    BB14["Block 14\n0x765c24\n0x765c28"]
    BB15["Block 15\n0x765d54\n0x765d9c"]
    BB16["Block 16\n0x765c2c\n0x765c30"]
    BB17["Block 17\n0x765c34\n0x765c4c"]
    BB18["Block 18\n0x765c4c\n0x765c4c"]
    BB19["Block 19\n0x765c4c\n0x765c60"]
    BB20["Block 20\n0x765c60\n0x765c60"]
    BB21["Block 21\n0x765c60\n0x765cd8"]
    BB22["Block 22\n0x765b0c\n0x765b10"]
    BB23["Block 23\n0x765cdc\n0x765d00"]
    BB24["Block 24\n0x765b14\n0x765b18"]
    BB25["Block 25\n0x765b1c\n0x765b38"]
    BB26["Block 26\n0x765b38\n0x765b38"]
    BB27["Block 27\n0x765b38\n0x765b44"]
    BB28["Block 28\n0x765b44\n0x765b44"]
    BB29["Block 29\n0x765b44\n0x765b9c"]
    BB30["Block 30\n0x765df8\n0x765e0c"]
    BB0 -->|"branch false"| BB13
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB12
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB30
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB30
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB22
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB30
    BB16 -->|"branch false"| BB30
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB30
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB30
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x765adc | 0x765b00 | 0 | 2 |
| 1 | 0x765ba0 | 0x765ba4 | 1 | 2 |
| 2 | 0x765d04 | 0x765d08 | 1 | 2 |
| 3 | 0x765d0c | 0x765d10 | 1 | 2 |
| 4 | 0x765d14 | 0x765d18 | 2 | 1 |
| 5 | 0x765da0 | 0x765dc8 | 1 | 1 |
| 6 | 0x765dcc | 0x765dec | 2 | 1 |
| 7 | 0x765ba8 | 0x765bac | 1 | 2 |
| 8 | 0x765d1c | 0x765d50 | 1 | 1 |
| 9 | 0x765bb0 | 0x765bb4 | 1 | 2 |
| 10 | 0x765df8 | 0x765e0c | 1 | 0 |
| 11 | 0x765bb8 | 0x765c20 | 1 | 1 |
| 12 | 0x765df0 | 0x765df4 | 3 | 1 |
| 13 | 0x765b04 | 0x765b08 | 1 | 2 |
| 14 | 0x765c24 | 0x765c28 | 1 | 2 |
| 15 | 0x765d54 | 0x765d9c | 1 | 1 |
| 16 | 0x765c2c | 0x765c30 | 1 | 2 |
| 17 | 0x765c34 | 0x765c4c | 1 | 2 |
| 18 | 0x765c4c | 0x765c4c | 1 | 1 |
| 19 | 0x765c4c | 0x765c60 | 2 | 2 |
| 20 | 0x765c60 | 0x765c60 | 1 | 1 |
| 21 | 0x765c60 | 0x765cd8 | 2 | 1 |
| 22 | 0x765b0c | 0x765b10 | 1 | 2 |
| 23 | 0x765cdc | 0x765d00 | 1 | 1 |
| 24 | 0x765b14 | 0x765b18 | 1 | 2 |
| 25 | 0x765b1c | 0x765b38 | 1 | 2 |
| 26 | 0x765b38 | 0x765b38 | 1 | 1 |
| 27 | 0x765b38 | 0x765b44 | 2 | 2 |
| 28 | 0x765b44 | 0x765b44 | 1 | 1 |
| 29 | 0x765b44 | 0x765b9c | 2 | 1 |
| 30 | 0x765df8 | 0x765e0c | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x765adc\n0x765b03"]
    BB1["Block 1\n0x765b04\n0x765b0b"]
    BB2["Block 2\n0x765b0c\n0x765b13"]
    BB3["Block 3\n0x765b14\n0x765b1b"]
    BB4["Block 4\n0x765b1c\n0x765b9f"]
    BB5["Block 5\n0x765ba0\n0x765ba7"]
    BB6["Block 6\n0x765ba8\n0x765baf"]
    BB7["Block 7\n0x765bb0\n0x765bb7"]
    BB8["Block 8\n0x765bb8\n0x765c23"]
    BB9["Block 9\n0x765c24\n0x765c2b"]
    BB10["Block 10\n0x765c2c\n0x765c33"]
    BB11["Block 11\n0x765c34\n0x765cdb"]
    BB12["Block 12\n0x765cdc\n0x765d03"]
    BB13["Block 13\n0x765d04\n0x765d0b"]
    BB14["Block 14\n0x765d0c\n0x765d13"]
    BB15["Block 15\n0x765d14\n0x765d1b"]
    BB16["Block 16\n0x765d1c\n0x765d53"]
    BB17["Block 17\n0x765d54\n0x765d9f"]
    BB18["Block 18\n0x765da0\n0x765dcb"]
    BB19["Block 19\n0x765dcc\n0x765def"]
    BB20["Block 20\n0x765df0\n0x765df7"]
    BB21["Block 21\n0x765df8\n0x765e0f"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB12
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB21
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB21
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB16
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB21
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB20
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB21
    BB12 -->|"UNCONDITIONAL JUMP"| BB21
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"UNCONDITIONAL JUMP"| BB20
    BB17 -->|"UNCONDITIONAL JUMP"| BB21
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x765adc | 0x765b03 | 10 |
| 1 | 0x765b04 | 0x765b0b | 2 |
| 2 | 0x765b0c | 0x765b13 | 2 |
| 3 | 0x765b14 | 0x765b1b | 2 |
| 4 | 0x765b1c | 0x765b9f | 33 |
| 5 | 0x765ba0 | 0x765ba7 | 2 |
| 6 | 0x765ba8 | 0x765baf | 2 |
| 7 | 0x765bb0 | 0x765bb7 | 2 |
| 8 | 0x765bb8 | 0x765c23 | 27 |
| 9 | 0x765c24 | 0x765c2b | 2 |
| 10 | 0x765c2c | 0x765c33 | 2 |
| 11 | 0x765c34 | 0x765cdb | 42 |
| 12 | 0x765cdc | 0x765d03 | 10 |
| 13 | 0x765d04 | 0x765d0b | 2 |
| 14 | 0x765d0c | 0x765d13 | 2 |
| 15 | 0x765d14 | 0x765d1b | 2 |
| 16 | 0x765d1c | 0x765d53 | 14 |
| 17 | 0x765d54 | 0x765d9f | 19 |
| 18 | 0x765da0 | 0x765dcb | 11 |
| 19 | 0x765dcc | 0x765def | 9 |
| 20 | 0x765df0 | 0x765df7 | 2 |
| 21 | 0x765df8 | 0x765e0f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 3 | 5 |
| 2 | 6 |
| 1 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 11 |
| 1 | 12 |
| 0 | 13 |
| 13 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 13 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | iSubTaskType | int |
| parameter | this | CTaskComplexReactToGunAimedAt * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32de50, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32d110, 8) |
| call_arg | callee: (ram, 0x32d240, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32d3a0, 8) |
| global_write | addr: (unique, 0x100005fb, 8) |
| global_write | addr: (unique, 0x1000051f, 8) |
| global_write | addr: (unique, 0x10000527, 8) |
| global_write | addr: (unique, 0x1000052f, 8) |
| global_write | addr: (unique, 0x10000613, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000050f, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000277, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328580, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x330600, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateSubTask["CreateSubTask"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CreateSubTask
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    CreateSubTask -->|"call"| LimitRadianAngle_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    CreateSubTask -->|"call"| CTaskSimpleAchieveHeading_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    rand_callee["rand"]
    CreateSubTask -->|"call"| rand_callee
    CTaskSimpleRunTimedAnim_callee["CTaskSimpleRunTimedAnim"]
    CreateSubTask -->|"call"| CTaskSimpleRunTimedAnim_callee
    GetNodeHeadingFromVector_callee["GetNodeHeadingFromVector"]
    CreateSubTask -->|"call"| GetNodeHeadingFromVector_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexWander_callee["CTaskComplexWander"]
    CreateSubTask -->|"call"| CTaskComplexWander_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateSubTask -->|"call"| CTaskComplexLeaveCar_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    CreateSubTask -->|"call"| CTaskSimpleRunAnim_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskComplexSmartFleeEntity_callee["CTaskComplexSmartFleeEntity"]
    CreateSubTask -->|"call"| CTaskComplexSmartFleeEntity_callee
    rand_callee["rand"]
    CreateSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateSubTask -->|"call"| CTaskSimple_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexReactToGunAimedAt` | `0x7659b4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x765b60` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x765b64` | No | Yes | LimitRadianAngle |
| `operator_new` | `CTask` | `0x32c460` | `0x765b74` | No | Yes | operator_new |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x765b98` | No | Yes | CTaskSimpleAchieveHeading |
| `operator_new` | `CTask` | `0x32c460` | `0x765bbc` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x765bc4` | No | Yes | rand |
| `CTaskSimpleRunTimedAnim` | `CTaskSimpleRunTimedAnim` | `0x32d110` | `0x765c14` | No | Yes | CTaskSimpleRunTimedAnim |
| `GetNodeHeadingFromVector` | `CGeneral` | `0x32d240` | `0x765c70` | No | Yes | GetNodeHeadingFromVector |
| `operator_new` | `CTask` | `0x32c460` | `0x765c7c` | No | Yes | operator_new |
| `CTaskComplexWander` | `CTaskComplexWander` | `0x32d3a0` | `0x765ca0` | No | Yes | CTaskComplexWander |
| `operator_new` | `CTask` | `0x32c460` | `0x765ce0` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x765cfc` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x765d20` | No | Yes | operator_new |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x328580` | `0x765d44` | No | Yes | CTaskSimpleRunAnim |
| `operator_new` | `CTask` | `0x32c460` | `0x765d58` | No | Yes | operator_new |
| `CTaskComplexSmartFleeEntity` | `CTaskComplexSmartFleeEntity` | `0x330600` | `0x765d98` | No | Yes | CTaskComplexSmartFleeEntity |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x765da0` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x765dd0` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x765dd8` | No | Yes | CTaskSimple |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8843a8` | — | — | INDIRECTION | No | Yes |
| `0x901180` | — | — | DATA | No | Yes |
| `0x765ad8` | CTaskComplexReactToGunAimedAt::CreateNextSubTask | CTaskComplexReactToGunAimedAt | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexReactToGunAimedAt::CreateSubTask | CTaskComplexReactToGunAimedAt | WRITE | Yes | Yes |

## Class Context: `CTaskComplexReactToGunAimedAt`

```mermaid
classDiagram
    class CTaskComplexReactToGunAimedAt {
        CTaskComplex super_CTaskComplex
        CPed * m_pAggressorPed
        CTaskTimer m_timer
        CTaskComplexReactToGunAimedAt()
        CTaskComplexReactToGunAimedAt()
        virtual ~CTaskComplexReactToGunAimedAt()
        virtual ~CTaskComplexReactToGunAimedAt()
        virtual CreateNextSubTask()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b750`
