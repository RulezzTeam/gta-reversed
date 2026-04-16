# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexCopInCar::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75d068` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexCopInCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCopInCar` |
| **Class** | `CTaskComplexCopInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 193 |
| **Body Range** | `0x75d068` .. `0x75d36b` |

## Function Metadata

**Comment:**

TaskPolice.cpp:2569
DWARF DIE: 105244c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexCopInCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75d068
 * Qualified namespace: CTaskComplexCopInCar
 * Class / struct (namespace): CTaskComplexCopInCar
 * Signature: CTask * CreateNextSubTask(CTaskComplexCopInCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ChangeLawEnforcerState @ 0x330530 | CVehicle
 * CALLEE: CreateSubTask @ 0x75cdb0 | CTaskComplexCopInCar
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: CanCopJoinPursuit @ 0x321f20 | CWanted
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskComplexWander @ 0x32d3a0 | CTaskComplexWander
 * CALLEE: SetPedDecisionMakerType @ 0x32f0c0 | CPedIntelligence
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: CTaskSimpleCarDrive @ 0x31c520 | CTaskSimpleCarDrive
 * TYPE: byte | byte
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CTask * | CTask
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexWander * | CTaskComplexWander
 * TYPE: uint | uint
 * TYPE: CWanted * | CWanted
 * TYPE: bool | bool
 * TYPE: CTaskComplexCopInCar * | CTaskComplexCopInCar
 * TYPE: int | int
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:2569
   DWARF DIE: 105244c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexCopInCar * this, CPed * pPed) */

CTask * __thiscall CTaskComplexCopInCar::CreateNextSubTask(CTaskComplexCopInCar *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  byte bVar3;
  uint32 uVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  CWanted *this_00;
  CTaskComplexWander *this_01;
  CPed *pCVar8;
  CVehicle *pCVar9;
  CMatrix *pCVar10;
  CMatrix *pCVar11;
  CTaskSimpleCarDrive *this_02;
  CTask *pCVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  if ((this->m_pTargetPed == (CPed *)0x0) || (this->m_pTargetPed->m_nPedState == PED_DEAD)) {
LAB_0075d094:
    this_02 = (CTaskSimpleCarDrive *)0x0;
  }
  else {
    iVar6 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    this_02 = (CTaskSimpleCarDrive *)0x0;
    switch(iVar6) {
    case 700:
    case 0x2bd:
      if ((((pPed->m_nPedFlags).field_0x1 & 1) != 0) && (pPed->m_pMyVehicle != (CVehicle *)0x0)) {
        CVehicle::ChangeLawEnforcerState(pPed->m_pMyVehicle,'\x01');
        bVar3 = this->field_0x48;
        iVar6 = 0x2d4;
        this->field_0x48 = bVar3 & 0xfb;
        this->field_0x48 = (byte)(*(uint *)&this->m_pTargetPed->m_nPedFlags >> 5) & 8 | bVar3 & 0xf3
        ;
        goto LAB_0075d12c;
      }
    case 0x2c0:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCopInCar * this, int
                       iSubTaskType, CPed * pPed)
                       Begin: lexical_block_1_0
                       Unresolved local var: CTaskComplexPolicePursuit * task@[???] */
      this_02 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskComplexPolicePursuit(CTaskComplexPolicePursuit *
                       this) */
      CTaskComplex::CTaskComplex((CTaskComplex *)this_02);
      bVar3 = *(byte *)&this_02->m_pAnimCloseDoor;
      this_02->m_pUtility = (CTaskUtilityLineUpPedWithCar *)0x0;
      (this_02->m_passengerTimer).m_iStartTime = 0;
      (this_02->m_passengerTimer).m_iDuration = 0;
      (((CTaskComplex *)&this_02->super_CTaskSimple)->super_CTask)._vptr_CTask =
           (_func_int **)&PTR__CTaskComplexPolicePursuit_0093ae60;
      *(byte *)&this_02->m_pAnimCloseDoor = bVar3 & 0xf8 | 4;
      break;
    case 0x2be:
    case 0x2bf:
    case 0x2c1:
    case 0x2c2:
    case 0x2c3:
    case 0x2c4:
    case 0x2c6:
    case 0x2c7:
    case 0x2c8:
    case 0x2c9:
    case 0x2ca:
    case 0x2cb:
    case 0x2cc:
    case 0x2cd:
    case 0x2ce:
    case 0x2cf:
    case 0x2d0:
    case 0x2d1:
    case 0x2d2:
    case 0x2d3:
      break;
    case 0x2c5:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCopInCar * this, int
                       iSubTaskType, CPed * pPed)
                       Begin: lexical_block_3_0 - Disjoint
                       Unresolved local var: CTaskComplexLeaveCar * task@[???] */
      (this->m_pCopVehicle->AutoPilot).Mission = '\0';
      CPedIntelligence::SetPedDecisionMakerType(pPed->m_pPedIntelligence,1);
      this_02 = CTask::operator_new(0x50);
      CTaskComplexLeaveCar::CTaskComplexLeaveCar
                ((CTaskComplexLeaveCar *)this_02,this->m_pCopVehicle,0,0,true,false);
      break;
    case 0x2d4:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCopInCar * this, int
                       iSubTaskType, CPed * pPed)
                       Begin: lexical_block_4_0 - Disjoint
                       Unresolved local var: CTaskSimpleCarDrive * task@[???] */
      this->field_0x48 = this->field_0x48 | 2;
      this_02 = CTask::operator_new(0x78);
      CTaskSimpleCarDrive::CTaskSimpleCarDrive
                (this_02,this->m_pCopVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,false);
      break;
    default:
      if (iVar6 != 0x44f) {
        return (CTask *)0x0;
      }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CTaskComplexPolicePursuit * taskPursuit@[???]
                       Unresolved local var: CWanted * pWanted@[???] */
      pCVar12 = (this->super_CTaskComplex).m_pSubTask;
      this_00 = FindPlayerWanted(-1);
      if (this_00->m_WantedLevel != WANTED_CLEAN) {
        bVar5 = CWanted::CanCopJoinPursuit(this_00,(CCopPed *)pPed);
        uVar4 = CTimer::m_snTimeInMilliseconds;
        if ((!bVar5) || ((*(byte *)&pCVar12[1].m_pParent >> 2 & 1) == 0)) {
LAB_0075d1ac:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCopInCar * this, int
                       iSubTaskType, CPed * pPed)
                       Begin: lexical_block_2_3_0 - Disjoint
                       Unresolved local var: CTaskComplexWanderCop * task@[???] */
          (this->m_NextPursuitAttemptTimer).m_bIsActive = '\x01';
          (this->m_NextPursuitAttemptTimer).m_iStartTime = uVar4;
          (this->m_NextPursuitAttemptTimer).m_iDuration = 3000;
          this_01 = CTask::operator_new(0x70);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
          uVar7 = rand();
                    /* Begin: inline void CTaskComplexWanderCop(CTaskComplexWanderCop * this, int
                       iMoveState, UINT8 iDir) */
          CTaskComplexWander::CTaskComplexWander
                    (this_01,4,(UINT8)(int)((float)(uVar7 & 0xffff) * 1.5258789e-05 * 8.0),true,0.5)
          ;
          *(undefined8 *)((long)&this_01[1].super_CTaskComplex.m_pSubTask + 4) = 0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
          *(undefined2 *)&this_01[1].super_CTaskComplex.m_pSubTask = 0;
          *(undefined8 *)(this_01 + 1) = 0;
          this_01[1].super_CTaskComplex.super_CTask.m_pParent = (CTask *)0x0;
          *(undefined2 *)&this_01[1].field_0x30 = 0;
          (this_01->super_CTaskComplex).super_CTask._vptr_CTask =
               (_func_int **)&PTR__CTaskComplexWanderCop_00939988;
          *(undefined8 *)&this_01[1].m_targetRadius = 0;
          *(undefined8 *)&this_01[1].m_NextNode = 0;
          return (CTask *)this_01;
        }
        pCVar8 = this->m_pTargetPed;
        if (((uint)*(undefined8 *)&(pCVar8->m_nPedFlags).field_0x8 >> 6 & 1) == 0) {
          if (((((uint)*(undefined8 *)&pCVar8->m_nPedFlags >> 8 & 1) == 0) ||
              (pCVar9 = this->m_pCopVehicle, pCVar8->m_pMyVehicle == pCVar9)) ||
             (pCVar9 == (CVehicle *)0x0)) goto LAB_0075d1ac;
                    /* Begin: lexical_block_2_4
                       Unresolved local var: float d2@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar11 = (pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar10 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar10->tx;
          }
          pCVar2 = &(pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar11 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar11->tx;
          }
          if ((this->field_0x48 & 1) != 0) {
            if (((pPed->m_nPedFlags).field_0x1 & 1) != 0) {
              iVar6 = 0x2c5;
              goto LAB_0075d12c;
            }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
            fVar14 = (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
            fVar13 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
            fVar15 = (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
            if (fVar14 * fVar14 + fVar13 * fVar13 + fVar15 * fVar15 < 16.0) {
              iVar6 = 0x2bd;
              goto LAB_0075d12c;
            }
          }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
          iVar6 = 0x390;
          (this->m_NextPursuitAttemptTimer).m_bIsActive = '\x01';
          (this->m_NextPursuitAttemptTimer).m_iStartTime = uVar4;
          (this->m_NextPursuitAttemptTimer).m_iDuration = 3000;
LAB_0075d12c:
          pCVar12 = CreateSubTask(this,iVar6,pPed);
          return pCVar12;
        }
      }
      goto LAB_0075d094;
    }
  }
  return (CTask *)this_02;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75d07c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x75d07c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75d084` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x75d084` | **CBRANCH** | `` | `(ram, 0x75d094, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x75d088` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x75d088` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x75d08c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 7 | `0x75d090` | **CBRANCH** | `` | `(ram, 0x75d0ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 8 | `0x75d094` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x75d094` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x75d098` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 11 | `0x75d098` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x75d098` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x75d098` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x75d098` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 15 | `0x75d0a8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100006dd, 8)` | Return from current function |
| 16 | `0x75d0a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 17 | `0x75d0a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 18 | `0x75d0a8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 19 | `0x75d0a8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 20 | `0x75d0a8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000069d, 8)` | Return from current function |
| 21 | `0x75d0a8` | **CAST** | `(unique, 0x1000069d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 22 | `0x75d0a8` | **CAST** | `(unique, 0x100006dd, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 23 | `0x75d0ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x75d0ac` | **PTRSUB** | `(unique, 0x10000102, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x75d0ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000102, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x75d0b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011a, 8)` | Load value from memory address |
| 27 | `0x75d0b0` | **PTRSUB** | `(unique, 0x1000011a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x75d0b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x75d0b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x75d0b8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x75d0b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x75d0c4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 33 | `0x75d0dc` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 34 | `0x75d0e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 35 | `0x75d0e0` | **PTRSUB** | `(unique, 0x10000122, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x75d0e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000122, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x75d0e4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ca, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 38 | `0x75d0e4` | **CBRANCH** | `` | `(ram, 0x75d144, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x75d0e4` | **INT_AND** | `(unique, 0x100000ca, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 40 | `0x75d0e8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x75d0e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x75d0ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 43 | `0x75d0ec` | **CBRANCH** | `` | `(ram, 0x75d144, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 44 | `0x75d0f4` | **CALL** | `` | `(ram, 0x330530, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 45 | `0x75d0f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x75d0f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x75d0f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x75d0fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x75d0fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x75d104` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2d4, 4)` | Direct copy/assignment of a value |
| 51 | `0x75d108` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xfb, 1)` | Bitwise AND |
| 52 | `0x75d10c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 53 | `0x75d10c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x75d10c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x75d110` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006ad, 8)` | Load value from memory address |
| 56 | `0x75d110` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x75d110` | **CAST** | `(unique, 0x100006ad, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 58 | `0x75d118` | **INT_AND** | `(unique, 0x100000d2, 1)` | `(unique, 0x4a100, 1), (const, 0xf3, 1)` | Bitwise AND |
| 59 | `0x75d11c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 60 | `0x75d120` | **INT_AND** | `(unique, 0x100000d1, 1)` | `(unique, 0x100000d3, 1), (const, 0x8, 1)` | Bitwise AND |
| 61 | `0x75d124` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x100000d1, 1), (unique, 0x100000d2, 1)` | Bitwise OR |
| 62 | `0x75d128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 63 | `0x75d128` | **SUBPIECE** | `(unique, 0x100000d3, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 64 | `0x75d128` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x75d128` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x75d12c` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x75d12c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x75d140` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x75cdb0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 69 | `0x75d140` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 70 | `0x75d140` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x75d140` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 72 | `0x75d148` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 73 | `0x75d148` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x75d150` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100006b5, 8)` | Direct function call |
| 75 | `0x75d150` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x75d150` | **CAST** | `(unique, 0x100006b5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 77 | `0x75d154` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100006bd, 8)` | Load value from memory address |
| 78 | `0x75d154` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x75d154` | **CAST** | `(unique, 0x100006bd, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 80 | `0x75d160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 81 | `0x75d160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005f1, 8), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x75d160` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x75d160` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x75d160` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x75d160` | **PTRSUB** | `(unique, 0x100005e9, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x75d160` | **PTRSUB** | `(unique, 0x100005f1, 8)` | `(unique, 0x100005e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x75d160` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x75d160` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(unique, 0x100005f9, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x75d160` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000601, 8), (const, 0x0, 4)` | Store value to memory address |
| 90 | `0x75d164` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 91 | `0x75d168` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Bitwise OR |
| 92 | `0x75d170` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000512, 8), (unique, 0x100006cd, 8)` | Store value to memory address |
| 93 | `0x75d170` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x241, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x75d170` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(const, 0x0, 8), (const, 0x93ae60, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x75d170` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x75d170` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x75d170` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x75d170` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0x100006c5, 8)` | Type cast without changing bit representation |
| 99 | `0x75d170` | **CAST** | `(unique, 0x100006cd, 8)` | `(unique, 0x100000ea, 8)` | Type cast without changing bit representation |
| 100 | `0x75d174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006d5, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 101 | `0x75d174` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x75d174` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x75d174` | **CAST** | `(unique, 0x100006d5, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 104 | `0x75d178` | **BRANCH** | `` | `(ram, 0x75d098, 1)` | Unconditional jump to target address |
| 105 | `0x75d17c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x44f, 4)` | Integer inequality comparison (!=) |
| 106 | `0x75d180` | **CBRANCH** | `` | `(ram, 0x75d098, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x75d184` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x75d184` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x75d184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x75d18c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 111 | `0x75d18c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x75d190` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x75d190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x75d194` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 115 | `0x75d194` | **CBRANCH** | `` | `(ram, 0x75d094, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 116 | `0x75d19c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321f20, 8), (register, 0x4000, 8), (unique, 0x1000062d, 8)` | Direct function call |
| 117 | `0x75d19c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x75d19c` | **COPY** | `(unique, 0x10000609, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 119 | `0x75d19c` | **CAST** | `(unique, 0x1000062d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 120 | `0x75d1a0` | **CBRANCH** | `` | `(ram, 0x75d1ac, 1), (unique, 0x100005e3, 1)` | Conditional branch based on boolean condition |
| 121 | `0x75d1a0` | **BOOL_NEGATE** | `(unique, 0x100005e3, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 122 | `0x75d1a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000635, 8)` | Load value from memory address |
| 123 | `0x75d1a4` | **PTRADD** | `(unique, 0x100001c2, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 124 | `0x75d1a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x75d1a4` | **CAST** | `(unique, 0x10000635, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 126 | `0x75d1a8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 127 | `0x75d1a8` | **CBRANCH** | `` | `(ram, 0x75d29c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 128 | `0x75d1a8` | **INT_RIGHT** | `(unique, 0x100000cb, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 129 | `0x75d1a8` | **INT_AND** | `(unique, 0x100000cc, 1)` | `(unique, 0x100000cb, 1), (const, 0x1, 1)` | Bitwise AND |
| 130 | `0x75d1c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 131 | `0x75d1c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x75d1c4` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x75d1c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x75d1c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001f2, 8), (unique, 0x10000609, 4)` | Store value to memory address |
| 135 | `0x75d1c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4)` | Store value to memory address |
| 136 | `0x75d1c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x75d1c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x75d1c8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x75d1c8` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x75d1c8` | **PTRSUB** | `(unique, 0x100001fa, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x75d1c8` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100001fa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x75d1cc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 143 | `0x75d1cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x75d1d4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 145 | `0x75d1d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x75d1e8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 147 | `0x75d1ec` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 148 | `0x75d1f0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 149 | `0x75d1f8` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5020, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 150 | `0x75d1f8` | **TRUNC** | `(register, 0x4010, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 151 | `0x75d208` | **CALL** | `` | `(ram, 0x32d3a0, 8), (register, 0x4000, 8), (const, 0x4, 4), (register...` | Direct function call |
| 152 | `0x75d208` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 153 | `0x75d208` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x75d214` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000665, 8), (const, 0x0, 8)` | Store value to memory address |
| 155 | `0x75d214` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x75d214` | **PTRADD** | `(unique, 0x10000533, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x75d214` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(unique, 0x10000533, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x75d214` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(unique, 0x1000053b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x75d214` | **INT_ADD** | `(unique, 0xcb00, 8)` | `(unique, 0x1000065d, 8), (const, 0x4, 8)` | Integer addition |
| 160 | `0x75d214` | **CAST** | `(unique, 0x1000065d, 8)` | `(unique, 0x1000054b, 8)` | Type cast without changing bit representation |
| 161 | `0x75d214` | **CAST** | `(unique, 0x10000665, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 162 | `0x75d218` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066d, 8), (const, 0x0, 2)` | Store value to memory address |
| 163 | `0x75d218` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xdc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x75d218` | **PTRADD** | `(unique, 0x1000055b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x75d218` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x1000055b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x75d218` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000563, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x75d218` | **CAST** | `(unique, 0x1000066d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 168 | `0x75d21c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000675, 8), (const, 0x0, 8)` | Store value to memory address |
| 169 | `0x75d21c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 170 | `0x75d21c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x75d21c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x75d21c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x75d21c` | **PTRADD** | `(unique, 0x10000583, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x75d21c` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x10000583, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x75d21c` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x1000058b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x75d21c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000059b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x75d21c` | **CAST** | `(unique, 0x10000675, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 178 | `0x75d224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000067d, 8), (const, 0x0, 2)` | Store value to memory address |
| 179 | `0x75d224` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x75d224` | **PTRADD** | `(unique, 0x100005b3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x75d224` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(unique, 0x100005b3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x75d224` | **CAST** | `(unique, 0x1000067d, 8)` | `(unique, 0x1000023a, 8)` | Type cast without changing bit representation |
| 183 | `0x75d228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000051a, 8), (unique, 0x10000685, 8)` | Store value to memory address |
| 184 | `0x75d228` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x75d228` | **PTRSUB** | `(unique, 0x100000e2, 8)` | `(const, 0x0, 8), (const, 0x939988, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x75d228` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x75d228` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x75d228` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(unique, 0x100004fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x75d228` | **CAST** | `(unique, 0x10000685, 8)` | `(unique, 0x100000e2, 8)` | Type cast without changing bit representation |
| 190 | `0x75d22c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000068d, 8), (const, 0x0, 8)` | Store value to memory address |
| 191 | `0x75d22c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000695, 8), (const, 0x0, 8)` | Store value to memory address |
| 192 | `0x75d22c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x75d22c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x75d22c` | **PTRADD** | `(unique, 0x100005c3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 195 | `0x75d22c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005c3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x75d22c` | **PTRADD** | `(unique, 0x100005d3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x75d22c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100005d3, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x75d22c` | **CAST** | `(unique, 0x1000068d, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 199 | `0x75d22c` | **CAST** | `(unique, 0x10000695, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 200 | `0x75d234` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 201 | `0x75d234` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x75d23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 203 | `0x75d23c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x75d23c` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x75d23c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000272, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x75d240` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x75d240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x75d244` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x1, 4)` | Direct function call |
| 209 | `0x75d244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x75d24c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 211 | `0x75d24c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x75d250` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 213 | `0x75d250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x75d268` | **CALL** | `` | `(ram, 0x32f480, 8), (unique, 0x100006a5, 8), (register, 0x4008, 8), (...` | Direct function call |
| 215 | `0x75d268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x75d268` | **CAST** | `(unique, 0x100006a5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 217 | `0x75d26c` | **BRANCH** | `` | `(ram, 0x75d098, 1)` | Unconditional jump to target address |
| 218 | `0x75d270` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 219 | `0x75d270` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x75d278` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 221 | `0x75d27c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 222 | `0x75d27c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x75d27c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x75d280` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 225 | `0x75d280` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x75d284` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x75d284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x75d294` | **CALL** | `` | `(ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 229 | `0x75d294` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x75d298` | **BRANCH** | `` | `(ram, 0x75d098, 1)` | Unconditional jump to target address |
| 231 | `0x75d29c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 232 | `0x75d29c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x75d2a0` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x75d2a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100002ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x75d2a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000063d, 8)` | Load value from memory address |
| 236 | `0x75d2a4` | **CAST** | `(unique, 0x1000063d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 237 | `0x75d2a8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 238 | `0x75d2a8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 239 | `0x75d2a8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 240 | `0x75d2a8` | **CBRANCH** | `` | `(ram, 0x75d094, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 241 | `0x75d2a8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 242 | `0x75d2ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x75d2b0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000645, 8)` | Load value from memory address |
| 244 | `0x75d2b0` | **CAST** | `(unique, 0x10000645, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 245 | `0x75d2b4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 246 | `0x75d2b4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 247 | `0x75d2b4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 248 | `0x75d2b4` | **CBRANCH** | `` | `(ram, 0x75d1ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 249 | `0x75d2b4` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 250 | `0x75d2b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 251 | `0x75d2b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x75d2bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 253 | `0x75d2bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x75d2c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 255 | `0x75d2c4` | **CBRANCH** | `` | `(ram, 0x75d1ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 256 | `0x75d2c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 257 | `0x75d2c8` | **CBRANCH** | `` | `(ram, 0x75d1ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 258 | `0x75d2cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 259 | `0x75d2cc` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x75d2cc` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x100002ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x75d2cc` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x100002fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x75d2cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x75d2d0` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x75d2d0` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x75d2d0` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x75d2d0` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x75d2d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000342, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x75d2d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 269 | `0x75d2d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x75d2d8` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x75d2d8` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x75d2d8` | **PTRSUB** | `(unique, 0x10000382, 8)` | `(unique, 0x10000372, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x75d2d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000382, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x75d2dc` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x75d2dc` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x75d2dc` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x75d2dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x75d2e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x75d2e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 280 | `0x75d2e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x75d2ec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 282 | `0x75d2ec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000061d, 8), (unique, 0x10000625, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x75d2ec` | **COPY** | `(unique, 0x1000061d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 284 | `0x75d2ec` | **COPY** | `(unique, 0x10000625, 8)` | `(unique, 0x1000064d, 8)` | Direct copy/assignment of a value |
| 285 | `0x75d2ec` | **CAST** | `(unique, 0x1000064d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 286 | `0x75d2f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 287 | `0x75d2f4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 288 | `0x75d2f4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000060d, 8), (unique, 0x10000615, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x75d2f4` | **COPY** | `(unique, 0x1000060d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 290 | `0x75d2f4` | **COPY** | `(unique, 0x10000615, 8)` | `(unique, 0x10000655, 8)` | Direct copy/assignment of a value |
| 291 | `0x75d2f4` | **CAST** | `(unique, 0x10000655, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 292 | `0x75d2f8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000cd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 293 | `0x75d2f8` | **CBRANCH** | `` | `(ram, 0x75d320, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 294 | `0x75d2f8` | **INT_AND** | `(unique, 0x100000cd, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 295 | `0x75d30c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x390, 4)` | Direct copy/assignment of a value |
| 296 | `0x75d314` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 297 | `0x75d314` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x178, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x75d314` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x75d314` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x75d318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000402, 8), (unique, 0x10000609, 4)` | Store value to memory address |
| 301 | `0x75d318` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4)` | Store value to memory address |
| 302 | `0x75d318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x75d318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x75d318` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x75d318` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x75d318` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x75d318` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000040a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x75d31c` | **BRANCH** | `` | `(ram, 0x75d12c, 1)` | Unconditional jump to target address |
| 309 | `0x75d320` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 310 | `0x75d320` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x75d320` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000422, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x75d324` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000ce, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 313 | `0x75d324` | **CBRANCH** | `` | `(ram, 0x75d364, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 314 | `0x75d324` | **INT_AND** | `(unique, 0x100000ce, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 315 | `0x75d328` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000522, 8)` | Load value from memory address |
| 316 | `0x75d328` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 317 | `0x75d328` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x75d328` | **PTRSUB** | `(unique, 0x10000442, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x75d328` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(unique, 0x10000442, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x75d328` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000452, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x75d328` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0x1000043a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x75d328` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(unique, 0x10000502, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x75d32c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000052a, 8)` | Load value from memory address |
| 324 | `0x75d32c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 325 | `0x75d32c` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x75d32c` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x75d32c` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(unique, 0x10000472, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x75d32c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000482, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x75d32c` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x75d32c` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x1000050a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x75d330` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 332 | `0x75d330` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x75d330` | **PTRSUB** | `(unique, 0x100004aa, 8)` | `(unique, 0x1000049a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x75d330` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004aa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x75d334` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 336 | `0x75d334` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x75d334` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x100004c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x75d334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x75d338` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 340 | `0x75d33c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 341 | `0x75d340` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 342 | `0x75d344` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 343 | `0x75d348` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 344 | `0x75d348` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 345 | `0x75d34c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 346 | `0x75d34c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 347 | `0x75d354` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41800000, 4)` | Floating-point less-than |
| 348 | `0x75d358` | **CBRANCH** | `` | `(ram, 0x75d2fc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 349 | `0x75d35c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2bd, 4)` | Direct copy/assignment of a value |
| 350 | `0x75d360` | **BRANCH** | `` | `(ram, 0x75d12c, 1)` | Unconditional jump to target address |
| 351 | `0x75d364` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2c5, 4)` | Direct copy/assignment of a value |
| 352 | `0x75d368` | **BRANCH** | `` | `(ram, 0x75d12c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_ADD | Integer addition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 598 | 613 | 15 |
| bVar3 | (unique, 0x4a100, 1) | ? | — | 552 | 1869 | 1317 |
| uVar4 | (unique, 0x10000609, 4) | ? | — | 165 | 2251 | 2086 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 764 | 2188 | 1424 |
| pCVar1 | (unique, 0x1000061d, 8) | ? | — | 764 | 2254 | 1490 |
| pCVar1 | (unique, 0x10000625, 8) | ? | — | 764 | 2255 | 1491 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 762 | 2193 | 1431 |
| pCVar2 | (unique, 0x1000060d, 8) | ? | — | 762 | 2252 | 1490 |
| pCVar2 | (unique, 0x10000615, 8) | ? | — | 762 | 2253 | 1491 |
| pPed | (register, 0x4008, 8) | ? | — | 401 | 2256 | 1855 |
| fVar14 | (register, 0x5020, 4) | ? | — | 447 | 457 | 10 |
| fVar15 | (register, 0x5040, 4) | ? | — | 462 | 469 | 7 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 401 | 402 | 1 |
| pCVar12 | (register, 0x40a0, 8) | ? | — | 123 | 2097 | 1974 |
| fVar13 | (register, 0x5000, 4) | ? | — | 452 | 467 | 15 |
| pCVar11 | (register, 0x4058, 8) | ? | — | 300 | 2164 | 1864 |
| this_02 | (register, 0x4000, 8) | ? | — | 506 | 1273 | 767 |
| this_02 | (register, 0x4000, 8) | ? | — | 529 | 2271 | 1742 |
| this_02 | (register, 0x4000, 8) | ? | — | 547 | 2273 | 1726 |
| this_02 | (register, 0x40a0, 8) | ? | — | 44 | 1273 | 1229 |
| this_02 | (register, 0x40a0, 8) | ? | — | 43 | 1273 | 1230 |
| this_02 | (register, 0x40a0, 8) | ? | — | 83 | 1273 | 1190 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 284 | 2156 | 1872 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 298 | 2163 | 1865 |
| this_01 | (register, 0x4000, 8) | ? | — | 169 | 2238 | 2069 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 252 | 2132 | 1880 |
| uVar7 | (register, 0x4000, 4) | ? | — | 172 | 183 | 11 |
| this_00 | (register, 0x4000, 8) | ? | — | 126 | 2096 | 1970 |
| bVar5 | (register, 0x4000, 1) | ? | — | 134 | 2240 | 2106 |
| this | (register, 0x4000, 8) | ? | — | 401 | 2170 | 1769 |
| iVar6 | (register, 0x4000, 4) | ? | — | 70 | 115 | 45 |
| iVar6 | (register, 0x4008, 4) | ? | — | 401 | 1866 | 1465 |
| iVar6 | (register, 0x4008, 4) | ? | — | 1862 | 1866 | 4 |
| iVar6 | (register, 0x4008, 4) | ? | — | 1863 | 1866 | 3 |
| iVar6 | (register, 0x4008, 4) | ? | — | 1864 | 1866 | 2 |
| iVar6 | (register, 0x4008, 4) | ? | — | 1865 | 1866 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexCopInCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar12 | CTask * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| this_01 | CTaskComplexWander * | (register, 0x4000, 8) |
| this_00 | CWanted * | (register, 0x4000, 8) |
| this | CTaskComplexCopInCar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x75d2ec | PTRSUB@0x75d328, PTRSUB@0x75d328, PTRSUB@0x75d330 |
| pCVar2 | (unique, 0x3b500, 8) | 0x75d2f4 | PTRSUB@0x75d32c, PTRSUB@0x75d32c, PTRSUB@0x75d334 |
| this_02 | (register, 0x40a0, 8) | 0x75d098 | COPY@0x75d098 |
| iVar6 | (register, 0x4008, 4) | 0x75d12c | CALL@0x75d140 |

### SSA Def-Use Graph

Nodes: 36 | Edges: 134

## Decompiler AST

Nodes: 739 | Edges: 738

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75d068 | — |
| block_1 | BlockNode | B1 | 0x75d088 | — |
| block_2 | BlockNode | B2 | 0x75d0ac | — |
| block_3 | BlockNode | B3 | 0x75d17c | — |
| block_4 | BlockNode | B4 | 0x75d098 | — |
| block_5 | BlockNode | B5 | 0x75d184 | — |
| block_6 | BlockNode | B6 | 0x75d198 | — |
| block_7 | BlockNode | B7 | 0x75d1a4 | — |
| block_8 | BlockNode | B8 | 0x75d29c | — |
| block_9 | BlockNode | B9 | 0x75d2ac | — |
| block_10 | BlockNode | B10 | 0x75d2b8 | — |
| block_11 | BlockNode | B11 | 0x75d2c8 | — |
| block_12 | BlockNode | B12 | 0x75d2cc | — |
| block_13 | BlockNode | B13 | 0x75d2ec | — |
| block_14 | BlockNode | B14 | 0x75d2ec | — |
| block_15 | BlockNode | B15 | 0x75d2f4 | — |
| block_16 | BlockNode | B16 | 0x75d2f4 | — |
| block_17 | BlockNode | B17 | 0x75d320 | — |
| block_18 | BlockNode | B18 | 0x75d364 | — |
| block_19 | BlockNode | B19 | 0x75d328 | — |
| block_20 | BlockNode | B20 | 0x75d35c | — |
| block_21 | BlockNode | B21 | 0x75d2fc | — |
| block_22 | BlockNode | B22 | 0x75d098 | — |
| block_23 | BlockNode | B23 | 0x75d094 | — |
| block_24 | BlockNode | B24 | 0x75d270 | — |
| block_25 | BlockNode | B25 | 0x75d234 | — |
| block_26 | BlockNode | B26 | 0x75d0e0 | — |
| block_27 | BlockNode | B27 | 0x75d0e8 | — |
| block_28 | BlockNode | B28 | 0x75d0f0 | — |
| block_29 | BlockNode | B29 | 0x75d12c | — |
| block_30 | BlockNode | B30 | 0x75d144 | — |
| block_31 | BlockNode | B31 | 0x75d098 | — |
| stmt_0 | StmtNode | load | 0x75d07c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75d07c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75d084 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x75d084 | 3 |
| expr_7 | ExprNode | None (ram, 0x75d094, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x75d088 | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75d088 | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x54c, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75d08c | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x75d090 | 7 |
| expr_15 | ExprNode | None (ram, 0x75d0ac, 1), (register, 0x108, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x75d094 | 8 |
| expr_17 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x75d094 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_20 | StmtNode | assignment | 0x75d098 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75d098 | 11 |
| expr_23 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8), (register... | — | — |
| stmt_24 | StmtNode | assignment | 0x75d098 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_26 | StmtNode | assignment | 0x75d098 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75d098 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_30 | StmtNode | return | 0x75d0a8 | 15 |
| expr_31 | ExprNode | None (const, 0x0, 8), (unique, 0x100006dd, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x75d0a8 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x75d0a8 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_36 | StmtNode | return | 0x75d0a8 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x75d0a8 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_40 | StmtNode | return | 0x75d0a8 | 20 |
| expr_41 | ExprNode | None (const, 0x0, 8), (unique, 0x1000069d, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75d0a8 | 21 |
| expr_43 | ExprNode | (unique, 0x1000069d, 8) (register, 0x4000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x75d0a8 | 22 |
| expr_45 | ExprNode | (unique, 0x100006dd, 8) (register, 0x4000, 8) | — | — |
| stmt_46 | StmtNode | load | 0x75d0ac | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x75d0ac | 24 |
| expr_49 | ExprNode | (unique, 0x10000102, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x75d0ac | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000102, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | load | 0x75d0b0 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000011a, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x75d0b0 | 27 |
| expr_55 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x75d0b4 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x75d0b4 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x75d0b8 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x75d0b8 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x46, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x75d0c4 | 32 |
| expr_65 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x75d0dc | 33 |
| expr_67 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_68 | StmtNode | load | 0x75d0e0 | 34 |
| expr_69 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x75d0e0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000122, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x75d0e0 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000122, 8), (const, 0x1, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x75d0e4 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000ca, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x75d0e4 | 38 |
| expr_77 | ExprNode | None (ram, 0x75d144, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x75d0e4 | 39 |
| expr_79 | ExprNode | (unique, 0x100000ca, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_80 | StmtNode | load | 0x75d0e8 | 40 |
| expr_81 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x75d0e8 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x75d0ec | 42 |
| expr_85 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | branch | 0x75d0ec | 43 |
| expr_87 | ExprNode | None (ram, 0x75d144, 1), (unique, 0x31600, 1) | — | — |
| stmt_88 | StmtNode | call | 0x75d0f4 | 44 |
| expr_89 | ExprNode | None (ram, 0x330530, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x75d0f4 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x254, 4) | — | — |
| stmt_92 | StmtNode | load | 0x75d0f8 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x75d0f8 | 47 |
| expr_95 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_96 | StmtNode | load | 0x75d0fc | 48 |
| expr_97 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x75d0fc | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x75d104 | 50 |
| expr_101 | ExprNode | (register, 0x4008, 4) (const, 0x2d4, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x75d108 | 51 |
| expr_103 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0xfb, 1) | — | — |
| stmt_104 | StmtNode | store | 0x75d10c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x75d10c | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x260, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x75d10c | 54 |
| expr_109 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_110 | StmtNode | load | 0x75d110 | 55 |
| expr_111 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100006ad, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x75d110 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x584, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x75d110 | 57 |
| expr_115 | ExprNode | (unique, 0x100006ad, 8) (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x75d118 | 58 |
| expr_117 | ExprNode | (unique, 0x100000d2, 1) (unique, 0x4a100, 1), (const, 0xf3, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x75d11c | 59 |
| expr_119 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x75d120 | 60 |
| expr_121 | ExprNode | (unique, 0x100000d1, 1) (unique, 0x100000d3, 1), (const, 0x8, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x75d124 | 61 |
| expr_123 | ExprNode | (unique, 0x74700, 1) (unique, 0x100000d1, 1), (unique, 0x100000d2, 1) | — | — |
| stmt_124 | StmtNode | store | 0x75d128 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x75d128 | 63 |
| expr_127 | ExprNode | (unique, 0x100000d3, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x75d128 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x26f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x75d128 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x75d12c | 66 |
| expr_133 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4008, 4), (register... | — | — |
| stmt_134 | StmtNode | assignment | 0x75d12c | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_136 | StmtNode | call | 0x75d140 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (ram, 0x75cdb0, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_138 | StmtNode | return | 0x75d140 | 69 |
| expr_139 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x75d140 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x191, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x75d140 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_144 | StmtNode | call | 0x75d148 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x75d148 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x223, 4) | — | — |
| stmt_148 | StmtNode | call | 0x75d150 | 74 |
| expr_149 | ExprNode | None (ram, 0x329ba0, 8), (unique, 0x100006b5, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x75d150 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x226, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x75d150 | 76 |
| expr_153 | ExprNode | (unique, 0x100006b5, 8) (register, 0x4000, 8) | — | — |
| stmt_154 | StmtNode | load | 0x75d154 | 77 |
| expr_155 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100006bd, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x75d154 | 78 |
| expr_157 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x75d154 | 79 |
| expr_159 | ExprNode | (unique, 0x100006bd, 8) (unique, 0xbc00, 8) | — | — |
| stmt_160 | StmtNode | store | 0x75d160 | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | store | 0x75d160 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005f1, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x75d160 | 82 |
| expr_165 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x232, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x75d160 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x234, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x75d160 | 84 |
| expr_169 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x75d160 | 85 |
| expr_171 | ExprNode | (unique, 0x100005e9, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x75d160 | 86 |
| expr_173 | ExprNode | (unique, 0x100005f1, 8) (unique, 0x100005e9, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x75d160 | 87 |
| expr_175 | ExprNode | (unique, 0x100005f9, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x75d160 | 88 |
| expr_177 | ExprNode | (unique, 0x10000601, 8) (unique, 0x100005f9, 8), (const, 0x4, 8) | — | — |
| stmt_178 | StmtNode | store | 0x75d160 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000601, 8), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x75d164 | 90 |
| expr_181 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xf8, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x75d168 | 91 |
| expr_183 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x4, 1) | — | — |
| stmt_184 | StmtNode | store | 0x75d170 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000512, 8), (unique, 0x100006cd, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x75d170 | 93 |
| expr_187 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x241, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x75d170 | 94 |
| expr_189 | ExprNode | (unique, 0x100000ea, 8) (const, 0x0, 8), (const, 0x93ae60, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x75d170 | 95 |
| expr_191 | ExprNode | (unique, 0x100006c5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x75d170 | 96 |
| expr_193 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x75d170 | 97 |
| expr_195 | ExprNode | (unique, 0x10000512, 8) (unique, 0x100004f2, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x75d170 | 98 |
| expr_197 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x100006c5, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x75d170 | 99 |
| expr_199 | ExprNode | (unique, 0x100006cd, 8) (unique, 0x100000ea, 8) | — | — |
| stmt_200 | StmtNode | store | 0x75d174 | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100006d5, 8), (unique, 0x59b00, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x75d174 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x244, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x75d174 | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x75d174 | 103 |
| expr_207 | ExprNode | (unique, 0x100006d5, 8) (unique, 0xbc00, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x75d178 | 104 |
| expr_209 | ExprNode | None (ram, 0x75d098, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x75d17c | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x44f, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x75d180 | 106 |
| expr_213 | ExprNode | None (ram, 0x75d098, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | load | 0x75d184 | 107 |
| expr_215 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x75d184 | 108 |
| expr_217 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x75d184 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a2, 8), (const, 0x10, 8) | — | — |
| stmt_220 | StmtNode | call | 0x75d18c | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x32c100, 8), (const, 0xffffffff, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x75d18c | 111 |
| expr_223 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7e, 4) | — | — |
| stmt_224 | StmtNode | load | 0x75d190 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x75d190 | 113 |
| expr_227 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x75d194 | 114 |
| expr_229 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x75d194 | 115 |
| expr_231 | ExprNode | None (ram, 0x75d094, 1), (unique, 0x31500, 1) | — | — |
| stmt_232 | StmtNode | call | 0x75d19c | 116 |
| expr_233 | ExprNode | (register, 0x4000, 1) (ram, 0x321f20, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_234 | StmtNode | assignment | 0x75d19c | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x86, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x75d19c | 118 |
| expr_237 | ExprNode | (unique, 0x10000609, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x75d19c | 119 |
| expr_239 | ExprNode | (unique, 0x1000062d, 8) (register, 0x4008, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x75d1a0 | 120 |
| expr_241 | ExprNode | None (ram, 0x75d1ac, 1), (unique, 0x100005e3, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x75d1a0 | 121 |
| expr_243 | ExprNode | (unique, 0x100005e3, 1) (register, 0x4000, 1) | — | — |
| stmt_244 | StmtNode | load | 0x75d1a4 | 122 |
| expr_245 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000635, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x75d1a4 | 123 |
| expr_247 | ExprNode | (unique, 0x100001c2, 8) (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x75d1a4 | 124 |
| expr_249 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001c2, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x75d1a4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000635, 8) (unique, 0xbc00, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x75d1a8 | 126 |
| expr_253 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000cc, 1), (const, 0x0, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x75d1a8 | 127 |
| expr_255 | ExprNode | None (ram, 0x75d29c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x75d1a8 | 128 |
| expr_257 | ExprNode | (unique, 0x100000cb, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x75d1a8 | 129 |
| expr_259 | ExprNode | (unique, 0x100000cc, 1) (unique, 0x100000cb, 1), (const, 0x1, 1) | — | — |
| stmt_260 | StmtNode | store | 0x75d1c4 | 130 |
| expr_261 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x75d1c4 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa1, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x75d1c4 | 132 |
| expr_265 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x75d1c4 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001d2, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | store | 0x75d1c8 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001f2, 8), (unique, 0x10000609, 4) | — | — |
| stmt_270 | StmtNode | store | 0x75d1c8 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x75d1c8 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa5, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x75d1c8 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa7, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x75d1c8 | 138 |
| expr_277 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x75d1c8 | 139 |
| expr_279 | ExprNode | (unique, 0x100001f2, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x75d1c8 | 140 |
| expr_281 | ExprNode | (unique, 0x100001fa, 8) (register, 0x4000, 8), (const, 0x3c, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x75d1c8 | 141 |
| expr_283 | ExprNode | (unique, 0x73e00, 8) (unique, 0x100001fa, 8), (const, 0x4, 8) | — | — |
| stmt_284 | StmtNode | call | 0x75d1cc | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x75d1cc | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa9, 4) | — | — |
| stmt_288 | StmtNode | call | 0x75d1d4 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x75d1d4 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xac, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x75d1e8 | 146 |
| expr_293 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x75d1ec | 147 |
| expr_295 | ExprNode | (register, 0x5040, 4) (unique, 0x24300, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x75d1f0 | 148 |
| expr_297 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x37800000, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x75d1f8 | 149 |
| expr_299 | ExprNode | (unique, 0x170900, 4) (register, 0x5020, 4), (const, 0x41000000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x75d1f8 | 150 |
| expr_301 | ExprNode | (register, 0x4010, 4) (unique, 0x170900, 4) | — | — |
| stmt_302 | StmtNode | call | 0x75d208 | 151 |
| expr_303 | ExprNode | None (ram, 0x32d3a0, 8), (register, 0x4000, 8), (const, 0x4, 4), (register, 0... | — | — |
| stmt_304 | StmtNode | assignment | 0x75d208 | 152 |
| expr_305 | ExprNode | (register, 0x4010, 1) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x75d208 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd1, 4) | — | — |
| stmt_308 | StmtNode | store | 0x75d214 | 154 |
| expr_309 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000665, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x75d214 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd8, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x75d214 | 156 |
| expr_313 | ExprNode | (unique, 0x10000533, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x75d214 | 157 |
| expr_315 | ExprNode | (unique, 0x1000053b, 8) (unique, 0x10000533, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x75d214 | 158 |
| expr_317 | ExprNode | (unique, 0x1000054b, 8) (unique, 0x1000053b, 8), (const, 0x10, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x75d214 | 159 |
| expr_319 | ExprNode | (unique, 0xcb00, 8) (unique, 0x1000065d, 8), (const, 0x4, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x75d214 | 160 |
| expr_321 | ExprNode | (unique, 0x1000065d, 8) (unique, 0x1000054b, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x75d214 | 161 |
| expr_323 | ExprNode | (unique, 0x10000665, 8) (unique, 0xcb00, 8) | — | — |
| stmt_324 | StmtNode | store | 0x75d218 | 162 |
| expr_325 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000066d, 8), (const, 0x0, 2) | — | — |
| stmt_326 | StmtNode | assignment | 0x75d218 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xdc, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x75d218 | 164 |
| expr_329 | ExprNode | (unique, 0x1000055b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x75d218 | 165 |
| expr_331 | ExprNode | (unique, 0x10000563, 8) (unique, 0x1000055b, 8), (const, 0x0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x75d218 | 166 |
| expr_333 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000563, 8), (const, 0x10, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x75d218 | 167 |
| expr_335 | ExprNode | (unique, 0x1000066d, 8) (unique, 0xbe00, 8) | — | — |
| stmt_336 | StmtNode | store | 0x75d21c | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000675, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | store | 0x75d21c | 169 |
| expr_339 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x75d21c | 170 |
| expr_341 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe2, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x75d21c | 171 |
| expr_343 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe4, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x75d21c | 172 |
| expr_345 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x75d21c | 173 |
| expr_347 | ExprNode | (unique, 0x10000583, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x75d21c | 174 |
| expr_349 | ExprNode | (unique, 0x1000058b, 8) (unique, 0x10000583, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x75d21c | 175 |
| expr_351 | ExprNode | (unique, 0x1000059b, 8) (unique, 0x1000058b, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x75d21c | 176 |
| expr_353 | ExprNode | (unique, 0x74100, 8) (unique, 0x1000059b, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x75d21c | 177 |
| expr_355 | ExprNode | (unique, 0x10000675, 8) (unique, 0xef00, 8) | — | — |
| stmt_356 | StmtNode | store | 0x75d224 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000067d, 8), (const, 0x0, 2) | — | — |
| stmt_358 | StmtNode | assignment | 0x75d224 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xef, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x75d224 | 180 |
| expr_361 | ExprNode | (unique, 0x100005b3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x75d224 | 181 |
| expr_363 | ExprNode | (unique, 0x1000023a, 8) (unique, 0x100005b3, 8), (const, 0x30, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x75d224 | 182 |
| expr_365 | ExprNode | (unique, 0x1000067d, 8) (unique, 0x1000023a, 8) | — | — |
| stmt_366 | StmtNode | store | 0x75d228 | 183 |
| expr_367 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000051a, 8), (unique, 0x10000685, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x75d228 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf1, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x75d228 | 185 |
| expr_371 | ExprNode | (unique, 0x100000e2, 8) (const, 0x0, 8), (const, 0x939988, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x75d228 | 186 |
| expr_373 | ExprNode | (unique, 0x10000252, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x75d228 | 187 |
| expr_375 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x75d228 | 188 |
| expr_377 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x100004fa, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x75d228 | 189 |
| expr_379 | ExprNode | (unique, 0x10000685, 8) (unique, 0x100000e2, 8) | — | — |
| stmt_380 | StmtNode | store | 0x75d22c | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000068d, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | store | 0x75d22c | 191 |
| expr_383 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000695, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x75d22c | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf7, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x75d22c | 193 |
| expr_387 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf9, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x75d22c | 194 |
| expr_389 | ExprNode | (unique, 0x100005c3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x75d22c | 195 |
| expr_391 | ExprNode | (unique, 0xef00, 8) (unique, 0x100005c3, 8), (const, 0x20, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x75d22c | 196 |
| expr_393 | ExprNode | (unique, 0x100005d3, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x75d22c | 197 |
| expr_395 | ExprNode | (unique, 0x74100, 8) (unique, 0x100005d3, 8), (const, 0x28, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x75d22c | 198 |
| expr_397 | ExprNode | (unique, 0x1000068d, 8) (unique, 0xef00, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x75d22c | 199 |
| expr_399 | ExprNode | (unique, 0x10000695, 8) (unique, 0x74100, 8) | — | — |
| stmt_400 | StmtNode | load | 0x75d234 | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x75d234 | 201 |
| expr_403 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_404 | StmtNode | store | 0x75d23c | 202 |
| expr_405 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x75d23c | 203 |
| expr_407 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20a, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x75d23c | 204 |
| expr_409 | ExprNode | (unique, 0x10000272, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x75d23c | 205 |
| expr_411 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000272, 8), (const, 0x2a, 8) | — | — |
| stmt_412 | StmtNode | load | 0x75d240 | 206 |
| expr_413 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x75d240 | 207 |
| expr_415 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_416 | StmtNode | call | 0x75d244 | 208 |
| expr_417 | ExprNode | None (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x1, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x75d244 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20e, 4) | — | — |
| stmt_420 | StmtNode | call | 0x75d24c | 210 |
| expr_421 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x75d24c | 211 |
| expr_423 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x211, 4) | — | — |
| stmt_424 | StmtNode | load | 0x75d250 | 212 |
| expr_425 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x75d250 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_428 | StmtNode | call | 0x75d268 | 214 |
| expr_429 | ExprNode | None (ram, 0x32f480, 8), (unique, 0x100006a5, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_430 | StmtNode | assignment | 0x75d268 | 215 |
| expr_431 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21d, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x75d268 | 216 |
| expr_433 | ExprNode | (unique, 0x100006a5, 8) (register, 0x4000, 8) | — | — |
| stmt_434 | StmtNode | branch | 0x75d26c | 217 |
| expr_435 | ExprNode | None (ram, 0x75d098, 1) | — | — |
| stmt_436 | StmtNode | load | 0x75d270 | 218 |
| expr_437 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x75d270 | 219 |
| expr_439 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x75d278 | 220 |
| expr_441 | ExprNode | (unique, 0x59b00, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_442 | StmtNode | store | 0x75d27c | 221 |
| expr_443 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x75d27c | 222 |
| expr_445 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f8, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x75d27c | 223 |
| expr_447 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_448 | StmtNode | call | 0x75d280 | 224 |
| expr_449 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x78, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x75d280 | 225 |
| expr_451 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1fa, 4) | — | — |
| stmt_452 | StmtNode | load | 0x75d284 | 226 |
| expr_453 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x75d284 | 227 |
| expr_455 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_456 | StmtNode | call | 0x75d294 | 228 |
| expr_457 | ExprNode | None (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_458 | StmtNode | assignment | 0x75d294 | 229 |
| expr_459 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x202, 4) | — | — |
| stmt_460 | StmtNode | branch | 0x75d298 | 230 |
| expr_461 | ExprNode | None (ram, 0x75d098, 1) | — | — |
| stmt_462 | StmtNode | load | 0x75d29c | 231 |
| expr_463 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x75d29c | 232 |
| expr_465 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_466 | StmtNode | assignment | 0x75d2a0 | 233 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75d07c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x75d07c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x75d084 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x75d084 | if ((unique, 0x31600, 1)) goto (ram, 0x75d094, 1) |  | (ram, 0x75d094, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x75d088 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x75d088 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x54c, 8) | inferred |
| 6 | 0x75d08c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 7 | 0x75d090 | if ((register, 0x108, 1)) goto (ram, 0x75d0ac, 1) |  | (ram, 0x75d0ac, 1), (register, 0x108, 1) | inferred |
| 8 | 0x75d094 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x75d094 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 10 | 0x75d098 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 11 | 0x75d098 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)... | inferred |
| 12 | 0x75d098 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 13 | 0x75d098 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x75d098 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 15 | 0x75d0a8 | return (unique, 0x100006dd, 8) |  | (const, 0x0, 8), (unique, 0x100006dd, 8) | inferred |
| 16 | 0x75d0a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 17 | 0x75d0a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 18 | 0x75d0a8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 19 | 0x75d0a8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 20 | 0x75d0a8 | return (unique, 0x1000069d, 8) |  | (const, 0x0, 8), (unique, 0x1000069d, 8) | inferred |
| 21 | 0x75d0a8 | (unique, 0x1000069d, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000069d, 8) | (register, 0x4000, 8) | inferred |
| 22 | 0x75d0a8 | (unique, 0x100006dd, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006dd, 8) | (register, 0x4000, 8) | inferred |
| 23 | 0x75d0ac | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x75d0ac | (unique, 0x10000102, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000102, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x75d0ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000102, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000102, 8), (const, 0x10, 8) | inferred |
| 26 | 0x75d0b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000011a, 8) | exact |
| 27 | 0x75d0b0 | (unique, 0x1000011a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000011a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x75d0b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x75d0b4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 30 | 0x75d0b8 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 31 | 0x75d0b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x46, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x46, 4) | inferred |
| 32 | 0x75d0c4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 33 | 0x75d0dc | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 34 | 0x75d0e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 35 | 0x75d0e0 | (unique, 0x10000122, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000122, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 36 | 0x75d0e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000122, 8), (const, 0x1, 8) | inferred |
| 37 | 0x75d0e4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ca, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ca, 1), (const, 0x0, 1) | inferred |
| 38 | 0x75d0e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x75d144, 1) |  | (ram, 0x75d144, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x75d0e4 | (unique, 0x100000ca, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000ca, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 40 | 0x75d0e8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x75d0e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 42 | 0x75d0ec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 43 | 0x75d0ec | if ((unique, 0x31600, 1)) goto (ram, 0x75d144, 1) |  | (ram, 0x75d144, 1), (unique, 0x31600, 1) | inferred |
| 44 | 0x75d0f4 | (ram, 0x330530, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x330530, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 45 | 0x75d0f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x254, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x254, 4) | inferred |
| 46 | 0x75d0f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x75d0f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 48 | 0x75d0fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x75d0fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 50 | 0x75d104 | (register, 0x4008, 4) = copy((const, 0x2d4, 4)) | (register, 0x4008, 4) | (const, 0x2d4, 4) | inferred |
| 51 | 0x75d108 | (unique, 0x74700, 1) = int_and((unique, 0x4a100, 1), (const, 0xfb, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0xfb, 1) | inferred |
| 52 | 0x75d10c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 53 | 0x75d10c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x260, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x260, 4) | inferred |
| 54 | 0x75d10c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 55 | 0x75d110 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006ad, 8) | exact |
| 56 | 0x75d110 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x584, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x584, 8) | inferred |
| 57 | 0x75d110 | (unique, 0x100006ad, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006ad, 8) | (unique, 0xc000, 8) | inferred |
| 58 | 0x75d118 | (unique, 0x100000d2, 1) = int_and((unique, 0x4a100, 1), (const, 0xf3, 1)) | (unique, 0x100000d2, 1) | (unique, 0x4a100, 1), (const, 0xf3, 1) | inferred |
| 59 | 0x75d11c | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 60 | 0x75d120 | (unique, 0x100000d1, 1) = int_and((unique, 0x100000d3, 1), (const, 0x8, 1)) | (unique, 0x100000d1, 1) | (unique, 0x100000d3, 1), (const, 0x8, 1) | inferred |
| 61 | 0x75d124 | (unique, 0x74700, 1) = int_or((unique, 0x100000d1, 1), (unique, 0x100000d2, 1)) | (unique, 0x74700, 1) | (unique, 0x100000d1, 1), (unique, 0x100000d2, 1) | inferred |
| 62 | 0x75d128 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 63 | 0x75d128 | (unique, 0x100000d3, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x100000d3, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 64 | 0x75d128 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26f, 4) | inferred |
| 65 | 0x75d128 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 66 | 0x75d12c | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)... | inferred |
| 67 | 0x75d12c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 68 | 0x75d140 | (register, 0x4000, 8) = (ram, 0x75cdb0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x75cdb0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 69 | 0x75d140 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 70 | 0x75d140 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x191, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x191, 4) | inferred |
| 71 | 0x75d140 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 72 | 0x75d148 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 73 | 0x75d148 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x223, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x223, 4) | inferred |
| 74 | 0x75d150 | (ram, 0x329ba0, 8)((unique, 0x100006b5, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100006b5, 8) | inferred |
| 75 | 0x75d150 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x226, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x226, 4) | inferred |
| 76 | 0x75d150 | (unique, 0x100006b5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006b5, 8) | (register, 0x4000, 8) | inferred |
| 77 | 0x75d154 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100006bd, 8) | exact |
| 78 | 0x75d154 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 79 | 0x75d154 | (unique, 0x100006bd, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100006bd, 8) | (unique, 0xbc00, 8) | inferred |
| 80 | 0x75d160 | *((unique, 0xef00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8) | exact |
| 81 | 0x75d160 | *((unique, 0x100005f1, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005f1, 8), (const, 0x0, 4) | exact |
| 82 | 0x75d160 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x232, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x232, 4) | inferred |
| 83 | 0x75d160 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x234, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x234, 4) | inferred |
| 84 | 0x75d160 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 85 | 0x75d160 | (unique, 0x100005e9, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100005e9, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 86 | 0x75d160 | (unique, 0x100005f1, 8) = ptrsub((unique, 0x100005e9, 8), (const, 0x0, 8)) | (unique, 0x100005f1, 8) | (unique, 0x100005e9, 8), (const, 0x0, 8) | inferred |
| 87 | 0x75d160 | (unique, 0x100005f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100005f9, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 88 | 0x75d160 | (unique, 0x10000601, 8) = ptrsub((unique, 0x100005f9, 8), (const, 0x4, 8)) | (unique, 0x10000601, 8) | (unique, 0x100005f9, 8), (const, 0x4, 8) | inferred |
| 89 | 0x75d160 | *((unique, 0x10000601, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000601, 8), (const, 0x0, 4) | exact |
| 90 | 0x75d164 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf8, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf8, 1) | inferred |
| 91 | 0x75d168 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 92 | 0x75d170 | *((unique, 0x10000512, 8)) = (unique, 0x100006cd, 8) |  | (const, 0x1b1, 4), (unique, 0x10000512, 8), (unique, 0x100006cd, 8) | exact |
| 93 | 0x75d170 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x241, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x241, 4) | inferred |
| 94 | 0x75d170 | (unique, 0x100000ea, 8) = ptrsub((const, 0x0, 8), (const, 0x93ae60, 8)) | (unique, 0x100000ea, 8) | (const, 0x0, 8), (const, 0x93ae60, 8) | inferred |
| 95 | 0x75d170 | (unique, 0x100006c5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006c5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x75d170 | (unique, 0x100004f2, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 97 | 0x75d170 | (unique, 0x10000512, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x0, 8)) | (unique, 0x10000512, 8) | (unique, 0x100004f2, 8), (const, 0x0, 8) | inferred |
| 98 | 0x75d170 | (unique, 0x1000018a, 8) = cast((unique, 0x100006c5, 8)) | (unique, 0x1000018a, 8) | (unique, 0x100006c5, 8) | inferred |
| 99 | 0x75d170 | (unique, 0x100006cd, 8) = cast((unique, 0x100000ea, 8)) | (unique, 0x100006cd, 8) | (unique, 0x100000ea, 8) | inferred |
| 100 | 0x75d174 | *((unique, 0x100006d5, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x100006d5, 8), (unique, 0x59b00, 1) | exact |
| 101 | 0x75d174 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x244, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x244, 4) | inferred |
| 102 | 0x75d174 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 103 | 0x75d174 | (unique, 0x100006d5, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100006d5, 8) | (unique, 0xbc00, 8) | inferred |
| 104 | 0x75d178 | branch((ram, 0x75d098, 1)) |  | (ram, 0x75d098, 1) | inferred |
| 105 | 0x75d17c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x44f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x44f, 4) | inferred |
| 106 | 0x75d180 | if ((register, 0x108, 1)) goto (ram, 0x75d098, 1) |  | (ram, 0x75d098, 1), (register, 0x108, 1) | inferred |
| 107 | 0x75d184 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x75d184 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x75d184 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a2, 8), (const, 0x10, 8) | inferred |
| 110 | 0x75d18c | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 111 | 0x75d18c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e, 4) | inferred |
| 112 | 0x75d190 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x75d190 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 114 | 0x75d194 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 115 | 0x75d194 | if ((unique, 0x31500, 1)) goto (ram, 0x75d094, 1) |  | (ram, 0x75d094, 1), (unique, 0x31500, 1) | inferred |
| 116 | 0x75d19c | (register, 0x4000, 1) = (ram, 0x321f20, 8)((register, 0x4000, 8), (unique, 0x1000062d, 8)) | (register, 0x4000, 1) | (ram, 0x321f20, 8), (register, 0x4000, 8), (unique, 0x1000062d, 8) | inferred |
| 117 | 0x75d19c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x86, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x86, 4) | inferred |
| 118 | 0x75d19c | (unique, 0x10000609, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000609, 4) | (ram, 0xcdc558, 4) | inferred |
| 119 | 0x75d19c | (unique, 0x1000062d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000062d, 8) | (register, 0x4008, 8) | inferred |
| 120 | 0x75d1a0 | if ((unique, 0x100005e3, 1)) goto (ram, 0x75d1ac, 1) |  | (ram, 0x75d1ac, 1), (unique, 0x100005e3, 1) | inferred |
| 121 | 0x75d1a0 | (unique, 0x100005e3, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100005e3, 1) | (register, 0x4000, 1) | inferred |
| 122 | 0x75d1a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000635, 8) | exact |
| 123 | 0x75d1a4 | (unique, 0x100001c2, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001c2, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 124 | 0x75d1a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001c2, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001c2, 8), (const, 0x8, 8) | inferred |
| 125 | 0x75d1a4 | (unique, 0x10000635, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000635, 8) | (unique, 0xbc00, 8) | inferred |
| 126 | 0x75d1a8 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000cc, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000cc, 1), (const, 0x0, 1) | inferred |
| 127 | 0x75d1a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x75d29c, 1) |  | (ram, 0x75d29c, 1), (unique, 0x30c00, 1) | inferred |
| 128 | 0x75d1a8 | (unique, 0x100000cb, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100000cb, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 129 | 0x75d1a8 | (unique, 0x100000cc, 1) = int_and((unique, 0x100000cb, 1), (const, 0x1, 1)) | (unique, 0x100000cc, 1) | (unique, 0x100000cb, 1), (const, 0x1, 1) | inferred |
| 130 | 0x75d1c4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 131 | 0x75d1c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa1, 4) | inferred |
| 132 | 0x75d1c4 | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 133 | 0x75d1c4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001d2, 8), (const, 0x8, 8) | inferred |
| 134 | 0x75d1c8 | *((unique, 0x100001f2, 8)) = (unique, 0x10000609, 4) |  | (const, 0x1b1, 4), (unique, 0x100001f2, 8), (unique, 0x10000609, 4) | exact |
| 135 | 0x75d1c8 | *((unique, 0x73e00, 8)) = (const, 0xbb8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4) | exact |
| 136 | 0x75d1c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa5, 4) | inferred |
| 137 | 0x75d1c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa7, 4) | inferred |
| 138 | 0x75d1c8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 139 | 0x75d1c8 | (unique, 0x100001f2, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 140 | 0x75d1c8 | (unique, 0x100001fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100001fa, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 141 | 0x75d1c8 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100001fa, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100001fa, 8), (const, 0x4, 8) | inferred |
| 142 | 0x75d1cc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 143 | 0x75d1cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa9, 4) | inferred |
| 144 | 0x75d1d4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 145 | 0x75d1d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xac, 4) | inferred |
| 146 | 0x75d1e8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 147 | 0x75d1ec | (register, 0x5040, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5040, 4) | (unique, 0x24300, 4) | inferred |
| 148 | 0x75d1f0 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x37800000, 4) | inferred |
| 149 | 0x75d1f8 | (unique, 0x170900, 4) = float_mult((register, 0x5020, 4), (const, 0x41000000, 4)) | (unique, 0x170900, 4) | (register, 0x5020, 4), (const, 0x41000000, 4) | inferred |
| 150 | 0x75d1f8 | (register, 0x4010, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4010, 4) | (unique, 0x170900, 4) | inferred |
| 151 | 0x75d208 | (ram, 0x32d3a0, 8)((register, 0x4000, 8), (const, 0x4, 4), (register, 0x4010, 1), (const, 0x1, 1), (const, 0x3f000000, 4)) |  | (ram, 0x32d3a0, 8), (register, 0x4000, 8), (const, 0x4, 4), (regist... | inferred |
| 152 | 0x75d208 | (register, 0x4010, 1) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (register, 0x4010, 1) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 153 | 0x75d208 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd1, 4) | inferred |
| 154 | 0x75d214 | *((unique, 0x10000665, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000665, 8), (const, 0x0, 8) | exact |
| 155 | 0x75d214 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd8, 4) | inferred |
| 156 | 0x75d214 | (unique, 0x10000533, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000533, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 157 | 0x75d214 | (unique, 0x1000053b, 8) = ptrsub((unique, 0x10000533, 8), (const, 0x0, 8)) | (unique, 0x1000053b, 8) | (unique, 0x10000533, 8), (const, 0x0, 8) | inferred |
| 158 | 0x75d214 | (unique, 0x1000054b, 8) = ptrsub((unique, 0x1000053b, 8), (const, 0x10, 8)) | (unique, 0x1000054b, 8) | (unique, 0x1000053b, 8), (const, 0x10, 8) | inferred |
| 159 | 0x75d214 | (unique, 0xcb00, 8) = (unique, 0x1000065d, 8) + (const, 0x4, 8) | (unique, 0xcb00, 8) | (unique, 0x1000065d, 8), (const, 0x4, 8) | exact |
| 160 | 0x75d214 | (unique, 0x1000065d, 8) = cast((unique, 0x1000054b, 8)) | (unique, 0x1000065d, 8) | (unique, 0x1000054b, 8) | inferred |
| 161 | 0x75d214 | (unique, 0x10000665, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000665, 8) | (unique, 0xcb00, 8) | inferred |
| 162 | 0x75d218 | *((unique, 0x1000066d, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000066d, 8), (const, 0x0, 2) | exact |
| 163 | 0x75d218 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xdc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xdc, 4) | inferred |
| 164 | 0x75d218 | (unique, 0x1000055b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x1000055b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 165 | 0x75d218 | (unique, 0x10000563, 8) = ptrsub((unique, 0x1000055b, 8), (const, 0x0, 8)) | (unique, 0x10000563, 8) | (unique, 0x1000055b, 8), (const, 0x0, 8) | inferred |
| 166 | 0x75d218 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000563, 8), (const, 0x10, 8) | inferred |
| 167 | 0x75d218 | (unique, 0x1000066d, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x1000066d, 8) | (unique, 0xbe00, 8) | inferred |
| 168 | 0x75d21c | *((unique, 0x10000675, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000675, 8), (const, 0x0, 8) | exact |
| 169 | 0x75d21c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 170 | 0x75d21c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe2, 4) | inferred |
| 171 | 0x75d21c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe4, 4) | inferred |
| 172 | 0x75d21c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 173 | 0x75d21c | (unique, 0x10000583, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000583, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 174 | 0x75d21c | (unique, 0x1000058b, 8) = ptrsub((unique, 0x10000583, 8), (const, 0x0, 8)) | (unique, 0x1000058b, 8) | (unique, 0x10000583, 8), (const, 0x0, 8) | inferred |
| 175 | 0x75d21c | (unique, 0x1000059b, 8) = ptrsub((unique, 0x1000058b, 8), (const, 0x0, 8)) | (unique, 0x1000059b, 8) | (unique, 0x1000058b, 8), (const, 0x0, 8) | inferred |
| 176 | 0x75d21c | (unique, 0x74100, 8) = ptrsub((unique, 0x1000059b, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000059b, 8), (const, 0x8, 8) | inferred |
| 177 | 0x75d21c | (unique, 0x10000675, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000675, 8) | (unique, 0xef00, 8) | inferred |
| 178 | 0x75d224 | *((unique, 0x1000067d, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x1000067d, 8), (const, 0x0, 2) | exact |
| 179 | 0x75d224 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xef, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xef, 4) | inferred |
| 180 | 0x75d224 | (unique, 0x100005b3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100005b3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 181 | 0x75d224 | (unique, 0x1000023a, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x30, 8)) | (unique, 0x1000023a, 8) | (unique, 0x100005b3, 8), (const, 0x30, 8) | inferred |
| 182 | 0x75d224 | (unique, 0x1000067d, 8) = cast((unique, 0x1000023a, 8)) | (unique, 0x1000067d, 8) | (unique, 0x1000023a, 8) | inferred |
| 183 | 0x75d228 | *((unique, 0x1000051a, 8)) = (unique, 0x10000685, 8) |  | (const, 0x1b1, 4), (unique, 0x1000051a, 8), (unique, 0x10000685, 8) | exact |
| 184 | 0x75d228 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf1, 4) | inferred |
| 185 | 0x75d228 | (unique, 0x100000e2, 8) = ptrsub((const, 0x0, 8), (const, 0x939988, 8)) | (unique, 0x100000e2, 8) | (const, 0x0, 8), (const, 0x939988, 8) | inferred |
| 186 | 0x75d228 | (unique, 0x10000252, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 187 | 0x75d228 | (unique, 0x100004fa, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 188 | 0x75d228 | (unique, 0x1000051a, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (unique, 0x100004fa, 8), (const, 0x0, 8) | inferred |
| 189 | 0x75d228 | (unique, 0x10000685, 8) = cast((unique, 0x100000e2, 8)) | (unique, 0x10000685, 8) | (unique, 0x100000e2, 8) | inferred |
| 190 | 0x75d22c | *((unique, 0x1000068d, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000068d, 8), (const, 0x0, 8) | exact |
| 191 | 0x75d22c | *((unique, 0x10000695, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000695, 8), (const, 0x0, 8) | exact |
| 192 | 0x75d22c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf7, 4) | inferred |
| 193 | 0x75d22c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf9, 4) | inferred |
| 194 | 0x75d22c | (unique, 0x100005c3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100005c3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 195 | 0x75d22c | (unique, 0xef00, 8) = ptrsub((unique, 0x100005c3, 8), (const, 0x20, 8)) | (unique, 0xef00, 8) | (unique, 0x100005c3, 8), (const, 0x20, 8) | inferred |
| 196 | 0x75d22c | (unique, 0x100005d3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100005d3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 197 | 0x75d22c | (unique, 0x74100, 8) = ptrsub((unique, 0x100005d3, 8), (const, 0x28, 8)) | (unique, 0x74100, 8) | (unique, 0x100005d3, 8), (const, 0x28, 8) | inferred |
| 198 | 0x75d22c | (unique, 0x1000068d, 8) = cast((unique, 0xef00, 8)) | (unique, 0x1000068d, 8) | (unique, 0xef00, 8) | inferred |
| 199 | 0x75d22c | (unique, 0x10000695, 8) = cast((unique, 0x74100, 8)) | (unique, 0x10000695, 8) | (unique, 0x74100, 8) | inferred |
| 200 | 0x75d234 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 201 | 0x75d234 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 202 | 0x75d23c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 203 | 0x75d23c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20a, 4) | inferred |
| 204 | 0x75d23c | (unique, 0x10000272, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x10000272, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 205 | 0x75d23c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000272, 8), (const, 0x2a, 8) | inferred |
| 206 | 0x75d240 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x75d240 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 208 | 0x75d244 | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0x1, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x1, 4) | inferred |
| 209 | 0x75d244 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20e, 4) | inferred |
| 210 | 0x75d24c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 211 | 0x75d24c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x211, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x211, 4) | inferred |
| 212 | 0x75d250 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 213 | 0x75d250 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 214 | 0x75d268 | (ram, 0x32f480, 8)((unique, 0x100006a5, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (unique, 0x100006a5, 8), (register, 0x4008, 8),... | inferred |
| 215 | 0x75d268 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21d, 4) | inferred |
| 216 | 0x75d268 | (unique, 0x100006a5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100006a5, 8) | (register, 0x4000, 8) | inferred |
| 217 | 0x75d26c | branch((ram, 0x75d098, 1)) |  | (ram, 0x75d098, 1) | inferred |
| 218 | 0x75d270 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 219 | 0x75d270 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 220 | 0x75d278 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x2, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 221 | 0x75d27c | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 222 | 0x75d27c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f8, 4) | inferred |
| 223 | 0x75d27c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 224 | 0x75d280 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 225 | 0x75d280 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fa, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fa, 4) | inferred |
| 226 | 0x75d284 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x75d284 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 228 | 0x75d294 | (ram, 0x31c520, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 229 | 0x75d294 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x202, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x202, 4) | inferred |
| 230 | 0x75d298 | branch((ram, 0x75d098, 1)) |  | (ram, 0x75d098, 1) | inferred |
| 231 | 0x75d29c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 232 | 0x75d29c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 233 | 0x75d2a0 | (unique, 0x100002ba, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100002ba, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 234 | 0x75d2a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100002ba, 8), (const, 0x8, 8) | inferred |
| 235 | 0x75d2a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000063d, 8) | exact |
| 236 | 0x75d2a4 | (unique, 0x1000063d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000063d, 8) | (unique, 0x23700, 8) | inferred |
| 237 | 0x75d2a8 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x6, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x6, 4) | inferred |
| 238 | 0x75d2a8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 239 | 0x75d2a8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 240 | 0x75d2a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x75d094, 1) |  | (ram, 0x75d094, 1), (unique, 0x30c00, 1) | inferred |
| 241 | 0x75d2a8 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 242 | 0x75d2ac | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 243 | 0x75d2b0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000645, 8) | exact |
| 244 | 0x75d2b0 | (unique, 0x10000645, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000645, 8) | (unique, 0x23700, 8) | inferred |
| 245 | 0x75d2b4 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 246 | 0x75d2b4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 247 | 0x75d2b4 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 248 | 0x75d2b4 | if ((unique, 0x30c00, 1)) goto (ram, 0x75d1ac, 1) |  | (ram, 0x75d1ac, 1), (unique, 0x30c00, 1) | inferred |
| 249 | 0x75d2b4 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 250 | 0x75d2b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 251 | 0x75d2b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 252 | 0x75d2bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 253 | 0x75d2bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 254 | 0x75d2c0 | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 255 | 0x75d2c4 | if ((register, 0x108, 1)) goto (ram, 0x75d1ac, 1) |  | (ram, 0x75d1ac, 1), (register, 0x108, 1) | inferred |
| 256 | 0x75d2c8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 257 | 0x75d2c8 | if ((unique, 0x31600, 1)) goto (ram, 0x75d1ac, 1) |  | (ram, 0x75d1ac, 1), (unique, 0x31600, 1) | inferred |
| 258 | 0x75d2cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 259 | 0x75d2cc | (unique, 0x100002ea, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ea, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 260 | 0x75d2cc | (unique, 0x100002fa, 8) = ptrsub((unique, 0x100002ea, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (unique, 0x100002ea, 8), (const, 0x0, 8) | inferred |
| 261 | 0x75d2cc | (unique, 0x1000030a, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x100002fa, 8), (const, 0x0, 8) | inferred |
| 262 | 0x75d2cc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030a, 8), (const, 0x18, 8) | inferred |
| 263 | 0x75d2d0 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x75d2d0 | (unique, 0x10000322, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 265 | 0x75d2d0 | (unique, 0x10000332, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (unique, 0x10000322, 8), (const, 0x0, 8) | inferred |
| 266 | 0x75d2d0 | (unique, 0x10000342, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 267 | 0x75d2d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000342, 8), (const, 0x18, 8) | inferred |
| 268 | 0x75d2d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 269 | 0x75d2d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 270 | 0x75d2d8 | (unique, 0x10000362, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 271 | 0x75d2d8 | (unique, 0x10000372, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 272 | 0x75d2d8 | (unique, 0x10000382, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x0, 8)) | (unique, 0x10000382, 8) | (unique, 0x10000372, 8), (const, 0x0, 8) | inferred |
| 273 | 0x75d2d8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000382, 8), (const, 0x8, 8) | inferred |
| 274 | 0x75d2dc | (unique, 0x1000039a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 275 | 0x75d2dc | (unique, 0x100003aa, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 276 | 0x75d2dc | (unique, 0x100003ba, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100003aa, 8), (const, 0x0, 8) | inferred |
| 277 | 0x75d2dc | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ba, 8), (const, 0x8, 8) | inferred |
| 278 | 0x75d2e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 279 | 0x75d2e4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 280 | 0x75d2e8 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 281 | 0x75d2ec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 282 | 0x75d2ec | (unique, 0x3b500, 8) = phi((unique, 0x1000061d, 8), (unique, 0x10000625, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000061d, 8), (unique, 0x10000625, 8) | inferred |
| 283 | 0x75d2ec | (unique, 0x1000061d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000061d, 8) | (unique, 0x23700, 8) | inferred |
| 284 | 0x75d2ec | (unique, 0x10000625, 8) = copy((unique, 0x1000064d, 8)) | (unique, 0x10000625, 8) | (unique, 0x1000064d, 8) | inferred |
| 285 | 0x75d2ec | (unique, 0x1000064d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000064d, 8) | (unique, 0x23700, 8) | inferred |
| 286 | 0x75d2f0 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 287 | 0x75d2f4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 288 | 0x75d2f4 | (unique, 0x3b500, 8) = phi((unique, 0x1000060d, 8), (unique, 0x10000615, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000060d, 8), (unique, 0x10000615, 8) | inferred |
| 289 | 0x75d2f4 | (unique, 0x1000060d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000060d, 8) | (unique, 0x23700, 8) | inferred |
| 290 | 0x75d2f4 | (unique, 0x10000615, 8) = copy((unique, 0x10000655, 8)) | (unique, 0x10000615, 8) | (unique, 0x10000655, 8) | inferred |
| 291 | 0x75d2f4 | (unique, 0x10000655, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000655, 8) | (unique, 0x23700, 8) | inferred |
| 292 | 0x75d2f8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000cd, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000cd, 1), (const, 0x0, 1) | inferred |
| 293 | 0x75d2f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x75d320, 1) |  | (ram, 0x75d320, 1), (unique, 0x30c00, 1) | inferred |
| 294 | 0x75d2f8 | (unique, 0x100000cd, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000cd, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 295 | 0x75d30c | (register, 0x4008, 4) = copy((const, 0x390, 4)) | (register, 0x4008, 4) | (const, 0x390, 4) | inferred |
| 296 | 0x75d314 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 297 | 0x75d314 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x178, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x178, 4) | inferred |
| 298 | 0x75d314 | (unique, 0x100003e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x100003e2, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 299 | 0x75d314 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003e2, 8), (const, 0x8, 8) | inferred |
| 300 | 0x75d318 | *((unique, 0x10000402, 8)) = (unique, 0x10000609, 4) |  | (const, 0x1b1, 4), (unique, 0x10000402, 8), (unique, 0x10000609, 4) | exact |
| 301 | 0x75d318 | *((unique, 0x73e00, 8)) = (const, 0xbb8, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xbb8, 4) | exact |
| 302 | 0x75d318 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17c, 4) | inferred |
| 303 | 0x75d318 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17e, 4) | inferred |
| 304 | 0x75d318 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 305 | 0x75d318 | (unique, 0x10000402, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 306 | 0x75d318 | (unique, 0x1000040a, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000040a, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 307 | 0x75d318 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000040a, 8), (const, 0x4, 8) | inferred |
| 308 | 0x75d31c | branch((ram, 0x75d12c, 1)) |  | (ram, 0x75d12c, 1) | inferred |
| 309 | 0x75d320 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 310 | 0x75d320 | (unique, 0x10000422, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000422, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 311 | 0x75d320 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000422, 8), (const, 0x1, 8) | inferred |
| 312 | 0x75d324 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000ce, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000ce, 1), (const, 0x0, 1) | inferred |
| 313 | 0x75d324 | if ((unique, 0x30c00, 1)) goto (ram, 0x75d364, 1) |  | (ram, 0x75d364, 1), (unique, 0x30c00, 1) | inferred |
| 314 | 0x75d324 | (unique, 0x100000ce, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000ce, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 315 | 0x75d328 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000522, 8) | exact |
| 316 | 0x75d328 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 317 | 0x75d328 | (unique, 0x1000043a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 318 | 0x75d328 | (unique, 0x10000442, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000442, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 319 | 0x75d328 | (unique, 0x10000452, 8) = ptrsub((unique, 0x10000442, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (unique, 0x10000442, 8), (const, 0x0, 8) | inferred |
| 320 | 0x75d328 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000452, 8), (const, 0x4, 8) | inferred |
| 321 | 0x75d328 | (unique, 0x10000502, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x0, 8)) | (unique, 0x10000502, 8) | (unique, 0x1000043a, 8), (const, 0x0, 8) | inferred |
| 322 | 0x75d328 | (unique, 0x10000522, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (unique, 0x10000502, 8), (const, 0x0, 8) | inferred |
| 323 | 0x75d32c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000052a, 8) | exact |
| 324 | 0x75d32c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 325 | 0x75d32c | (unique, 0x1000046a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 326 | 0x75d32c | (unique, 0x10000472, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000472, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 327 | 0x75d32c | (unique, 0x10000482, 8) = ptrsub((unique, 0x10000472, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (unique, 0x10000472, 8), (const, 0x0, 8) | inferred |
| 328 | 0x75d32c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000482, 8), (const, 0x4, 8) | inferred |
| 329 | 0x75d32c | (unique, 0x1000050a, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (unique, 0x1000046a, 8), (const, 0x0, 8) | inferred |
| 330 | 0x75d32c | (unique, 0x1000052a, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (unique, 0x1000050a, 8), (const, 0x0, 8) | inferred |
| 331 | 0x75d330 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 332 | 0x75d330 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 333 | 0x75d330 | (unique, 0x100004aa, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x0, 8)) | (unique, 0x100004aa, 8) | (unique, 0x1000049a, 8), (const, 0x0, 8) | inferred |
| 334 | 0x75d330 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004aa, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004aa, 8), (const, 0x8, 8) | inferred |
| 335 | 0x75d334 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 336 | 0x75d334 | (unique, 0x100004c2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 337 | 0x75d334 | (unique, 0x100004d2, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (unique, 0x100004c2, 8), (const, 0x0, 8) | inferred |
| 338 | 0x75d334 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d2, 8), (const, 0x8, 8) | inferred |
| 339 | 0x75d338 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 340 | 0x75d33c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 341 | 0x75d340 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 342 | 0x75d344 | (register, 0x5040, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 343 | 0x75d348 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 344 | 0x75d348 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 345 | 0x75d34c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 346 | 0x75d34c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 347 | 0x75d354 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41800000, 4) | inferred |
| 348 | 0x75d358 | if ((register, 0x100, 1)) goto (ram, 0x75d2fc, 1) |  | (ram, 0x75d2fc, 1), (register, 0x100, 1) | inferred |
| 349 | 0x75d35c | (register, 0x4008, 4) = copy((const, 0x2bd, 4)) | (register, 0x4008, 4) | (const, 0x2bd, 4) | inferred |
| 350 | 0x75d360 | branch((ram, 0x75d12c, 1)) |  | (ram, 0x75d12c, 1) | inferred |
| 351 | 0x75d364 | (register, 0x4008, 4) = copy((const, 0x2c5, 4)) | (register, 0x4008, 4) | (const, 0x2c5, 4) | inferred |
| 352 | 0x75d368 | branch((ram, 0x75d12c, 1)) |  | (ram, 0x75d12c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 32 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x75d068\n0x75d084"]
    BB1["Block 1\n0x75d088\n0x75d090"]
    BB2["Block 2\n0x75d0ac\n0x75d0dc"]
    BB3["Block 3\n0x75d17c\n0x75d180"]
    BB4["Block 4\n0x75d098\n0x75d0a8"]
    BB5["Block 5\n0x75d184\n0x75d194"]
    BB6["Block 6\n0x75d198\n0x75d1a0"]
    BB7["Block 7\n0x75d1a4\n0x75d1a8"]
    BB8["Block 8\n0x75d29c\n0x75d2a8"]
    BB9["Block 9\n0x75d2ac\n0x75d2b4"]
    BB10["Block 10\n0x75d2b8\n0x75d2c4"]
    BB11["Block 11\n0x75d2c8\n0x75d2c8"]
    BB12["Block 12\n0x75d2cc\n0x75d2ec"]
    BB13["Block 13\n0x75d2ec\n0x75d2ec"]
    BB14["Block 14\n0x75d2ec\n0x75d2f4"]
    BB15["Block 15\n0x75d2f4\n0x75d2f4"]
    BB16["Block 16\n0x75d2f4\n0x75d2f8"]
    BB17["Block 17\n0x75d320\n0x75d324"]
    BB18["Block 18\n0x75d364\n0x75d368"]
    BB19["Block 19\n0x75d328\n0x75d358"]
    BB20["Block 20\n0x75d35c\n0x75d360"]
    BB21["Block 21\n0x75d2fc\n0x75d31c"]
    BB22["Block 22\n0x75d098\n0x75d230"]
    BB23["Block 23\n0x75d094\n0x75d094"]
    BB24["Block 24\n0x75d270\n0x75d298"]
    BB25["Block 25\n0x75d234\n0x75d26c"]
    BB26["Block 26\n0x75d0e0\n0x75d0e4"]
    BB27["Block 27\n0x75d0e8\n0x75d0ec"]
    BB28["Block 28\n0x75d0f0\n0x75d128"]
    BB29["Block 29\n0x75d12c\n0x75d140"]
    BB30["Block 30\n0x75d144\n0x75d178"]
    BB31["Block 31\n0x75d098\n0x75d0a8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB23
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB23
    BB2 -->|"switch case"| BB26
    BB2 -->|"switch case"| BB31
    BB2 -->|"switch case"| BB30
    BB2 -->|"switch case"| BB25
    BB2 -->|"switch case"| BB24
    BB2 -->|"switch case"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB31
    BB5 -->|"branch false"| BB23
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB31
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB31
    BB8 -->|"branch false"| BB23
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB31
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB31
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB31
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB29
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB29
    BB21 -->|"fallthrough"| BB29
    BB23 -->|"fallthrough"| BB31
    BB24 -->|"fallthrough"| BB31
    BB25 -->|"fallthrough"| BB31
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB30 -->|"fallthrough"| BB31
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75d068 | 0x75d084 | 0 | 2 |
| 1 | 0x75d088 | 0x75d090 | 1 | 2 |
| 2 | 0x75d0ac | 0x75d0dc | 1 | 6 |
| 3 | 0x75d17c | 0x75d180 | 1 | 2 |
| 4 | 0x75d098 | 0x75d0a8 | 1 | 0 |
| 5 | 0x75d184 | 0x75d194 | 1 | 2 |
| 6 | 0x75d198 | 0x75d1a0 | 1 | 2 |
| 7 | 0x75d1a4 | 0x75d1a8 | 1 | 2 |
| 8 | 0x75d29c | 0x75d2a8 | 1 | 2 |
| 9 | 0x75d2ac | 0x75d2b4 | 1 | 2 |
| 10 | 0x75d2b8 | 0x75d2c4 | 1 | 2 |
| 11 | 0x75d2c8 | 0x75d2c8 | 1 | 2 |
| 12 | 0x75d2cc | 0x75d2ec | 1 | 2 |
| 13 | 0x75d2ec | 0x75d2ec | 1 | 1 |
| 14 | 0x75d2ec | 0x75d2f4 | 2 | 2 |
| 15 | 0x75d2f4 | 0x75d2f4 | 1 | 1 |
| 16 | 0x75d2f4 | 0x75d2f8 | 2 | 2 |
| 17 | 0x75d320 | 0x75d324 | 1 | 2 |
| 18 | 0x75d364 | 0x75d368 | 1 | 1 |
| 19 | 0x75d328 | 0x75d358 | 1 | 2 |
| 20 | 0x75d35c | 0x75d360 | 1 | 1 |
| 21 | 0x75d2fc | 0x75d31c | 2 | 1 |
| 22 | 0x75d098 | 0x75d230 | 5 | 0 |
| 23 | 0x75d094 | 0x75d094 | 4 | 1 |
| 24 | 0x75d270 | 0x75d298 | 1 | 1 |
| 25 | 0x75d234 | 0x75d26c | 1 | 1 |
| 26 | 0x75d0e0 | 0x75d0e4 | 1 | 2 |
| 27 | 0x75d0e8 | 0x75d0ec | 1 | 2 |
| 28 | 0x75d0f0 | 0x75d128 | 1 | 1 |
| 29 | 0x75d12c | 0x75d140 | 4 | 0 |
| 30 | 0x75d144 | 0x75d178 | 3 | 1 |
| 31 | 0x75d098 | 0x75d0a8 | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 47

```mermaid
flowchart TD
    BB0["Block 0\n0x75d068\n0x75d087"]
    BB1["Block 1\n0x75d088\n0x75d093"]
    BB2["Block 2\n0x75d094\n0x75d097"]
    BB3["Block 3\n0x75d098\n0x75d0ab"]
    BB4["Block 4\n0x75d0ac\n0x75d0cb"]
    BB5["Block 5\n0x75d0cc\n0x75d0db"]
    BB6["Block 6\n0x75d0dc\n0x75d0df"]
    BB7["Block 7\n0x75d0e0\n0x75d0e7"]
    BB8["Block 8\n0x75d0e8\n0x75d0ef"]
    BB9["Block 9\n0x75d0f0\n0x75d12b"]
    BB10["Block 10\n0x75d12c\n0x75d143"]
    BB11["Block 11\n0x75d144\n0x75d17b"]
    BB12["Block 12\n0x75d17c\n0x75d183"]
    BB13["Block 13\n0x75d184\n0x75d197"]
    BB14["Block 14\n0x75d198\n0x75d1a3"]
    BB15["Block 15\n0x75d1a4\n0x75d1ab"]
    BB16["Block 16\n0x75d1ac\n0x75d233"]
    BB17["Block 17\n0x75d234\n0x75d26f"]
    BB18["Block 18\n0x75d270\n0x75d29b"]
    BB19["Block 19\n0x75d29c\n0x75d2ab"]
    BB20["Block 20\n0x75d2ac\n0x75d2b7"]
    BB21["Block 21\n0x75d2b8\n0x75d2c7"]
    BB22["Block 22\n0x75d2c8\n0x75d2cb"]
    BB23["Block 23\n0x75d2cc\n0x75d2fb"]
    BB24["Block 24\n0x75d2fc\n0x75d31f"]
    BB25["Block 25\n0x75d320\n0x75d327"]
    BB26["Block 26\n0x75d328\n0x75d35b"]
    BB27["Block 27\n0x75d35c\n0x75d363"]
    BB28["Block 28\n0x75d364\n0x75d36b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"COMPUTED JUMP"| BB7
    BB6 -->|"COMPUTED JUMP"| BB3
    BB6 -->|"COMPUTED JUMP"| BB11
    BB6 -->|"COMPUTED JUMP"| BB17
    BB6 -->|"COMPUTED JUMP"| BB18
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB11 -->|"UNCONDITIONAL JUMP"| BB3
    BB12 -->|"CONDITIONAL JUMP"| BB3
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB2
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"UNCONDITIONAL JUMP"| BB3
    BB17 -->|"UNCONDITIONAL JUMP"| BB3
    BB18 -->|"UNCONDITIONAL JUMP"| BB3
    BB19 -->|"CONDITIONAL JUMP"| BB2
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB16
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB16
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB16
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB10
    BB25 -->|"CONDITIONAL JUMP"| BB28
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB24
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB10
    BB28 -->|"UNCONDITIONAL JUMP"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75d068 | 0x75d087 | 8 |
| 1 | 0x75d088 | 0x75d093 | 3 |
| 2 | 0x75d094 | 0x75d097 | 1 |
| 3 | 0x75d098 | 0x75d0ab | 5 |
| 4 | 0x75d0ac | 0x75d0cb | 8 |
| 5 | 0x75d0cc | 0x75d0db | 4 |
| 6 | 0x75d0dc | 0x75d0df | 1 |
| 7 | 0x75d0e0 | 0x75d0e7 | 2 |
| 8 | 0x75d0e8 | 0x75d0ef | 2 |
| 9 | 0x75d0f0 | 0x75d12b | 15 |
| 10 | 0x75d12c | 0x75d143 | 6 |
| 11 | 0x75d144 | 0x75d17b | 14 |
| 12 | 0x75d17c | 0x75d183 | 2 |
| 13 | 0x75d184 | 0x75d197 | 5 |
| 14 | 0x75d198 | 0x75d1a3 | 3 |
| 15 | 0x75d1a4 | 0x75d1ab | 2 |
| 16 | 0x75d1ac | 0x75d233 | 34 |
| 17 | 0x75d234 | 0x75d26f | 15 |
| 18 | 0x75d270 | 0x75d29b | 11 |
| 19 | 0x75d29c | 0x75d2ab | 4 |
| 20 | 0x75d2ac | 0x75d2b7 | 3 |
| 21 | 0x75d2b8 | 0x75d2c7 | 4 |
| 22 | 0x75d2c8 | 0x75d2cb | 1 |
| 23 | 0x75d2cc | 0x75d2fb | 12 |
| 24 | 0x75d2fc | 0x75d31f | 9 |
| 25 | 0x75d320 | 0x75d327 | 2 |
| 26 | 0x75d328 | 0x75d35b | 13 |
| 27 | 0x75d35c | 0x75d363 | 2 |
| 28 | 0x75d364 | 0x75d36b | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 16 | 21 |
| 0 | 23 |
| 2 | 24 |
| 2 | 25 |
| 2 | 26 |
| 26 | 27 |
| 27 | 28 |
| 2 | 30 |
| 0 | 31 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 2 | — | 6 | 0..5 | 26, 31, 30, 25, 24, 3 | out_edges=6 |
| jump_table_candidate | 2 | 0x75d0dc | None | unknown |  | LOAD, PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexCopInCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(unique, 0x100006dd |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x1000069d |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x330530, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x75cdb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100005f1, 8) |
| global_write | addr: (unique, 0x10000601, 8) |
| global_write | addr: (unique, 0x10000512, 8) |
| global_write | addr: (unique, 0x100006d5, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x321f20, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001f2, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x32d3a0, 8) |
| global_write | addr: (unique, 0x10000665, 8) |
| global_write | addr: (unique, 0x1000066d, 8) |
| global_write | addr: (unique, 0x10000675, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000067d, 8) |
| global_write | addr: (unique, 0x1000051a, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    ChangeLawEnforcerState_callee["ChangeLawEnforcerState"]
    CreateNextSubTask -->|"call"| ChangeLawEnforcerState_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    CreateNextSubTask -->|"call"| FindPlayerWanted_callee
    CanCopJoinPursuit_callee["CanCopJoinPursuit"]
    CreateNextSubTask -->|"call"| CanCopJoinPursuit_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    CTaskComplexWander_callee["CTaskComplexWander"]
    CreateNextSubTask -->|"call"| CTaskComplexWander_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    CreateNextSubTask -->|"call"| SetPedDecisionMakerType_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateNextSubTask -->|"call"| CTaskComplexLeaveCar_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    CreateNextSubTask -->|"call"| CTaskSimpleCarDrive_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75d0b8` | Yes | No |  |
| `ChangeLawEnforcerState` | `CVehicle` | `0x330530` | `0x75d0f4` | No | Yes | ChangeLawEnforcerState |
| `CreateSubTask` | `CTaskComplexCopInCar` | `0x75cdb0` | `0x75d140` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x75d148` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x75d150` | No | Yes | CTaskComplex |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x75d18c` | No | Yes | FindPlayerWanted |
| `CanCopJoinPursuit` | `CWanted` | `0x321f20` | `0x75d19c` | No | Yes | CanCopJoinPursuit |
| `operator_new` | `CTask` | `0x32c460` | `0x75d1cc` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x75d1d4` | No | Yes | rand |
| `CTaskComplexWander` | `CTaskComplexWander` | `0x32d3a0` | `0x75d208` | No | Yes | CTaskComplexWander |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x75d244` | No | Yes | SetPedDecisionMakerType |
| `operator_new` | `CTask` | `0x32c460` | `0x75d24c` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x75d268` | No | Yes | CTaskComplexLeaveCar |
| `operator_new` | `CTask` | `0x32c460` | `0x75d280` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` | `0x75d294` | No | Yes | CTaskSimpleCarDrive |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883e18` | — | — | INDIRECTION | No | Yes |
| `0x8ffa70` | — | — | DATA | No | Yes |
| `0x93afa0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexCopInCar::CreateNextSubTask | CTaskComplexCopInCar | WRITE | Yes | Yes |

## Class Context: `CTaskComplexCopInCar`

```mermaid
classDiagram
    class CTaskComplexCopInCar {
        CTaskComplex super_CTaskComplex
        CVehicle * m_pCopVehicle
        CPed * m_pColleague
        CPed * m_pTargetPed
        CTaskTimer m_DriverGetOutTimer
        CTaskComplexCopInCar()
        CTaskComplexCopInCar()
        virtual ~CTaskComplexCopInCar()
        virtual ~CTaskComplexCopInCar()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93af40`
