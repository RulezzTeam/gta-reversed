# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexCopInCar::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75d36c` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexCopInCar * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexCopInCar` |
| **Class** | `CTaskComplexCopInCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 399 |
| **Body Range** | `0x75d36c` .. `0x75d9a7` |

## Function Metadata

**Comment:**

TaskPolice.cpp:2712
DWARF DIE: 10527f9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexCopInCar * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75d36c
 * Qualified namespace: CTaskComplexCopInCar
 * Class / struct (namespace): CTaskComplexCopInCar
 * Signature: CTask * ControlSubTask(CTaskComplexCopInCar * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x75cdb0 | CTaskComplexCopInCar
 * CALLEE: IsUpsideDown @ 0x32d260 | CVehicle
 * CALLEE: IsOnItsSide @ 0x32dba0 | CVehicle
 * CALLEE: SetPedDecisionMakerType @ 0x32f0c0 | CPedIntelligence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexEnterCarAsDriver @ 0x32a870 | CTaskComplexEnterCarAsDriver
 * CALLEE: CTaskSimpleCarDrive @ 0x31c520 | CTaskSimpleCarDrive
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ? @ (register, 0x4010, 8) | (global)
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CTaskComplexCopInCar * | CTaskComplexCopInCar
 * TYPE: undefined8 | undefined8
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: _func_int * | _func_int
 * TYPE: CTask * | CTask
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:2712
   DWARF DIE: 10527f9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexCopInCar * this, CPed * pPed) */

CTask * __thiscall CTaskComplexCopInCar::ControlSubTask(CTaskComplexCopInCar *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  uint32 uVar4;
  uint32 uVar5;
  Bool8 BVar6;
  uint uVar7;
  int iVar8;
  CTask *pCVar9;
  CVehicle *this_00;
  CTaskSimpleCarDrive *pCVar10;
  _func_int *UNRECOVERED_JUMPTABLE;
  byte bVar11;
  CVehicle *pCVar12;
  _func_int **pp_Var13;
  CMatrix *pCVar14;
  CPed *pCVar15;
  CMatrix *pCVar16;
  CTaskSimpleCarDrive *pCVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined8 uVar24;
  float fVar25;
  undefined8 uVar26;
  float fVar27;
  float fVar28;
  
                    /* Unresolved local var: CTask * pSubTask@[???] */
  pCVar17 = (CTaskSimpleCarDrive *)(this->super_CTaskComplex).m_pSubTask;
  pCVar10 = pCVar17;
  if ((this->m_pTargetPed == (CPed *)0x0) || (this->m_pTargetPed->m_nPedState == PED_DEAD)) {
    uVar7 = (*(pCVar17->super_CTaskSimple).super_CTask._vptr_CTask[7])(pCVar17,pPed,1,0);
    pCVar10 = (CTaskSimpleCarDrive *)0x0;
    if ((uVar7 & 1) == 0) {
      pCVar10 = pCVar17;
    }
  }
  else {
    pCVar12 = this->m_pCopVehicle;
    if (((pCVar12 != (CVehicle *)0x0) && (pCVar12->pDriver == (CPed *)0x0)) &&
       ((pCVar12->AutoPilot).Mission != '\0')) {
      (pCVar12->AutoPilot).Mission = '\0';
    }
    if (((this->field_0x48 & 1) == 0) &&
       ((this->m_pColleague == (CPed *)0x0 || (this->m_pColleague->m_nPedState == PED_DEAD)))) {
      this->field_0x48 = this->field_0x48 | 1;
    }
    iVar8 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    uVar5 = CTimer::m_snTimeInMilliseconds;
    if (iVar8 < 0x390) {
      if (iVar8 == 0x2c5) {
        bVar11 = this->field_0x48;
        if ((bVar11 >> 1 & 1) != 0) {
          if ((bVar11 & 1) == 0) {
            uVar7 = (*(pCVar17->super_CTaskSimple).super_CTask._vptr_CTask[7])(pCVar17,pPed,1,0);
            if ((uVar7 & 1) != 0) {
              pp_Var13 = (this->super_CTaskComplex).super_CTask._vptr_CTask;
              this->field_0x48 = this->field_0x48 & 0xfd;
              UNRECOVERED_JUMPTABLE = pp_Var13[10];
LAB_0075d97c:
                    /* WARNING: Could not recover jumptable at 0x0075d990. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar7 = (*UNRECOVERED_JUMPTABLE)(this,pPed);
              return (CTask *)(ulong)uVar7;
            }
          }
          else if ((this->m_DriverGetOutTimer).m_bIsActive == '\0') {
                    /* Begin: lexical_block_8
                       Unresolved local var: int delay@[???] */
            iVar8 = 3000;
            if ((bVar11 & 4) == 0) {
              iVar8 = 0xfa;
            }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
            uVar7 = rand();
            uVar5 = CTimer::m_snTimeInMilliseconds;
            fVar19 = *(float *)(&DAT_00860ebc + (bVar11 & 4));
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
            (this->m_DriverGetOutTimer).m_bIsActive = '\x01';
            (this->m_DriverGetOutTimer).m_iStartTime = uVar5;
            (this->m_DriverGetOutTimer).m_iDuration =
                 iVar8 + (int)(fVar19 * (float)(uVar7 & 0xffff) * 1.5258789e-05);
          }
          else {
            if (((((this->m_pTargetPed->m_nPedFlags).field_0x1 & 1) != 0) &&
                (pCVar12 = this->m_pTargetPed->m_pMyVehicle, pCVar12 != (CVehicle *)0x0)) &&
               (pCVar12 != this->m_pCopVehicle)) {
                    /* Begin: lexical_block_5
                       Unresolved local var: CVehicle * pTargetVehicle@[???]
                       Unresolved local var: float fDistToTargetCarSqr@[???]
                       Unresolved local var: float fMoveSpeedSqr@[???]
                       Unresolved local var: CVector vVecToTargetCar@[???]
                       Unresolved local var: CVector vTargetCarMoveSpeed@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar14 = (pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar16 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              pCVar1 = &(pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
              if (pCVar14 != (CMatrix *)0x0) {
                pCVar1 = (CSimpleTransform *)&pCVar14->tx;
              }
              pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
              if (pCVar16 != (CMatrix *)0x0) {
                pCVar2 = (CSimpleTransform *)&pCVar16->tx;
              }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              uVar24 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
              uVar26 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
              fVar19 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
              fVar21 = (float)uVar24 - (float)uVar26;
              fVar22 = (float)((ulong)uVar24 >> 0x20) - (float)((ulong)uVar26 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
              if ((100.0 < fVar21 * fVar21 + fVar19 * fVar19 + fVar22 * fVar22) ||
                 (fVar19 = (pCVar12->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
                 fVar21 = (pCVar12->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
                 fVar22 = (pCVar12->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
                 1.0 < CTimer::ms_fTimeStep * (fVar21 * fVar21 + fVar19 * fVar19 + fVar22 * fVar22)
                       * 50.0)) {
                uVar7 = (*(pCVar17->super_CTaskSimple).super_CTask._vptr_CTask[7])(pCVar17,pPed,1,0)
                ;
                if ((uVar7 & 1) != 0) {
                  bVar11 = this->field_0x48;
                  pCVar15 = this->m_pTargetPed;
                  (this->m_DriverGetOutTimer).m_bIsActive = '\0';
                  this->field_0x48 = bVar11 & 0xf9;
                  bVar11 = (byte)(*(uint *)&pCVar15->m_nPedFlags >> 5) & 8 | bVar11 & 0xf1;
                  goto LAB_0075d488;
                }
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
                if ((this->m_DriverGetOutTimer).m_bIsActive == '\0') {
                  return (CTask *)pCVar17;
                }
              }
            }
            uVar5 = CTimer::m_snTimeInMilliseconds;
            if ((this->m_DriverGetOutTimer).m_bIsStopped == '\0') {
              uVar4 = (this->m_DriverGetOutTimer).m_iStartTime;
            }
            else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
              (this->m_DriverGetOutTimer).m_bIsStopped = '\0';
              (this->m_DriverGetOutTimer).m_iStartTime = uVar5;
              uVar4 = uVar5;
            }
            if (((this->m_DriverGetOutTimer).m_iDuration + uVar4 <= uVar5) &&
               (uVar7 = (*(pCVar17->super_CTaskSimple).super_CTask._vptr_CTask[7])(pCVar17,pPed,1,0)
               , (uVar7 & 1) != 0)) {
              bVar11 = this->field_0x48;
              pp_Var13 = (this->super_CTaskComplex).super_CTask._vptr_CTask;
              (this->m_DriverGetOutTimer).m_bIsActive = '\0';
              this->field_0x48 = bVar11 & 0xfd;
              UNRECOVERED_JUMPTABLE = pp_Var13[10];
              goto LAB_0075d97c;
            }
          }
        }
      }
      else if (iVar8 == 0x2d4) {
        bVar11 = this->field_0x48;
        if ((*(uint *)&this->m_pTargetPed->m_nPedFlags >> 8 & 1) != (bVar11 >> 3 & 1)) {
          uVar7 = (*(pCVar17->super_CTaskSimple).super_CTask._vptr_CTask[7])(pCVar17,pPed,1,0);
          if ((uVar7 & 1) != 0) {
            bVar11 = (byte)(*(uint *)&this->m_pTargetPed->m_nPedFlags >> 5) & 8 |
                     this->field_0x48 & 0xf7;
LAB_0075d488:
            this->field_0x48 = bVar11;
            pCVar9 = CreateSubTask(this,0x2d4,pPed);
            return pCVar9;
          }
          bVar11 = this->field_0x48;
        }
        if (((bVar11 >> 1 & 1) != 0) &&
           (uVar7 = (*(pCVar17->super_CTaskSimple).super_CTask._vptr_CTask[7])(pCVar17,pPed,1,0),
           (uVar7 & 1) != 0)) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCopInCar * this, int
                       iSubTaskType, CPed * pPed)
                       Begin: lexical_block_2_0
                       Unresolved local var: CTaskSimpleCarDrive * task@[???] */
          pCVar10 = CTask::operator_new(0x78);
          CTaskSimpleCarDrive::CTaskSimpleCarDrive
                    (pCVar10,this->m_pCopVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,false);
        }
      }
    }
    else if (iVar8 == 0x390) {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
      if ((this->m_NextPursuitAttemptTimer).m_bIsActive != '\0') {
        if ((this->m_NextPursuitAttemptTimer).m_bIsStopped == '\0') {
          uVar4 = (this->m_NextPursuitAttemptTimer).m_iStartTime;
        }
        else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          (this->m_NextPursuitAttemptTimer).m_bIsStopped = '\0';
          (this->m_NextPursuitAttemptTimer).m_iStartTime = uVar5;
          uVar4 = uVar5;
        }
        if (((this->m_NextPursuitAttemptTimer).m_iDuration + uVar4 <= uVar5) &&
           (uVar7 = (*(pCVar17->super_CTaskSimple).super_CTask._vptr_CTask[7])(pCVar17,pPed,1,0),
           (uVar7 & 1) != 0)) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCopInCar * this, int
                       iSubTaskType, CPed * pPed)
                       Begin: lexical_block_10_0
                       Unresolved local var: CTaskComplexPolicePursuit * task@[???] */
          pCVar10 = CTask::operator_new(0x30);
                    /* Begin: inline void CTaskComplexPolicePursuit(CTaskComplexPolicePursuit *
                       this) */
          CTaskComplex::CTaskComplex((CTaskComplex *)pCVar10);
          bVar11 = *(byte *)&pCVar10->m_pAnimCloseDoor;
          pCVar10->m_pUtility = (CTaskUtilityLineUpPedWithCar *)0x0;
          (pCVar10->m_passengerTimer).m_iStartTime = 0;
          (pCVar10->m_passengerTimer).m_iDuration = 0;
          (pCVar10->super_CTaskSimple).super_CTask._vptr_CTask =
               (_func_int **)&PTR__CTaskComplexPolicePursuit_0093ae60;
          *(byte *)&pCVar10->m_pAnimCloseDoor = bVar11 & 0xf8 | 4;
        }
      }
    }
    else if (((((((iVar8 == 0x44f) && (((this->m_pTargetPed->m_nPedFlags).field_0x1 & 1) != 0)) &&
                (pCVar12 = this->m_pTargetPed->m_pMyVehicle, pCVar12 != (CVehicle *)0x0)) &&
               ((this_00 = this->m_pCopVehicle, pCVar12 != this_00 && (this_00 != (CVehicle *)0x0)))
               ) && (((this->field_0x48 & 1) != 0 &&
                     ((0.0 < this_00->m_nHealth && (this_00->m_pFire == (CFire *)0x0)))))) &&
             (BVar6 = CVehicle::IsUpsideDown(this_00), BVar6 == '\0')) &&
            (BVar6 = CVehicle::IsOnItsSide(this->m_pCopVehicle), BVar6 == '\0')) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CVehicle * pTargetVehicle@[???]
                       Unresolved local var: float fMoveSpeedSqr@[???]
                       Unresolved local var: float fDistToCopCarSqr@[???]
                       Unresolved local var: float fDistToTargetCarSqr@[???]
                       Unresolved local var: CVector vVecToCopCar@[???]
                       Unresolved local var: CVector vVecToTargetCar@[???]
                       Unresolved local var: CVector vTargetCarMoveSpeed@[???] */
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar14 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar12 = this->m_pTargetPed->m_pMyVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar16 = (this->m_pCopVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      fVar19 = (pCVar12->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
      fVar21 = (pCVar12->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
      fVar22 = (pCVar12->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      pCVar1 = &(this->m_pCopVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar16 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar16->tx;
      }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar16 = (pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar14 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar14->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar20 = (pCVar2->m_translate).super_RwV3d.x;
      fVar25 = (pCVar2->m_translate).super_RwV3d.y;
      pCVar3 = &(pCVar12->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar16 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar16->tx;
      }
      fVar23 = (pCVar2->m_translate).super_RwV3d.z;
      fVar28 = (pCVar1->m_translate).super_RwV3d.y - fVar25;
      fVar27 = (pCVar1->m_translate).super_RwV3d.x - fVar20;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar18 = (pCVar1->m_translate).super_RwV3d.z - fVar23;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar20 = (pCVar3->m_translate).super_RwV3d.x - fVar20;
      fVar25 = (pCVar3->m_translate).super_RwV3d.y - fVar25;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      fVar23 = (pCVar3->m_translate).super_RwV3d.z - fVar23;
      if (((fVar28 * fVar28 + fVar27 * fVar27 + fVar18 * fVar18 < 16.0) &&
          (100.0 < fVar25 * fVar25 + fVar20 * fVar20 + fVar23 * fVar23 ||
           1.0 < CTimer::ms_fTimeStep * (fVar21 * fVar21 + fVar19 * fVar19 + fVar22 * fVar22) * 50.0
          )) && (uVar7 = (*(pCVar17->super_CTaskSimple).super_CTask._vptr_CTask[7])
                                   (pCVar17,pPed,1,0), (uVar7 & 1) != 0)) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexCopInCar * this, int
                       iSubTaskType, CPed * pPed)
                       Begin: lexical_block_3_2_0
                       Unresolved local var: CTaskComplexEnterCarAsDriver * task@[???] */
        CPedIntelligence::SetPedDecisionMakerType(pPed->m_pPedIntelligence,6);
        pCVar10 = CTask::operator_new(0x70);
        CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver
                  ((CTaskComplexEnterCarAsDriver *)pCVar10,this->m_pCopVehicle);
      }
    }
  }
  return (CTask *)pCVar10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75d380` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x75d380` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75d384` | **LOAD** | `(unique, 0x10000d90, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x75d384` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x75d384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001ea, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75d384` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000d90, 8)` | Type cast without changing bit representation |
| 6 | `0x75d38c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x75d38c` | **CBRANCH** | `` | `(ram, 0x75d39c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x75d38c` | **COPY** | `(unique, 0x10000d88, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 9 | `0x75d390` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x75d390` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x75d394` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 12 | `0x75d398` | **CBRANCH** | `` | `(ram, 0x75d3c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x75d39c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009f4, 8)` | Load value from memory address |
| 14 | `0x75d39c` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x75d39c` | **PTRSUB** | `(unique, 0x10000717, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x75d39c` | **PTRSUB** | `(unique, 0x100009f4, 8)` | `(unique, 0x10000717, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x75d3ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x75d3ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x75d3b4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 20 | `0x75d3b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x75d3b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x75d3b8` | **INT_AND** | `(unique, 0x7e200, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 23 | `0x75d3b8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 24 | `0x75d3bc` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x75d3bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x75d3bc` | **COPY** | `(unique, 0x10000ca0, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 27 | `0x75d3bc` | **COPY** | `(unique, 0x10000ca8, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 28 | `0x75d3c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x75d3c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x75d3c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x75d3c8` | **CBRANCH** | `` | `(ram, 0x75d3e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x75d3cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x75d3cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x75d3d0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 35 | `0x75d3d0` | **CBRANCH** | `` | `(ram, 0x75d3e0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x75d3d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 37 | `0x75d3d4` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x75d3d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000021a, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x75d3d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x75d3d8` | **CBRANCH** | `` | `(ram, 0x75d3e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 41 | `0x75d3dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 42 | `0x75d3dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x75d3dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x75d3dc` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4040, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x75d3dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000022a, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x75d3e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 47 | `0x75d3e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x75d3e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x75d3e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x75d3e4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000174, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 51 | `0x75d3e4` | **CBRANCH** | `` | `(ram, 0x75d404, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 52 | `0x75d3e4` | **INT_AND** | `(unique, 0x10000174, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 53 | `0x75d3e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 54 | `0x75d3e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x75d3ec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 56 | `0x75d3ec` | **CBRANCH** | `` | `(ram, 0x75d3fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 57 | `0x75d3f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 58 | `0x75d3f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x54c, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x75d3f4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 60 | `0x75d3f8` | **CBRANCH** | `` | `(ram, 0x75d404, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x75d3fc` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 62 | `0x75d400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 63 | `0x75d400` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x75d400` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x75d400` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x75d404` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 67 | `0x75d404` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x75d404` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x75d404` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x75d404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000025a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x75d408` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000026a, 8)` | Load value from memory address |
| 72 | `0x75d408` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x75d40c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 74 | `0x75d40c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x75d410` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 76 | `0x75d410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x75d410` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x75d410` | **COPY** | `(unique, 0x10000c44, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 79 | `0x75d418` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x390, 4)` | Signed integer less-than (<) |
| 80 | `0x75d418` | **CBRANCH** | `` | `(ram, 0x75d4a8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 81 | `0x75d41c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c5, 4)` | Integer equality comparison (==) |
| 82 | `0x75d420` | **CBRANCH** | `` | `(ram, 0x75d648, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 83 | `0x75d424` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2d4, 4)` | Integer equality comparison (==) |
| 84 | `0x75d428` | **CBRANCH** | `` | `(ram, 0x75d994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 85 | `0x75d42c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x75d42c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x75d430` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dd8, 8)` | Load value from memory address |
| 88 | `0x75d430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x75d430` | **CAST** | `(unique, 0x10000dd8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 90 | `0x75d434` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 91 | `0x75d434` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x75d438` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 93 | `0x75d438` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 94 | `0x75d43c` | **INT_ZEXT** | `(unique, 0x81900, 4)` | `(unique, 0x10000175, 1)` | Zero-extend integer to a larger bit-width |
| 95 | `0x75d43c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1, 4)` | Bitwise AND |
| 96 | `0x75d43c` | **INT_RIGHT** | `(unique, 0x10000175, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 97 | `0x75d440` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x81f00, 4), (unique, 0x81f00, 4)` | Integer inequality comparison (!=) |
| 98 | `0x75d444` | **CBRANCH** | `` | `(ram, 0x75d6c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 99 | `0x75d448` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009fc, 8)` | Load value from memory address |
| 100 | `0x75d448` | **PTRSUB** | `(unique, 0x1000028a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x75d448` | **PTRSUB** | `(unique, 0x10000747, 8)` | `(unique, 0x1000028a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x75d448` | **PTRSUB** | `(unique, 0x100009fc, 8)` | `(unique, 0x10000747, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x75d458` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 104 | `0x75d458` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 105 | `0x75d460` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 106 | `0x75d460` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x75d460` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x75d464` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 109 | `0x75d464` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 110 | `0x75d464` | **CBRANCH** | `` | `(ram, 0x75d6bc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x75d468` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 112 | `0x75d468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x75d46c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x75d46c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x75d474` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000de0, 8)` | Load value from memory address |
| 116 | `0x75d474` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x75d474` | **CAST** | `(unique, 0x10000de0, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 118 | `0x75d478` | **INT_AND** | `(unique, 0x10000196, 1)` | `(unique, 0x4a100, 1), (const, 0xf7, 1)` | Bitwise AND |
| 119 | `0x75d47c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x75d480` | **INT_AND** | `(unique, 0x10000195, 1)` | `(unique, 0x10000197, 1), (const, 0x8, 1)` | Bitwise AND |
| 121 | `0x75d484` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x10000195, 1), (unique, 0x10000196, 1)` | Bitwise OR |
| 122 | `0x75d484` | **SUBPIECE** | `(unique, 0x10000197, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x75d488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1)` | Store value to memory address |
| 124 | `0x75d488` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x5a100, 1), (unique, 0x5a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x75d488` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x75d488` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x75d488` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x75d488` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x75d488` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x75d4a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x75cdb0, 8), (register, 0x4000, 8), (const, 0x2d4, 4), (regist...` | Direct function call |
| 131 | `0x75d4a4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 132 | `0x75d4a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x75d4a4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 134 | `0x75d4a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x119, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x75d4a4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 136 | `0x75d4a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x390, 4)` | Integer equality comparison (==) |
| 137 | `0x75d4ac` | **CBRANCH** | `` | `(ram, 0x75d690, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x75d4b0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x44f, 4)` | Integer equality comparison (==) |
| 139 | `0x75d4b4` | **CBRANCH** | `` | `(ram, 0x75d994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x75d4b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 141 | `0x75d4b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x75d4bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 143 | `0x75d4bc` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x75d4bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ba, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x75d4c0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000176, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 146 | `0x75d4c0` | **CBRANCH** | `` | `(ram, 0x75d994, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 147 | `0x75d4c0` | **INT_AND** | `(unique, 0x10000176, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 148 | `0x75d4c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 149 | `0x75d4c4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x75d4c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 151 | `0x75d4c8` | **CBRANCH** | `` | `(ram, 0x75d994, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 152 | `0x75d4cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x75d4cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x75d4d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 155 | `0x75d4d4` | **CBRANCH** | `` | `(ram, 0x75d994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 156 | `0x75d4d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 157 | `0x75d4d8` | **CBRANCH** | `` | `(ram, 0x75d994, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 158 | `0x75d4dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 159 | `0x75d4dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x75d4e0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000177, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 161 | `0x75d4e0` | **CBRANCH** | `` | `(ram, 0x75d994, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 162 | `0x75d4e0` | **INT_AND** | `(unique, 0x10000177, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 163 | `0x75d4e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 164 | `0x75d4e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x75d4ec` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 166 | `0x75d4ec` | **CBRANCH** | `` | `(ram, 0x75d994, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 167 | `0x75d4f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 168 | `0x75d4f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x5f8, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x75d4f4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 170 | `0x75d4f4` | **CBRANCH** | `` | `(ram, 0x75d994, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 171 | `0x75d4f8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d260, 8), (register, 0x4000, 8)` | Direct function call |
| 172 | `0x75d4f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x75d4f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x75d500` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 175 | `0x75d500` | **CBRANCH** | `` | `(ram, 0x75d994, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 176 | `0x75d504` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x75d504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x75d508` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32dba0, 8), (register, 0x4000, 8)` | Direct function call |
| 179 | `0x75d508` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x75d508` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x75d510` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 182 | `0x75d510` | **CBRANCH** | `` | `(ram, 0x75d994, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 183 | `0x75d514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x75d514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x75d51c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 186 | `0x75d51c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x75d520` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x75d520` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x75d520` | **PTRSUB** | `(unique, 0x1000075f, 8)` | `(unique, 0x1000030a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x75d520` | **PTRSUB** | `(unique, 0x10000a04, 8)` | `(unique, 0x1000075f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x75d520` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a04, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x75d528` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 193 | `0x75d528` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x75d52c` | **PTRSUB** | `(unique, 0x10000322, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x75d52c` | **PTRSUB** | `(unique, 0x1000076f, 8)` | `(unique, 0x10000322, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x75d52c` | **PTRSUB** | `(unique, 0x10000a14, 8)` | `(unique, 0x1000076f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x75d52c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a14, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x75d540` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 199 | `0x75d540` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x75d540` | **PTRSUB** | `(unique, 0x1000077f, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x75d540` | **PTRSUB** | `(unique, 0x10000a24, 8)` | `(unique, 0x1000077f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x75d540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a24, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x75d544` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000078f, 8)` | Load value from memory address |
| 204 | `0x75d544` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 205 | `0x75d544` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x75d544` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x75d544` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x75d544` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x75d544` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000342, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x75d544` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(unique, 0x1000035a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x75d544` | **PTRSUB** | `(unique, 0x10000a34, 8)` | `(unique, 0x1000079f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x75d544` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000a34, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x75d548` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 214 | `0x75d548` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x75d548` | **PTRSUB** | `(unique, 0x100007af, 8)` | `(unique, 0x1000036a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x75d548` | **PTRSUB** | `(unique, 0x10000a44, 8)` | `(unique, 0x100007af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x75d548` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a44, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x75d54c` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x75d54c` | **PTRSUB** | `(unique, 0x100007bf, 8)` | `(unique, 0x1000037a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x75d54c` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(unique, 0x100007bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x75d54c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a54, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x75d550` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 223 | `0x75d554` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x75d558` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 225 | `0x75d55c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 226 | `0x75d55c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c70, 8), (unique, 0x10000c78, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x75d55c` | **COPY** | `(unique, 0x10000c70, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 228 | `0x75d55c` | **COPY** | `(unique, 0x10000c78, 8)` | `(unique, 0x10000db8, 8)` | Direct copy/assignment of a value |
| 229 | `0x75d55c` | **CAST** | `(unique, 0x10000db8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 230 | `0x75d560` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x75d564` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 232 | `0x75d568` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x75d568` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x75d568` | **PTRSUB** | `(unique, 0x100007cf, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x75d568` | **PTRSUB** | `(unique, 0x10000a64, 8)` | `(unique, 0x100007cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x75d568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a64, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x75d56c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 238 | `0x75d56c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 239 | `0x75d570` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 240 | `0x75d570` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 241 | `0x75d574` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 242 | `0x75d574` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c60, 8), (unique, 0x10000c68, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x75d574` | **COPY** | `(unique, 0x10000c60, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 244 | `0x75d574` | **COPY** | `(unique, 0x10000c68, 8)` | `(unique, 0x10000dc0, 8)` | Direct copy/assignment of a value |
| 245 | `0x75d574` | **CAST** | `(unique, 0x10000dc0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 246 | `0x75d578` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 247 | `0x75d57c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a74, 8)` | Load value from memory address |
| 248 | `0x75d57c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 249 | `0x75d57c` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x75d57c` | **PTRSUB** | `(unique, 0x100003b2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x75d57c` | **PTRSUB** | `(unique, 0x100007df, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x75d57c` | **PTRSUB** | `(unique, 0x100007e7, 8)` | `(unique, 0x100003b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x75d57c` | **PTRSUB** | `(unique, 0x10000a74, 8)` | `(unique, 0x100007df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x75d57c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x75d580` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 256 | `0x75d584` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a84, 8)` | Load value from memory address |
| 257 | `0x75d584` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 258 | `0x75d584` | **PTRSUB** | `(unique, 0x100003c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x75d584` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x75d584` | **PTRSUB** | `(unique, 0x100007f7, 8)` | `(unique, 0x100003c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x75d584` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(unique, 0x100003ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x75d584` | **PTRSUB** | `(unique, 0x10000a84, 8)` | `(unique, 0x100007f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x75d584` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007ff, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x75d588` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x75d588` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x75d588` | **PTRSUB** | `(unique, 0x10000a94, 8)` | `(unique, 0x1000080f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x75d588` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a94, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x75d58c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x75d590` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 270 | `0x75d594` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 271 | `0x75d594` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c50, 8), (unique, 0x10000c58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x75d594` | **COPY** | `(unique, 0x10000c50, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 273 | `0x75d594` | **COPY** | `(unique, 0x10000c58, 8)` | `(unique, 0x10000dc8, 8)` | Direct copy/assignment of a value |
| 274 | `0x75d594` | **CAST** | `(unique, 0x10000dc8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 275 | `0x75d59c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 276 | `0x75d59c` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x75d59c` | **PTRSUB** | `(unique, 0x1000081f, 8)` | `(unique, 0x100003f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x75d59c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000081f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x75d5a0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 280 | `0x75d5a0` | **PTRSUB** | `(unique, 0x10000402, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x75d5a0` | **PTRSUB** | `(unique, 0x1000082f, 8)` | `(unique, 0x10000402, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x75d5a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000082f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x75d5a4` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 284 | `0x75d5a8` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 285 | `0x75d5ac` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 286 | `0x75d5b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 287 | `0x75d5b0` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 288 | `0x75d5b4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 289 | `0x75d5b8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 290 | `0x75d5b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 291 | `0x75d5bc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ab4, 8)` | Load value from memory address |
| 292 | `0x75d5bc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 293 | `0x75d5bc` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x75d5bc` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x75d5bc` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(unique, 0x10000412, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x75d5bc` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(unique, 0x1000041a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x75d5bc` | **PTRSUB** | `(unique, 0x10000ab4, 8)` | `(unique, 0x1000083f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x75d5bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000847, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x75d5c0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 300 | `0x75d5c4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 301 | `0x75d5c4` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x75d5c4` | **PTRSUB** | `(unique, 0x10000857, 8)` | `(unique, 0x1000042a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x75d5c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000857, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x75d5cc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 305 | `0x75d5d0` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 306 | `0x75d5d4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 307 | `0x75d5dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 308 | `0x75d5dc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 309 | `0x75d5e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 310 | `0x75d5e0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 311 | `0x75d5f4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41800000, 4)` | Floating-point less-than |
| 312 | `0x75d5f8` | **CBRANCH** | `` | `(ram, 0x75d994, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 313 | `0x75d600` | **CBRANCH** | `` | `(ram, 0x75d994, 1), (unique, 0x100001b9, 1)` | Conditional branch based on boolean condition |
| 314 | `0x75d600` | **FLOAT_LESS** | `(unique, 0x10000181, 1)` | `(const, 0x42c80000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 315 | `0x75d600` | **FLOAT_LESS** | `(unique, 0x10000182, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 316 | `0x75d600` | **BOOL_OR** | `(unique, 0x100001b9, 1)` | `(unique, 0x10000181, 1), (unique, 0x10000182, 1)` | Boolean OR |
| 317 | `0x75d604` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000acc, 8)` | Load value from memory address |
| 318 | `0x75d604` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x75d604` | **PTRSUB** | `(unique, 0x10000867, 8)` | `(unique, 0x1000043a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x75d604` | **PTRSUB** | `(unique, 0x10000acc, 8)` | `(unique, 0x10000867, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x75d614` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 322 | `0x75d614` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x75d61c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 324 | `0x75d61c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x75d61c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x75d620` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 327 | `0x75d620` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 328 | `0x75d620` | **CBRANCH** | `` | `(ram, 0x75d994, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 329 | `0x75d624` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 330 | `0x75d624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x75d62c` | **CALL** | `` | `(ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x6, 4)` | Direct function call |
| 332 | `0x75d62c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x75d62c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x75d634` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 335 | `0x75d634` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x75d634` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x504, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x75d638` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 338 | `0x75d638` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x75d640` | **CALL** | `` | `(ram, 0x32a870, 8), (unique, 0x10000dd0, 8), (register, 0x4008, 8)` | Direct function call |
| 340 | `0x75d640` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x75d640` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x75d640` | **CAST** | `(unique, 0x10000dd0, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 343 | `0x75d644` | **BRANCH** | `` | `(ram, 0x75d994, 1)` | Unconditional jump to target address |
| 344 | `0x75d644` | **COPY** | `(unique, 0x10000d60, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 345 | `0x75d648` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 346 | `0x75d648` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x75d64c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000017d, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 348 | `0x75d64c` | **CBRANCH** | `` | `(ram, 0x75d994, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 349 | `0x75d64c` | **INT_RIGHT** | `(unique, 0x1000017c, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 350 | `0x75d64c` | **INT_AND** | `(unique, 0x1000017d, 1)` | `(unique, 0x1000017c, 1), (const, 0x1, 1)` | Bitwise AND |
| 351 | `0x75d650` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000136, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 352 | `0x75d650` | **CBRANCH** | `` | `(ram, 0x75d704, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 353 | `0x75d650` | **INT_AND** | `(unique, 0x10000136, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 354 | `0x75d654` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ad4, 8)` | Load value from memory address |
| 355 | `0x75d654` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x75d654` | **PTRSUB** | `(unique, 0x10000877, 8)` | `(unique, 0x1000045a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x75d654` | **PTRSUB** | `(unique, 0x10000ad4, 8)` | `(unique, 0x10000877, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x75d664` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 359 | `0x75d664` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x75d66c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 361 | `0x75d66c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x75d66c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x75d670` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 364 | `0x75d670` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 365 | `0x75d670` | **CBRANCH** | `` | `(ram, 0x75d994, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 366 | `0x75d674` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 367 | `0x75d674` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x75d678` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000adc, 8)` | Load value from memory address |
| 369 | `0x75d678` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x75d678` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x75d678` | **PTRSUB** | `(unique, 0x10000adc, 8)` | `(unique, 0x10000887, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x75d680` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 373 | `0x75d684` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 374 | `0x75d684` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x75d684` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x75d684` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x75d688` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 378 | `0x75d688` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x75d68c` | **BRANCH** | `` | `(ram, 0x75d97c, 1)` | Unconditional jump to target address |
| 380 | `0x75d690` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 381 | `0x75d690` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x75d690` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000047a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x75d694` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 384 | `0x75d694` | **CBRANCH** | `` | `(ram, 0x75d994, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 385 | `0x75d698` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 386 | `0x75d698` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x75d698` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000048a, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x75d69c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 389 | `0x75d69c` | **CBRANCH** | `` | `(ram, 0x75d81c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 390 | `0x75d6ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 391 | `0x75d6ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x75d6ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x75d6ac` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x75d6ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000049a, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x75d6b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004b2, 8), (unique, 0x10000c44, 4)` | Store value to memory address |
| 396 | `0x75d6b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x75d6b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x521, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x75d6b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x75d6b4` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x75d6b8` | **BRANCH** | `` | `(ram, 0x75d82c, 1)` | Unconditional jump to target address |
| 401 | `0x75d6b8` | **COPY** | `(unique, 0x10000d80, 4)` | `(unique, 0x10000c44, 4)` | Direct copy/assignment of a value |
| 402 | `0x75d6bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 403 | `0x75d6bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x75d6c0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000018c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 405 | `0x75d6c0` | **CBRANCH** | `` | `(ram, 0x75d994, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 406 | `0x75d6c0` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x75d6c0` | **INT_RIGHT** | `(unique, 0x1000018b, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 408 | `0x75d6c0` | **INT_AND** | `(unique, 0x1000018c, 1)` | `(unique, 0x1000018b, 1), (const, 0x1, 1)` | Bitwise AND |
| 409 | `0x75d6c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x75d6c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x75d6c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ae4, 8)` | Load value from memory address |
| 412 | `0x75d6c4` | **PTRSUB** | `(unique, 0x100004c2, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x75d6c4` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(unique, 0x100004c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x75d6c4` | **PTRSUB** | `(unique, 0x10000ae4, 8)` | `(unique, 0x100008a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x75d6d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 416 | `0x75d6d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 417 | `0x75d6dc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 418 | `0x75d6dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x75d6dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x75d6e0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 421 | `0x75d6e0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 422 | `0x75d6e0` | **CBRANCH** | `` | `(ram, 0x75d994, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 423 | `0x75d6e8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 424 | `0x75d6e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x75d6e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x75d6ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 427 | `0x75d6ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x75d6fc` | **CALL** | `` | `(ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 429 | `0x75d6fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x75d6fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x75d700` | **BRANCH** | `` | `(ram, 0x75d994, 1)` | Unconditional jump to target address |
| 432 | `0x75d700` | **COPY** | `(unique, 0x10000cc8, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 433 | `0x75d704` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 434 | `0x75d704` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x75d704` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x75d708` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 437 | `0x75d708` | **CBRANCH** | `` | `(ram, 0x75d894, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 438 | `0x75d70c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 439 | `0x75d70c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x75d710` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 441 | `0x75d710` | **PTRSUB** | `(unique, 0x100004ea, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x75d710` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004ea, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x75d714` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000017e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 444 | `0x75d714` | **CBRANCH** | `` | `(ram, 0x75d8fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 445 | `0x75d714` | **INT_AND** | `(unique, 0x1000017e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 446 | `0x75d718` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 447 | `0x75d718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x75d71c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 449 | `0x75d71c` | **CBRANCH** | `` | `(ram, 0x75d8fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 450 | `0x75d720` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 451 | `0x75d720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x75d724` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 453 | `0x75d728` | **CBRANCH** | `` | `(ram, 0x75d8fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 454 | `0x75d72c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 455 | `0x75d72c` | **PTRSUB** | `(unique, 0x1000050a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x75d72c` | **PTRSUB** | `(unique, 0x100008c7, 8)` | `(unique, 0x1000050a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x75d72c` | **PTRSUB** | `(unique, 0x10000aec, 8)` | `(unique, 0x100008c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x75d72c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aec, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x75d730` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 460 | `0x75d730` | **PTRSUB** | `(unique, 0x1000051a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x75d730` | **PTRSUB** | `(unique, 0x100008d7, 8)` | `(unique, 0x1000051a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x75d730` | **PTRSUB** | `(unique, 0x10000afc, 8)` | `(unique, 0x100008d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x75d730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000afc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x75d734` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x75d734` | **PTRSUB** | `(unique, 0x100008e7, 8)` | `(unique, 0x1000052a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x75d734` | **PTRSUB** | `(unique, 0x10000b0c, 8)` | `(unique, 0x100008e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x75d734` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b0c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x75d738` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x75d738` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(unique, 0x1000053a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x75d738` | **PTRSUB** | `(unique, 0x10000b1c, 8)` | `(unique, 0x100008f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x75d738` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b1c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x75d73c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 473 | `0x75d740` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x75d744` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 475 | `0x75d744` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c90, 8), (unique, 0x10000c98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x75d744` | **COPY** | `(unique, 0x10000c90, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 477 | `0x75d744` | **COPY** | `(unique, 0x10000c98, 8)` | `(unique, 0x10000df0, 8)` | Direct copy/assignment of a value |
| 478 | `0x75d744` | **CAST** | `(unique, 0x10000df0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 479 | `0x75d748` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x75d74c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 481 | `0x75d750` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 482 | `0x75d750` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000c80, 8), (unique, 0x10000c88, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x75d750` | **COPY** | `(unique, 0x10000c80, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 484 | `0x75d750` | **COPY** | `(unique, 0x10000c88, 8)` | `(unique, 0x10000df8, 8)` | Direct copy/assignment of a value |
| 485 | `0x75d750` | **CAST** | `(unique, 0x10000df8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 486 | `0x75d754` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b2c, 8)` | Load value from memory address |
| 487 | `0x75d754` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x75d754` | **PTRSUB** | `(unique, 0x10000907, 8)` | `(unique, 0x1000055a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x75d754` | **PTRSUB** | `(unique, 0x10000b2c, 8)` | `(unique, 0x10000907, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x75d758` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b34, 8)` | Load value from memory address |
| 491 | `0x75d758` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x75d758` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(unique, 0x10000562, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x75d758` | **PTRSUB** | `(unique, 0x10000b34, 8)` | `(unique, 0x1000090f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x75d75c` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e00, 8)` | Load value from memory address |
| 495 | `0x75d75c` | **PTRSUB** | `(unique, 0x1000056a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x75d75c` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(unique, 0x1000056a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x75d75c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000917, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x75d75c` | **CAST** | `(unique, 0x10000e00, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 499 | `0x75d760` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e08, 8)` | Load value from memory address |
| 500 | `0x75d760` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x75d760` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(unique, 0x1000057a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x75d760` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000927, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x75d760` | **CAST** | `(unique, 0x10000e08, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 504 | `0x75d768` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 505 | `0x75d76c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 506 | `0x75d76c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 507 | `0x75d76c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 508 | `0x75d76c` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000c14, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 509 | `0x75d76c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 510 | `0x75d76c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000c1c, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 511 | `0x75d76c` | **INT_RIGHT** | `(unique, 0x10000c14, 8)` | `(unique, 0x10000e10, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 512 | `0x75d76c` | **INT_RIGHT** | `(unique, 0x10000c1c, 8)` | `(unique, 0x10000e18, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 513 | `0x75d76c` | **CAST** | `(unique, 0x10000e10, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 514 | `0x75d76c` | **CAST** | `(unique, 0x10000e18, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 515 | `0x75d774` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 516 | `0x75d774` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 517 | `0x75d778` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 518 | `0x75d778` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 519 | `0x75d780` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 520 | `0x75d788` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x42c80000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 521 | `0x75d788` | **CBRANCH** | `` | `(ram, 0x75d7c8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 522 | `0x75d78c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000937, 8)` | Load value from memory address |
| 523 | `0x75d78c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 524 | `0x75d78c` | **PTRSUB** | `(unique, 0x1000058a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x75d78c` | **PTRSUB** | `(unique, 0x1000059a, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x75d78c` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x75d78c` | **PTRSUB** | `(unique, 0x10000937, 8)` | `(unique, 0x1000059a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x75d78c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000058a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x75d78c` | **PTRSUB** | `(unique, 0x10000947, 8)` | `(unique, 0x100005a2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x75d78c` | **PTRSUB** | `(unique, 0x10000b4c, 8)` | `(unique, 0x10000947, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x75d78c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b4c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x75d790` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 533 | `0x75d790` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x75d790` | **PTRSUB** | `(unique, 0x10000957, 8)` | `(unique, 0x100005b2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x75d790` | **PTRSUB** | `(unique, 0x10000b5c, 8)` | `(unique, 0x10000957, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x75d790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b5c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x75d7a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 538 | `0x75d7ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 539 | `0x75d7ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 540 | `0x75d7b0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 541 | `0x75d7b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 542 | `0x75d7b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 543 | `0x75d7bc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x42480000, 4)` | Floating-point multiplication |
| 544 | `0x75d7c4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 545 | `0x75d7c4` | **CBRANCH** | `` | `(ram, 0x75d8fc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 546 | `0x75d7c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b6c, 8)` | Load value from memory address |
| 547 | `0x75d7c8` | **PTRSUB** | `(unique, 0x100005c2, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x75d7c8` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(unique, 0x100005c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x75d7c8` | **PTRSUB** | `(unique, 0x10000b6c, 8)` | `(unique, 0x10000967, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x75d7d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 551 | `0x75d7d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 552 | `0x75d7e0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 553 | `0x75d7e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x75d7e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x27a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x75d7e4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 556 | `0x75d7e4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 557 | `0x75d7e4` | **CBRANCH** | `` | `(ram, 0x75d8f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 558 | `0x75d7e8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 559 | `0x75d7e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x75d7ec` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 561 | `0x75d7ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x75d7f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 563 | `0x75d7f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x75d7f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x75d7f4` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x75d7f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x75d7f8` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x4a100, 1), (const, 0xf9, 1)` | Bitwise AND |
| 568 | `0x75d7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 569 | `0x75d7fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x75d7fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x75d7fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x75d800` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e20, 8)` | Load value from memory address |
| 573 | `0x75d800` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x75d800` | **CAST** | `(unique, 0x10000e20, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 575 | `0x75d808` | **INT_AND** | `(unique, 0x10000190, 1)` | `(unique, 0x4a100, 1), (const, 0xf1, 1)` | Bitwise AND |
| 576 | `0x75d80c` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 577 | `0x75d810` | **INT_AND** | `(unique, 0x1000018f, 1)` | `(unique, 0x10000191, 1), (const, 0x8, 1)` | Bitwise AND |
| 578 | `0x75d814` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x1000018f, 1), (unique, 0x10000190, 1)` | Bitwise OR |
| 579 | `0x75d814` | **SUBPIECE** | `(unique, 0x10000191, 1)` | `(unique, 0x50c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 580 | `0x75d818` | **BRANCH** | `` | `(ram, 0x75d488, 1)` | Unconditional jump to target address |
| 581 | `0x75d820` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000602, 8)` | Load value from memory address |
| 582 | `0x75d820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x75d820` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x75d82c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 585 | `0x75d82c` | **MULTIEQUAL** | `(unique, 0x10000163, 4)` | `(unique, 0x10000d80, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x75d82c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x75d82c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x75d82c` | **PTRSUB** | `(unique, 0x1000060a, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x75d82c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000060a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x75d830` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000163, 4)` | Integer addition |
| 591 | `0x75d838` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000c44, 4)` | Unsigned integer less-than-or-equal (<=) |
| 592 | `0x75d838` | **CBRANCH** | `` | `(ram, 0x75d994, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 593 | `0x75d83c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b74, 8)` | Load value from memory address |
| 594 | `0x75d83c` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x75d83c` | **PTRSUB** | `(unique, 0x10000987, 8)` | `(unique, 0x1000061a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x75d83c` | **PTRSUB** | `(unique, 0x10000b74, 8)` | `(unique, 0x10000987, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x75d84c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 598 | `0x75d84c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x75d854` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 600 | `0x75d854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x75d854` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x543, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x75d858` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 603 | `0x75d858` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 604 | `0x75d858` | **CBRANCH** | `` | `(ram, 0x75d994, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 605 | `0x75d860` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 606 | `0x75d860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x75d860` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x54d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x75d868` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10000d98, 8)` | Direct function call |
| 609 | `0x75d868` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x75d868` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x550, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x75d868` | **CAST** | `(unique, 0x10000d98, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 612 | `0x75d86c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000da0, 8)` | Load value from memory address |
| 613 | `0x75d86c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x75d86c` | **CAST** | `(unique, 0x10000da0, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 615 | `0x75d878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 8)` | Store value to memory address |
| 616 | `0x75d878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c2c, 8), (const, 0x0, 4)` | Store value to memory address |
| 617 | `0x75d878` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x75d878` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x75d878` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x75d878` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x55e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x75d878` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x75d878` | **PTRSUB** | `(unique, 0x10000c24, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x75d878` | **PTRSUB** | `(unique, 0x10000c2c, 8)` | `(unique, 0x10000c24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x75d878` | **PTRSUB** | `(unique, 0x10000c34, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x75d878` | **PTRSUB** | `(unique, 0x10000c3c, 8)` | `(unique, 0x10000c34, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x75d878` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c3c, 8), (const, 0x0, 4)` | Store value to memory address |
| 627 | `0x75d87c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf8, 1)` | Bitwise AND |
| 628 | `0x75d880` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Bitwise OR |
| 629 | `0x75d888` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b7c, 8), (unique, 0x10000da8, 8)` | Store value to memory address |
| 630 | `0x75d888` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x75d888` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x75d888` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(const, 0x0, 8), (const, 0x93ae60, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x75d888` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x75d888` | **PTRSUB** | `(unique, 0x10000997, 8)` | `(unique, 0x1000063a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x75d888` | **PTRSUB** | `(unique, 0x10000b7c, 8)` | `(unique, 0x10000997, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x75d888` | **CAST** | `(unique, 0x10000da8, 8)` | `(unique, 0x100001da, 8)` | Type cast without changing bit representation |
| 637 | `0x75d88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000db0, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 638 | `0x75d88c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x75d88c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x75d88c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x75d88c` | **CAST** | `(unique, 0x10000db0, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 642 | `0x75d890` | **BRANCH** | `` | `(ram, 0x75d994, 1)` | Unconditional jump to target address |
| 643 | `0x75d894` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0x4, 4)` | Bitwise AND |
| 644 | `0x75d894` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 645 | `0x75d898` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000016b, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 646 | `0x75d898` | **INT_AND** | `(unique, 0x1000016b, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise AND |
| 647 | `0x75d8a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 648 | `0x75d8a4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 649 | `0x75d8a4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xfa, 4)` | Direct copy/assignment of a value |
| 650 | `0x75d8a4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xbb8, 4)` | Direct copy/assignment of a value |
| 651 | `0x75d8a8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 652 | `0x75d8a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x75d8a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x75d8a8` | **COPY** | `(unique, 0x10000c48, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 655 | `0x75d8b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 656 | `0x75d8b8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 657 | `0x75d8c4` | **INT_ZEXT** | `(unique, 0x1a3700, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 658 | `0x75d8c4` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x100001d2, 8), (unique, 0x1a3700, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 659 | `0x75d8c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000de8, 8)` | Load value from memory address |
| 660 | `0x75d8c4` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(const, 0x0, 8), (const, 0x860ebc, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x75d8c4` | **CAST** | `(unique, 0x10000de8, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 662 | `0x75d8d0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 663 | `0x75d8d4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 664 | `0x75d8d8` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 665 | `0x75d8e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x3b200, 4), (register, 0x4048, 4)` | Integer addition |
| 666 | `0x75d8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 667 | `0x75d8e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x75d8e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x75d8e8` | **PTRSUB** | `(unique, 0x1000064a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x75d8e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000064a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x75d8ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000662, 8), (unique, 0x10000c48, 4)` | Store value to memory address |
| 672 | `0x75d8ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 673 | `0x75d8ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x75d8ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x75d8ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x75d8ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x75d8ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x75d8ec` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x75d8ec` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x75d8ec` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000066a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x75d8f0` | **BRANCH** | `` | `(ram, 0x75d994, 1)` | Unconditional jump to target address |
| 682 | `0x75d8f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 683 | `0x75d8f4` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x75d8f4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000067a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x75d8f8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 686 | `0x75d8f8` | **CBRANCH** | `` | `(ram, 0x75d994, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 687 | `0x75d8fc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 688 | `0x75d8fc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x75d8fc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 690 | `0x75d8fc` | **PTRSUB** | `(unique, 0x1000068a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x75d8fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000068a, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x75d8fc` | **COPY** | `(unique, 0x10000c4c, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 693 | `0x75d900` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 694 | `0x75d900` | **CBRANCH** | `` | `(ram, 0x75d920, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 695 | `0x75d910` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 696 | `0x75d910` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x75d910` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x75d910` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x75d910` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000069a, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x75d918` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006b2, 8), (unique, 0x10000c4c, 4)` | Store value to memory address |
| 701 | `0x75d918` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x75d918` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x75d918` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x75d918` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x75d91c` | **BRANCH** | `` | `(ram, 0x75d930, 1)` | Unconditional jump to target address |
| 706 | `0x75d91c` | **COPY** | `(unique, 0x10000d84, 4)` | `(unique, 0x10000c4c, 4)` | Direct copy/assignment of a value |
| 707 | `0x75d924` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c2, 8)` | Load value from memory address |
| 708 | `0x75d924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x75d924` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x75d930` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 711 | `0x75d930` | **MULTIEQUAL** | `(unique, 0x1000016c, 4)` | `(unique, 0x10000d84, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x75d930` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x75d930` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 714 | `0x75d930` | **PTRSUB** | `(unique, 0x100006ca, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x75d930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ca, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x75d934` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000016c, 4)` | Integer addition |
| 717 | `0x75d93c` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000c4c, 4)` | Unsigned integer less-than-or-equal (<=) |
| 718 | `0x75d93c` | **CBRANCH** | `` | `(ram, 0x75d994, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 719 | `0x75d940` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b84, 8)` | Load value from memory address |
| 720 | `0x75d940` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x75d940` | **PTRSUB** | `(unique, 0x100009cf, 8)` | `(unique, 0x100006da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x75d940` | **PTRSUB** | `(unique, 0x10000b84, 8)` | `(unique, 0x100009cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x75d950` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 724 | `0x75d950` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 725 | `0x75d958` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 726 | `0x75d958` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x75d958` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x75d95c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 729 | `0x75d95c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 730 | `0x75d95c` | **CBRANCH** | `` | `(ram, 0x75d994, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 731 | `0x75d960` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 732 | `0x75d960` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x75d964` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b8c, 8)` | Load value from memory address |
| 734 | `0x75d964` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x75d964` | **PTRSUB** | `(unique, 0x100009df, 8)` | `(unique, 0x100006ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x75d964` | **PTRSUB** | `(unique, 0x10000b8c, 8)` | `(unique, 0x100009df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x75d96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 738 | `0x75d96c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x75d96c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x75d96c` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x75d96c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x75d970` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xfd, 1)` | Bitwise AND |
| 743 | `0x75d974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 744 | `0x75d974` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x75d974` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x75d974` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x75d978` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 748 | `0x75d978` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 749 | `0x75d97c` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(register, 0x4010, 8), (register, 0x4010, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x75d97c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x75d97c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x75d990` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4010, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 753 | `0x75d990` | **RETURN** | `` | `(const, 0x1, 4), (register, 0x4000, 8)` | Return from current function |
| 754 | `0x75d990` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 755 | `0x75d990` | **INT_ZEXT** | `(unique, 0x10000e30, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 756 | `0x75d990` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x75d990` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 758 | `0x75d990` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x75d990` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 760 | `0x75d990` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000e30, 8)` | Type cast without changing bit representation |
| 761 | `0x75d998` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000ca0, 8), (unique, 0x10000ca8, 8), (unique, 0x10000d88...` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x75d998` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x75d998` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x75d998` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 765 | `0x75d9a4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000e38, 8)` | Return from current function |
| 766 | `0x75d9a4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 767 | `0x75d9a4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 768 | `0x75d9a4` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 769 | `0x75d9a4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 770 | `0x75d9a4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000e28, 8)` | Return from current function |
| 771 | `0x75d9a4` | **CAST** | `(unique, 0x10000e28, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 772 | `0x75d9a4` | **CAST** | `(unique, 0x10000e38, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| CALL | Direct function call |
| RETURN | Return from current function |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SUB | Floating-point subtraction |
| BOOL_OR | Boolean OR |
| BRANCH | Unconditional jump to target address |
| INT_ADD | Integer addition |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 58 | 4035 | 3977 |
| fVar21 | (register, 0x5020, 4) | ? | — | 507 | 518 | 11 |
| fVar21 | (register, 0x5020, 4) | ? | — | 558 | 579 | 21 |
| fVar21 | (register, 0x5080, 4) | ? | — | 984 | 1019 | 35 |
| fVar22 | (register, 0x5024, 4) | ? | — | 508 | 519 | 11 |
| fVar22 | (register, 0x5040, 4) | ? | — | 564 | 592 | 28 |
| fVar22 | (register, 0x50a0, 4) | ? | — | 990 | 1049 | 59 |
| fVar19 | (register, 0x5000, 4) | ? | — | 502 | 523 | 21 |
| fVar19 | (register, 0x5000, 4) | ? | — | 552 | 590 | 38 |
| fVar19 | (register, 0x5040, 4) | ? | — | 799 | 812 | 13 |
| fVar19 | (register, 0x5060, 4) | ? | — | 978 | 1047 | 69 |
| this | (register, 0x4000, 8) | ? | — | 281 | 4092 | 3811 |
| fVar20 | (register, 0x5020, 4) | ? | — | 1177 | 1210 | 33 |
| fVar20 | (register, 0x5020, 4) | ? | — | 1078 | 1177 | 99 |
| fVar25 | (register, 0x5060, 4) | ? | — | 1189 | 1194 | 5 |
| fVar25 | (register, 0x5060, 4) | ? | — | 1084 | 1189 | 105 |
| uVar26 | (register, 0x5060, 8) | ? | — | 497 | 4337 | 3840 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1199 | 1212 | 13 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1136 | 1199 | 63 |
| uVar24 | (register, 0x5040, 8) | ? | — | 492 | 4336 | 3844 |
| fVar27 | (register, 0x5080, 4) | ? | — | 1146 | 1156 | 10 |
| fVar28 | (register, 0x50a0, 4) | ? | — | 1141 | 1151 | 10 |
| uVar7 | (register, 0x4000, 4) | ? | — | 58 | 59 | 1 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1347 | 1349 | 2 |
| uVar7 | (register, 0x4000, 4) | ? | — | 1267 | 1269 | 2 |
| uVar7 | (register, 0x4000, 4) | ? | — | 233 | 235 | 2 |
| uVar7 | (register, 0x4000, 4) | ? | — | 301 | 303 | 2 |
| uVar7 | (register, 0x4000, 4) | ? | — | 345 | 347 | 2 |
| uVar7 | (register, 0x4000, 4) | ? | — | 773 | 781 | 8 |
| uVar7 | (register, 0x4000, 4) | ? | — | 634 | 636 | 2 |
| uVar7 | (register, 0x4000, 4) | ? | — | 724 | 726 | 2 |
| uVar7 | (register, 0x4000, 4) | ? | — | 387 | 2163 | 1776 |
| iVar8 | (unique, 0x3b200, 4) | ? | — | 825 | 1688 | 863 |
| iVar8 | (register, 0x4000, 4) | ? | — | 151 | 856 | 705 |
| iVar8 | (register, 0x4040, 4) | ? | — | 1688 | 2301 | 613 |
| iVar8 | (register, 0x4048, 4) | ? | — | 1688 | 2373 | 685 |
| uVar5 | (unique, 0x10000c44, 4) | ? | — | 1313 | 4317 | 3004 |
| uVar5 | (unique, 0x10000c48, 4) | ? | — | 836 | 4277 | 3441 |
| uVar5 | (unique, 0x10000c4c, 4) | ? | — | 690 | 4318 | 3628 |
| BVar6 | (register, 0x4000, 1) | ? | — | 926 | 929 | 3 |
| BVar6 | (register, 0x4000, 1) | ? | — | 934 | 937 | 3 |
| pCVar10 | (unique, 0x10000ca0, 8) | ? | — | 2186 | 4289 | 2103 |
| pCVar10 | (unique, 0x10000ca8, 8) | ? | — | 2186 | 4290 | 2104 |
| pCVar10 | (unique, 0x10000cc8, 8) | ? | — | 2186 | 4294 | 2108 |
| pCVar10 | (unique, 0x10000d60, 8) | ? | — | 2186 | 4313 | 2127 |
| pCVar10 | (unique, 0x10000d88, 8) | ? | — | 2186 | 4319 | 2133 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 2186 | 4341 | 2155 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1357 | 4321 | 2964 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 1284 | 4328 | 3044 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 311 | 4294 | 3983 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 387 | 2240 | 1853 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 363 | 2240 | 1877 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | ? | — | 746 | 2240 | 1494 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 281 | 282 | 1 |
| this_00 | (register, 0x4000, 8) | ? | — | 878 | 3961 | 3083 |
| pp_Var13 | (register, 0x4048, 8) | ? | — | 355 | 4255 | 3900 |
| pp_Var13 | (register, 0x4050, 8) | ? | — | 734 | 4262 | 3528 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 420 | 4037 | 3617 |
| pCVar14 | (register, 0x4050, 8) | ? | — | 945 | 3982 | 3037 |
| bVar11 | (unique, 0x4a100, 1) | ? | — | 1362 | 3522 | 2160 |
| bVar11 | (unique, 0x4a100, 1) | ? | — | 3566 | 3583 | 17 |
| bVar11 | (unique, 0x4a100, 1) | ? | — | 195 | 3566 | 3371 |
| bVar11 | (unique, 0x4a100, 1) | ? | — | 284 | 3566 | 3282 |
| bVar11 | (unique, 0x4a100, 1) | ? | — | 323 | 3564 | 3241 |
| bVar11 | (unique, 0x4a100, 1) | ? | — | 641 | 659 | 18 |
| bVar11 | (unique, 0x4a100, 1) | ? | — | 731 | 3819 | 3088 |
| bVar11 | (unique, 0x5a100, 1) | ? | — | 254 | 3572 | 3318 |
| bVar11 | (unique, 0x5a100, 1) | ? | — | 665 | 3572 | 2907 |
| bVar11 | (register, 0x4040, 1) | ? | — | 258 | 3572 | 3314 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 95 | 3937 | 3842 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 874 | 883 | 9 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 949 | 3991 | 3042 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 404 | 4050 | 3646 |
| pCVar17 | (register, 0x4098, 8) | ? | — | 58 | 4320 | 4262 |
| fVar18 | (register, 0x5000, 4) | ? | — | 1158 | 1163 | 5 |
| pCVar15 | (register, 0x4050, 8) | ? | — | 644 | 4058 | 3414 |
| pCVar16 | (register, 0x4050, 8) | ? | — | 1046 | 3993 | 2947 |
| pCVar16 | (register, 0x4058, 8) | ? | — | 422 | 4038 | 3616 |
| pCVar16 | (register, 0x4060, 8) | ? | — | 976 | 3981 | 3005 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1691 | 4001 | 2310 |
| pCVar3 | (unique, 0x10000c50, 8) | ? | — | 1691 | 4279 | 2588 |
| pCVar3 | (unique, 0x10000c58, 8) | ? | — | 1691 | 4280 | 2589 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 1394 | 3515 | 2121 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 749 | 3550 | 2801 |
| uVar4 | (unique, 0x10000163, 4) | ? | — | 1321 | 3515 | 2194 |
| uVar4 | (unique, 0x1000016c, 4) | ? | — | 698 | 3550 | 2852 |
| uVar4 | (unique, 0x10000d80, 4) | ? | — | 3515 | 4317 | 802 |
| uVar4 | (unique, 0x10000d84, 4) | ? | — | 3550 | 4318 | 768 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1694 | 3994 | 2300 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1698 | 4041 | 2343 |
| pCVar1 | (unique, 0x10000c70, 8) | ? | — | 1694 | 4283 | 2589 |
| pCVar1 | (unique, 0x10000c78, 8) | ? | — | 1694 | 4284 | 2590 |
| pCVar1 | (unique, 0x10000c90, 8) | ? | — | 1698 | 4287 | 2589 |
| pCVar1 | (unique, 0x10000c98, 8) | ? | — | 1698 | 4288 | 2590 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1693 | 3996 | 2303 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1695 | 4043 | 2348 |
| pCVar2 | (unique, 0x10000c60, 8) | ? | — | 1693 | 4281 | 2588 |
| pCVar2 | (unique, 0x10000c68, 8) | ? | — | 1693 | 4282 | 2589 |
| pCVar2 | (unique, 0x10000c80, 8) | ? | — | 1695 | 4285 | 2590 |
| pCVar2 | (unique, 0x10000c88, 8) | ? | — | 1695 | 4286 | 2591 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexCopInCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexCopInCar * | (register, 0x4000, 8) |
| pCVar10 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| pCVar10 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| pCVar10 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| pCVar10 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |
| this_00 | CVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar8 | (unique, 0x3b200, 4) | 0x75d8a4 | INT_ADD@0x75d8e0 |
| pCVar10 | (register, 0x4000, 8) | 0x75d998 | CAST@0x75d9a4 |
| UNRECOVERED_JUMPTABLE | (register, 0x4010, 8) | 0x75d97c | CALLIND@0x75d990 |
| bVar11 | (unique, 0x4a100, 1) | 0x75d6c0 | INT_RIGHT@0x75d6c0 |
| bVar11 | (register, 0x4040, 1) | 0x75d488 | STORE@0x75d488 |
| pCVar3 | (unique, 0x3b500, 8) | 0x75d594 | PTRSUB@0x75d5bc, PTRSUB@0x75d5bc, PTRSUB@0x75d5c4 |
| uVar4 | (unique, 0x10000163, 4) | 0x75d82c | INT_ADD@0x75d830 |
| uVar4 | (unique, 0x1000016c, 4) | 0x75d930 | INT_ADD@0x75d934 |
| pCVar1 | (unique, 0x3b500, 8) | 0x75d55c | PTRSUB@0x75d57c, PTRSUB@0x75d57c, PTRSUB@0x75d59c |
| pCVar1 | (unique, 0x3b500, 8) | 0x75d744 | PTRSUB@0x75d754, PTRSUB@0x75d75c |
| pCVar2 | (unique, 0x3b500, 8) | 0x75d574 | PTRSUB@0x75d584, PTRSUB@0x75d584, PTRSUB@0x75d5a0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x75d750 | PTRSUB@0x75d758, PTRSUB@0x75d760 |

### SSA Def-Use Graph

Nodes: 100 | Edges: 378

## Decompiler AST

Nodes: 1627 | Edges: 1626

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75d36c | — |
| block_1 | BlockNode | B1 | 0x75d390 | — |
| block_2 | BlockNode | B2 | 0x75d39c | — |
| block_3 | BlockNode | B3 | 0x75d3bc | — |
| block_4 | BlockNode | B4 | 0x75d3c4 | — |
| block_5 | BlockNode | B5 | 0x75d3cc | — |
| block_6 | BlockNode | B6 | 0x75d3d4 | — |
| block_7 | BlockNode | B7 | 0x75d3dc | — |
| block_8 | BlockNode | B8 | 0x75d3e0 | — |
| block_9 | BlockNode | B9 | 0x75d3e8 | — |
| block_10 | BlockNode | B10 | 0x75d3f0 | — |
| block_11 | BlockNode | B11 | 0x75d3fc | — |
| block_12 | BlockNode | B12 | 0x75d404 | — |
| block_13 | BlockNode | B13 | 0x75d4a8 | — |
| block_14 | BlockNode | B14 | 0x75d690 | — |
| block_15 | BlockNode | B15 | 0x75d698 | — |
| block_16 | BlockNode | B16 | 0x75d81c | — |
| block_17 | BlockNode | B17 | 0x75d6a0 | — |
| block_18 | BlockNode | B18 | 0x75d82c | — |
| block_19 | BlockNode | B19 | 0x75d83c | — |
| block_20 | BlockNode | B20 | 0x75d85c | — |
| block_21 | BlockNode | B21 | 0x75d4b0 | — |
| block_22 | BlockNode | B22 | 0x75d4b8 | — |
| block_23 | BlockNode | B23 | 0x75d4c4 | — |
| block_24 | BlockNode | B24 | 0x75d4cc | — |
| block_25 | BlockNode | B25 | 0x75d4d8 | — |
| block_26 | BlockNode | B26 | 0x75d4dc | — |
| block_27 | BlockNode | B27 | 0x75d4e4 | — |
| block_28 | BlockNode | B28 | 0x75d4f0 | — |
| block_29 | BlockNode | B29 | 0x75d4f8 | — |
| block_30 | BlockNode | B30 | 0x75d504 | — |
| block_31 | BlockNode | B31 | 0x75d514 | — |
| block_32 | BlockNode | B32 | 0x75d55c | — |
| block_33 | BlockNode | B33 | 0x75d55c | — |
| block_34 | BlockNode | B34 | 0x75d574 | — |
| block_35 | BlockNode | B35 | 0x75d574 | — |
| block_36 | BlockNode | B36 | 0x75d594 | — |
| block_37 | BlockNode | B37 | 0x75d594 | — |
| block_38 | BlockNode | B38 | 0x75d5fc | — |
| block_39 | BlockNode | B39 | 0x75d604 | — |
| block_40 | BlockNode | B40 | 0x75d624 | — |
| block_41 | BlockNode | B41 | 0x75d41c | — |
| block_42 | BlockNode | B42 | 0x75d424 | — |
| block_43 | BlockNode | B43 | 0x75d42c | — |
| block_44 | BlockNode | B44 | 0x75d448 | — |
| block_45 | BlockNode | B45 | 0x75d468 | — |
| block_46 | BlockNode | B46 | 0x75d6bc | — |
| block_47 | BlockNode | B47 | 0x75d6c0 | — |
| block_48 | BlockNode | B48 | 0x75d6c4 | — |
| block_49 | BlockNode | B49 | 0x75d6e4 | — |
| block_50 | BlockNode | B50 | 0x75d648 | — |
| block_51 | BlockNode | B51 | 0x75d650 | — |
| block_52 | BlockNode | B52 | 0x75d654 | — |
| block_53 | BlockNode | B53 | 0x75d674 | — |
| block_54 | BlockNode | B54 | 0x75d704 | — |
| block_55 | BlockNode | B55 | 0x75d894 | — |
| block_56 | BlockNode | B56 | 0x75d8a4 | — |
| block_57 | BlockNode | B57 | 0x75d8a4 | — |
| block_58 | BlockNode | B58 | 0x75d70c | — |
| block_59 | BlockNode | B59 | 0x75d718 | — |
| block_60 | BlockNode | B60 | 0x75d720 | — |
| block_61 | BlockNode | B61 | 0x75d72c | — |
| block_62 | BlockNode | B62 | 0x75d744 | — |
| block_63 | BlockNode | B63 | 0x75d744 | — |
| block_64 | BlockNode | B64 | 0x75d750 | — |
| block_65 | BlockNode | B65 | 0x75d750 | — |
| block_66 | BlockNode | B66 | 0x75d78c | — |
| block_67 | BlockNode | B67 | 0x75d7c8 | — |
| block_68 | BlockNode | B68 | 0x75d7e8 | — |
| block_69 | BlockNode | B69 | 0x75d488 | — |
| block_70 | BlockNode | B70 | 0x75d8f4 | — |
| block_71 | BlockNode | B71 | 0x75d998 | — |
| block_72 | BlockNode | B72 | 0x75d8fc | — |
| block_73 | BlockNode | B73 | 0x75d920 | — |
| block_74 | BlockNode | B74 | 0x75d904 | — |
| block_75 | BlockNode | B75 | 0x75d930 | — |
| block_76 | BlockNode | B76 | 0x75d940 | — |
| block_77 | BlockNode | B77 | 0x75d960 | — |
| block_78 | BlockNode | B78 | 0x75d97c | — |
| block_79 | BlockNode | B79 | 0x75d998 | — |
| stmt_0 | StmtNode | load | 0x75d380 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75d380 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_4 | StmtNode | load | 0x75d384 | 2 |
| expr_5 | ExprNode | (unique, 0x10000d90, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x75d384 | 3 |
| expr_7 | ExprNode | (unique, 0x100001ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75d384 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001ea, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x75d384 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (unique, 0x10000d90, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75d38c | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x75d38c | 7 |
| expr_15 | ExprNode | None (ram, 0x75d39c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x75d38c | 8 |
| expr_17 | ExprNode | (unique, 0x10000d88, 8) (register, 0x4098, 8) | — | — |
| stmt_18 | StmtNode | load | 0x75d390 | 9 |
| expr_19 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75d390 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x54c, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x75d394 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x75d398 | 12 |
| expr_25 | ExprNode | None (ram, 0x75d3c4, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x75d39c | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100009f4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x75d39c | 14 |
| expr_29 | ExprNode | (unique, 0x10000202, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x75d39c | 15 |
| expr_31 | ExprNode | (unique, 0x10000717, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x75d39c | 16 |
| expr_33 | ExprNode | (unique, 0x100009f4, 8) (unique, 0x10000717, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | load | 0x75d3ac | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x75d3ac | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x75d3b4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_40 | StmtNode | assignment | 0x75d3b4 | 20 |
| expr_41 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x75d3b4 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x75d3b8 | 22 |
| expr_45 | ExprNode | (unique, 0x7e200, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x75d3b8 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x7e200, 4), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x75d3bc | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x75d3bc | 25 |
| expr_51 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x75d3bc | 26 |
| expr_53 | ExprNode | (unique, 0x10000ca0, 8) (unique, 0x3b500, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x75d3bc | 27 |
| expr_55 | ExprNode | (unique, 0x10000ca8, 8) (register, 0x4098, 8) | — | — |
| stmt_56 | StmtNode | load | 0x75d3c4 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x75d3c4 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x75d3c8 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x75d3c8 | 31 |
| expr_63 | ExprNode | None (ram, 0x75d3e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | load | 0x75d3cc | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x75d3cc | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5a0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x75d3d0 | 34 |
| expr_69 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x75d3d0 | 35 |
| expr_71 | ExprNode | None (ram, 0x75d3e0, 1), (unique, 0x31400, 1) | — | — |
| stmt_72 | StmtNode | load | 0x75d3d4 | 36 |
| expr_73 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x75d3d4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x75d3d4 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000021a, 8), (const, 0x2a, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x75d3d8 | 39 |
| expr_79 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x75d3d8 | 40 |
| expr_81 | ExprNode | None (ram, 0x75d3e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_82 | StmtNode | store | 0x75d3dc | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x75d3dc | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x75d3dc | 43 |
| expr_87 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x75d3dc | 44 |
| expr_89 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4040, 8), (const, 0x4c0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x75d3dc | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000022a, 8), (const, 0x2a, 8) | — | — |
| stmt_92 | StmtNode | load | 0x75d3e0 | 46 |
| expr_93 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x75d3e0 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_96 | StmtNode | assignment | 0x75d3e0 | 48 |
| expr_97 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_98 | StmtNode | assignment | 0x75d3e0 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x75d3e4 | 50 |
| expr_101 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000174, 1), (const, 0x0, 1) | — | — |
| stmt_102 | StmtNode | branch | 0x75d3e4 | 51 |
| expr_103 | ExprNode | None (ram, 0x75d404, 1), (unique, 0x30c00, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x75d3e4 | 52 |
| expr_105 | ExprNode | (unique, 0x10000174, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_106 | StmtNode | load | 0x75d3e8 | 53 |
| expr_107 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x75d3e8 | 54 |
| expr_109 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x75d3ec | 55 |
| expr_111 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x75d3ec | 56 |
| expr_113 | ExprNode | None (ram, 0x75d3fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_114 | StmtNode | load | 0x75d3f0 | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x75d3f0 | 58 |
| expr_117 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x54c, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x75d3f4 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x37, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x75d3f8 | 60 |
| expr_121 | ExprNode | None (ram, 0x75d404, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | assignment | 0x75d3fc | 61 |
| expr_123 | ExprNode | (unique, 0x74700, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | store | 0x75d400 | 62 |
| expr_125 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_126 | StmtNode | assignment | 0x75d400 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x8e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x75d400 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x8e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x75d400 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_132 | StmtNode | load | 0x75d404 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x75d404 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x75d404 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x75d404 | 69 |
| expr_139 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x75d404 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000025a, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | load | 0x75d408 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000026a, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x75d408 | 72 |
| expr_145 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | load | 0x75d40c | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x75d40c | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | call | 0x75d410 | 75 |
| expr_151 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x75d410 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x97, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x75d410 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x97, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x75d410 | 78 |
| expr_157 | ExprNode | (unique, 0x10000c44, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x75d418 | 79 |
| expr_159 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x390, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x75d418 | 80 |
| expr_161 | ExprNode | None (ram, 0x75d4a8, 1), (unique, 0x2800, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x75d41c | 81 |
| expr_163 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c5, 4) | — | — |
| stmt_164 | StmtNode | branch | 0x75d420 | 82 |
| expr_165 | ExprNode | None (ram, 0x75d648, 1), (register, 0x108, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x75d424 | 83 |
| expr_167 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2d4, 4) | — | — |
| stmt_168 | StmtNode | branch | 0x75d428 | 84 |
| expr_169 | ExprNode | None (ram, 0x75d994, 1), (register, 0x108, 1) | — | — |
| stmt_170 | StmtNode | load | 0x75d42c | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x75d42c | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_174 | StmtNode | load | 0x75d430 | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000dd8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x75d430 | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x75d430 | 89 |
| expr_179 | ExprNode | (unique, 0x10000dd8, 8) (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | load | 0x75d434 | 90 |
| expr_181 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x75d434 | 91 |
| expr_183 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x75d438 | 92 |
| expr_185 | ExprNode | (unique, 0x81900, 4) (unique, 0x48f00, 4), (const, 0x8, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x75d438 | 93 |
| expr_187 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x75d43c | 94 |
| expr_189 | ExprNode | (unique, 0x81900, 4) (unique, 0x10000175, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x75d43c | 95 |
| expr_191 | ExprNode | (unique, 0x81f00, 4) (unique, 0x81900, 4), (const, 0x1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x75d43c | 96 |
| expr_193 | ExprNode | (unique, 0x10000175, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x75d440 | 97 |
| expr_195 | ExprNode | (register, 0x108, 1) (unique, 0x81f00, 4), (unique, 0x81f00, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x75d444 | 98 |
| expr_197 | ExprNode | None (ram, 0x75d6c0, 1), (register, 0x108, 1) | — | — |
| stmt_198 | StmtNode | load | 0x75d448 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100009fc, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x75d448 | 100 |
| expr_201 | ExprNode | (unique, 0x1000028a, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x75d448 | 101 |
| expr_203 | ExprNode | (unique, 0x10000747, 8) (unique, 0x1000028a, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x75d448 | 102 |
| expr_205 | ExprNode | (unique, 0x100009fc, 8) (unique, 0x10000747, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | load | 0x75d458 | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x75d458 | 104 |
| expr_209 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | call | 0x75d460 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8), (register... | — | — |
| stmt_212 | StmtNode | assignment | 0x75d460 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe9, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x75d460 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe9, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x75d464 | 108 |
| expr_217 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x75d464 | 109 |
| expr_219 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x75d464 | 110 |
| expr_221 | ExprNode | None (ram, 0x75d6bc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_222 | StmtNode | load | 0x75d468 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x75d468 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_226 | StmtNode | load | 0x75d46c | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x75d46c | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_230 | StmtNode | load | 0x75d474 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000de0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x75d474 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x75d474 | 117 |
| expr_235 | ExprNode | (unique, 0x10000de0, 8) (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x75d478 | 118 |
| expr_237 | ExprNode | (unique, 0x10000196, 1) (unique, 0x4a100, 1), (const, 0xf7, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x75d47c | 119 |
| expr_239 | ExprNode | (unique, 0x50c00, 4) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x75d480 | 120 |
| expr_241 | ExprNode | (unique, 0x10000195, 1) (unique, 0x10000197, 1), (const, 0x8, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x75d484 | 121 |
| expr_243 | ExprNode | (unique, 0x5a100, 1) (unique, 0x10000195, 1), (unique, 0x10000196, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x75d484 | 122 |
| expr_245 | ExprNode | (unique, 0x10000197, 1) (unique, 0x50c00, 4), (const, 0x0, 4) | — | — |
| stmt_246 | StmtNode | store | 0x75d488 | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x75d488 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 1) (unique, 0x5a100, 1), (unique, 0x5a100, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x75d488 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x102, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x75d488 | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x75d488 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x102, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x75d488 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x75d488 | 129 |
| expr_259 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_260 | StmtNode | call | 0x75d4a4 | 130 |
| expr_261 | ExprNode | (register, 0x4000, 8) (ram, 0x75cdb0, 8), (register, 0x4000, 8), (const, 0x2d... | — | — |
| stmt_262 | StmtNode | return | 0x75d4a4 | 131 |
| expr_263 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x75d4a4 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x119, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x75d4a4 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x75d4a4 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x119, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x75d4a4 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x75d4a8 | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x390, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x75d4ac | 137 |
| expr_275 | ExprNode | None (ram, 0x75d690, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x75d4b0 | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x44f, 4) | — | — |
| stmt_278 | StmtNode | branch | 0x75d4b4 | 139 |
| expr_279 | ExprNode | None (ram, 0x75d994, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | load | 0x75d4b8 | 140 |
| expr_281 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x75d4b8 | 141 |
| expr_283 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_284 | StmtNode | load | 0x75d4bc | 142 |
| expr_285 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x75d4bc | 143 |
| expr_287 | ExprNode | (unique, 0x100002ba, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x75d4bc | 144 |
| expr_289 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ba, 8), (const, 0x1, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x75d4c0 | 145 |
| expr_291 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000176, 1), (const, 0x0, 1) | — | — |
| stmt_292 | StmtNode | branch | 0x75d4c0 | 146 |
| expr_293 | ExprNode | None (ram, 0x75d994, 1), (unique, 0x30c00, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x75d4c0 | 147 |
| expr_295 | ExprNode | (unique, 0x10000176, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_296 | StmtNode | load | 0x75d4c4 | 148 |
| expr_297 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x75d4c4 | 149 |
| expr_299 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x75d4c8 | 150 |
| expr_301 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | branch | 0x75d4c8 | 151 |
| expr_303 | ExprNode | None (ram, 0x75d994, 1), (unique, 0x31600, 1) | — | — |
| stmt_304 | StmtNode | load | 0x75d4cc | 152 |
| expr_305 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x75d4cc | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x75d4d0 | 154 |
| expr_309 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x75d4d4 | 155 |
| expr_311 | ExprNode | None (ram, 0x75d994, 1), (register, 0x108, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x75d4d8 | 156 |
| expr_313 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | branch | 0x75d4d8 | 157 |
| expr_315 | ExprNode | None (ram, 0x75d994, 1), (unique, 0x31600, 1) | — | — |
| stmt_316 | StmtNode | load | 0x75d4dc | 158 |
| expr_317 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x75d4dc | 159 |
| expr_319 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x75d4e0 | 160 |
| expr_321 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000177, 1), (const, 0x0, 1) | — | — |
| stmt_322 | StmtNode | branch | 0x75d4e0 | 161 |
| expr_323 | ExprNode | None (ram, 0x75d994, 1), (unique, 0x30c00, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x75d4e0 | 162 |
| expr_325 | ExprNode | (unique, 0x10000177, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_326 | StmtNode | load | 0x75d4e4 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x75d4e4 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x634, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x75d4ec | 165 |
| expr_331 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x75d4ec | 166 |
| expr_333 | ExprNode | None (ram, 0x75d994, 1), (unique, 0x2b00, 1) | — | — |
| stmt_334 | StmtNode | load | 0x75d4f0 | 167 |
| expr_335 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x75d4f0 | 168 |
| expr_337 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x5f8, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x75d4f4 | 169 |
| expr_339 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x75d4f4 | 170 |
| expr_341 | ExprNode | None (ram, 0x75d994, 1), (unique, 0x31400, 1) | — | — |
| stmt_342 | StmtNode | call | 0x75d4f8 | 171 |
| expr_343 | ExprNode | (register, 0x4000, 1) (ram, 0x32d260, 8), (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x75d4f8 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x39e, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x75d4f8 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x39e, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x75d500 | 174 |
| expr_349 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x75d500 | 175 |
| expr_351 | ExprNode | None (ram, 0x75d994, 1), (unique, 0x31300, 1) | — | — |
| stmt_352 | StmtNode | load | 0x75d504 | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x75d504 | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_356 | StmtNode | call | 0x75d508 | 178 |
| expr_357 | ExprNode | (register, 0x4000, 1) (ram, 0x32dba0, 8), (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x75d508 | 179 |
| expr_359 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x3a6, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x75d508 | 180 |
| expr_361 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3a6, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x75d510 | 181 |
| expr_363 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x75d510 | 182 |
| expr_365 | ExprNode | None (ram, 0x75d994, 1), (unique, 0x31300, 1) | — | — |
| stmt_366 | StmtNode | load | 0x75d514 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x75d514 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_370 | StmtNode | load | 0x75d51c | 185 |
| expr_371 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x75d51c | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_374 | StmtNode | load | 0x75d520 | 187 |
| expr_375 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x75d520 | 188 |
| expr_377 | ExprNode | (unique, 0x1000030a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x75d520 | 189 |
| expr_379 | ExprNode | (unique, 0x1000075f, 8) (unique, 0x1000030a, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x75d520 | 190 |
| expr_381 | ExprNode | (unique, 0x10000a04, 8) (unique, 0x1000075f, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x75d520 | 191 |
| expr_383 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a04, 8), (const, 0x18, 8) | — | — |
| stmt_384 | StmtNode | load | 0x75d528 | 192 |
| expr_385 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x75d528 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x708, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x75d52c | 194 |
| expr_389 | ExprNode | (unique, 0x10000322, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x75d52c | 195 |
| expr_391 | ExprNode | (unique, 0x1000076f, 8) (unique, 0x10000322, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x75d52c | 196 |
| expr_393 | ExprNode | (unique, 0x10000a14, 8) (unique, 0x1000076f, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x75d52c | 197 |
| expr_395 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000a14, 8), (const, 0x8, 8) | — | — |
| stmt_396 | StmtNode | load | 0x75d540 | 198 |
| expr_397 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x75d540 | 199 |
| expr_399 | ExprNode | (unique, 0x10000332, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x75d540 | 200 |
| expr_401 | ExprNode | (unique, 0x1000077f, 8) (unique, 0x10000332, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x75d540 | 201 |
| expr_403 | ExprNode | (unique, 0x10000a24, 8) (unique, 0x1000077f, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x75d540 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000a24, 8), (const, 0x18, 8) | — | — |
| stmt_406 | StmtNode | load | 0x75d544 | 203 |
| expr_407 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000078f, 8) | — | — |
| stmt_408 | StmtNode | load | 0x75d544 | 204 |
| expr_409 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x75d544 | 205 |
| expr_411 | ExprNode | (unique, 0x10000342, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x75d544 | 206 |
| expr_413 | ExprNode | (unique, 0x10000352, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x75d544 | 207 |
| expr_415 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x75d544 | 208 |
| expr_417 | ExprNode | (unique, 0x1000078f, 8) (unique, 0x10000352, 8), (const, 0x0, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x75d544 | 209 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75d380 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x75d380 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 2 | 0x75d384 | (unique, 0x10000d90, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000d90, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x75d384 | (unique, 0x100001ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x75d384 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001ea, 8), (const, 0x10, 8) | inferred |
| 5 | 0x75d384 | (register, 0x4098, 8) = cast((unique, 0x10000d90, 8)) | (register, 0x4098, 8) | (unique, 0x10000d90, 8) | inferred |
| 6 | 0x75d38c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 7 | 0x75d38c | if ((unique, 0x31600, 1)) goto (ram, 0x75d39c, 1) |  | (ram, 0x75d39c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x75d38c | (unique, 0x10000d88, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000d88, 8) | (register, 0x4098, 8) | inferred |
| 9 | 0x75d390 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x75d390 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x54c, 8) | inferred |
| 11 | 0x75d394 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 12 | 0x75d398 | if ((register, 0x108, 1)) goto (ram, 0x75d3c4, 1) |  | (ram, 0x75d3c4, 1), (register, 0x108, 1) | inferred |
| 13 | 0x75d39c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100009f4, 8) | exact |
| 14 | 0x75d39c | (unique, 0x10000202, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 15 | 0x75d39c | (unique, 0x10000717, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x10000717, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 16 | 0x75d39c | (unique, 0x100009f4, 8) = ptrsub((unique, 0x10000717, 8), (const, 0x0, 8)) | (unique, 0x100009f4, 8) | (unique, 0x10000717, 8), (const, 0x0, 8) | inferred |
| 17 | 0x75d3ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x75d3ac | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 19 | 0x75d3b4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4008, 8)... | inferred |
| 20 | 0x75d3b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a, 4) | inferred |
| 21 | 0x75d3b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3a, 4) | inferred |
| 22 | 0x75d3b8 | (unique, 0x7e200, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x7e200, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 23 | 0x75d3b8 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 24 | 0x75d3bc | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x75d3bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 26 | 0x75d3bc | (unique, 0x10000ca0, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000ca0, 8) | (unique, 0x3b500, 8) | inferred |
| 27 | 0x75d3bc | (unique, 0x10000ca8, 8) = copy((register, 0x4098, 8)) | (unique, 0x10000ca8, 8) | (register, 0x4098, 8) | inferred |
| 28 | 0x75d3c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x75d3c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 30 | 0x75d3c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 31 | 0x75d3c8 | if ((unique, 0x31600, 1)) goto (ram, 0x75d3e0, 1) |  | (ram, 0x75d3e0, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x75d3cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x75d3cc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5a0, 8) | inferred |
| 34 | 0x75d3d0 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 35 | 0x75d3d0 | if ((unique, 0x31400, 1)) goto (ram, 0x75d3e0, 1) |  | (ram, 0x75d3e0, 1), (unique, 0x31400, 1) | inferred |
| 36 | 0x75d3d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 37 | 0x75d3d4 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 38 | 0x75d3d4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000021a, 8), (const, 0x2a, 8) | inferred |
| 39 | 0x75d3d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 40 | 0x75d3d8 | if ((unique, 0x31500, 1)) goto (ram, 0x75d3e0, 1) |  | (ram, 0x75d3e0, 1), (unique, 0x31500, 1) | inferred |
| 41 | 0x75d3dc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 42 | 0x75d3dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6e, 4) | inferred |
| 43 | 0x75d3dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6e, 4) | inferred |
| 44 | 0x75d3dc | (unique, 0x1000022a, 8) = ptrsub((register, 0x4040, 8), (const, 0x4c0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4040, 8), (const, 0x4c0, 8) | inferred |
| 45 | 0x75d3dc | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000022a, 8), (const, 0x2a, 8) | inferred |
| 46 | 0x75d3e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 47 | 0x75d3e0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 48 | 0x75d3e0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 49 | 0x75d3e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 50 | 0x75d3e4 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000174, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000174, 1), (const, 0x0, 1) | inferred |
| 51 | 0x75d3e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x75d404, 1) |  | (ram, 0x75d404, 1), (unique, 0x30c00, 1) | inferred |
| 52 | 0x75d3e4 | (unique, 0x10000174, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000174, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 53 | 0x75d3e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 54 | 0x75d3e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 55 | 0x75d3ec | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 56 | 0x75d3ec | if ((unique, 0x31600, 1)) goto (ram, 0x75d3fc, 1) |  | (ram, 0x75d3fc, 1), (unique, 0x31600, 1) | inferred |
| 57 | 0x75d3f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 58 | 0x75d3f0 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x54c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x54c, 8) | inferred |
| 59 | 0x75d3f4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x37, 4) | inferred |
| 60 | 0x75d3f8 | if ((register, 0x108, 1)) goto (ram, 0x75d404, 1) |  | (ram, 0x75d404, 1), (register, 0x108, 1) | inferred |
| 61 | 0x75d3fc | (unique, 0x74700, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x74700, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 62 | 0x75d400 | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 63 | 0x75d400 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8e, 4) | inferred |
| 64 | 0x75d400 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8e, 4) | inferred |
| 65 | 0x75d400 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 66 | 0x75d404 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 67 | 0x75d404 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 68 | 0x75d404 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 69 | 0x75d404 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x75d404 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000025a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000025a, 8), (const, 0x10, 8) | inferred |
| 71 | 0x75d408 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000026a, 8) | exact |
| 72 | 0x75d408 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 73 | 0x75d40c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 74 | 0x75d40c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 75 | 0x75d410 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 76 | 0x75d410 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 77 | 0x75d410 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x97, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x97, 4) | inferred |
| 78 | 0x75d410 | (unique, 0x10000c44, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000c44, 4) | (ram, 0xcdc558, 4) | inferred |
| 79 | 0x75d418 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x390, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x390, 4) | inferred |
| 80 | 0x75d418 | if ((unique, 0x2800, 1)) goto (ram, 0x75d4a8, 1) |  | (ram, 0x75d4a8, 1), (unique, 0x2800, 1) | inferred |
| 81 | 0x75d41c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c5, 4) | inferred |
| 82 | 0x75d420 | if ((register, 0x108, 1)) goto (ram, 0x75d648, 1) |  | (ram, 0x75d648, 1), (register, 0x108, 1) | inferred |
| 83 | 0x75d424 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2d4, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2d4, 4) | inferred |
| 84 | 0x75d428 | if ((register, 0x108, 1)) goto (ram, 0x75d994, 1) |  | (ram, 0x75d994, 1), (register, 0x108, 1) | inferred |
| 85 | 0x75d42c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x75d42c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 87 | 0x75d430 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000dd8, 8) | exact |
| 88 | 0x75d430 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 89 | 0x75d430 | (unique, 0x10000dd8, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000dd8, 8) | (unique, 0xc000, 8) | inferred |
| 90 | 0x75d434 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 91 | 0x75d434 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 92 | 0x75d438 | (unique, 0x81900, 4) = int_right((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x81900, 4) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 93 | 0x75d438 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 94 | 0x75d43c | (unique, 0x81900, 4) = int_zext((unique, 0x10000175, 1)) | (unique, 0x81900, 4) | (unique, 0x10000175, 1) | inferred |
| 95 | 0x75d43c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x1, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x1, 4) | inferred |
| 96 | 0x75d43c | (unique, 0x10000175, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000175, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 97 | 0x75d440 | (register, 0x108, 1) = int_notequal((unique, 0x81f00, 4), (unique, 0x81f00, 4)) | (register, 0x108, 1) | (unique, 0x81f00, 4), (unique, 0x81f00, 4) | inferred |
| 98 | 0x75d444 | if ((register, 0x108, 1)) goto (ram, 0x75d6c0, 1) |  | (ram, 0x75d6c0, 1), (register, 0x108, 1) | inferred |
| 99 | 0x75d448 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100009fc, 8) | exact |
| 100 | 0x75d448 | (unique, 0x1000028a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000028a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 101 | 0x75d448 | (unique, 0x10000747, 8) = ptrsub((unique, 0x1000028a, 8), (const, 0x0, 8)) | (unique, 0x10000747, 8) | (unique, 0x1000028a, 8), (const, 0x0, 8) | inferred |
| 102 | 0x75d448 | (unique, 0x100009fc, 8) = ptrsub((unique, 0x10000747, 8), (const, 0x0, 8)) | (unique, 0x100009fc, 8) | (unique, 0x10000747, 8), (const, 0x0, 8) | inferred |
| 103 | 0x75d458 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 104 | 0x75d458 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 105 | 0x75d460 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4008, 8)... | inferred |
| 106 | 0x75d460 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe9, 4) | inferred |
| 107 | 0x75d460 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe9, 4) | inferred |
| 108 | 0x75d464 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 109 | 0x75d464 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 110 | 0x75d464 | if ((unique, 0x30c00, 1)) goto (ram, 0x75d6bc, 1) |  | (ram, 0x75d6bc, 1), (unique, 0x30c00, 1) | inferred |
| 111 | 0x75d468 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 112 | 0x75d468 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 113 | 0x75d46c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x75d46c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 115 | 0x75d474 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000de0, 8) | exact |
| 116 | 0x75d474 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 117 | 0x75d474 | (unique, 0x10000de0, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000de0, 8) | (unique, 0xc000, 8) | inferred |
| 118 | 0x75d478 | (unique, 0x10000196, 1) = int_and((unique, 0x4a100, 1), (const, 0xf7, 1)) | (unique, 0x10000196, 1) | (unique, 0x4a100, 1), (const, 0xf7, 1) | inferred |
| 119 | 0x75d47c | (unique, 0x50c00, 4) = int_right((unique, 0x48f00, 4), (const, 0x5, 4)) | (unique, 0x50c00, 4) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 120 | 0x75d480 | (unique, 0x10000195, 1) = int_and((unique, 0x10000197, 1), (const, 0x8, 1)) | (unique, 0x10000195, 1) | (unique, 0x10000197, 1), (const, 0x8, 1) | inferred |
| 121 | 0x75d484 | (unique, 0x5a100, 1) = int_or((unique, 0x10000195, 1), (unique, 0x10000196, 1)) | (unique, 0x5a100, 1) | (unique, 0x10000195, 1), (unique, 0x10000196, 1) | inferred |
| 122 | 0x75d484 | (unique, 0x10000197, 1) = subpiece((unique, 0x50c00, 4), (const, 0x0, 4)) | (unique, 0x10000197, 1) | (unique, 0x50c00, 4), (const, 0x0, 4) | inferred |
| 123 | 0x75d488 | *((unique, 0xbc00, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x4040, 1) | exact |
| 124 | 0x75d488 | (register, 0x4040, 1) = phi((unique, 0x5a100, 1), (unique, 0x5a100, 1)) | (register, 0x4040, 1) | (unique, 0x5a100, 1), (unique, 0x5a100, 1) | inferred |
| 125 | 0x75d488 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x102, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x102, 4) | inferred |
| 126 | 0x75d488 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 127 | 0x75d488 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x102, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x102, 4) | inferred |
| 128 | 0x75d488 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 129 | 0x75d488 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 130 | 0x75d4a4 | (register, 0x4000, 8) = (ram, 0x75cdb0, 8)((register, 0x4000, 8), (const, 0x2d4, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x75cdb0, 8), (register, 0x4000, 8), (const, 0x2d4, 4), (regi... | inferred |
| 131 | 0x75d4a4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 132 | 0x75d4a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x119, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x119, 4) | inferred |
| 133 | 0x75d4a4 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 134 | 0x75d4a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x119, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x119, 4) | inferred |
| 135 | 0x75d4a4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 136 | 0x75d4a8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x390, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x390, 4) | inferred |
| 137 | 0x75d4ac | if ((register, 0x108, 1)) goto (ram, 0x75d690, 1) |  | (ram, 0x75d690, 1), (register, 0x108, 1) | inferred |
| 138 | 0x75d4b0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x44f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x44f, 4) | inferred |
| 139 | 0x75d4b4 | if ((register, 0x108, 1)) goto (ram, 0x75d994, 1) |  | (ram, 0x75d994, 1), (register, 0x108, 1) | inferred |
| 140 | 0x75d4b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 141 | 0x75d4b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 142 | 0x75d4bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 143 | 0x75d4bc | (unique, 0x100002ba, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100002ba, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 144 | 0x75d4bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ba, 8), (const, 0x1, 8) | inferred |
| 145 | 0x75d4c0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000176, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000176, 1), (const, 0x0, 1) | inferred |
| 146 | 0x75d4c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x75d994, 1) |  | (ram, 0x75d994, 1), (unique, 0x30c00, 1) | inferred |
| 147 | 0x75d4c0 | (unique, 0x10000176, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000176, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 148 | 0x75d4c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 149 | 0x75d4c4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 150 | 0x75d4c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 151 | 0x75d4c8 | if ((unique, 0x31600, 1)) goto (ram, 0x75d994, 1) |  | (ram, 0x75d994, 1), (unique, 0x31600, 1) | inferred |
| 152 | 0x75d4cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x75d4cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 154 | 0x75d4d0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 155 | 0x75d4d4 | if ((register, 0x108, 1)) goto (ram, 0x75d994, 1) |  | (ram, 0x75d994, 1), (register, 0x108, 1) | inferred |
| 156 | 0x75d4d8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 157 | 0x75d4d8 | if ((unique, 0x31600, 1)) goto (ram, 0x75d994, 1) |  | (ram, 0x75d994, 1), (unique, 0x31600, 1) | inferred |
| 158 | 0x75d4dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 159 | 0x75d4dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 160 | 0x75d4e0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000177, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000177, 1), (const, 0x0, 1) | inferred |
| 161 | 0x75d4e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x75d994, 1) |  | (ram, 0x75d994, 1), (unique, 0x30c00, 1) | inferred |
| 162 | 0x75d4e0 | (unique, 0x10000177, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000177, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 163 | 0x75d4e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 164 | 0x75d4e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x634, 8) | inferred |
| 165 | 0x75d4ec | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 166 | 0x75d4ec | if ((unique, 0x2b00, 1)) goto (ram, 0x75d994, 1) |  | (ram, 0x75d994, 1), (unique, 0x2b00, 1) | inferred |
| 167 | 0x75d4f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 168 | 0x75d4f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x5f8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x5f8, 8) | inferred |
| 169 | 0x75d4f4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 170 | 0x75d4f4 | if ((unique, 0x31400, 1)) goto (ram, 0x75d994, 1) |  | (ram, 0x75d994, 1), (unique, 0x31400, 1) | inferred |
| 171 | 0x75d4f8 | (register, 0x4000, 1) = (ram, 0x32d260, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32d260, 8), (register, 0x4000, 8) | inferred |
| 172 | 0x75d4f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39e, 4) | inferred |
| 173 | 0x75d4f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x39e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x39e, 4) | inferred |
| 174 | 0x75d500 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 175 | 0x75d500 | if ((unique, 0x31300, 1)) goto (ram, 0x75d994, 1) |  | (ram, 0x75d994, 1), (unique, 0x31300, 1) | inferred |
| 176 | 0x75d504 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x75d504 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 178 | 0x75d508 | (register, 0x4000, 1) = (ram, 0x32dba0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32dba0, 8), (register, 0x4000, 8) | inferred |
| 179 | 0x75d508 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a6, 4) | inferred |
| 180 | 0x75d508 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3a6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3a6, 4) | inferred |
| 181 | 0x75d510 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 182 | 0x75d510 | if ((unique, 0x31300, 1)) goto (ram, 0x75d994, 1) |  | (ram, 0x75d994, 1), (unique, 0x31300, 1) | inferred |
| 183 | 0x75d514 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x75d514 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 185 | 0x75d51c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 186 | 0x75d51c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 187 | 0x75d520 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x75d520 | (unique, 0x1000030a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 189 | 0x75d520 | (unique, 0x1000075f, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x0, 8)) | (unique, 0x1000075f, 8) | (unique, 0x1000030a, 8), (const, 0x0, 8) | inferred |
| 190 | 0x75d520 | (unique, 0x10000a04, 8) = ptrsub((unique, 0x1000075f, 8), (const, 0x0, 8)) | (unique, 0x10000a04, 8) | (unique, 0x1000075f, 8), (const, 0x0, 8) | inferred |
| 191 | 0x75d520 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a04, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a04, 8), (const, 0x18, 8) | inferred |
| 192 | 0x75d528 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 193 | 0x75d528 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 194 | 0x75d52c | (unique, 0x10000322, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000322, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 195 | 0x75d52c | (unique, 0x1000076f, 8) = ptrsub((unique, 0x10000322, 8), (const, 0x0, 8)) | (unique, 0x1000076f, 8) | (unique, 0x10000322, 8), (const, 0x0, 8) | inferred |
| 196 | 0x75d52c | (unique, 0x10000a14, 8) = ptrsub((unique, 0x1000076f, 8), (const, 0x0, 8)) | (unique, 0x10000a14, 8) | (unique, 0x1000076f, 8), (const, 0x0, 8) | inferred |
| 197 | 0x75d52c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000a14, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a14, 8), (const, 0x8, 8) | inferred |
| 198 | 0x75d540 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 199 | 0x75d540 | (unique, 0x10000332, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 200 | 0x75d540 | (unique, 0x1000077f, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x1000077f, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 201 | 0x75d540 | (unique, 0x10000a24, 8) = ptrsub((unique, 0x1000077f, 8), (const, 0x0, 8)) | (unique, 0x10000a24, 8) | (unique, 0x1000077f, 8), (const, 0x0, 8) | inferred |
| 202 | 0x75d540 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a24, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a24, 8), (const, 0x18, 8) | inferred |
| 203 | 0x75d544 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000078f, 8) | exact |
| 204 | 0x75d544 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 205 | 0x75d544 | (unique, 0x10000342, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 206 | 0x75d544 | (unique, 0x10000352, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 207 | 0x75d544 | (unique, 0x1000035a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 208 | 0x75d544 | (unique, 0x1000078f, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x1000078f, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 209 | 0x75d544 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000342, 8), (const, 0x68, 8) | inferred |
| 210 | 0x75d544 | (unique, 0x1000079f, 8) = ptrsub((unique, 0x1000035a, 8), (const, 0x68, 8)) | (unique, 0x1000079f, 8) | (unique, 0x1000035a, 8), (const, 0x68, 8) | inferred |
| 211 | 0x75d544 | (unique, 0x10000a34, 8) = ptrsub((unique, 0x1000079f, 8), (const, 0x0, 8)) | (unique, 0x10000a34, 8) | (unique, 0x1000079f, 8), (const, 0x0, 8) | inferred |
| 212 | 0x75d544 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000a34, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000a34, 8), (const, 0x4, 8) | inferred |
| 213 | 0x75d548 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 214 | 0x75d548 | (unique, 0x1000036a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 215 | 0x75d548 | (unique, 0x100007af, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x68, 8)) | (unique, 0x100007af, 8) | (unique, 0x1000036a, 8), (const, 0x68, 8) | inferred |
| 216 | 0x75d548 | (unique, 0x10000a44, 8) = ptrsub((unique, 0x100007af, 8), (const, 0x0, 8)) | (unique, 0x10000a44, 8) | (unique, 0x100007af, 8), (const, 0x0, 8) | inferred |
| 217 | 0x75d548 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a44, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a44, 8), (const, 0x8, 8) | inferred |
| 218 | 0x75d54c | (unique, 0x1000037a, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000037a, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 219 | 0x75d54c | (unique, 0x100007bf, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x0, 8)) | (unique, 0x100007bf, 8) | (unique, 0x1000037a, 8), (const, 0x0, 8) | inferred |
| 220 | 0x75d54c | (unique, 0x10000a54, 8) = ptrsub((unique, 0x100007bf, 8), (const, 0x0, 8)) | (unique, 0x10000a54, 8) | (unique, 0x100007bf, 8), (const, 0x0, 8) | inferred |
| 221 | 0x75d54c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000a54, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a54, 8), (const, 0x8, 8) | inferred |
| 222 | 0x75d550 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 223 | 0x75d554 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 224 | 0x75d558 | (register, 0x5080, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 225 | 0x75d55c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 226 | 0x75d55c | (unique, 0x3b500, 8) = phi((unique, 0x10000c70, 8), (unique, 0x10000c78, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c70, 8), (unique, 0x10000c78, 8) | inferred |
| 227 | 0x75d55c | (unique, 0x10000c70, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c70, 8) | (unique, 0x23700, 8) | inferred |
| 228 | 0x75d55c | (unique, 0x10000c78, 8) = copy((unique, 0x10000db8, 8)) | (unique, 0x10000c78, 8) | (unique, 0x10000db8, 8) | inferred |
| 229 | 0x75d55c | (unique, 0x10000db8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000db8, 8) | (unique, 0x23700, 8) | inferred |
| 230 | 0x75d560 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 231 | 0x75d564 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 232 | 0x75d568 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x75d568 | (unique, 0x1000039a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 234 | 0x75d568 | (unique, 0x100007cf, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x100007cf, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 235 | 0x75d568 | (unique, 0x10000a64, 8) = ptrsub((unique, 0x100007cf, 8), (const, 0x0, 8)) | (unique, 0x10000a64, 8) | (unique, 0x100007cf, 8), (const, 0x0, 8) | inferred |
| 236 | 0x75d568 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a64, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a64, 8), (const, 0x18, 8) | inferred |
| 237 | 0x75d56c | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 238 | 0x75d56c | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 239 | 0x75d570 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 240 | 0x75d570 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 241 | 0x75d574 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 242 | 0x75d574 | (unique, 0x3b500, 8) = phi((unique, 0x10000c60, 8), (unique, 0x10000c68, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c60, 8), (unique, 0x10000c68, 8) | inferred |
| 243 | 0x75d574 | (unique, 0x10000c60, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c60, 8) | (unique, 0x23700, 8) | inferred |
| 244 | 0x75d574 | (unique, 0x10000c68, 8) = copy((unique, 0x10000dc0, 8)) | (unique, 0x10000c68, 8) | (unique, 0x10000dc0, 8) | inferred |
| 245 | 0x75d574 | (unique, 0x10000dc0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000dc0, 8) | (unique, 0x23700, 8) | inferred |
| 246 | 0x75d578 | (register, 0x5000, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0xcdc580, 4), (register, 0x5060, 4) | inferred |
| 247 | 0x75d57c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000a74, 8) | exact |
| 248 | 0x75d57c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 249 | 0x75d57c | (unique, 0x100003aa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 250 | 0x75d57c | (unique, 0x100003b2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003b2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 251 | 0x75d57c | (unique, 0x100007df, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 8)) | (unique, 0x100007df, 8) | (unique, 0x100003aa, 8), (const, 0x0, 8) | inferred |
| 252 | 0x75d57c | (unique, 0x100007e7, 8) = ptrsub((unique, 0x100003b2, 8), (const, 0x0, 8)) | (unique, 0x100007e7, 8) | (unique, 0x100003b2, 8), (const, 0x0, 8) | inferred |
| 253 | 0x75d57c | (unique, 0x10000a74, 8) = ptrsub((unique, 0x100007df, 8), (const, 0x0, 8)) | (unique, 0x10000a74, 8) | (unique, 0x100007df, 8), (const, 0x0, 8) | inferred |
| 254 | 0x75d57c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007e7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007e7, 8), (const, 0x4, 8) | inferred |
| 255 | 0x75d580 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x42480000, 4) | inferred |
| 256 | 0x75d584 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000a84, 8) | exact |
| 257 | 0x75d584 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 258 | 0x75d584 | (unique, 0x100003c2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003c2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 259 | 0x75d584 | (unique, 0x100003ca, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 260 | 0x75d584 | (unique, 0x100007f7, 8) = ptrsub((unique, 0x100003c2, 8), (const, 0x0, 8)) | (unique, 0x100007f7, 8) | (unique, 0x100003c2, 8), (const, 0x0, 8) | inferred |
| 261 | 0x75d584 | (unique, 0x100007ff, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x0, 8)) | (unique, 0x100007ff, 8) | (unique, 0x100003ca, 8), (const, 0x0, 8) | inferred |
| 262 | 0x75d584 | (unique, 0x10000a84, 8) = ptrsub((unique, 0x100007f7, 8), (const, 0x0, 8)) | (unique, 0x10000a84, 8) | (unique, 0x100007f7, 8), (const, 0x0, 8) | inferred |
| 263 | 0x75d584 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007ff, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007ff, 8), (const, 0x4, 8) | inferred |
| 264 | 0x75d588 | (unique, 0x100003da, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 265 | 0x75d588 | (unique, 0x1000080f, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x1000080f, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 266 | 0x75d588 | (unique, 0x10000a94, 8) = ptrsub((unique, 0x1000080f, 8), (const, 0x0, 8)) | (unique, 0x10000a94, 8) | (unique, 0x1000080f, 8), (const, 0x0, 8) | inferred |
| 267 | 0x75d588 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000a94, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a94, 8), (const, 0x8, 8) | inferred |
| 268 | 0x75d58c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 269 | 0x75d590 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 270 | 0x75d594 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 271 | 0x75d594 | (unique, 0x3b500, 8) = phi((unique, 0x10000c50, 8), (unique, 0x10000c58, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c50, 8), (unique, 0x10000c58, 8) | inferred |
| 272 | 0x75d594 | (unique, 0x10000c50, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c50, 8) | (unique, 0x23700, 8) | inferred |
| 273 | 0x75d594 | (unique, 0x10000c58, 8) = copy((unique, 0x10000dc8, 8)) | (unique, 0x10000c58, 8) | (unique, 0x10000dc8, 8) | inferred |
| 274 | 0x75d594 | (unique, 0x10000dc8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000dc8, 8) | (unique, 0x23700, 8) | inferred |
| 275 | 0x75d59c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 276 | 0x75d59c | (unique, 0x100003f2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 277 | 0x75d59c | (unique, 0x1000081f, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x0, 8)) | (unique, 0x1000081f, 8) | (unique, 0x100003f2, 8), (const, 0x0, 8) | inferred |
| 278 | 0x75d59c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000081f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000081f, 8), (const, 0x8, 8) | inferred |
| 279 | 0x75d5a0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 280 | 0x75d5a0 | (unique, 0x10000402, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000402, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 281 | 0x75d5a0 | (unique, 0x1000082f, 8) = ptrsub((unique, 0x10000402, 8), (const, 0x0, 8)) | (unique, 0x1000082f, 8) | (unique, 0x10000402, 8), (const, 0x0, 8) | inferred |
| 282 | 0x75d5a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000082f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000082f, 8), (const, 0x8, 8) | inferred |
| 283 | 0x75d5a4 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x5060, 4) | inferred |
| 284 | 0x75d5a8 | (register, 0x5080, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 285 | 0x75d5ac | (register, 0x50a0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 286 | 0x75d5b0 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 287 | 0x75d5b0 | (register, 0x5080, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 288 | 0x75d5b4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 289 | 0x75d5b8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 290 | 0x75d5b8 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 291 | 0x75d5bc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x10000ab4, 8) | exact |
| 292 | 0x75d5bc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 293 | 0x75d5bc | (unique, 0x10000412, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000412, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 294 | 0x75d5bc | (unique, 0x1000041a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 295 | 0x75d5bc | (unique, 0x1000083f, 8) = ptrsub((unique, 0x10000412, 8), (const, 0x0, 8)) | (unique, 0x1000083f, 8) | (unique, 0x10000412, 8), (const, 0x0, 8) | inferred |
| 296 | 0x75d5bc | (unique, 0x10000847, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x0, 8)) | (unique, 0x10000847, 8) | (unique, 0x1000041a, 8), (const, 0x0, 8) | inferred |
| 297 | 0x75d5bc | (unique, 0x10000ab4, 8) = ptrsub((unique, 0x1000083f, 8), (const, 0x0, 8)) | (unique, 0x10000ab4, 8) | (unique, 0x1000083f, 8), (const, 0x0, 8) | inferred |
| 298 | 0x75d5bc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000847, 8), (const, 0x4, 8) | inferred |
| 299 | 0x75d5c0 | (register, 0x5020, 4) = float_sub((register, 0x50a0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (register, 0x5020, 4) | inferred |
| 300 | 0x75d5c4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 301 | 0x75d5c4 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 302 | 0x75d5c4 | (unique, 0x10000857, 8) = ptrsub((unique, 0x1000042a, 8), (const, 0x0, 8)) | (unique, 0x10000857, 8) | (unique, 0x1000042a, 8), (const, 0x0, 8) | inferred |
| 303 | 0x75d5c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000857, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000857, 8), (const, 0x8, 8) | inferred |
| 304 | 0x75d5cc | (register, 0x5060, 4) = float_sub((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 305 | 0x75d5d0 | (register, 0x5060, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 306 | 0x75d5d4 | (register, 0x5040, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 307 | 0x75d5dc | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 308 | 0x75d5dc | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 309 | 0x75d5e0 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 310 | 0x75d5e0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 311 | 0x75d5f4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41800000, 4) | inferred |
| 312 | 0x75d5f8 | if ((register, 0x100, 1)) goto (ram, 0x75d994, 1) |  | (ram, 0x75d994, 1), (register, 0x100, 1) | inferred |
| 313 | 0x75d600 | if ((unique, 0x100001b9, 1)) goto (ram, 0x75d994, 1) |  | (ram, 0x75d994, 1), (unique, 0x100001b9, 1) | inferred |
| 314 | 0x75d600 | (unique, 0x10000181, 1) = float_less((const, 0x42c80000, 4), (register, 0x5020, 4)) | (unique, 0x10000181, 1) | (const, 0x42c80000, 4), (register, 0x5020, 4) | inferred |
| 315 | 0x75d600 | (unique, 0x10000182, 1) = float_less((const, 0x3f800000, 4), (register, 0x5000, 4)) | (unique, 0x10000182, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 316 | 0x75d600 | (unique, 0x100001b9, 1) = bool_or((unique, 0x10000181, 1), (unique, 0x10000182, 1)) | (unique, 0x100001b9, 1) | (unique, 0x10000181, 1), (unique, 0x10000182, 1) | inferred |
| 317 | 0x75d604 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000acc, 8) | exact |
| 318 | 0x75d604 | (unique, 0x1000043a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 319 | 0x75d604 | (unique, 0x10000867, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x0, 8)) | (unique, 0x10000867, 8) | (unique, 0x1000043a, 8), (const, 0x0, 8) | inferred |
| 320 | 0x75d604 | (unique, 0x10000acc, 8) = ptrsub((unique, 0x10000867, 8), (const, 0x0, 8)) | (unique, 0x10000acc, 8) | (unique, 0x10000867, 8), (const, 0x0, 8) | inferred |
| 321 | 0x75d614 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 322 | 0x75d614 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 323 | 0x75d61c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4008, 8)... | inferred |
| 324 | 0x75d61c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4f3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4f3, 4) | inferred |
| 325 | 0x75d61c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4f3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4f3, 4) | inferred |
| 326 | 0x75d620 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 327 | 0x75d620 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 328 | 0x75d620 | if ((unique, 0x30c00, 1)) goto (ram, 0x75d994, 1) |  | (ram, 0x75d994, 1), (unique, 0x30c00, 1) | inferred |
| 329 | 0x75d624 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 330 | 0x75d624 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 331 | 0x75d62c | (ram, 0x32f0c0, 8)((register, 0x4000, 8), (const, 0x6, 4)) |  | (ram, 0x32f0c0, 8), (register, 0x4000, 8), (const, 0x6, 4) | inferred |
| 332 | 0x75d62c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4ff, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4ff, 4) | inferred |
| 333 | 0x75d62c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x4ff, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x4ff, 4) | inferred |
| 334 | 0x75d634 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 335 | 0x75d634 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x504, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x504, 4) | inferred |
| 336 | 0x75d634 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x504, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x504, 4) | inferred |
| 337 | 0x75d638 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 338 | 0x75d638 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 339 | 0x75d640 | (ram, 0x32a870, 8)((unique, 0x10000dd0, 8), (register, 0x4008, 8)) |  | (ram, 0x32a870, 8), (unique, 0x10000dd0, 8), (register, 0x4008, 8) | inferred |
| 340 | 0x75d640 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x509, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x509, 4) | inferred |
| 341 | 0x75d640 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x509, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x509, 4) | inferred |
| 342 | 0x75d640 | (unique, 0x10000dd0, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000dd0, 8) | (register, 0x4000, 8) | inferred |
| 343 | 0x75d644 | branch((ram, 0x75d994, 1)) |  | (ram, 0x75d994, 1) | inferred |
| 344 | 0x75d644 | (unique, 0x10000d60, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000d60, 8) | (register, 0x4000, 8) | inferred |
| 345 | 0x75d648 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 346 | 0x75d648 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 347 | 0x75d64c | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000017d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000017d, 1), (const, 0x0, 1) | inferred |
| 348 | 0x75d64c | if ((unique, 0x30c00, 1)) goto (ram, 0x75d994, 1) |  | (ram, 0x75d994, 1), (unique, 0x30c00, 1) | inferred |
| 349 | 0x75d64c | (unique, 0x1000017c, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000017c, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 350 | 0x75d64c | (unique, 0x1000017d, 1) = int_and((unique, 0x1000017c, 1), (const, 0x1, 1)) | (unique, 0x1000017d, 1) | (unique, 0x1000017c, 1), (const, 0x1, 1) | inferred |
| 351 | 0x75d650 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000136, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000136, 1), (const, 0x0, 1) | inferred |
| 352 | 0x75d650 | if ((unique, 0x30c00, 1)) goto (ram, 0x75d704, 1) |  | (ram, 0x75d704, 1), (unique, 0x30c00, 1) | inferred |
| 353 | 0x75d650 | (unique, 0x10000136, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000136, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 354 | 0x75d654 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000ad4, 8) | exact |
| 355 | 0x75d654 | (unique, 0x1000045a, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 356 | 0x75d654 | (unique, 0x10000877, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x0, 8)) | (unique, 0x10000877, 8) | (unique, 0x1000045a, 8), (const, 0x0, 8) | inferred |
| 357 | 0x75d654 | (unique, 0x10000ad4, 8) = ptrsub((unique, 0x10000877, 8), (const, 0x0, 8)) | (unique, 0x10000ad4, 8) | (unique, 0x10000877, 8), (const, 0x0, 8) | inferred |
| 358 | 0x75d664 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 359 | 0x75d664 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 360 | 0x75d66c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4008, 8)... | inferred |
| 361 | 0x75d66c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x159, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x159, 4) | inferred |
| 362 | 0x75d66c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x159, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x159, 4) | inferred |
| 363 | 0x75d670 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 364 | 0x75d670 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 365 | 0x75d670 | if ((unique, 0x30c00, 1)) goto (ram, 0x75d994, 1) |  | (ram, 0x75d994, 1), (unique, 0x30c00, 1) | inferred |
| 366 | 0x75d674 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 367 | 0x75d674 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 368 | 0x75d678 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000adc, 8) | exact |
| 369 | 0x75d678 | (unique, 0x1000046a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 370 | 0x75d678 | (unique, 0x10000887, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 8)) | (unique, 0x10000887, 8) | (unique, 0x1000046a, 8), (const, 0x0, 8) | inferred |
| 371 | 0x75d678 | (unique, 0x10000adc, 8) = ptrsub((unique, 0x10000887, 8), (const, 0x0, 8)) | (unique, 0x10000adc, 8) | (unique, 0x10000887, 8), (const, 0x0, 8) | inferred |
| 372 | 0x75d680 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xfd, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xfd, 1) | inferred |
| 373 | 0x75d684 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 374 | 0x75d684 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x169, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x169, 4) | inferred |
| 375 | 0x75d684 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x169, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x169, 4) | inferred |
| 376 | 0x75d684 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 377 | 0x75d688 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 378 | 0x75d688 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 379 | 0x75d68c | branch((ram, 0x75d97c, 1)) |  | (ram, 0x75d97c, 1) | inferred |
| 380 | 0x75d690 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 381 | 0x75d690 | (unique, 0x1000047a, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000047a, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 382 | 0x75d690 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000047a, 8), (const, 0x8, 8) | inferred |
| 383 | 0x75d694 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 384 | 0x75d694 | if ((unique, 0x31500, 1)) goto (ram, 0x75d994, 1) |  | (ram, 0x75d994, 1), (unique, 0x31500, 1) | inferred |
| 385 | 0x75d698 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 386 | 0x75d698 | (unique, 0x1000048a, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000048a, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 387 | 0x75d698 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000048a, 8), (const, 0x9, 8) | inferred |
| 388 | 0x75d69c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 389 | 0x75d69c | if ((unique, 0x31500, 1)) goto (ram, 0x75d81c, 1) |  | (ram, 0x75d81c, 1), (unique, 0x31500, 1) | inferred |
| 390 | 0x75d6ac | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 391 | 0x75d6ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51e, 4) | inferred |
| 392 | 0x75d6ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x51e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x51e, 4) | inferred |
| 393 | 0x75d6ac | (unique, 0x1000049a, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0x1000049a, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 394 | 0x75d6ac | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000049a, 8), (const, 0x9, 8) | inferred |
| 395 | 0x75d6b4 | *((unique, 0x100004b2, 8)) = (unique, 0x10000c44, 4) |  | (const, 0x1b1, 4), (unique, 0x100004b2, 8), (unique, 0x10000c44, 4) | exact |
| 396 | 0x75d6b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x521, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x521, 4) | inferred |
| 397 | 0x75d6b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x521, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x521, 4) | inferred |
| 398 | 0x75d6b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x3c, 8) | inferred |
| 399 | 0x75d6b4 | (unique, 0x100004b2, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 400 | 0x75d6b8 | branch((ram, 0x75d82c, 1)) |  | (ram, 0x75d82c, 1) | inferred |
| 401 | 0x75d6b8 | (unique, 0x10000d80, 4) = copy((unique, 0x10000c44, 4)) | (unique, 0x10000d80, 4) | (unique, 0x10000c44, 4) | inferred |
| 402 | 0x75d6bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 403 | 0x75d6bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 404 | 0x75d6c0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000018c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000018c, 1), (const, 0x0, 1) | inferred |
| 405 | 0x75d6c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x75d994, 1) |  | (ram, 0x75d994, 1), (unique, 0x30c00, 1) | inferred |
| 406 | 0x75d6c0 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 407 | 0x75d6c0 | (unique, 0x1000018b, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000018b, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 408 | 0x75d6c0 | (unique, 0x1000018c, 1) = int_and((unique, 0x1000018b, 1), (const, 0x1, 1)) | (unique, 0x1000018c, 1) | (unique, 0x1000018b, 1), (const, 0x1, 1) | inferred |
| 409 | 0x75d6c0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 410 | 0x75d6c0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 411 | 0x75d6c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000ae4, 8) | exact |
| 412 | 0x75d6c4 | (unique, 0x100004c2, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100004c2, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 413 | 0x75d6c4 | (unique, 0x100008a7, 8) = ptrsub((unique, 0x100004c2, 8), (const, 0x0, 8)) | (unique, 0x100008a7, 8) | (unique, 0x100004c2, 8), (const, 0x0, 8) | inferred |
| 414 | 0x75d6c4 | (unique, 0x10000ae4, 8) = ptrsub((unique, 0x100008a7, 8), (const, 0x0, 8)) | (unique, 0x10000ae4, 8) | (unique, 0x100008a7, 8), (const, 0x0, 8) | inferred |
| 415 | 0x75d6d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 416 | 0x75d6d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 417 | 0x75d6dc | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8), (register, 0x4008, 8)... | inferred |
| 418 | 0x75d6dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12d, 4) | inferred |
| 419 | 0x75d6dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12d, 4) | inferred |
| 420 | 0x75d6e0 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 421 | 0x75d6e0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 422 | 0x75d6e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x75d994, 1) |  | (ram, 0x75d994, 1), (unique, 0x30c00, 1) | inferred |
| 423 | 0x75d6e8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x78, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x78, 8) | inferred |
| 424 | 0x75d6e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x137, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x137, 4) | inferred |
| 425 | 0x75d6e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x137, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x137, 4) | inferred |
| 426 | 0x75d6ec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 427 | 0x75d6ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 428 | 0x75d6fc | (ram, 0x31c520, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8), (const, 0x0, 1)) |  | (ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 429 | 0x75d6fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13f, 4) | inferred |
| 430 | 0x75d6fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13f, 4) | inferred |
| 431 | 0x75d700 | branch((ram, 0x75d994, 1)) |  | (ram, 0x75d994, 1) | inferred |
| 432 | 0x75d700 | (unique, 0x10000cc8, 8) = copy((register, 0x4000, 8)) | (unique, 0x10000cc8, 8) | (register, 0x4000, 8) | inferred |
| 433 | 0x75d704 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 434 | 0x75d704 | (unique, 0x100004d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100004d2, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 435 | 0x75d704 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004d2, 8), (const, 0x8, 8) | inferred |
| 436 | 0x75d708 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 437 | 0x75d708 | if ((unique, 0x31500, 1)) goto (ram, 0x75d894, 1) |  | (ram, 0x75d894, 1), (unique, 0x31500, 1) | inferred |
| 438 | 0x75d70c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 439 | 0x75d70c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 440 | 0x75d710 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 441 | 0x75d710 | (unique, 0x100004ea, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100004ea, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 442 | 0x75d710 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004ea, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004ea, 8), (const, 0x1, 8) | inferred |
| 443 | 0x75d714 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000017e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000017e, 1), (const, 0x0, 1) | inferred |
| 444 | 0x75d714 | if ((unique, 0x30c00, 1)) goto (ram, 0x75d8fc, 1) |  | (ram, 0x75d8fc, 1), (unique, 0x30c00, 1) | inferred |
| 445 | 0x75d714 | (unique, 0x1000017e, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000017e, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 446 | 0x75d718 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 447 | 0x75d718 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 448 | 0x75d71c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 449 | 0x75d71c | if ((unique, 0x31600, 1)) goto (ram, 0x75d8fc, 1) |  | (ram, 0x75d8fc, 1), (unique, 0x31600, 1) | inferred |
| 450 | 0x75d720 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 451 | 0x75d720 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 452 | 0x75d724 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 453 | 0x75d728 | if ((register, 0x108, 1)) goto (ram, 0x75d8fc, 1) |  | (ram, 0x75d8fc, 1), (register, 0x108, 1) | inferred |
| 454 | 0x75d72c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 455 | 0x75d72c | (unique, 0x1000050a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000050a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 456 | 0x75d72c | (unique, 0x100008c7, 8) = ptrsub((unique, 0x1000050a, 8), (const, 0x0, 8)) | (unique, 0x100008c7, 8) | (unique, 0x1000050a, 8), (const, 0x0, 8) | inferred |
| 457 | 0x75d72c | (unique, 0x10000aec, 8) = ptrsub((unique, 0x100008c7, 8), (const, 0x0, 8)) | (unique, 0x10000aec, 8) | (unique, 0x100008c7, 8), (const, 0x0, 8) | inferred |
| 458 | 0x75d72c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000aec, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000aec, 8), (const, 0x18, 8) | inferred |
| 459 | 0x75d730 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 460 | 0x75d730 | (unique, 0x1000051a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000051a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 461 | 0x75d730 | (unique, 0x100008d7, 8) = ptrsub((unique, 0x1000051a, 8), (const, 0x0, 8)) | (unique, 0x100008d7, 8) | (unique, 0x1000051a, 8), (const, 0x0, 8) | inferred |
| 462 | 0x75d730 | (unique, 0x10000afc, 8) = ptrsub((unique, 0x100008d7, 8), (const, 0x0, 8)) | (unique, 0x10000afc, 8) | (unique, 0x100008d7, 8), (const, 0x0, 8) | inferred |
| 463 | 0x75d730 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000afc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000afc, 8), (const, 0x18, 8) | inferred |
| 464 | 0x75d734 | (unique, 0x1000052a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000052a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 465 | 0x75d734 | (unique, 0x100008e7, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x0, 8)) | (unique, 0x100008e7, 8) | (unique, 0x1000052a, 8), (const, 0x0, 8) | inferred |
| 466 | 0x75d734 | (unique, 0x10000b0c, 8) = ptrsub((unique, 0x100008e7, 8), (const, 0x0, 8)) | (unique, 0x10000b0c, 8) | (unique, 0x100008e7, 8), (const, 0x0, 8) | inferred |
| 467 | 0x75d734 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000b0c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b0c, 8), (const, 0x8, 8) | inferred |
| 468 | 0x75d738 | (unique, 0x1000053a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 469 | 0x75d738 | (unique, 0x100008f7, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x0, 8)) | (unique, 0x100008f7, 8) | (unique, 0x1000053a, 8), (const, 0x0, 8) | inferred |
| 470 | 0x75d738 | (unique, 0x10000b1c, 8) = ptrsub((unique, 0x100008f7, 8), (const, 0x0, 8)) | (unique, 0x10000b1c, 8) | (unique, 0x100008f7, 8), (const, 0x0, 8) | inferred |
| 471 | 0x75d738 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000b1c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b1c, 8), (const, 0x8, 8) | inferred |
| 472 | 0x75d73c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 473 | 0x75d740 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 474 | 0x75d744 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 475 | 0x75d744 | (unique, 0x3b500, 8) = phi((unique, 0x10000c90, 8), (unique, 0x10000c98, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c90, 8), (unique, 0x10000c98, 8) | inferred |
| 476 | 0x75d744 | (unique, 0x10000c90, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c90, 8) | (unique, 0x23700, 8) | inferred |
| 477 | 0x75d744 | (unique, 0x10000c98, 8) = copy((unique, 0x10000df0, 8)) | (unique, 0x10000c98, 8) | (unique, 0x10000df0, 8) | inferred |
| 478 | 0x75d744 | (unique, 0x10000df0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000df0, 8) | (unique, 0x23700, 8) | inferred |
| 479 | 0x75d748 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 480 | 0x75d74c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 481 | 0x75d750 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 482 | 0x75d750 | (unique, 0x3b500, 8) = phi((unique, 0x10000c80, 8), (unique, 0x10000c88, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000c80, 8), (unique, 0x10000c88, 8) | inferred |
| 483 | 0x75d750 | (unique, 0x10000c80, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000c80, 8) | (unique, 0x23700, 8) | inferred |
| 484 | 0x75d750 | (unique, 0x10000c88, 8) = copy((unique, 0x10000df8, 8)) | (unique, 0x10000c88, 8) | (unique, 0x10000df8, 8) | inferred |
| 485 | 0x75d750 | (unique, 0x10000df8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000df8, 8) | (unique, 0x23700, 8) | inferred |
| 486 | 0x75d754 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000b2c, 8) | exact |
| 487 | 0x75d754 | (unique, 0x1000055a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000055a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 488 | 0x75d754 | (unique, 0x10000907, 8) = ptrsub((unique, 0x1000055a, 8), (const, 0x0, 8)) | (unique, 0x10000907, 8) | (unique, 0x1000055a, 8), (const, 0x0, 8) | inferred |
| 489 | 0x75d754 | (unique, 0x10000b2c, 8) = ptrsub((unique, 0x10000907, 8), (const, 0x0, 8)) | (unique, 0x10000b2c, 8) | (unique, 0x10000907, 8), (const, 0x0, 8) | inferred |
| 490 | 0x75d758 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000b34, 8) | exact |
| 491 | 0x75d758 | (unique, 0x10000562, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000562, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 492 | 0x75d758 | (unique, 0x1000090f, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x0, 8)) | (unique, 0x1000090f, 8) | (unique, 0x10000562, 8), (const, 0x0, 8) | inferred |
| 493 | 0x75d758 | (unique, 0x10000b34, 8) = ptrsub((unique, 0x1000090f, 8), (const, 0x0, 8)) | (unique, 0x10000b34, 8) | (unique, 0x1000090f, 8), (const, 0x0, 8) | inferred |
| 494 | 0x75d75c | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000e00, 8) | exact |
| 495 | 0x75d75c | (unique, 0x1000056a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000056a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 496 | 0x75d75c | (unique, 0x10000917, 8) = ptrsub((unique, 0x1000056a, 8), (const, 0x0, 8)) | (unique, 0x10000917, 8) | (unique, 0x1000056a, 8), (const, 0x0, 8) | inferred |
| 497 | 0x75d75c | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000917, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000917, 8), (const, 0x4, 8) | inferred |
| 498 | 0x75d75c | (unique, 0x10000e00, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000e00, 8) | (unique, 0xcb00, 8) | inferred |
| 499 | 0x75d760 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000e08, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 80 | **Edges:** 130

```mermaid
flowchart TD
    BB0["Block 0\n0x75d36c\n0x75d38c"]
    BB1["Block 1\n0x75d390\n0x75d398"]
    BB2["Block 2\n0x75d39c\n0x75d3bc"]
    BB3["Block 3\n0x75d3bc\n0x75d3bc"]
    BB4["Block 4\n0x75d3c4\n0x75d3c8"]
    BB5["Block 5\n0x75d3cc\n0x75d3d0"]
    BB6["Block 6\n0x75d3d4\n0x75d3d8"]
    BB7["Block 7\n0x75d3dc\n0x75d3dc"]
    BB8["Block 8\n0x75d3e0\n0x75d3e4"]
    BB9["Block 9\n0x75d3e8\n0x75d3ec"]
    BB10["Block 10\n0x75d3f0\n0x75d3f8"]
    BB11["Block 11\n0x75d3fc\n0x75d400"]
    BB12["Block 12\n0x75d404\n0x75d418"]
    BB13["Block 13\n0x75d4a8\n0x75d4ac"]
    BB14["Block 14\n0x75d690\n0x75d694"]
    BB15["Block 15\n0x75d698\n0x75d69c"]
    BB16["Block 16\n0x75d81c\n0x75d828"]
    BB17["Block 17\n0x75d6a0\n0x75d6b8"]
    BB18["Block 18\n0x75d82c\n0x75d838"]
    BB19["Block 19\n0x75d83c\n0x75d858"]
    BB20["Block 20\n0x75d85c\n0x75d890"]
    BB21["Block 21\n0x75d4b0\n0x75d4b4"]
    BB22["Block 22\n0x75d4b8\n0x75d4c0"]
    BB23["Block 23\n0x75d4c4\n0x75d4c8"]
    BB24["Block 24\n0x75d4cc\n0x75d4d4"]
    BB25["Block 25\n0x75d4d8\n0x75d4d8"]
    BB26["Block 26\n0x75d4dc\n0x75d4e0"]
    BB27["Block 27\n0x75d4e4\n0x75d4ec"]
    BB28["Block 28\n0x75d4f0\n0x75d4f4"]
    BB29["Block 29\n0x75d4f8\n0x75d500"]
    BB30["Block 30\n0x75d504\n0x75d510"]
    BB31["Block 31\n0x75d514\n0x75d55c"]
    BB32["Block 32\n0x75d55c\n0x75d55c"]
    BB33["Block 33\n0x75d55c\n0x75d574"]
    BB34["Block 34\n0x75d574\n0x75d574"]
    BB35["Block 35\n0x75d574\n0x75d594"]
    BB36["Block 36\n0x75d594\n0x75d594"]
    BB37["Block 37\n0x75d594\n0x75d5f8"]
    BB38["Block 38\n0x75d5fc\n0x75d600"]
    BB39["Block 39\n0x75d604\n0x75d620"]
    BB40["Block 40\n0x75d624\n0x75d644"]
    BB41["Block 41\n0x75d41c\n0x75d420"]
    BB42["Block 42\n0x75d424\n0x75d428"]
    BB43["Block 43\n0x75d42c\n0x75d444"]
    BB44["Block 44\n0x75d448\n0x75d464"]
    BB45["Block 45\n0x75d468\n0x75d484"]
    BB46["Block 46\n0x75d6bc\n0x75d6bc"]
    BB47["Block 47\n0x75d6c0\n0x75d6c0"]
    BB48["Block 48\n0x75d6c4\n0x75d6e0"]
    BB49["Block 49\n0x75d6e4\n0x75d700"]
    BB50["Block 50\n0x75d648\n0x75d64c"]
    BB51["Block 51\n0x75d650\n0x75d650"]
    BB52["Block 52\n0x75d654\n0x75d670"]
    BB53["Block 53\n0x75d674\n0x75d68c"]
    BB54["Block 54\n0x75d704\n0x75d708"]
    BB55["Block 55\n0x75d894\n0x75d8a4"]
    BB56["Block 56\n0x75d8a4\n0x75d8a4"]
    BB57["Block 57\n0x75d8a4\n0x75d8f0"]
    BB58["Block 58\n0x75d70c\n0x75d714"]
    BB59["Block 59\n0x75d718\n0x75d71c"]
    BB60["Block 60\n0x75d720\n0x75d728"]
    BB61["Block 61\n0x75d72c\n0x75d744"]
    BB62["Block 62\n0x75d744\n0x75d744"]
    BB63["Block 63\n0x75d744\n0x75d750"]
    BB64["Block 64\n0x75d750\n0x75d750"]
    BB65["Block 65\n0x75d750\n0x75d788"]
    BB66["Block 66\n0x75d78c\n0x75d7c4"]
    BB67["Block 67\n0x75d7c8\n0x75d7e4"]
    BB68["Block 68\n0x75d7e8\n0x75d818"]
    BB69["Block 69\n0x75d488\n0x75d4a4"]
    BB70["Block 70\n0x75d8f4\n0x75d8f8"]
    BB71["Block 71\n0x75d998\n0x75d9a4"]
    BB72["Block 72\n0x75d8fc\n0x75d900"]
    BB73["Block 73\n0x75d920\n0x75d92c"]
    BB74["Block 74\n0x75d904\n0x75d91c"]
    BB75["Block 75\n0x75d930\n0x75d93c"]
    BB76["Block 76\n0x75d940\n0x75d95c"]
    BB77["Block 77\n0x75d960\n0x75d978"]
    BB78["Block 78\n0x75d97c\n0x75d990"]
    BB79["Block 79\n0x75d998\n0x75d9a4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB79
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB79
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB41
    BB13 -->|"branch false"| BB21
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB79
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB79
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB79
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB79
    BB21 -->|"branch false"| BB79
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB79
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB79
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB79
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB79
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB79
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB79
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB79
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB79
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB79
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB79
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB79
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB79
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB79
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB50
    BB42 -->|"branch false"| BB79
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB69
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB79
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB79
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB79
    BB50 -->|"branch false"| BB79
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB79
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB78
    BB54 -->|"branch false"| BB58
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB79
    BB58 -->|"branch false"| BB72
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB72
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB72
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB67
    BB66 -->|"branch false"| BB72
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB79
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB73
    BB73 -->|"fallthrough"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB79
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB79
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75d36c | 0x75d38c | 0 | 2 |
| 1 | 0x75d390 | 0x75d398 | 1 | 2 |
| 2 | 0x75d39c | 0x75d3bc | 2 | 2 |
| 3 | 0x75d3bc | 0x75d3bc | 1 | 1 |
| 4 | 0x75d3c4 | 0x75d3c8 | 1 | 2 |
| 5 | 0x75d3cc | 0x75d3d0 | 1 | 2 |
| 6 | 0x75d3d4 | 0x75d3d8 | 1 | 2 |
| 7 | 0x75d3dc | 0x75d3dc | 1 | 1 |
| 8 | 0x75d3e0 | 0x75d3e4 | 4 | 2 |
| 9 | 0x75d3e8 | 0x75d3ec | 1 | 2 |
| 10 | 0x75d3f0 | 0x75d3f8 | 1 | 2 |
| 11 | 0x75d3fc | 0x75d400 | 2 | 1 |
| 12 | 0x75d404 | 0x75d418 | 3 | 2 |
| 13 | 0x75d4a8 | 0x75d4ac | 1 | 2 |
| 14 | 0x75d690 | 0x75d694 | 1 | 2 |
| 15 | 0x75d698 | 0x75d69c | 1 | 2 |
| 16 | 0x75d81c | 0x75d828 | 1 | 1 |
| 17 | 0x75d6a0 | 0x75d6b8 | 1 | 1 |
| 18 | 0x75d82c | 0x75d838 | 2 | 2 |
| 19 | 0x75d83c | 0x75d858 | 1 | 2 |
| 20 | 0x75d85c | 0x75d890 | 1 | 1 |
| 21 | 0x75d4b0 | 0x75d4b4 | 1 | 2 |
| 22 | 0x75d4b8 | 0x75d4c0 | 1 | 2 |
| 23 | 0x75d4c4 | 0x75d4c8 | 1 | 2 |
| 24 | 0x75d4cc | 0x75d4d4 | 1 | 2 |
| 25 | 0x75d4d8 | 0x75d4d8 | 1 | 2 |
| 26 | 0x75d4dc | 0x75d4e0 | 1 | 2 |
| 27 | 0x75d4e4 | 0x75d4ec | 1 | 2 |
| 28 | 0x75d4f0 | 0x75d4f4 | 1 | 2 |
| 29 | 0x75d4f8 | 0x75d500 | 1 | 2 |
| 30 | 0x75d504 | 0x75d510 | 1 | 2 |
| 31 | 0x75d514 | 0x75d55c | 1 | 2 |
| 32 | 0x75d55c | 0x75d55c | 1 | 1 |
| 33 | 0x75d55c | 0x75d574 | 2 | 2 |
| 34 | 0x75d574 | 0x75d574 | 1 | 1 |
| 35 | 0x75d574 | 0x75d594 | 2 | 2 |
| 36 | 0x75d594 | 0x75d594 | 1 | 1 |
| 37 | 0x75d594 | 0x75d5f8 | 2 | 2 |
| 38 | 0x75d5fc | 0x75d600 | 1 | 2 |
| 39 | 0x75d604 | 0x75d620 | 1 | 2 |
| 40 | 0x75d624 | 0x75d644 | 1 | 1 |
| 41 | 0x75d41c | 0x75d420 | 1 | 2 |
| 42 | 0x75d424 | 0x75d428 | 1 | 2 |
| 43 | 0x75d42c | 0x75d444 | 1 | 2 |
| 44 | 0x75d448 | 0x75d464 | 1 | 2 |
| 45 | 0x75d468 | 0x75d484 | 1 | 1 |
| 46 | 0x75d6bc | 0x75d6bc | 1 | 1 |
| 47 | 0x75d6c0 | 0x75d6c0 | 2 | 2 |
| 48 | 0x75d6c4 | 0x75d6e0 | 1 | 2 |
| 49 | 0x75d6e4 | 0x75d700 | 1 | 1 |
| 50 | 0x75d648 | 0x75d64c | 1 | 2 |
| 51 | 0x75d650 | 0x75d650 | 1 | 2 |
| 52 | 0x75d654 | 0x75d670 | 1 | 2 |
| 53 | 0x75d674 | 0x75d68c | 1 | 1 |
| 54 | 0x75d704 | 0x75d708 | 1 | 2 |
| 55 | 0x75d894 | 0x75d8a4 | 1 | 2 |
| 56 | 0x75d8a4 | 0x75d8a4 | 1 | 1 |
| 57 | 0x75d8a4 | 0x75d8f0 | 2 | 1 |
| 58 | 0x75d70c | 0x75d714 | 1 | 2 |
| 59 | 0x75d718 | 0x75d71c | 1 | 2 |
| 60 | 0x75d720 | 0x75d728 | 1 | 2 |
| 61 | 0x75d72c | 0x75d744 | 1 | 2 |
| 62 | 0x75d744 | 0x75d744 | 1 | 1 |
| 63 | 0x75d744 | 0x75d750 | 2 | 2 |
| 64 | 0x75d750 | 0x75d750 | 1 | 1 |
| 65 | 0x75d750 | 0x75d788 | 2 | 2 |
| 66 | 0x75d78c | 0x75d7c4 | 1 | 2 |
| 67 | 0x75d7c8 | 0x75d7e4 | 2 | 2 |
| 68 | 0x75d7e8 | 0x75d818 | 1 | 1 |
| 69 | 0x75d488 | 0x75d4a4 | 2 | 0 |
| 70 | 0x75d8f4 | 0x75d8f8 | 1 | 2 |
| 71 | 0x75d998 | 0x75d9a4 | 1 | 0 |
| 72 | 0x75d8fc | 0x75d900 | 5 | 2 |
| 73 | 0x75d920 | 0x75d92c | 1 | 1 |
| 74 | 0x75d904 | 0x75d91c | 1 | 1 |
| 75 | 0x75d930 | 0x75d93c | 2 | 2 |
| 76 | 0x75d940 | 0x75d95c | 1 | 2 |
| 77 | 0x75d960 | 0x75d978 | 1 | 1 |
| 78 | 0x75d97c | 0x75d990 | 2 | 0 |
| 79 | 0x75d998 | 0x75d9a4 | 29 | 0 |

## Assembly CFG

**Basic Blocks:** 67 | **Edges:** 111

```mermaid
flowchart TD
    BB0["Block 0\n0x75d36c\n0x75d38f"]
    BB1["Block 1\n0x75d390\n0x75d39b"]
    BB2["Block 2\n0x75d39c\n0x75d3c3"]
    BB3["Block 3\n0x75d3c4\n0x75d3cb"]
    BB4["Block 4\n0x75d3cc\n0x75d3d3"]
    BB5["Block 5\n0x75d3d4\n0x75d3db"]
    BB6["Block 6\n0x75d3dc\n0x75d3df"]
    BB7["Block 7\n0x75d3e0\n0x75d3e7"]
    BB8["Block 8\n0x75d3e8\n0x75d3ef"]
    BB9["Block 9\n0x75d3f0\n0x75d3fb"]
    BB10["Block 10\n0x75d3fc\n0x75d403"]
    BB11["Block 11\n0x75d404\n0x75d41b"]
    BB12["Block 12\n0x75d41c\n0x75d423"]
    BB13["Block 13\n0x75d424\n0x75d42b"]
    BB14["Block 14\n0x75d42c\n0x75d447"]
    BB15["Block 15\n0x75d448\n0x75d467"]
    BB16["Block 16\n0x75d468\n0x75d487"]
    BB17["Block 17\n0x75d488\n0x75d4a7"]
    BB18["Block 18\n0x75d4a8\n0x75d4af"]
    BB19["Block 19\n0x75d4b0\n0x75d4b7"]
    BB20["Block 20\n0x75d4b8\n0x75d4c3"]
    BB21["Block 21\n0x75d4c4\n0x75d4cb"]
    BB22["Block 22\n0x75d4cc\n0x75d4d7"]
    BB23["Block 23\n0x75d4d8\n0x75d4db"]
    BB24["Block 24\n0x75d4dc\n0x75d4e3"]
    BB25["Block 25\n0x75d4e4\n0x75d4ef"]
    BB26["Block 26\n0x75d4f0\n0x75d4f7"]
    BB27["Block 27\n0x75d4f8\n0x75d503"]
    BB28["Block 28\n0x75d504\n0x75d513"]
    BB29["Block 29\n0x75d514\n0x75d5fb"]
    BB30["Block 30\n0x75d5fc\n0x75d603"]
    BB31["Block 31\n0x75d604\n0x75d623"]
    BB32["Block 32\n0x75d624\n0x75d647"]
    BB33["Block 33\n0x75d648\n0x75d64f"]
    BB34["Block 34\n0x75d650\n0x75d653"]
    BB35["Block 35\n0x75d654\n0x75d673"]
    BB36["Block 36\n0x75d674\n0x75d68f"]
    BB37["Block 37\n0x75d690\n0x75d697"]
    BB38["Block 38\n0x75d698\n0x75d69f"]
    BB39["Block 39\n0x75d6a0\n0x75d6bb"]
    BB40["Block 40\n0x75d6bc\n0x75d6bf"]
    BB41["Block 41\n0x75d6c0\n0x75d6c3"]
    BB42["Block 42\n0x75d6c4\n0x75d6e3"]
    BB43["Block 43\n0x75d6e4\n0x75d703"]
    BB44["Block 44\n0x75d704\n0x75d70b"]
    BB45["Block 45\n0x75d70c\n0x75d717"]
    BB46["Block 46\n0x75d718\n0x75d71f"]
    BB47["Block 47\n0x75d720\n0x75d72b"]
    BB48["Block 48\n0x75d72c\n0x75d78b"]
    BB49["Block 49\n0x75d78c\n0x75d7c7"]
    BB50["Block 50\n0x75d7c8\n0x75d7e7"]
    BB51["Block 51\n0x75d7e8\n0x75d81b"]
    BB52["Block 52\n0x75d81c\n0x75d82b"]
    BB53["Block 53\n0x75d82c\n0x75d83b"]
    BB54["Block 54\n0x75d83c\n0x75d85b"]
    BB55["Block 55\n0x75d85c\n0x75d893"]
    BB56["Block 56\n0x75d894\n0x75d8f3"]
    BB57["Block 57\n0x75d8f4\n0x75d8fb"]
    BB58["Block 58\n0x75d8fc\n0x75d903"]
    BB59["Block 59\n0x75d904\n0x75d91f"]
    BB60["Block 60\n0x75d920\n0x75d92f"]
    BB61["Block 61\n0x75d930\n0x75d93f"]
    BB62["Block 62\n0x75d940\n0x75d95f"]
    BB63["Block 63\n0x75d960\n0x75d97b"]
    BB64["Block 64\n0x75d97c\n0x75d993"]
    BB65["Block 65\n0x75d994\n0x75d997"]
    BB66["Block 66\n0x75d998\n0x75d9a7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB66
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB18
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB33
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB65
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB41
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB40
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB18 -->|"CONDITIONAL JUMP"| BB37
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB65
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB65
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB65
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB65
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB65
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB65
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB65
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB65
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB65
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB65
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB65
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB65
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB65
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB65
    BB33 -->|"CONDITIONAL JUMP"| BB65
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB44
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB65
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB64
    BB37 -->|"CONDITIONAL JUMP"| BB65
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB52
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"UNCONDITIONAL JUMP"| BB53
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB65
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB65
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB65
    BB44 -->|"CONDITIONAL JUMP"| BB56
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB58
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB58
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB58
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB58
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB57
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"UNCONDITIONAL JUMP"| BB17
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB65
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB65
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB65
    BB56 -->|"UNCONDITIONAL JUMP"| BB65
    BB57 -->|"CONDITIONAL JUMP"| BB65
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB61
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB65
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB65 -->|"FALL THROUGH"| BB66
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75d36c | 0x75d38f | 9 |
| 1 | 0x75d390 | 0x75d39b | 3 |
| 2 | 0x75d39c | 0x75d3c3 | 10 |
| 3 | 0x75d3c4 | 0x75d3cb | 2 |
| 4 | 0x75d3cc | 0x75d3d3 | 2 |
| 5 | 0x75d3d4 | 0x75d3db | 2 |
| 6 | 0x75d3dc | 0x75d3df | 1 |
| 7 | 0x75d3e0 | 0x75d3e7 | 2 |
| 8 | 0x75d3e8 | 0x75d3ef | 2 |
| 9 | 0x75d3f0 | 0x75d3fb | 3 |
| 10 | 0x75d3fc | 0x75d403 | 2 |
| 11 | 0x75d404 | 0x75d41b | 6 |
| 12 | 0x75d41c | 0x75d423 | 2 |
| 13 | 0x75d424 | 0x75d42b | 2 |
| 14 | 0x75d42c | 0x75d447 | 7 |
| 15 | 0x75d448 | 0x75d467 | 8 |
| 16 | 0x75d468 | 0x75d487 | 8 |
| 17 | 0x75d488 | 0x75d4a7 | 8 |
| 18 | 0x75d4a8 | 0x75d4af | 2 |
| 19 | 0x75d4b0 | 0x75d4b7 | 2 |
| 20 | 0x75d4b8 | 0x75d4c3 | 3 |
| 21 | 0x75d4c4 | 0x75d4cb | 2 |
| 22 | 0x75d4cc | 0x75d4d7 | 3 |
| 23 | 0x75d4d8 | 0x75d4db | 1 |
| 24 | 0x75d4dc | 0x75d4e3 | 2 |
| 25 | 0x75d4e4 | 0x75d4ef | 3 |
| 26 | 0x75d4f0 | 0x75d4f7 | 2 |
| 27 | 0x75d4f8 | 0x75d503 | 3 |
| 28 | 0x75d504 | 0x75d513 | 4 |
| 29 | 0x75d514 | 0x75d5fb | 58 |
| 30 | 0x75d5fc | 0x75d603 | 2 |
| 31 | 0x75d604 | 0x75d623 | 8 |
| 32 | 0x75d624 | 0x75d647 | 9 |
| 33 | 0x75d648 | 0x75d64f | 2 |
| 34 | 0x75d650 | 0x75d653 | 1 |
| 35 | 0x75d654 | 0x75d673 | 8 |
| 36 | 0x75d674 | 0x75d68f | 7 |
| 37 | 0x75d690 | 0x75d697 | 2 |
| 38 | 0x75d698 | 0x75d69f | 2 |
| 39 | 0x75d6a0 | 0x75d6bb | 7 |
| 40 | 0x75d6bc | 0x75d6bf | 1 |
| 41 | 0x75d6c0 | 0x75d6c3 | 1 |
| 42 | 0x75d6c4 | 0x75d6e3 | 8 |
| 43 | 0x75d6e4 | 0x75d703 | 8 |
| 44 | 0x75d704 | 0x75d70b | 2 |
| 45 | 0x75d70c | 0x75d717 | 3 |
| 46 | 0x75d718 | 0x75d71f | 2 |
| 47 | 0x75d720 | 0x75d72b | 3 |
| 48 | 0x75d72c | 0x75d78b | 24 |
| 49 | 0x75d78c | 0x75d7c7 | 15 |
| 50 | 0x75d7c8 | 0x75d7e7 | 8 |
| 51 | 0x75d7e8 | 0x75d81b | 13 |
| 52 | 0x75d81c | 0x75d82b | 4 |
| 53 | 0x75d82c | 0x75d83b | 4 |
| 54 | 0x75d83c | 0x75d85b | 8 |
| 55 | 0x75d85c | 0x75d893 | 14 |
| 56 | 0x75d894 | 0x75d8f3 | 24 |
| 57 | 0x75d8f4 | 0x75d8fb | 2 |
| 58 | 0x75d8fc | 0x75d903 | 2 |
| 59 | 0x75d904 | 0x75d91f | 7 |
| 60 | 0x75d920 | 0x75d92f | 4 |
| 61 | 0x75d930 | 0x75d93f | 4 |
| 62 | 0x75d940 | 0x75d95f | 8 |
| 63 | 0x75d960 | 0x75d97b | 7 |
| 64 | 0x75d97c | 0x75d993 | 6 |
| 65 | 0x75d994 | 0x75d997 | 1 |
| 66 | 0x75d998 | 0x75d9a7 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 13 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 12 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 44 | 46 |
| 43 | 47 |
| 47 | 48 |
| 48 | 49 |
| 41 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 51 | 54 |
| 54 | 55 |
| 54 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 65 | 66 |
| 65 | 67 |
| 67 | 68 |
| 67 | 70 |
| 72 | 73 |
| 72 | 74 |
| 72 | 75 |
| 75 | 76 |
| 76 | 77 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexCopInCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x75cdb0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32d260, 8) |
| call_arg | callee: (ram, 0x32dba0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32f0c0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32a870, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100004b2, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c520, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x329ba0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000c2c, 8) |
| global_write | addr: (unique, 0x10000c3c, 8) |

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
    IsUpsideDown_callee["IsUpsideDown"]
    ControlSubTask -->|"call"| IsUpsideDown_callee
    IsOnItsSide_callee["IsOnItsSide"]
    ControlSubTask -->|"call"| IsOnItsSide_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    SetPedDecisionMakerType_callee["SetPedDecisionMakerType"]
    ControlSubTask -->|"call"| SetPedDecisionMakerType_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplexEnterCarAsDriver_callee["CTaskComplexEnterCarAsDriver"]
    ControlSubTask -->|"call"| CTaskComplexEnterCarAsDriver_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    ControlSubTask -->|"call"| CTaskSimpleCarDrive_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    ControlSubTask -->|"call"| CTaskComplex_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75d3b4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75d410` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75d460` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexCopInCar` | `0x75cdb0` | `0x75d4a4` | No | No |  |
| `IsUpsideDown` | `CVehicle` | `0x32d260` | `0x75d4f8` | No | Yes | IsUpsideDown |
| `IsOnItsSide` | `CVehicle` | `0x32dba0` | `0x75d508` | No | Yes | IsOnItsSide |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75d61c` | Yes | No |  |
| `SetPedDecisionMakerType` | `CPedIntelligence` | `0x32f0c0` | `0x75d62c` | No | Yes | SetPedDecisionMakerType |
| `operator_new` | `CTask` | `0x32c460` | `0x75d634` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsDriver` | `CTaskComplexEnterCarAsDriver` | `0x32a870` | `0x75d640` | No | Yes | CTaskComplexEnterCarAsDriver |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75d66c` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75d6dc` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x75d6e8` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` | `0x75d6fc` | No | Yes | CTaskSimpleCarDrive |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75d7e0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75d854` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x75d860` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x75d868` | No | Yes | CTaskComplex |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x75d8a8` | No | Yes | rand |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75d958` | Yes | No |  |
| `(register, 0x4010, 8)` | `—` | `(register, 0x4010, 8)` | `0x75d990` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883e20` | — | — | INDIRECTION | No | Yes |
| `0x8ffa90` | — | — | DATA | No | Yes |
| `0x93afb0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexCopInCar::ControlSubTask | CTaskComplexCopInCar | WRITE | Yes | Yes |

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
