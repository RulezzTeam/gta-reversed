# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexMedicTreatInjuredPed::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x723148` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexMedicTreatInjuredPed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexMedicTreatInjuredPed` |
| **Class** | `CTaskComplexMedicTreatInjuredPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 288 |
| **Body Range** | `0x723148` .. `0x7235c7` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:565
DWARF DIE: f6d194
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexMedicTreatInjuredPed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x723148
 * Qualified namespace: CTaskComplexMedicTreatInjuredPed
 * Class / struct (namespace): CTaskComplexMedicTreatInjuredPed
 * Signature: CTask * ControlSubTask(CTaskComplexMedicTreatInjuredPed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: GetAccidentManager @ 0x329f90 | (global)
 * CALLEE: GetNearestFreeAccident @ 0x3210c0 | CAccidentManager
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: CTaskComplexDriveToPoint @ 0x31b2a0 | CTaskComplexDriveToPoint
 * CALLEE: IsPassenger @ 0x330a20 | CVehicle
 * CALLEE: IsEntityBlockingTarget @ 0x32f790 | CPedGeometryAnalyser
 * CALLEE: CreateDealWithNextAccidentTask @ 0x722ee8 | CTaskComplexMedicTreatInjuredPed
 * CALLEE: CTaskComplexCarDriveWander @ 0x322500 | CTaskComplexCarDriveWander
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * TYPE: CPed * | CPed
 * TYPE: CAccident * | CAccident
 * TYPE: CTaskComplexDriveToPoint * | CTaskComplexDriveToPoint
 * TYPE: CEntity * | CEntity
 * TYPE: CTask * | CTask
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: long | long
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplexMedicTreatInjuredPed * | CTaskComplexMedicTreatInjuredPed
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CAccidentManager * | CAccidentManager
 * TYPE: undefined4 | undefined4
 * TYPE: undefined8 | undefined8
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 * TYPE: float | float
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexDriveToPoint": ignoring overlapping field "m_vTarget" */
/* TaskEmergencyServices.cpp:565
   DWARF DIE: f6d194
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexMedicTreatInjuredPed * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexMedicTreatInjuredPed::ControlSubTask(CTaskComplexMedicTreatInjuredPed *this,CPed *pPed)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  CAccidentManager *this_00;
  CAccident *pCVar4;
  CTaskComplexDriveToPoint *this_01;
  CEntity *pEntity;
  CTask *pCVar5;
  CSimpleTransform *pCVar6;
  long lVar7;
  CMatrix *pCVar8;
  CVehicle *pCVar9;
  CTaskComplexLeaveCar *this_02;
  CPed *pCVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  RwV3d local_70;
  RwV3d local_60;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  this_02 = (CTaskComplexLeaveCar *)(this->super_CTaskComplex).m_pSubTask;
  iVar3 = (*(this_02->super_CTaskComplex).super_CTask._vptr_CTask[5])(this_02);
  if (0x2c6 < iVar3) {
    if (iVar3 == 0x387) {
                    /* Begin: lexical_block_7
                       Unresolved local var: CTaskComplexGoToPointAndStandStill * gotoTask@[???] */
      if ((this->m_pAccident != (CAccident *)0x0) &&
         (this->m_pAccident->m_pInjuredPed != (CPed *)0x0)) {
        pCVar5 = (this->super_CTaskComplex).m_pSubTask;
        if (*(int *)&pCVar5[1].m_pParent == 4) {
          return (CTask *)this_02;
        }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar14 = (this->m_vTarget).super_RwV3d.y;
        uVar16 = (this->m_vTarget).super_RwV3d.z;
        pCVar6 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar8 != (CMatrix *)0x0) {
          pCVar6 = (CSimpleTransform *)&pCVar8->tx;
        }
        uVar19 = *(undefined8 *)&(pCVar6->m_translate).super_RwV3d.y;
        fVar13 = (float)uVar14 - (float)uVar19;
        fVar15 = (float)uVar16 - (float)((ulong)uVar19 >> 0x20);
        fVar12 = (this->m_vTarget).super_RwV3d.x - (pCVar6->m_translate).super_RwV3d.x;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        if (25.0 <= fVar13 * fVar13 + fVar12 * fVar12 + fVar15 * fVar15) {
          return (CTask *)this_02;
        }
        lVar11 = 0x32;
                    /* Begin: lexical_block_7_4
                       Unresolved local var: int e@[???]
                       Begin: lexical_block_7_4_0
                       Unresolved local var: CEntity * vehicle@[???] */
        while ((pEntity = (CEntity *)(pPed->m_pPedIntelligence->m_taskManager).m_tasks[lVar11 + -1],
               pEntity == (CEntity *)0x0 ||
               (bVar2 = CPedGeometryAnalyser::IsEntityBlockingTarget(pEntity,&this->m_vTarget,0.125)
               , !bVar2))) {
          lVar7 = lVar11 + -0x32;
          lVar11 = lVar11 + 1;
          if (0xe < lVar7) {
                    /* Begin: inline void CalcTargetPosWithOffset(CTaskComplexMedicTreatInjuredPed *
                       this, CPed * pMedicPed, CPed * pInjuredPed)
                       Unresolved local var: CVector vPos1@[???]
                       Unresolved local var: CVector vPos2@[???] */
            pCVar10 = this->m_pAccident->m_pInjuredPed;
            CPed::GetBonePosition(pCVar10,&local_60,0x29,false);
            CPed::GetBonePosition(pCVar10,&local_70,0x33,false);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline void SetMoveState(CTaskComplexGoToPointAndStandStill * this,
                       int iMoveState) */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
            (this->m_vTarget).super_RwV3d.x = (local_60.x + local_70.x) * 0.5;
            (this->m_vTarget).super_RwV3d.y = (local_60.y + local_70.y) * 0.5;
            (this->m_vTarget).super_RwV3d.z = (local_60.z + local_70.z) * 0.5;
            *(undefined4 *)&pCVar5[1].m_pParent = 4;
                    /* Begin: inline void SetTarget(CTaskComplexGoToPointAndStandStill * this,
                       CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
            if ((((*(float *)((long)&pCVar5[1].m_pParent + 4) == (this->m_vTarget).super_RwV3d.x) &&
                 (*(float *)&pCVar5[2]._vptr_CTask == (this->m_vTarget).super_RwV3d.y)) &&
                (*(float *)((long)&pCVar5[2]._vptr_CTask + 4) == (this->m_vTarget).super_RwV3d.z))
               && (*(float *)((long)&pCVar5[2].m_pParent + 4) == 2.0)) {
              return (CTask *)this_02;
            }
            bVar1 = *(byte *)&pCVar5[3]._vptr_CTask;
            *(RwReal *)((long)&pCVar5[2]._vptr_CTask + 4) = (this->m_vTarget).super_RwV3d.z;
            uVar19 = *(undefined8 *)&(this->m_vTarget).super_RwV3d;
            *(float *)&pCVar5[2].m_pParent = 0.5;
            *(float *)((long)&pCVar5[2].m_pParent + 4) = 2.0;
            *(undefined8 *)((long)&pCVar5[1].m_pParent + 4) = uVar19;
            *(byte *)&pCVar5[3]._vptr_CTask = bVar1 | 4;
            return (CTask *)this_02;
          }
        }
      }
      pCVar5 = CreateDealWithNextAccidentTask(this,pPed,(CAccident *)0x0);
      return pCVar5;
    }
    if (iVar3 != 0x2c7) {
      return (CTask *)this_02;
    }
    if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
      return (CTask *)this_02;
    }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void GetNearestAccident(CTaskComplexMedicTreatInjuredPed *
                       this, CVector * vPos) */
    this->m_pAccident = (CAccident *)0x0;
    pCVar6 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar6 = (CSimpleTransform *)&pCVar8->tx;
    }
    this_00 = GetAccidentManager();
    pCVar4 = CAccidentManager::GetNearestFreeAccident(this_00,&pCVar6->m_translate,true);
    this->m_pAccident = pCVar4;
    if (pCVar4 == (CAccident *)0x0) {
      return (CTask *)this_02;
    }
    pCVar4->m_bBeingDealtWith = true;
                    /* Begin: inline void CalcTargetPosWithOffset(CTaskComplexMedicTreatInjuredPed *
                       this, CPed * pMedicPed, CPed * pInjuredPed)
                       Unresolved local var: CVector vPos1@[???]
                       Unresolved local var: CVector vPos2@[???] */
    pCVar10 = this->m_pAccident->m_pInjuredPed;
    CPed::GetBonePosition(pCVar10,&local_60,0x29,false);
    CPed::GetBonePosition(pCVar10,&local_70,0x33,false);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexMedicTreatInjuredPed * this,
                       int iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    (this->m_vTarget).super_RwV3d.x = (local_60.x + local_70.x) * 0.5;
    (this->m_vTarget).super_RwV3d.y = (local_60.y + local_70.y) * 0.5;
    (this->m_vTarget).super_RwV3d.z = (local_60.z + local_70.z) * 0.5;
    this_01 = CTask::operator_new(0x50);
    CTaskComplexDriveToPoint::CTaskComplexDriveToPoint
              (this_01,this->m_pAmbulance,&this->m_vTarget,30.0,0,-1,-1.0,2);
    return (CTask *)this_01;
  }
  if (iVar3 == 0x2c5) {
    if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
      return (CTask *)this_02;
    }
    if (this->m_bIsDriver != false) {
      bVar2 = CVehicle::IsPassenger(this->m_pAmbulance,this->m_pColleague);
      if (!bVar2) {
        return (CTask *)this_02;
      }
      goto LAB_0072350c;
    }
    if (this->m_bLeftAmbulance != false) {
      return (CTask *)this_02;
    }
    if (this->m_pColleague == (CPed *)0x0) {
      return (CTask *)this_02;
    }
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: CTask * pTaskColleague@[???] */
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
    pCVar5 = CTaskManager::GetActiveTask(&this->m_pColleague->m_pPedIntelligence->m_taskManager);
    if (pCVar5 == (CTask *)0x0) {
      return (CTask *)this_02;
    }
    iVar3 = (*pCVar5->_vptr_CTask[5])(pCVar5);
    if (iVar3 != 100) {
      return (CTask *)this_02;
    }
                    /* Begin: lexical_block_1_1_2 - Disjoint
                       Unresolved local var: CTaskComplexMedicTreatInjuredPed * pTaskMedic@[???] */
    if (pCVar5[3]._vptr_CTask == (_func_int **)0x0) {
      return (CTask *)this_02;
    }
    if (*pCVar5[3]._vptr_CTask == (_func_int *)0x0) {
      return (CTask *)this_02;
    }
    pCVar9 = this->m_pAmbulance;
    (this->m_vTarget).super_RwV3d.z = *(RwReal *)&pCVar5[4]._vptr_CTask;
    *(CTask **)&(this->m_vTarget).super_RwV3d = pCVar5[3].m_pParent;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar12 = (this->m_vTarget).super_RwV3d.x;
    pCVar6 = &(pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar6 = (CSimpleTransform *)&pCVar8->tx;
    }
  }
  else {
    if (iVar3 != 0x2c6) {
      return (CTask *)this_02;
    }
    if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
      return (CTask *)this_02;
    }
    if ((this->m_pAccident == (CAccident *)0x0) || (this->m_pAccident->m_pInjuredPed == (CPed *)0x0)
       ) {
      this->m_pAccident = (CAccident *)0x0;
LAB_0072350c:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexMedicTreatInjuredPed * this,
                       int iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
      pCVar5 = CTask::operator_new(0x38);
      CTaskComplexCarDriveWander::CTaskComplexCarDriveWander
                ((CTaskComplexCarDriveWander *)pCVar5,this->m_pAmbulance,2,30.0);
      return pCVar5;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: CVector * vAmbulancePos@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Unresolved local var: float fDiffSqr@[???] */
    fVar12 = (this->m_vTarget).super_RwV3d.x;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar8 = (this->m_pAmbulance->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar6 = &(this->m_pAmbulance->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar8 != (CMatrix *)0x0) {
      pCVar6 = (CSimpleTransform *)&pCVar8->tx;
    }
  }
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: bool bHasTarget@[???]
                       Begin: lexical_block_1_0 - Disjoint
                       Unresolved local var: CVector * vAmbulancePos@[???]
                       Unresolved local var: float fDiffSqr@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  uVar17 = (this->m_vTarget).super_RwV3d.y;
  uVar18 = (this->m_vTarget).super_RwV3d.z;
  uVar19 = *(undefined8 *)&(pCVar6->m_translate).super_RwV3d.y;
  fVar12 = (pCVar6->m_translate).super_RwV3d.x - fVar12;
  fVar13 = (float)uVar19 - (float)uVar17;
  fVar15 = (float)((ulong)uVar19 >> 0x20) - (float)uVar18;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (fVar13 * fVar13 + fVar12 * fVar12 + fVar15 * fVar15 < 100.0) {
    CPed::Say(pPed,0xe7,0,1.0,'\0','\0','\0');
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexMedicTreatInjuredPed * this,
                       int iSubTaskType)
                       Unresolved local var: CTask * pSubTask@[???] */
    this->m_bLeftAmbulance = true;
    this_02 = CTask::operator_new(0x50);
    CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_02,this->m_pAmbulance,0,0,true,false);
  }
  return (CTask *)this_02;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x723148` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x723148` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x723168` | **LOAD** | `(unique, 0x100009b3, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x723168` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x723168` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000169, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x723168` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100009b3, 8)` | Type cast without changing bit representation |
| 6 | `0x723170` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008dd, 8)` | Load value from memory address |
| 7 | `0x723170` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x723170` | **PTRSUB** | `(unique, 0x10000881, 8)` | `(unique, 0x10000181, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x723170` | **PTRSUB** | `(unique, 0x100008dd, 8)` | `(unique, 0x10000881, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x723178` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x723178` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x72317c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x72317c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x72317c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x72317c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x72317c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x72317c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x72317c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x723184` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x2c6, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 20 | `0x723184` | **CBRANCH** | `` | `(ram, 0x723250, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 21 | `0x723188` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c5, 4)` | Integer equality comparison (==) |
| 22 | `0x72318c` | **CBRANCH** | `` | `(ram, 0x723338, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x723190` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c6, 4)` | Integer inequality comparison (!=) |
| 24 | `0x723194` | **CBRANCH** | `` | `(ram, 0x723534, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x723198` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 26 | `0x723198` | **PTRSUB** | `(unique, 0x10000189, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x723198` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000189, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x72319c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000012d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x72319c` | **CBRANCH** | `` | `(ram, 0x723534, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 30 | `0x72319c` | **INT_AND** | `(unique, 0x1000012d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 31 | `0x7231a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x7231a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7231a4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x7231a4` | **CBRANCH** | `` | `(ram, 0x723508, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x7231a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001a9, 8)` | Load value from memory address |
| 36 | `0x7231a8` | **PTRSUB** | `(unique, 0x100001a9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7231ac` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x7231ac` | **CBRANCH** | `` | `(ram, 0x723508, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 39 | `0x7231b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x7231b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7231b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000891, 8)` | Load value from memory address |
| 42 | `0x7231b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7231b4` | **PTRSUB** | `(unique, 0x100001c1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x7231b4` | **PTRSUB** | `(unique, 0x10000891, 8)` | `(unique, 0x100001c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7231b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x7231b8` | **PTRSUB** | `(unique, 0x100001c9, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x7231b8` | **PTRSUB** | `(unique, 0x100001d9, 8)` | `(unique, 0x100001c9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7231b8` | **PTRSUB** | `(unique, 0x100001e9, 8)` | `(unique, 0x100001d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7231b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e9, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7231bc` | **PTRSUB** | `(unique, 0x10000201, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x7231bc` | **PTRSUB** | `(unique, 0x10000211, 8)` | `(unique, 0x10000201, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7231bc` | **PTRSUB** | `(unique, 0x10000221, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7231bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000221, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x7231c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7231c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 56 | `0x7231c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 57 | `0x7231c8` | **COPY** | `(unique, 0x100009a3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 58 | `0x7231c8` | **COPY** | `(unique, 0x100009ab, 8)` | `(unique, 0x10000b3b, 8)` | Direct copy/assignment of a value |
| 59 | `0x7231c8` | **CAST** | `(unique, 0x10000b3b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 60 | `0x7231cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100008e5, 8)` | Load value from memory address |
| 61 | `0x7231cc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000993, 8), (unique, 0x1000099b, 8), (unique, 0x100009a3...` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x7231cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x7231cc` | **PTRSUB** | `(unique, 0x10000241, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7231cc` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(unique, 0x10000241, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7231cc` | **PTRSUB** | `(unique, 0x100008e5, 8)` | `(unique, 0x10000899, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7231d0` | **PTRSUB** | `(unique, 0x10000903, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7231d0` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(unique, 0x10000903, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7231d0` | **PTRSUB** | `(unique, 0x10000913, 8)` | `(unique, 0x1000090b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7231d0` | **PTRSUB** | `(unique, 0x1000091b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7231d0` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(unique, 0x1000091b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7231d0` | **PTRSUB** | `(unique, 0x1000092b, 8)` | `(unique, 0x10000923, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7231d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000913, 8)` | Load value from memory address |
| 73 | `0x7231d0` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000092b, 8)` | Load value from memory address |
| 74 | `0x7231d4` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b43, 8)` | Load value from memory address |
| 75 | `0x7231d4` | **PTRSUB** | `(unique, 0x10000271, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7231d4` | **PTRSUB** | `(unique, 0x10000281, 8)` | `(unique, 0x10000271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7231d4` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000281, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7231d4` | **CAST** | `(unique, 0x10000b43, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 79 | `0x7231dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 80 | `0x7231e0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x10000b4b, 4)` | Floating-point subtraction |
| 81 | `0x7231e0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5064, 4), (unique, 0x10000b57, 4)` | Floating-point subtraction |
| 82 | `0x7231e0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 83 | `0x7231e0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000933, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 84 | `0x7231e0` | **INT_RIGHT** | `(unique, 0x10000933, 8)` | `(unique, 0x10000b4f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 85 | `0x7231e0` | **CAST** | `(unique, 0x10000b4b, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 86 | `0x7231e0` | **CAST** | `(unique, 0x10000b4f, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 87 | `0x7231e0` | **CAST** | `(unique, 0x10000b57, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 88 | `0x7231e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 89 | `0x7231e8` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 90 | `0x7231ec` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 91 | `0x7231ec` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 92 | `0x7231f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 93 | `0x7231f8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x42c80000, 4)` | Floating-point less-than |
| 94 | `0x7231fc` | **CBRANCH** | `` | `(ram, 0x723534, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 95 | `0x72321c` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xe7, 2), (const, ...` | Direct function call |
| 96 | `0x723228` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 97 | `0x723228` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x72322c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 99 | `0x723230` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 100 | `0x723230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x723248` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 102 | `0x72324c` | **BRANCH** | `` | `(ram, 0x723534, 1)` | Unconditional jump to target address |
| 103 | `0x723250` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x387, 4)` | Integer equality comparison (==) |
| 104 | `0x723254` | **CBRANCH** | `` | `(ram, 0x723358, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x723258` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c7, 4)` | Integer inequality comparison (!=) |
| 106 | `0x72325c` | **CBRANCH** | `` | `(ram, 0x723534, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x723260` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x723260` | **PTRSUB** | `(unique, 0x100002a9, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x723260` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x723264` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000012e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 111 | `0x723264` | **CBRANCH** | `` | `(ram, 0x723534, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 112 | `0x723264` | **INT_AND** | `(unique, 0x1000012e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 113 | `0x723268` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x723268` | **PTRSUB** | `(unique, 0x100002c1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x723268` | **PTRSUB** | `(unique, 0x100002d1, 8)` | `(unique, 0x100002c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x723268` | **PTRSUB** | `(unique, 0x100002e1, 8)` | `(unique, 0x100002d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x723268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002e1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x72326c` | **PTRSUB** | `(unique, 0x100002f9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x72326c` | **PTRSUB** | `(unique, 0x10000309, 8)` | `(unique, 0x100002f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x72326c` | **PTRSUB** | `(unique, 0x10000319, 8)` | `(unique, 0x10000309, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x72326c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000319, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x723270` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 123 | `0x723270` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x723274` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x723278` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 126 | `0x72327c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 127 | `0x72327c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000983, 8), (unique, 0x1000098b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x72327c` | **COPY** | `(unique, 0x10000983, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 129 | `0x72327c` | **COPY** | `(unique, 0x1000098b, 8)` | `(unique, 0x10000a9b, 8)` | Direct copy/assignment of a value |
| 130 | `0x72327c` | **CAST** | `(unique, 0x10000a9b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 131 | `0x723280` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x329f90, 8)` | Direct function call |
| 132 | `0x723280` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x723280` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x723280` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x723280` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x723280` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x723280` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x723290` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3210c0, 8), (register, 0x4000, 8), (unique, 0x10000aa3, 8), (...` | Direct function call |
| 139 | `0x723290` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x723290` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x723290` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x723290` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x723290` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x723290` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x723290` | **PTRSUB** | `(unique, 0x10000aa3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 146 | `0x723294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 147 | `0x723294` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x723298` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 149 | `0x723298` | **CBRANCH** | `` | `(ram, 0x723534, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x72329c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 151 | `0x72329c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7232a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 153 | `0x7232a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7232a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7232b0` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0x10000361, 8)` | Load value from memory address |
| 156 | `0x7232b0` | **PTRSUB** | `(unique, 0x10000361, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7232b8` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 158 | `0x7232b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x7232b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7232b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7232b8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x7232b8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x7232b8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x205, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7232cc` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4098, 8), (register, 0x8, 8), (const...` | Direct function call |
| 165 | `0x7232cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7232cc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7232cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7232cc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7232cc` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7232cc` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7232e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point addition |
| 172 | `0x7232e8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point addition |
| 173 | `0x7232ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point addition |
| 174 | `0x7232f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 175 | `0x7232f8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 176 | `0x7232fc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 177 | `0x723300` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x723304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a1, 8), (register, 0x5000, 4)` | Store value to memory address |
| 179 | `0x723304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 180 | `0x723304` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x723304` | **PTRSUB** | `(unique, 0x10000379, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x723304` | **PTRSUB** | `(unique, 0x10000381, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x723304` | **PTRSUB** | `(unique, 0x10000391, 8)` | `(unique, 0x10000381, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x723304` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000391, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x723304` | **PTRSUB** | `(unique, 0x100008a1, 8)` | `(unique, 0x10000379, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x723308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 187 | `0x723308` | **PTRSUB** | `(unique, 0x100003a9, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x723308` | **PTRSUB** | `(unique, 0x100003b9, 8)` | `(unique, 0x100003a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x723308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x72330c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 191 | `0x723310` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x723310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x723330` | **CALL** | `` | `(ram, 0x31b2a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 194 | `0x723338` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 195 | `0x723338` | **PTRSUB** | `(unique, 0x100003d9, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x723338` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d9, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x72333c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000012f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 198 | `0x72333c` | **CBRANCH** | `` | `(ram, 0x723534, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 199 | `0x72333c` | **INT_AND** | `(unique, 0x1000012f, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 200 | `0x723340` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 201 | `0x723340` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x723344` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 203 | `0x723344` | **CBRANCH** | `` | `(ram, 0x72352c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 204 | `0x723348` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 205 | `0x723348` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 206 | `0x723348` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x723348` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x72334c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330a20, 8), (unique, 0x48400, 8), (unique, 0x48700, 8)` | Direct function call |
| 209 | `0x723350` | **CBRANCH** | `` | `(ram, 0x72350c, 1), (unique, 0x10000142, 1)` | Conditional branch based on boolean condition |
| 210 | `0x723350` | **BOOL_NEGATE** | `(unique, 0x10000142, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 211 | `0x723358` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 212 | `0x723358` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x72335c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 214 | `0x72335c` | **CBRANCH** | `` | `(ram, 0x7234e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 215 | `0x723360` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000411, 8)` | Load value from memory address |
| 216 | `0x723360` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x723364` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 218 | `0x723364` | **CBRANCH** | `` | `(ram, 0x7234e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 219 | `0x723368` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 220 | `0x723368` | **PTRSUB** | `(unique, 0x10000419, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x723368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000419, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x72336c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100009bb, 8)` | Load value from memory address |
| 223 | `0x72336c` | **PTRADD** | `(unique, 0x10000431, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 224 | `0x72336c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000431, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x72336c` | **CAST** | `(unique, 0x100009bb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 226 | `0x723370` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 227 | `0x723374` | **CBRANCH** | `` | `(ram, 0x723534, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 228 | `0x723378` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x723378` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x723378` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000441, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x723378` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x10000451, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x723378` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000461, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x72337c` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x72337c` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(unique, 0x10000479, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x72337c` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(unique, 0x10000489, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x72337c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000499, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x723380` | **PTRSUB** | `(unique, 0x1000093b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x723380` | **PTRSUB** | `(unique, 0x10000943, 8)` | `(unique, 0x1000093b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x723380` | **PTRSUB** | `(unique, 0x1000094b, 8)` | `(unique, 0x10000943, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x723380` | **PTRSUB** | `(unique, 0x10000953, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x723380` | **PTRSUB** | `(unique, 0x1000095b, 8)` | `(unique, 0x10000953, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x723380` | **PTRSUB** | `(unique, 0x10000963, 8)` | `(unique, 0x1000095b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x723380` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000094b, 8)` | Load value from memory address |
| 244 | `0x723380` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000963, 8)` | Load value from memory address |
| 245 | `0x723384` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008a9, 8)` | Load value from memory address |
| 246 | `0x723384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x723384` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x723384` | **PTRSUB** | `(unique, 0x100008a9, 8)` | `(unique, 0x100004e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x723388` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x72338c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 251 | `0x723390` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 252 | `0x723390` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000973, 8), (unique, 0x1000097b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x723390` | **COPY** | `(unique, 0x10000973, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 254 | `0x723390` | **COPY** | `(unique, 0x1000097b, 8)` | `(unique, 0x100009c3, 8)` | Direct copy/assignment of a value |
| 255 | `0x723390` | **CAST** | `(unique, 0x100009c3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 256 | `0x723394` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x100009cb, 8)` | Load value from memory address |
| 257 | `0x723394` | **PTRSUB** | `(unique, 0x100004f1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x723394` | **PTRSUB** | `(unique, 0x10000501, 8)` | `(unique, 0x100004f1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x723394` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000501, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x723394` | **CAST** | `(unique, 0x100009cb, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 261 | `0x723398` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100008ed, 8)` | Load value from memory address |
| 262 | `0x723398` | **PTRSUB** | `(unique, 0x10000519, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x723398` | **PTRSUB** | `(unique, 0x100008b1, 8)` | `(unique, 0x10000519, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x723398` | **PTRSUB** | `(unique, 0x100008ed, 8)` | `(unique, 0x100008b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x72339c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x100009d3, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 266 | `0x72339c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100009df, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 267 | `0x72339c` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 268 | `0x72339c` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x1000096b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 269 | `0x72339c` | **INT_RIGHT** | `(unique, 0x1000096b, 8)` | `(unique, 0x100009d7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 270 | `0x72339c` | **CAST** | `(unique, 0x100009d3, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 271 | `0x72339c` | **CAST** | `(unique, 0x100009d7, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 272 | `0x72339c` | **CAST** | `(unique, 0x100009df, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 273 | `0x7233a0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 274 | `0x7233a4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 275 | `0x7233a4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 276 | `0x7233a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 277 | `0x7233a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 278 | `0x7233b0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 279 | `0x7233b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41c80000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 280 | `0x7233bc` | **CBRANCH** | `` | `(ram, 0x723534, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 281 | `0x7233c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7233c4` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x32, 8)` | Direct copy/assignment of a value |
| 283 | `0x7233cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 284 | `0x7233cc` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7233cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7233cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7233cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7233cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x7233cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x7233cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x7233cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7233d0` | **LOAD** | `(unique, 0x100009e3, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 293 | `0x7233d0` | **PTRSUB** | `(unique, 0x10000539, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x7233d0` | **PTRSUB** | `(unique, 0x10000549, 8)` | `(unique, 0x10000539, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7233d0` | **INT_ADD** | `(unique, 0x10000559, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 296 | `0x7233d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000549, 8), (unique, 0x10000559, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x7233d0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100009e3, 8)` | Type cast without changing bit representation |
| 298 | `0x7233d4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 299 | `0x7233d4` | **CBRANCH** | `` | `(ram, 0x7233e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 300 | `0x7233e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f790, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 301 | `0x7233e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x7233e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7233e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7233e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7233e0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7233e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x30e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7233e4` | **CBRANCH** | `` | `(ram, 0x7234e0, 1), (unique, 0x100008fd, 1)` | Conditional branch based on boolean condition |
| 308 | `0x7233e4` | **BOOL_NEGATE** | `(unique, 0x100008fd, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 309 | `0x7233e8` | **INT_ADD** | `(register, 0x4040, 8)` | `(register, 0x40c0, 8), (const, 0xffffffffffffffce, 8)` | Integer addition |
| 310 | `0x7233e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x7233e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x7233e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x7233e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x7233e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x7233e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x7233ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 317 | `0x7233f4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0xe, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 318 | `0x7233f4` | **CBRANCH** | `` | `(ram, 0x7233cc, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 319 | `0x7233f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 320 | `0x7233f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x7233fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x723408` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000579, 8)` | Load value from memory address |
| 323 | `0x723408` | **PTRSUB** | `(unique, 0x10000579, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x723410` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 325 | `0x723410` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x723410` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x723410` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x723410` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x723410` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x723410` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x723424` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x40a8, 8), (register, 0x8, 8), (const...` | Direct function call |
| 332 | `0x723424` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x723424` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x723424` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x723424` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x723424` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x723424` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x33f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x72343c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point addition |
| 339 | `0x723440` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point addition |
| 340 | `0x723444` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point addition |
| 341 | `0x72344c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 342 | `0x723450` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 343 | `0x723454` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 344 | `0x723458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008b9, 8), (register, 0x5000, 4)` | Store value to memory address |
| 345 | `0x723458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 346 | `0x723458` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x723458` | **PTRSUB** | `(unique, 0x10000589, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x723458` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x723458` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000591, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x723458` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100005a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x723458` | **PTRSUB** | `(unique, 0x100008b9, 8)` | `(unique, 0x10000589, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x72345c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 353 | `0x72345c` | **PTRSUB** | `(unique, 0x100005b9, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x72345c` | **PTRSUB** | `(unique, 0x100005c9, 8)` | `(unique, 0x100005b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x72345c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005c9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x723460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009eb, 8), (const, 0x4, 4)` | Store value to memory address |
| 357 | `0x723460` | **PTRADD** | `(unique, 0x100005e1, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 358 | `0x723460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x723460` | **CAST** | `(unique, 0x100009eb, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 360 | `0x723468` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 361 | `0x723468` | **PTRADD** | `(unique, 0x100005f1, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x723468` | **PTRSUB** | `(unique, 0x100005f9, 8)` | `(unique, 0x100005f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x723468` | **INT_ADD** | `(unique, 0x100009fb, 8)` | `(unique, 0x100009f3, 8), (const, 0x4, 8)` | Integer addition |
| 364 | `0x723468` | **CAST** | `(unique, 0x100009f3, 8)` | `(unique, 0x100005f9, 8)` | Type cast without changing bit representation |
| 365 | `0x723468` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100009fb, 8)` | Type cast without changing bit representation |
| 366 | `0x72346c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c1, 8)` | Load value from memory address |
| 367 | `0x72346c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x72346c` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x72346c` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(unique, 0x10000611, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x723474` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 371 | `0x72347c` | **CBRANCH** | `` | `(ram, 0x7234ac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 372 | `0x723480` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a03, 8)` | Load value from memory address |
| 373 | `0x723480` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 374 | `0x723480` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x723480` | **CAST** | `(unique, 0x10000a03, 8)` | `(unique, 0x10000621, 8)` | Type cast without changing bit representation |
| 376 | `0x723484` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 377 | `0x723484` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x723484` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x10000629, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x723484` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000639, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x723488` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 381 | `0x72348c` | **CBRANCH** | `` | `(ram, 0x7234ac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 382 | `0x723490` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 383 | `0x723490` | **PTRADD** | `(unique, 0x10000651, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 384 | `0x723490` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(unique, 0x10000651, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x723490` | **INT_ADD** | `(unique, 0x10000a13, 8)` | `(unique, 0x10000a0b, 8), (const, 0x4, 8)` | Integer addition |
| 386 | `0x723490` | **CAST** | `(unique, 0x10000a0b, 8)` | `(unique, 0x10000659, 8)` | Type cast without changing bit representation |
| 387 | `0x723490` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a13, 8)` | Type cast without changing bit representation |
| 388 | `0x723494` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 389 | `0x723494` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x723494` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(unique, 0x10000669, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x723494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000679, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x723498` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point equality comparison |
| 393 | `0x72349c` | **CBRANCH** | `` | `(ram, 0x7234ac, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 394 | `0x7234a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 395 | `0x7234a0` | **PTRADD** | `(unique, 0x10000691, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 396 | `0x7234a0` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(unique, 0x10000691, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x7234a0` | **INT_ADD** | `(unique, 0x10000a23, 8)` | `(unique, 0x10000a1b, 8), (const, 0x4, 8)` | Integer addition |
| 398 | `0x7234a0` | **CAST** | `(unique, 0x10000a1b, 8)` | `(unique, 0x10000699, 8)` | Type cast without changing bit representation |
| 399 | `0x7234a0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a23, 8)` | Type cast without changing bit representation |
| 400 | `0x7234a4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point equality comparison |
| 401 | `0x7234a8` | **CBRANCH** | `` | `(ram, 0x723534, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 402 | `0x7234b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 403 | `0x7234b0` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x7234b0` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(unique, 0x100006a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x7234b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x7234b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000a2b, 8)` | Load value from memory address |
| 407 | `0x7234b8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x7234b8` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x7234b8` | **CAST** | `(unique, 0x10000a2b, 8)` | `(unique, 0x100006d9, 8)` | Type cast without changing bit representation |
| 410 | `0x7234c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 411 | `0x7234c0` | **PTRADD** | `(unique, 0x100006e1, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 412 | `0x7234c0` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(unique, 0x100006e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x7234c0` | **INT_ADD** | `(unique, 0x10000a3b, 8)` | `(unique, 0x10000a33, 8), (const, 0x4, 8)` | Integer addition |
| 414 | `0x7234c0` | **CAST** | `(unique, 0x10000a33, 8)` | `(unique, 0x100006e9, 8)` | Type cast without changing bit representation |
| 415 | `0x7234c0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a3b, 8)` | Type cast without changing bit representation |
| 416 | `0x7234c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a43, 8)` | Load value from memory address |
| 417 | `0x7234c4` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x7234c4` | **CAST** | `(unique, 0x10000a43, 8)` | `(unique, 0x100006f9, 8)` | Type cast without changing bit representation |
| 419 | `0x7234c8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x4, 1)` | Bitwise OR |
| 420 | `0x7234cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a4b, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 421 | `0x7234cc` | **PTRADD** | `(unique, 0x10000701, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 422 | `0x7234cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000701, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x7234cc` | **CAST** | `(unique, 0x10000a4b, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 424 | `0x7234d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 425 | `0x7234d0` | **PTRADD** | `(unique, 0x10000711, 8)` | `(register, 0x40b8, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 426 | `0x7234d0` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(unique, 0x10000711, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7234d0` | **INT_ADD** | `(unique, 0x10000a5b, 8)` | `(unique, 0x10000a53, 8), (const, 0x4, 8)` | Integer addition |
| 428 | `0x7234d0` | **CAST** | `(unique, 0x10000a53, 8)` | `(unique, 0x10000719, 8)` | Type cast without changing bit representation |
| 429 | `0x7234d0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000a5b, 8)` | Type cast without changing bit representation |
| 430 | `0x7234d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8)` | Store value to memory address |
| 431 | `0x7234d4` | **PTRADD** | `(unique, 0x10000729, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 432 | `0x7234d4` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(unique, 0x10000729, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x7234d4` | **INT_ADD** | `(unique, 0x10000a6b, 8)` | `(unique, 0x10000a63, 8), (const, 0x4, 8)` | Integer addition |
| 434 | `0x7234d4` | **CAST** | `(unique, 0x10000a63, 8)` | `(unique, 0x10000731, 8)` | Type cast without changing bit representation |
| 435 | `0x7234d4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000a6b, 8)` | Type cast without changing bit representation |
| 436 | `0x7234d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a73, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 437 | `0x7234d8` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40b8, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x7234d8` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x7234d8` | **CAST** | `(unique, 0x10000a73, 8)` | `(unique, 0x10000749, 8)` | Type cast without changing bit representation |
| 440 | `0x723504` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x722ee8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 441 | `0x723504` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 442 | `0x723508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 443 | `0x723508` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x723510` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 445 | `0x723514` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 446 | `0x723514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x723524` | **CALL** | `` | `(ram, 0x322500, 8), (unique, 0x10000b33, 8), (register, 0x4008, 8), (...` | Direct function call |
| 448 | `0x723524` | **CAST** | `(unique, 0x10000b33, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 449 | `0x72352c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 450 | `0x72352c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x723530` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 452 | `0x723530` | **CBRANCH** | `` | `(ram, 0x723554, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 453 | `0x723534` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 454 | `0x723534` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x723534` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 456 | `0x723534` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 457 | `0x723534` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 458 | `0x723534` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 459 | `0x723534` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 460 | `0x723534` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 461 | `0x723534` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 462 | `0x723534` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 463 | `0x723534` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 464 | `0x723534` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 465 | `0x723534` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 466 | `0x723534` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 467 | `0x723534` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 468 | `0x723534` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 469 | `0x723534` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 470 | `0x723534` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 471 | `0x723534` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 472 | `0x723534` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 473 | `0x723534` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 474 | `0x723550` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000b5b, 8)` | Return from current function |
| 475 | `0x723550` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000ad3, 8)` | Return from current function |
| 476 | `0x723550` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000a7b, 8)` | Return from current function |
| 477 | `0x723550` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000a83, 8)` | Return from current function |
| 478 | `0x723550` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000a8b, 8)` | Return from current function |
| 479 | `0x723550` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000a93, 8)` | Return from current function |
| 480 | `0x723550` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000aab, 8)` | Return from current function |
| 481 | `0x723550` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000ab3, 8)` | Return from current function |
| 482 | `0x723550` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000abb, 8)` | Return from current function |
| 483 | `0x723550` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000ac3, 8)` | Return from current function |
| 484 | `0x723550` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000b03, 8)` | Return from current function |
| 485 | `0x723550` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000afb, 8)` | Return from current function |
| 486 | `0x723550` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000af3, 8)` | Return from current function |
| 487 | `0x723550` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000aeb, 8)` | Return from current function |
| 488 | `0x723550` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000ae3, 8)` | Return from current function |
| 489 | `0x723550` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000adb, 8)` | Return from current function |
| 490 | `0x723550` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000acb, 8)` | Return from current function |
| 491 | `0x723550` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 492 | `0x723550` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000b2b, 8)` | Return from current function |
| 493 | `0x723550` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000b23, 8)` | Return from current function |
| 494 | `0x723550` | **CAST** | `(unique, 0x10000a7b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 495 | `0x723550` | **CAST** | `(unique, 0x10000a83, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 496 | `0x723550` | **CAST** | `(unique, 0x10000a8b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 497 | `0x723550` | **CAST** | `(unique, 0x10000a93, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 498 | `0x723550` | **CAST** | `(unique, 0x10000aab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 499 | `0x723550` | **CAST** | `(unique, 0x10000ab3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 500 | `0x723550` | **CAST** | `(unique, 0x10000abb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 501 | `0x723550` | **CAST** | `(unique, 0x10000ac3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 502 | `0x723550` | **CAST** | `(unique, 0x10000acb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 503 | `0x723550` | **CAST** | `(unique, 0x10000ad3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 504 | `0x723550` | **CAST** | `(unique, 0x10000adb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 505 | `0x723550` | **CAST** | `(unique, 0x10000ae3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 506 | `0x723550` | **CAST** | `(unique, 0x10000aeb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 507 | `0x723550` | **CAST** | `(unique, 0x10000af3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 508 | `0x723550` | **CAST** | `(unique, 0x10000afb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 509 | `0x723550` | **CAST** | `(unique, 0x10000b03, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 510 | `0x723550` | **CAST** | `(unique, 0x10000b23, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 511 | `0x723550` | **CAST** | `(unique, 0x10000b2b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 512 | `0x723550` | **CAST** | `(unique, 0x10000b5b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 513 | `0x723554` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 514 | `0x723554` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x723558` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 516 | `0x723558` | **CBRANCH** | `` | `(ram, 0x723534, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 517 | `0x72355c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 518 | `0x72355c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x723560` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x723564` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 521 | `0x72356c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 522 | `0x72356c` | **CBRANCH** | `` | `(ram, 0x723534, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 523 | `0x723570` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000781, 8)` | Load value from memory address |
| 524 | `0x723570` | **PTRSUB** | `(unique, 0x10000781, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x723578` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 526 | `0x723578` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 527 | `0x72357c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 528 | `0x723580` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 529 | `0x723584` | **CBRANCH** | `` | `(ram, 0x723534, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 530 | `0x723588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000791, 8)` | Load value from memory address |
| 531 | `0x723588` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 532 | `0x723588` | **PTRSUB** | `(unique, 0x10000791, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 533 | `0x72358c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 534 | `0x72358c` | **CBRANCH** | `` | `(ram, 0x723534, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 535 | `0x723590` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 536 | `0x723594` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 537 | `0x723594` | **CBRANCH** | `` | `(ram, 0x723534, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 538 | `0x723598` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b0b, 8)` | Load value from memory address |
| 539 | `0x723598` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 540 | `0x723598` | **PTRSUB** | `(unique, 0x100007a1, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x723598` | **CAST** | `(unique, 0x10000b0b, 8)` | `(unique, 0x100007a1, 8)` | Type cast without changing bit representation |
| 542 | `0x72359c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 543 | `0x72359c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x7235a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 545 | `0x7235a0` | **PTRSUB** | `(unique, 0x100007b1, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x7235a0` | **PTRSUB** | `(unique, 0x100007c1, 8)` | `(unique, 0x100007b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x7235a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x7235a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 549 | `0x7235a4` | **PTRADD** | `(unique, 0x100007d9, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 550 | `0x7235a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x7235a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b13, 8), (register, 0x4040, 8)` | Store value to memory address |
| 552 | `0x7235a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x7235a8` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x7235a8` | **CAST** | `(unique, 0x10000b13, 8)` | `(unique, 0x100007f1, 8)` | Type cast without changing bit representation |
| 555 | `0x7235ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 556 | `0x7235ac` | **PTRSUB** | `(unique, 0x100007f9, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x7235ac` | **PTRSUB** | `(unique, 0x10000809, 8)` | `(unique, 0x100007f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x7235ac` | **PTRSUB** | `(unique, 0x10000819, 8)` | `(unique, 0x10000809, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x7235ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000819, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x7235b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008d1, 8)` | Load value from memory address |
| 561 | `0x7235b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x7235b0` | **PTRSUB** | `(unique, 0x10000839, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x7235b0` | **PTRSUB** | `(unique, 0x100008d1, 8)` | `(unique, 0x10000839, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x7235b4` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x7235b4` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(unique, 0x10000841, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x7235b4` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(unique, 0x10000851, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x7235b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000861, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x7235b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x7235bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 570 | `0x7235c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 571 | `0x7235c0` | **COPY** | `(unique, 0x10000993, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 572 | `0x7235c0` | **COPY** | `(unique, 0x1000099b, 8)` | `(unique, 0x10000b1b, 8)` | Direct copy/assignment of a value |
| 573 | `0x7235c0` | **CAST** | `(unique, 0x10000b1b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| FLOAT_EQUAL | Floating-point equality comparison |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 217 | 3614 | 3397 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 493 | 3554 | 3061 |
| this_01 | (register, 0x4000, 8) | ? | — | 611 | 3755 | 3144 |
| pEntity | (register, 0x4000, 8) | ? | — | 775 | 3845 | 3070 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 1086 | 1087 | 1 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 343 | 3700 | 3357 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 284 | 3887 | 3603 |
| pCVar5 | (register, 0x40b8, 8) | ? | — | 642 | 3681 | 3039 |
| pCVar6 | (unique, 0x3b500, 8) | ? | — | 1242 | 3612 | 2370 |
| pCVar6 | (unique, 0x3b500, 8) | ? | — | 1245 | 3869 | 2624 |
| pCVar6 | (unique, 0x10000973, 8) | ? | — | 1242 | 3830 | 2588 |
| pCVar6 | (unique, 0x1000097b, 8) | ? | — | 1242 | 3831 | 2589 |
| pCVar6 | (unique, 0x10000983, 8) | ? | — | 1245 | 3832 | 2587 |
| pCVar6 | (unique, 0x1000098b, 8) | ? | — | 1245 | 3833 | 2588 |
| pCVar6 | (unique, 0x10000993, 8) | ? | — | 1759 | 3834 | 2075 |
| pCVar6 | (unique, 0x1000099b, 8) | ? | — | 1759 | 3835 | 2076 |
| pCVar6 | (unique, 0x100009a3, 8) | ? | — | 1759 | 3836 | 2077 |
| pCVar6 | (unique, 0x100009ab, 8) | ? | — | 1759 | 3837 | 2078 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1759 | 3527 | 1768 |
| lVar7 | (register, 0x4040, 8) | ? | — | 788 | 806 | 18 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 658 | 3606 | 2948 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 455 | 3552 | 3097 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 387 | 3720 | 3333 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 108 | 3520 | 3412 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 379 | 3713 | 3334 |
| this | (register, 0x4000, 8) | ? | — | 1086 | 3823 | 2737 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 1025 | 3058 | 2033 |
| bVar2 | (register, 0x4000, 1) | ? | — | 782 | 3804 | 3022 |
| bVar2 | (register, 0x4000, 1) | ? | — | 317 | 3469 | 3152 |
| iVar3 | (register, 0x4000, 4) | ? | — | 45 | 439 | 394 |
| iVar3 | (register, 0x4000, 4) | ? | — | 354 | 360 | 6 |
| this_00 | (register, 0x4000, 8) | ? | — | 488 | 493 | 5 |
| uVar17 | (register, 0x5040, 4) | ? | — | 3817 | 3890 | 73 |
| uVar18 | (register, 0x5044, 4) | ? | — | 3818 | 3892 | 74 |
| uVar19 | (register, 0x4040, 8) | ? | — | 1033 | 1042 | 9 |
| uVar19 | (register, 0x5060, 8) | ? | — | 699 | 3843 | 3144 |
| uVar19 | (register, 0x5060, 8) | ? | — | 149 | 3891 | 3742 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3157 | 3157 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3157 | 3179 | 22 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3162 | 3163 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3163 | 3164 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3164 | 3165 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 562 | 3165 | 2603 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3158 | 3179 | 21 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3158 | 3178 | 20 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3160 | 3179 | 19 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3160 | 3161 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 869 | 3161 | 2292 |
| this_02 | (register, 0x4000, 8) | ? | — | 224 | 1818 | 1594 |
| this_02 | (register, 0x4098, 8) | ? | — | 238 | 1818 | 1580 |
| this_02 | (register, 0x4098, 8) | ? | — | 45 | 3838 | 3793 |
| pCVar10 | (register, 0x4098, 8) | ? | — | 514 | 524 | 10 |
| pCVar10 | (register, 0x40a8, 8) | ? | — | 821 | 831 | 10 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 792 | 1826 | 1034 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 788 | 3620 | 2832 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 762 | 1826 | 1064 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3082 | 3082 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3082 | 3104 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3087 | 3088 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3088 | 3089 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3089 | 3090 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 562 | 3090 | 2528 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3083 | 3104 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3083 | 3103 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3085 | 3104 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 3085 | 3086 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 869 | 3086 | 2217 |
| fVar12 | (register, 0x5000, 4) | ? | — | 714 | 724 | 10 |
| fVar12 | (register, 0x5000, 4) | ? | — | 154 | 175 | 21 |
| fVar12 | (register, 0x5000, 4) | ? | — | 154 | 2903 | 2749 |
| fVar12 | (register, 0x5000, 4) | ? | — | 389 | 2903 | 2514 |
| fVar12 | (register, 0x5000, 4) | ? | — | 102 | 2903 | 2801 |
| fVar13 | (register, 0x5020, 4) | ? | — | 709 | 719 | 10 |
| fVar13 | (register, 0x5020, 4) | ? | — | 159 | 170 | 11 |
| uVar14 | (register, 0x5020, 4) | ? | — | 3827 | 3842 | 15 |
| fVar15 | (register, 0x5024, 4) | ? | — | 710 | 720 | 10 |
| fVar15 | (register, 0x5024, 4) | ? | — | 160 | 171 | 11 |
| uVar16 | (register, 0x5024, 4) | ? | — | 3828 | 3844 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexMedicTreatInjuredPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar4 | CAccident * | (register, 0x4000, 8) |
| this_01 | CTaskComplexDriveToPoint * | (register, 0x4000, 8) |
| pEntity | CEntity * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| pCVar5 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexMedicTreatInjuredPed * | (register, 0x4000, 8) |
| this_00 | CAccidentManager * | (register, 0x4000, 8) |
| this_02 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar6 | (unique, 0x3b500, 8) | 0x723390 | PTRSUB@0x723394, PTRSUB@0x723398 |
| pCVar6 | (unique, 0x3b500, 8) | 0x72327c | PTRSUB@0x723290 |
| pCVar6 | (register, 0x4040, 8) | 0x7231cc | PTRSUB@0x7231cc, PTRSUB@0x7231d4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x7233cc | INDIRECT@0x7233e0, MULTIEQUAL@0x7233e8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x7233e8 | MULTIEQUAL@0x7233cc, INDIRECT@0x723410 |
| this_02 | (register, 0x4098, 8) | 0x723534 | COPY@0x723534 |
| lVar11 | (register, 0x40c0, 8) | 0x7233cc | INT_ADD@0x7233d0, INT_ADD@0x7233e8, INT_ADD@0x7233ec |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x7233cc | INDIRECT@0x7233e0, MULTIEQUAL@0x7233e8 |
| local_70 | (stack, 0xffffffffffffff90, 4) | 0x7233e8 | MULTIEQUAL@0x7233cc, INDIRECT@0x723410 |
| fVar12 | (register, 0x5000, 4) | 0x7231cc | FLOAT_SUB@0x7231dc |

### SSA Def-Use Graph

Nodes: 78 | Edges: 274

## Decompiler AST

Nodes: 1212 | Edges: 1211

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x723148 | — |
| block_1 | BlockNode | B1 | 0x723250 | — |
| block_2 | BlockNode | B2 | 0x723358 | — |
| block_3 | BlockNode | B3 | 0x723360 | — |
| block_4 | BlockNode | B4 | 0x723368 | — |
| block_5 | BlockNode | B5 | 0x723378 | — |
| block_6 | BlockNode | B6 | 0x723390 | — |
| block_7 | BlockNode | B7 | 0x723390 | — |
| block_8 | BlockNode | B8 | 0x7233c0 | — |
| block_9 | BlockNode | B9 | 0x7233cc | — |
| block_10 | BlockNode | B10 | 0x7233d8 | — |
| block_11 | BlockNode | B11 | 0x7234e0 | — |
| block_12 | BlockNode | B12 | 0x7233e8 | — |
| block_13 | BlockNode | B13 | 0x7233f8 | — |
| block_14 | BlockNode | B14 | 0x723480 | — |
| block_15 | BlockNode | B15 | 0x723490 | — |
| block_16 | BlockNode | B16 | 0x7234a0 | — |
| block_17 | BlockNode | B17 | 0x7234ac | — |
| block_18 | BlockNode | B18 | 0x723534 | — |
| block_19 | BlockNode | B19 | 0x723534 | — |
| block_20 | BlockNode | B20 | 0x723534 | — |
| block_21 | BlockNode | B21 | 0x723258 | — |
| block_22 | BlockNode | B22 | 0x723260 | — |
| block_23 | BlockNode | B23 | 0x723268 | — |
| block_24 | BlockNode | B24 | 0x72327c | — |
| block_25 | BlockNode | B25 | 0x72327c | — |
| block_26 | BlockNode | B26 | 0x72329c | — |
| block_27 | BlockNode | B27 | 0x723534 | — |
| block_28 | BlockNode | B28 | 0x723534 | — |
| block_29 | BlockNode | B29 | 0x723534 | — |
| block_30 | BlockNode | B30 | 0x723188 | — |
| block_31 | BlockNode | B31 | 0x723338 | — |
| block_32 | BlockNode | B32 | 0x723534 | — |
| block_33 | BlockNode | B33 | 0x723340 | — |
| block_34 | BlockNode | B34 | 0x723348 | — |
| block_35 | BlockNode | B35 | 0x723534 | — |
| block_36 | BlockNode | B36 | 0x72352c | — |
| block_37 | BlockNode | B37 | 0x723534 | — |
| block_38 | BlockNode | B38 | 0x723554 | — |
| block_39 | BlockNode | B39 | 0x723534 | — |
| block_40 | BlockNode | B40 | 0x72355c | — |
| block_41 | BlockNode | B41 | 0x723534 | — |
| block_42 | BlockNode | B42 | 0x723570 | — |
| block_43 | BlockNode | B43 | 0x723534 | — |
| block_44 | BlockNode | B44 | 0x723588 | — |
| block_45 | BlockNode | B45 | 0x723534 | — |
| block_46 | BlockNode | B46 | 0x723590 | — |
| block_47 | BlockNode | B47 | 0x723534 | — |
| block_48 | BlockNode | B48 | 0x723598 | — |
| block_49 | BlockNode | B49 | 0x7235c0 | — |
| block_50 | BlockNode | B50 | 0x723190 | — |
| block_51 | BlockNode | B51 | 0x723534 | — |
| block_52 | BlockNode | B52 | 0x723198 | — |
| block_53 | BlockNode | B53 | 0x723534 | — |
| block_54 | BlockNode | B54 | 0x7231a0 | — |
| block_55 | BlockNode | B55 | 0x7231a8 | — |
| block_56 | BlockNode | B56 | 0x723508 | — |
| block_57 | BlockNode | B57 | 0x72350c | — |
| block_58 | BlockNode | B58 | 0x7231b0 | — |
| block_59 | BlockNode | B59 | 0x7231c8 | — |
| block_60 | BlockNode | B60 | 0x7231cc | — |
| block_61 | BlockNode | B61 | 0x723200 | — |
| block_62 | BlockNode | B62 | 0x723534 | — |
| stmt_0 | StmtNode | assignment | 0x723148 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x723148 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | load | 0x723168 | 2 |
| expr_5 | ExprNode | (unique, 0x100009b3, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x723168 | 3 |
| expr_7 | ExprNode | (unique, 0x10000169, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x723168 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000169, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x723168 | 5 |
| expr_11 | ExprNode | (register, 0x4098, 8) (unique, 0x100009b3, 8) | — | — |
| stmt_12 | StmtNode | load | 0x723170 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100008dd, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x723170 | 7 |
| expr_15 | ExprNode | (unique, 0x10000181, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x723170 | 8 |
| expr_17 | ExprNode | (unique, 0x10000881, 8) (unique, 0x10000181, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x723170 | 9 |
| expr_19 | ExprNode | (unique, 0x100008dd, 8) (unique, 0x10000881, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x723178 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x723178 | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | call | 0x72317c | 12 |
| expr_25 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x72317c | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x2d, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x72317c | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x2d, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x72317c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x2d, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x72317c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x2d, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x72317c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x2d, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x72317c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x2d, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x723184 | 19 |
| expr_39 | ExprNode | (unique, 0x2800, 1) (const, 0x2c6, 4), (register, 0x4000, 4) | — | — |
| stmt_40 | StmtNode | branch | 0x723184 | 20 |
| expr_41 | ExprNode | None (ram, 0x723250, 1), (unique, 0x2800, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x723188 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c5, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x72318c | 22 |
| expr_45 | ExprNode | None (ram, 0x723338, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x723190 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c6, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x723194 | 24 |
| expr_49 | ExprNode | None (ram, 0x723534, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x723198 | 25 |
| expr_51 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x723198 | 26 |
| expr_53 | ExprNode | (unique, 0x10000189, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x723198 | 27 |
| expr_55 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000189, 8), (const, 0x1, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x72319c | 28 |
| expr_57 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000012d, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x72319c | 29 |
| expr_59 | ExprNode | None (ram, 0x723534, 1), (unique, 0x30c00, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x72319c | 30 |
| expr_61 | ExprNode | (unique, 0x1000012d, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_62 | StmtNode | load | 0x7231a0 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7231a0 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7231a4 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x7231a4 | 34 |
| expr_69 | ExprNode | None (ram, 0x723508, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x7231a8 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001a9, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7231a8 | 36 |
| expr_73 | ExprNode | (unique, 0x100001a9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7231ac | 37 |
| expr_75 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x7231ac | 38 |
| expr_77 | ExprNode | None (ram, 0x723508, 1), (unique, 0x31600, 1) | — | — |
| stmt_78 | StmtNode | load | 0x7231b0 | 39 |
| expr_79 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7231b0 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | load | 0x7231b4 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000891, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7231b4 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7231b4 | 43 |
| expr_87 | ExprNode | (unique, 0x100001c1, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7231b4 | 44 |
| expr_89 | ExprNode | (unique, 0x10000891, 8) (unique, 0x100001c1, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x7231b8 | 45 |
| expr_91 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7231b8 | 46 |
| expr_93 | ExprNode | (unique, 0x100001c9, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7231b8 | 47 |
| expr_95 | ExprNode | (unique, 0x100001d9, 8) (unique, 0x100001c9, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7231b8 | 48 |
| expr_97 | ExprNode | (unique, 0x100001e9, 8) (unique, 0x100001d9, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7231b8 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e9, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7231bc | 50 |
| expr_101 | ExprNode | (unique, 0x10000201, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7231bc | 51 |
| expr_103 | ExprNode | (unique, 0x10000211, 8) (unique, 0x10000201, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7231bc | 52 |
| expr_105 | ExprNode | (unique, 0x10000221, 8) (unique, 0x10000211, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7231bc | 53 |
| expr_107 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000221, 8), (const, 0x8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7231c0 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7231c4 | 55 |
| expr_111 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | branch | 0x7231c8 | 56 |
| expr_113 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x7231c8 | 57 |
| expr_115 | ExprNode | (unique, 0x100009a3, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7231c8 | 58 |
| expr_117 | ExprNode | (unique, 0x100009ab, 8) (unique, 0x10000b3b, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x7231c8 | 59 |
| expr_119 | ExprNode | (unique, 0x10000b3b, 8) (unique, 0x23700, 8) | — | — |
| stmt_120 | StmtNode | load | 0x7231cc | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100008e5, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x7231cc | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (unique, 0x10000993, 8), (unique, 0x1000099b, 8), (uniq... | — | — |
| stmt_124 | StmtNode | assignment | 0x7231cc | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_126 | StmtNode | assignment | 0x7231cc | 63 |
| expr_127 | ExprNode | (unique, 0x10000241, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7231cc | 64 |
| expr_129 | ExprNode | (unique, 0x10000899, 8) (unique, 0x10000241, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7231cc | 65 |
| expr_131 | ExprNode | (unique, 0x100008e5, 8) (unique, 0x10000899, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7231d0 | 66 |
| expr_133 | ExprNode | (unique, 0x10000903, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7231d0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000090b, 8) (unique, 0x10000903, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7231d0 | 68 |
| expr_137 | ExprNode | (unique, 0x10000913, 8) (unique, 0x1000090b, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7231d0 | 69 |
| expr_139 | ExprNode | (unique, 0x1000091b, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7231d0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000923, 8) (unique, 0x1000091b, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7231d0 | 71 |
| expr_143 | ExprNode | (unique, 0x1000092b, 8) (unique, 0x10000923, 8), (const, 0x8, 8) | — | — |
| stmt_144 | StmtNode | load | 0x7231d0 | 72 |
| expr_145 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000913, 8) | — | — |
| stmt_146 | StmtNode | load | 0x7231d0 | 73 |
| expr_147 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x1000092b, 8) | — | — |
| stmt_148 | StmtNode | load | 0x7231d4 | 74 |
| expr_149 | ExprNode | (register, 0x5060, 8) (const, 0x1b1, 4), (unique, 0x10000b43, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7231d4 | 75 |
| expr_151 | ExprNode | (unique, 0x10000271, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7231d4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000281, 8) (unique, 0x10000271, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7231d4 | 77 |
| expr_155 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000281, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7231d4 | 78 |
| expr_157 | ExprNode | (unique, 0x10000b43, 8) (unique, 0xcb00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7231dc | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x7231e0 | 80 |
| expr_161 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (unique, 0x10000b4b, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x7231e0 | 81 |
| expr_163 | ExprNode | (register, 0x5024, 4) (register, 0x5064, 4), (unique, 0x10000b57, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x7231e0 | 82 |
| expr_165 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 8), (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x7231e0 | 83 |
| expr_167 | ExprNode | (register, 0x5064, 4) (unique, 0x10000933, 8), (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x7231e0 | 84 |
| expr_169 | ExprNode | (unique, 0x10000933, 8) (unique, 0x10000b4f, 8), (const, 0x20, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x7231e0 | 85 |
| expr_171 | ExprNode | (unique, 0x10000b4b, 4) (register, 0x5040, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7231e0 | 86 |
| expr_173 | ExprNode | (unique, 0x10000b4f, 8) (register, 0x5060, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7231e0 | 87 |
| expr_175 | ExprNode | (unique, 0x10000b57, 4) (register, 0x5044, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7231e8 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x7231e8 | 89 |
| expr_179 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7231ec | 90 |
| expr_181 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7231ec | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7231f4 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7231f8 | 93 |
| expr_187 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x42c80000, 4) | — | — |
| stmt_188 | StmtNode | branch | 0x7231fc | 94 |
| expr_189 | ExprNode | None (ram, 0x723534, 1), (register, 0x100, 1) | — | — |
| stmt_190 | StmtNode | call | 0x72321c | 95 |
| expr_191 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xe7, 2), (const, 0x0... | — | — |
| stmt_192 | StmtNode | store | 0x723228 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x723228 | 97 |
| expr_195 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_196 | StmtNode | call | 0x72322c | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_198 | StmtNode | load | 0x723230 | 99 |
| expr_199 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x723230 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | call | 0x723248 | 101 |
| expr_203 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_204 | StmtNode | branch | 0x72324c | 102 |
| expr_205 | ExprNode | None (ram, 0x723534, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x723250 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x387, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x723254 | 104 |
| expr_209 | ExprNode | None (ram, 0x723358, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x723258 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c7, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x72325c | 106 |
| expr_213 | ExprNode | None (ram, 0x723534, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | load | 0x723260 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x723260 | 108 |
| expr_217 | ExprNode | (unique, 0x100002a9, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x723260 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a9, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x723264 | 110 |
| expr_221 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000012e, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x723264 | 111 |
| expr_223 | ExprNode | None (ram, 0x723534, 1), (unique, 0x30c00, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x723264 | 112 |
| expr_225 | ExprNode | (unique, 0x1000012e, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_226 | StmtNode | load | 0x723268 | 113 |
| expr_227 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x723268 | 114 |
| expr_229 | ExprNode | (unique, 0x100002c1, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x723268 | 115 |
| expr_231 | ExprNode | (unique, 0x100002d1, 8) (unique, 0x100002c1, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x723268 | 116 |
| expr_233 | ExprNode | (unique, 0x100002e1, 8) (unique, 0x100002d1, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x723268 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002e1, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x72326c | 118 |
| expr_237 | ExprNode | (unique, 0x100002f9, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x72326c | 119 |
| expr_239 | ExprNode | (unique, 0x10000309, 8) (unique, 0x100002f9, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x72326c | 120 |
| expr_241 | ExprNode | (unique, 0x10000319, 8) (unique, 0x10000309, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x72326c | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000319, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | store | 0x723270 | 122 |
| expr_245 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x723270 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x723274 | 124 |
| expr_249 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x723278 | 125 |
| expr_251 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x72327c | 126 |
| expr_253 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x72327c | 127 |
| expr_255 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000983, 8), (unique, 0x1000098b, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x72327c | 128 |
| expr_257 | ExprNode | (unique, 0x10000983, 8) (unique, 0x23700, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x72327c | 129 |
| expr_259 | ExprNode | (unique, 0x1000098b, 8) (unique, 0x10000a9b, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x72327c | 130 |
| expr_261 | ExprNode | (unique, 0x10000a9b, 8) (unique, 0x23700, 8) | — | — |
| stmt_262 | StmtNode | call | 0x723280 | 131 |
| expr_263 | ExprNode | (register, 0x4000, 8) (ram, 0x329f90, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x723280 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1e8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x723280 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1e8, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x723280 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1e8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x723280 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1e8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x723280 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1e8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x723280 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1e8, 4) | — | — |
| stmt_276 | StmtNode | call | 0x723290 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (ram, 0x3210c0, 8), (register, 0x4000, 8), (unique, 0x1... | — | — |
| stmt_278 | StmtNode | assignment | 0x723290 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x1ed, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x723290 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x1ed, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x723290 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x1ed, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x723290 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x1ed, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x723290 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x1ed, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x723290 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x1ed, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x723290 | 145 |
| expr_291 | ExprNode | (unique, 0x10000aa3, 8) (unique, 0x3b500, 8), (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | store | 0x723294 | 146 |
| expr_293 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x723294 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x723298 | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x723298 | 149 |
| expr_299 | ExprNode | None (ram, 0x723534, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | store | 0x72329c | 150 |
| expr_301 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x72329c | 151 |
| expr_303 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | load | 0x7232a0 | 152 |
| expr_305 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7232a0 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7232a4 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | — | — |
| stmt_310 | StmtNode | load | 0x7232b0 | 155 |
| expr_311 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0x10000361, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7232b0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000361, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | call | 0x7232b8 | 157 |
| expr_315 | ExprNode | None (ram, 0x31c100, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_316 | StmtNode | assignment | 0x7232b8 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x205, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x7232b8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x205, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7232b8 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x205, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7232b8 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x205, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x7232b8 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x205, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7232b8 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x205, 4) | — | — |
| stmt_328 | StmtNode | call | 0x7232cc | 164 |
| expr_329 | ExprNode | None (ram, 0x31c100, 8), (register, 0x4098, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_330 | StmtNode | assignment | 0x7232cc | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x20c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7232cc | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x20c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7232cc | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x20c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7232cc | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x20c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7232cc | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x20c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7232cc | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x20c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7232e4 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_344 | StmtNode | assignment | 0x7232e8 | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_346 | StmtNode | assignment | 0x7232ec | 173 |
| expr_347 | ExprNode | (register, 0x5040, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_348 | StmtNode | assignment | 0x7232f4 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7232f8 | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7232fc | 176 |
| expr_353 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3f000000, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x723300 | 177 |
| expr_355 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_356 | StmtNode | store | 0x723304 | 178 |
| expr_357 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100008a1, 8), (register, 0x5000, 4) | — | — |
| stmt_358 | StmtNode | store | 0x723304 | 179 |
| expr_359 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x723304 | 180 |
| expr_361 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x723304 | 181 |
| expr_363 | ExprNode | (unique, 0x10000379, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x723304 | 182 |
| expr_365 | ExprNode | (unique, 0x10000381, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x723304 | 183 |
| expr_367 | ExprNode | (unique, 0x10000391, 8) (unique, 0x10000381, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x723304 | 184 |
| expr_369 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000391, 8), (const, 0x4, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x723304 | 185 |
| expr_371 | ExprNode | (unique, 0x100008a1, 8) (unique, 0x10000379, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | store | 0x723308 | 186 |
| expr_373 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x723308 | 187 |
| expr_375 | ExprNode | (unique, 0x100003a9, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x723308 | 188 |
| expr_377 | ExprNode | (unique, 0x100003b9, 8) (unique, 0x100003a9, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x723308 | 189 |
| expr_379 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003b9, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | call | 0x72330c | 190 |
| expr_381 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_382 | StmtNode | load | 0x723310 | 191 |
| expr_383 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x723310 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_386 | StmtNode | call | 0x723330 | 193 |
| expr_387 | ExprNode | None (ram, 0x31b2a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (uniqu... | — | — |
| stmt_388 | StmtNode | load | 0x723338 | 194 |
| expr_389 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x723338 | 195 |
| expr_391 | ExprNode | (unique, 0x100003d9, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x723338 | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d9, 8), (const, 0x1, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x72333c | 197 |
| expr_395 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000012f, 1), (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | branch | 0x72333c | 198 |
| expr_397 | ExprNode | None (ram, 0x723534, 1), (unique, 0x30c00, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x72333c | 199 |
| expr_399 | ExprNode | (unique, 0x1000012f, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_400 | StmtNode | load | 0x723340 | 200 |
| expr_401 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x723340 | 201 |
| expr_403 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x723344 | 202 |
| expr_405 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | branch | 0x723344 | 203 |
| expr_407 | ExprNode | None (ram, 0x72352c, 1), (unique, 0x31500, 1) | — | — |
| stmt_408 | StmtNode | load | 0x723348 | 204 |
| expr_409 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_410 | StmtNode | load | 0x723348 | 205 |
| expr_411 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x723348 | 206 |
| expr_413 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x723348 | 207 |
| expr_415 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_416 | StmtNode | call | 0x72334c | 208 |
| expr_417 | ExprNode | (register, 0x4000, 1) (ram, 0x330a20, 8), (unique, 0x48400, 8), (unique, 0x48... | — | — |
| stmt_418 | StmtNode | branch | 0x723350 | 209 |
| expr_419 | ExprNode | None (ram, 0x72350c, 1), (unique, 0x10000142, 1) | — | — |
| stmt_420 | StmtNode | assignment | 0x723350 | 210 |
| expr_421 | ExprNode | (unique, 0x10000142, 1) (register, 0x4000, 1) | — | — |
| stmt_422 | StmtNode | load | 0x723358 | 211 |
| expr_423 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x723358 | 212 |
| expr_425 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x72335c | 213 |
| expr_427 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x72335c | 214 |
| expr_429 | ExprNode | None (ram, 0x7234e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_430 | StmtNode | load | 0x723360 | 215 |
| expr_431 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000411, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x723360 | 216 |
| expr_433 | ExprNode | (unique, 0x10000411, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x723364 | 217 |
| expr_435 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x723148 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x723148 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x723168 | (unique, 0x100009b3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100009b3, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x723168 | (unique, 0x10000169, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x723168 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000169, 8), (const, 0x10, 8) | inferred |
| 5 | 0x723168 | (register, 0x4098, 8) = cast((unique, 0x100009b3, 8)) | (register, 0x4098, 8) | (unique, 0x100009b3, 8) | inferred |
| 6 | 0x723170 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100008dd, 8) | exact |
| 7 | 0x723170 | (unique, 0x10000181, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 8 | 0x723170 | (unique, 0x10000881, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x0, 8)) | (unique, 0x10000881, 8) | (unique, 0x10000181, 8), (const, 0x0, 8) | inferred |
| 9 | 0x723170 | (unique, 0x100008dd, 8) = ptrsub((unique, 0x10000881, 8), (const, 0x0, 8)) | (unique, 0x100008dd, 8) | (unique, 0x10000881, 8), (const, 0x0, 8) | inferred |
| 10 | 0x723178 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x723178 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 12 | 0x72317c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 13 | 0x72317c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x2d, 4) | inferred |
| 14 | 0x72317c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x2d, 4) | inferred |
| 15 | 0x72317c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x2d, 4) | inferred |
| 16 | 0x72317c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x2d, 4) | inferred |
| 17 | 0x72317c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x2d, 4) | inferred |
| 18 | 0x72317c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x2d, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x2d, 4) | inferred |
| 19 | 0x723184 | (unique, 0x2800, 1) = int_sless((const, 0x2c6, 4), (register, 0x4000, 4)) | (unique, 0x2800, 1) | (const, 0x2c6, 4), (register, 0x4000, 4) | inferred |
| 20 | 0x723184 | if ((unique, 0x2800, 1)) goto (ram, 0x723250, 1) |  | (ram, 0x723250, 1), (unique, 0x2800, 1) | inferred |
| 21 | 0x723188 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c5, 4) | inferred |
| 22 | 0x72318c | if ((register, 0x108, 1)) goto (ram, 0x723338, 1) |  | (ram, 0x723338, 1), (register, 0x108, 1) | inferred |
| 23 | 0x723190 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c6, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c6, 4) | inferred |
| 24 | 0x723194 | if ((register, 0x108, 1)) goto (ram, 0x723534, 1) |  | (ram, 0x723534, 1), (register, 0x108, 1) | inferred |
| 25 | 0x723198 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 26 | 0x723198 | (unique, 0x10000189, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000189, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 27 | 0x723198 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000189, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000189, 8), (const, 0x1, 8) | inferred |
| 28 | 0x72319c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000012d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000012d, 1), (const, 0x0, 1) | inferred |
| 29 | 0x72319c | if ((unique, 0x30c00, 1)) goto (ram, 0x723534, 1) |  | (ram, 0x723534, 1), (unique, 0x30c00, 1) | inferred |
| 30 | 0x72319c | (unique, 0x1000012d, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000012d, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 31 | 0x7231a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x7231a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 33 | 0x7231a4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7231a4 | if ((unique, 0x31600, 1)) goto (ram, 0x723508, 1) |  | (ram, 0x723508, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x7231a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001a9, 8) | exact |
| 36 | 0x7231a8 | (unique, 0x100001a9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001a9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7231ac | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7231ac | if ((unique, 0x31600, 1)) goto (ram, 0x723508, 1) |  | (ram, 0x723508, 1), (unique, 0x31600, 1) | inferred |
| 39 | 0x7231b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x7231b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 41 | 0x7231b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000891, 8) | exact |
| 42 | 0x7231b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 43 | 0x7231b4 | (unique, 0x100001c1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100001c1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 44 | 0x7231b4 | (unique, 0x10000891, 8) = ptrsub((unique, 0x100001c1, 8), (const, 0x0, 8)) | (unique, 0x10000891, 8) | (unique, 0x100001c1, 8), (const, 0x0, 8) | inferred |
| 45 | 0x7231b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x7231b8 | (unique, 0x100001c9, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001c9, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 47 | 0x7231b8 | (unique, 0x100001d9, 8) = ptrsub((unique, 0x100001c9, 8), (const, 0x0, 8)) | (unique, 0x100001d9, 8) | (unique, 0x100001c9, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7231b8 | (unique, 0x100001e9, 8) = ptrsub((unique, 0x100001d9, 8), (const, 0x0, 8)) | (unique, 0x100001e9, 8) | (unique, 0x100001d9, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7231b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e9, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e9, 8), (const, 0x18, 8) | inferred |
| 50 | 0x7231bc | (unique, 0x10000201, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000201, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 51 | 0x7231bc | (unique, 0x10000211, 8) = ptrsub((unique, 0x10000201, 8), (const, 0x0, 8)) | (unique, 0x10000211, 8) | (unique, 0x10000201, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7231bc | (unique, 0x10000221, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x10000221, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7231bc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000221, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000221, 8), (const, 0x8, 8) | inferred |
| 54 | 0x7231c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 55 | 0x7231c4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 56 | 0x7231c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 57 | 0x7231c8 | (unique, 0x100009a3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009a3, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x7231c8 | (unique, 0x100009ab, 8) = copy((unique, 0x10000b3b, 8)) | (unique, 0x100009ab, 8) | (unique, 0x10000b3b, 8) | inferred |
| 59 | 0x7231c8 | (unique, 0x10000b3b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b3b, 8) | (unique, 0x23700, 8) | inferred |
| 60 | 0x7231cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100008e5, 8) | exact |
| 61 | 0x7231cc | (register, 0x4040, 8) = phi((unique, 0x10000993, 8), (unique, 0x1000099b, 8), (unique, 0x100009a3, 8), (unique, 0x100009ab, 8)) | (register, 0x4040, 8) | (unique, 0x10000993, 8), (unique, 0x1000099b, 8), (unique, 0x100009... | inferred |
| 62 | 0x7231cc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 63 | 0x7231cc | (unique, 0x10000241, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000241, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7231cc | (unique, 0x10000899, 8) = ptrsub((unique, 0x10000241, 8), (const, 0x0, 8)) | (unique, 0x10000899, 8) | (unique, 0x10000241, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7231cc | (unique, 0x100008e5, 8) = ptrsub((unique, 0x10000899, 8), (const, 0x0, 8)) | (unique, 0x100008e5, 8) | (unique, 0x10000899, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7231d0 | (unique, 0x10000903, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000903, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 67 | 0x7231d0 | (unique, 0x1000090b, 8) = ptrsub((unique, 0x10000903, 8), (const, 0x0, 8)) | (unique, 0x1000090b, 8) | (unique, 0x10000903, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7231d0 | (unique, 0x10000913, 8) = ptrsub((unique, 0x1000090b, 8), (const, 0x4, 8)) | (unique, 0x10000913, 8) | (unique, 0x1000090b, 8), (const, 0x4, 8) | inferred |
| 69 | 0x7231d0 | (unique, 0x1000091b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000091b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 70 | 0x7231d0 | (unique, 0x10000923, 8) = ptrsub((unique, 0x1000091b, 8), (const, 0x0, 8)) | (unique, 0x10000923, 8) | (unique, 0x1000091b, 8), (const, 0x0, 8) | inferred |
| 71 | 0x7231d0 | (unique, 0x1000092b, 8) = ptrsub((unique, 0x10000923, 8), (const, 0x8, 8)) | (unique, 0x1000092b, 8) | (unique, 0x10000923, 8), (const, 0x8, 8) | inferred |
| 72 | 0x7231d0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000913, 8) | exact |
| 73 | 0x7231d0 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x1000092b, 8) | exact |
| 74 | 0x7231d4 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000b43, 8) | exact |
| 75 | 0x7231d4 | (unique, 0x10000271, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000271, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7231d4 | (unique, 0x10000281, 8) = ptrsub((unique, 0x10000271, 8), (const, 0x0, 8)) | (unique, 0x10000281, 8) | (unique, 0x10000271, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7231d4 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000281, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000281, 8), (const, 0x4, 8) | inferred |
| 78 | 0x7231d4 | (unique, 0x10000b43, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000b43, 8) | (unique, 0xcb00, 8) | inferred |
| 79 | 0x7231dc | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 80 | 0x7231e0 | (register, 0x5020, 4) = float_sub((register, 0x5060, 4), (unique, 0x10000b4b, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x10000b4b, 4) | inferred |
| 81 | 0x7231e0 | (register, 0x5024, 4) = float_sub((register, 0x5064, 4), (unique, 0x10000b57, 4)) | (register, 0x5024, 4) | (register, 0x5064, 4), (unique, 0x10000b57, 4) | inferred |
| 82 | 0x7231e0 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 83 | 0x7231e0 | (register, 0x5064, 4) = subpiece((unique, 0x10000933, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000933, 8), (const, 0x0, 4) | inferred |
| 84 | 0x7231e0 | (unique, 0x10000933, 8) = int_right((unique, 0x10000b4f, 8), (const, 0x20, 4)) | (unique, 0x10000933, 8) | (unique, 0x10000b4f, 8), (const, 0x20, 4) | inferred |
| 85 | 0x7231e0 | (unique, 0x10000b4b, 4) = cast((register, 0x5040, 4)) | (unique, 0x10000b4b, 4) | (register, 0x5040, 4) | inferred |
| 86 | 0x7231e0 | (unique, 0x10000b4f, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000b4f, 8) | (register, 0x5060, 8) | inferred |
| 87 | 0x7231e0 | (unique, 0x10000b57, 4) = cast((register, 0x5044, 4)) | (unique, 0x10000b57, 4) | (register, 0x5044, 4) | inferred |
| 88 | 0x7231e8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 89 | 0x7231e8 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 90 | 0x7231ec | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 91 | 0x7231ec | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 92 | 0x7231f4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 93 | 0x7231f8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x42c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x42c80000, 4) | inferred |
| 94 | 0x7231fc | if ((register, 0x100, 1)) goto (ram, 0x723534, 1) |  | (ram, 0x723534, 1), (register, 0x100, 1) | inferred |
| 95 | 0x72321c | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0xe7, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xe7, 2), (const... | inferred |
| 96 | 0x723228 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 97 | 0x723228 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 98 | 0x72322c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 99 | 0x723230 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 100 | 0x723230 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 101 | 0x723248 | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 102 | 0x72324c | branch((ram, 0x723534, 1)) |  | (ram, 0x723534, 1) | inferred |
| 103 | 0x723250 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x387, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x387, 4) | inferred |
| 104 | 0x723254 | if ((register, 0x108, 1)) goto (ram, 0x723358, 1) |  | (ram, 0x723358, 1), (register, 0x108, 1) | inferred |
| 105 | 0x723258 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c7, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c7, 4) | inferred |
| 106 | 0x72325c | if ((register, 0x108, 1)) goto (ram, 0x723534, 1) |  | (ram, 0x723534, 1), (register, 0x108, 1) | inferred |
| 107 | 0x723260 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x723260 | (unique, 0x100002a9, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100002a9, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 109 | 0x723260 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a9, 8), (const, 0x1, 8) | inferred |
| 110 | 0x723264 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000012e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000012e, 1), (const, 0x0, 1) | inferred |
| 111 | 0x723264 | if ((unique, 0x30c00, 1)) goto (ram, 0x723534, 1) |  | (ram, 0x723534, 1), (unique, 0x30c00, 1) | inferred |
| 112 | 0x723264 | (unique, 0x1000012e, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000012e, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 113 | 0x723268 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x723268 | (unique, 0x100002c1, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002c1, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 115 | 0x723268 | (unique, 0x100002d1, 8) = ptrsub((unique, 0x100002c1, 8), (const, 0x0, 8)) | (unique, 0x100002d1, 8) | (unique, 0x100002c1, 8), (const, 0x0, 8) | inferred |
| 116 | 0x723268 | (unique, 0x100002e1, 8) = ptrsub((unique, 0x100002d1, 8), (const, 0x0, 8)) | (unique, 0x100002e1, 8) | (unique, 0x100002d1, 8), (const, 0x0, 8) | inferred |
| 117 | 0x723268 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002e1, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002e1, 8), (const, 0x18, 8) | inferred |
| 118 | 0x72326c | (unique, 0x100002f9, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f9, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 119 | 0x72326c | (unique, 0x10000309, 8) = ptrsub((unique, 0x100002f9, 8), (const, 0x0, 8)) | (unique, 0x10000309, 8) | (unique, 0x100002f9, 8), (const, 0x0, 8) | inferred |
| 120 | 0x72326c | (unique, 0x10000319, 8) = ptrsub((unique, 0x10000309, 8), (const, 0x0, 8)) | (unique, 0x10000319, 8) | (unique, 0x10000309, 8), (const, 0x0, 8) | inferred |
| 121 | 0x72326c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000319, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000319, 8), (const, 0x8, 8) | inferred |
| 122 | 0x723270 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 123 | 0x723270 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 124 | 0x723274 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 125 | 0x723278 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 126 | 0x72327c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 127 | 0x72327c | (unique, 0x3b500, 8) = phi((unique, 0x10000983, 8), (unique, 0x1000098b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000983, 8), (unique, 0x1000098b, 8) | inferred |
| 128 | 0x72327c | (unique, 0x10000983, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000983, 8) | (unique, 0x23700, 8) | inferred |
| 129 | 0x72327c | (unique, 0x1000098b, 8) = copy((unique, 0x10000a9b, 8)) | (unique, 0x1000098b, 8) | (unique, 0x10000a9b, 8) | inferred |
| 130 | 0x72327c | (unique, 0x10000a9b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a9b, 8) | (unique, 0x23700, 8) | inferred |
| 131 | 0x723280 | (register, 0x4000, 8) = (ram, 0x329f90, 8)() | (register, 0x4000, 8) | (ram, 0x329f90, 8) | inferred |
| 132 | 0x723280 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1e8, 4) | inferred |
| 133 | 0x723280 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1e8, 4) | inferred |
| 134 | 0x723280 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1e8, 4) | inferred |
| 135 | 0x723280 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1e8, 4) | inferred |
| 136 | 0x723280 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1e8, 4) | inferred |
| 137 | 0x723280 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1e8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1e8, 4) | inferred |
| 138 | 0x723290 | (register, 0x4000, 8) = (ram, 0x3210c0, 8)((register, 0x4000, 8), (unique, 0x10000aa3, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x3210c0, 8), (register, 0x4000, 8), (unique, 0x10000aa3, 8),... | inferred |
| 139 | 0x723290 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1ed, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1ed, 4) | inferred |
| 140 | 0x723290 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1ed, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1ed, 4) | inferred |
| 141 | 0x723290 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1ed, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1ed, 4) | inferred |
| 142 | 0x723290 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1ed, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1ed, 4) | inferred |
| 143 | 0x723290 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1ed, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1ed, 4) | inferred |
| 144 | 0x723290 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1ed, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1ed, 4) | inferred |
| 145 | 0x723290 | (unique, 0x10000aa3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000aa3, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 146 | 0x723294 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 147 | 0x723294 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 148 | 0x723298 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 149 | 0x723298 | if ((unique, 0x31600, 1)) goto (ram, 0x723534, 1) |  | (ram, 0x723534, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x72329c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 151 | 0x72329c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 152 | 0x7232a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 153 | 0x7232a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 154 | 0x7232a4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 155 | 0x7232b0 | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0x10000361, 8) | exact |
| 156 | 0x7232b0 | (unique, 0x10000361, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000361, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 157 | 0x7232b8 | (ram, 0x31c100, 8)((register, 0x4098, 8), (unique, 0x23700, 8), (const, 0x29, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x4098, 8), (unique, 0x23700, 8), (c... | inferred |
| 158 | 0x7232b8 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x205, 4) | inferred |
| 159 | 0x7232b8 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x205, 4) | inferred |
| 160 | 0x7232b8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x205, 4) | inferred |
| 161 | 0x7232b8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x205, 4) | inferred |
| 162 | 0x7232b8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x205, 4) | inferred |
| 163 | 0x7232b8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x205, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x205, 4) | inferred |
| 164 | 0x7232cc | (ram, 0x31c100, 8)((register, 0x4098, 8), (register, 0x8, 8), (const, 0x33, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x4098, 8), (register, 0x8, 8), (con... | inferred |
| 165 | 0x7232cc | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x20c, 4) | inferred |
| 166 | 0x7232cc | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x20c, 4) | inferred |
| 167 | 0x7232cc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x20c, 4) | inferred |
| 168 | 0x7232cc | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x20c, 4) | inferred |
| 169 | 0x7232cc | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x20c, 4) | inferred |
| 170 | 0x7232cc | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x20c, 4) | inferred |
| 171 | 0x7232e4 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff90, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 172 | 0x7232e8 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 173 | 0x7232ec | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffff98, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 174 | 0x7232f4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 175 | 0x7232f8 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 176 | 0x7232fc | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 177 | 0x723300 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 178 | 0x723304 | *((unique, 0x100008a1, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100008a1, 8), (register, 0x5000, 4) | exact |
| 179 | 0x723304 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 180 | 0x723304 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 181 | 0x723304 | (unique, 0x10000379, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000379, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 182 | 0x723304 | (unique, 0x10000381, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000381, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 183 | 0x723304 | (unique, 0x10000391, 8) = ptrsub((unique, 0x10000381, 8), (const, 0x0, 8)) | (unique, 0x10000391, 8) | (unique, 0x10000381, 8), (const, 0x0, 8) | inferred |
| 184 | 0x723304 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000391, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000391, 8), (const, 0x4, 8) | inferred |
| 185 | 0x723304 | (unique, 0x100008a1, 8) = ptrsub((unique, 0x10000379, 8), (const, 0x0, 8)) | (unique, 0x100008a1, 8) | (unique, 0x10000379, 8), (const, 0x0, 8) | inferred |
| 186 | 0x723308 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 187 | 0x723308 | (unique, 0x100003a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100003a9, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 188 | 0x723308 | (unique, 0x100003b9, 8) = ptrsub((unique, 0x100003a9, 8), (const, 0x0, 8)) | (unique, 0x100003b9, 8) | (unique, 0x100003a9, 8), (const, 0x0, 8) | inferred |
| 189 | 0x723308 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b9, 8), (const, 0x8, 8) | inferred |
| 190 | 0x72330c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 191 | 0x723310 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x723310 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 193 | 0x723330 | (ram, 0x31b2a0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8), (const, 0x41f00000, 4), (const, 0x0, 4), (const, 0xffffffff, 4), (const, 0xbf800000, 4), (const, 0x2, 4)) |  | (ram, 0x31b2a0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 194 | 0x723338 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 195 | 0x723338 | (unique, 0x100003d9, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100003d9, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 196 | 0x723338 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d9, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d9, 8), (const, 0x1, 8) | inferred |
| 197 | 0x72333c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000012f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000012f, 1), (const, 0x0, 1) | inferred |
| 198 | 0x72333c | if ((unique, 0x30c00, 1)) goto (ram, 0x723534, 1) |  | (ram, 0x723534, 1), (unique, 0x30c00, 1) | inferred |
| 199 | 0x72333c | (unique, 0x1000012f, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000012f, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 200 | 0x723340 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 201 | 0x723340 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 202 | 0x723344 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 203 | 0x723344 | if ((unique, 0x31500, 1)) goto (ram, 0x72352c, 1) |  | (ram, 0x72352c, 1), (unique, 0x31500, 1) | inferred |
| 204 | 0x723348 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 205 | 0x723348 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 206 | 0x723348 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 207 | 0x723348 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 208 | 0x72334c | (register, 0x4000, 1) = (ram, 0x330a20, 8)((unique, 0x48400, 8), (unique, 0x48700, 8)) | (register, 0x4000, 1) | (ram, 0x330a20, 8), (unique, 0x48400, 8), (unique, 0x48700, 8) | inferred |
| 209 | 0x723350 | if ((unique, 0x10000142, 1)) goto (ram, 0x72350c, 1) |  | (ram, 0x72350c, 1), (unique, 0x10000142, 1) | inferred |
| 210 | 0x723350 | (unique, 0x10000142, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000142, 1) | (register, 0x4000, 1) | inferred |
| 211 | 0x723358 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 212 | 0x723358 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 213 | 0x72335c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 214 | 0x72335c | if ((unique, 0x31600, 1)) goto (ram, 0x7234e0, 1) |  | (ram, 0x7234e0, 1), (unique, 0x31600, 1) | inferred |
| 215 | 0x723360 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000411, 8) | exact |
| 216 | 0x723360 | (unique, 0x10000411, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000411, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 217 | 0x723364 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 218 | 0x723364 | if ((unique, 0x31600, 1)) goto (ram, 0x7234e0, 1) |  | (ram, 0x7234e0, 1), (unique, 0x31600, 1) | inferred |
| 219 | 0x723368 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 220 | 0x723368 | (unique, 0x10000419, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000419, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x723368 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000419, 8), (const, 0x10, 8) | inferred |
| 222 | 0x72336c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100009bb, 8) | exact |
| 223 | 0x72336c | (unique, 0x10000431, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000431, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 224 | 0x72336c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000431, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000431, 8), (const, 0x8, 8) | inferred |
| 225 | 0x72336c | (unique, 0x100009bb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100009bb, 8) | (unique, 0xc000, 8) | inferred |
| 226 | 0x723370 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 227 | 0x723374 | if ((register, 0x108, 1)) goto (ram, 0x723534, 1) |  | (ram, 0x723534, 1), (register, 0x108, 1) | inferred |
| 228 | 0x723378 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x723378 | (unique, 0x10000441, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000441, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 230 | 0x723378 | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000441, 8), (const, 0x0, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000441, 8), (const, 0x0, 8) | inferred |
| 231 | 0x723378 | (unique, 0x10000461, 8) = ptrsub((unique, 0x10000451, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000451, 8), (const, 0x0, 8) | inferred |
| 232 | 0x723378 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000461, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000461, 8), (const, 0x18, 8) | inferred |
| 233 | 0x72337c | (unique, 0x10000479, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000479, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 234 | 0x72337c | (unique, 0x10000489, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x0, 8)) | (unique, 0x10000489, 8) | (unique, 0x10000479, 8), (const, 0x0, 8) | inferred |
| 235 | 0x72337c | (unique, 0x10000499, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x0, 8)) | (unique, 0x10000499, 8) | (unique, 0x10000489, 8), (const, 0x0, 8) | inferred |
| 236 | 0x72337c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000499, 8), (const, 0x8, 8) | inferred |
| 237 | 0x723380 | (unique, 0x1000093b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000093b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 238 | 0x723380 | (unique, 0x10000943, 8) = ptrsub((unique, 0x1000093b, 8), (const, 0x0, 8)) | (unique, 0x10000943, 8) | (unique, 0x1000093b, 8), (const, 0x0, 8) | inferred |
| 239 | 0x723380 | (unique, 0x1000094b, 8) = ptrsub((unique, 0x10000943, 8), (const, 0x4, 8)) | (unique, 0x1000094b, 8) | (unique, 0x10000943, 8), (const, 0x4, 8) | inferred |
| 240 | 0x723380 | (unique, 0x10000953, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000953, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 241 | 0x723380 | (unique, 0x1000095b, 8) = ptrsub((unique, 0x10000953, 8), (const, 0x0, 8)) | (unique, 0x1000095b, 8) | (unique, 0x10000953, 8), (const, 0x0, 8) | inferred |
| 242 | 0x723380 | (unique, 0x10000963, 8) = ptrsub((unique, 0x1000095b, 8), (const, 0x8, 8)) | (unique, 0x10000963, 8) | (unique, 0x1000095b, 8), (const, 0x8, 8) | inferred |
| 243 | 0x723380 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000094b, 8) | exact |
| 244 | 0x723380 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000963, 8) | exact |
| 245 | 0x723384 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008a9, 8) | exact |
| 246 | 0x723384 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 247 | 0x723384 | (unique, 0x100004e1, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004e1, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x723384 | (unique, 0x100008a9, 8) = ptrsub((unique, 0x100004e1, 8), (const, 0x0, 8)) | (unique, 0x100008a9, 8) | (unique, 0x100004e1, 8), (const, 0x0, 8) | inferred |
| 249 | 0x723388 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 250 | 0x72338c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 251 | 0x723390 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 252 | 0x723390 | (unique, 0x3b500, 8) = phi((unique, 0x10000973, 8), (unique, 0x1000097b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000973, 8), (unique, 0x1000097b, 8) | inferred |
| 253 | 0x723390 | (unique, 0x10000973, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000973, 8) | (unique, 0x23700, 8) | inferred |
| 254 | 0x723390 | (unique, 0x1000097b, 8) = copy((unique, 0x100009c3, 8)) | (unique, 0x1000097b, 8) | (unique, 0x100009c3, 8) | inferred |
| 255 | 0x723390 | (unique, 0x100009c3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100009c3, 8) | (unique, 0x23700, 8) | inferred |
| 256 | 0x723394 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x100009cb, 8) | exact |
| 257 | 0x723394 | (unique, 0x100004f1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004f1, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 258 | 0x723394 | (unique, 0x10000501, 8) = ptrsub((unique, 0x100004f1, 8), (const, 0x0, 8)) | (unique, 0x10000501, 8) | (unique, 0x100004f1, 8), (const, 0x0, 8) | inferred |
| 259 | 0x723394 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000501, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000501, 8), (const, 0x4, 8) | inferred |
| 260 | 0x723394 | (unique, 0x100009cb, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100009cb, 8) | (unique, 0xcb00, 8) | inferred |
| 261 | 0x723398 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100008ed, 8) | exact |
| 262 | 0x723398 | (unique, 0x10000519, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000519, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 263 | 0x723398 | (unique, 0x100008b1, 8) = ptrsub((unique, 0x10000519, 8), (const, 0x0, 8)) | (unique, 0x100008b1, 8) | (unique, 0x10000519, 8), (const, 0x0, 8) | inferred |
| 264 | 0x723398 | (unique, 0x100008ed, 8) = ptrsub((unique, 0x100008b1, 8), (const, 0x0, 8)) | (unique, 0x100008ed, 8) | (unique, 0x100008b1, 8), (const, 0x0, 8) | inferred |
| 265 | 0x72339c | (register, 0x5020, 4) = float_sub((unique, 0x100009d3, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (unique, 0x100009d3, 4), (register, 0x5060, 4) | inferred |
| 266 | 0x72339c | (register, 0x5024, 4) = float_sub((unique, 0x100009df, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (unique, 0x100009df, 4), (register, 0x5064, 4) | inferred |
| 267 | 0x72339c | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 268 | 0x72339c | (register, 0x5064, 4) = subpiece((unique, 0x1000096b, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x1000096b, 8), (const, 0x0, 4) | inferred |
| 269 | 0x72339c | (unique, 0x1000096b, 8) = int_right((unique, 0x100009d7, 8), (const, 0x20, 4)) | (unique, 0x1000096b, 8) | (unique, 0x100009d7, 8), (const, 0x20, 4) | inferred |
| 270 | 0x72339c | (unique, 0x100009d3, 4) = cast((register, 0x5020, 4)) | (unique, 0x100009d3, 4) | (register, 0x5020, 4) | inferred |
| 271 | 0x72339c | (unique, 0x100009d7, 8) = cast((register, 0x5060, 8)) | (unique, 0x100009d7, 8) | (register, 0x5060, 8) | inferred |
| 272 | 0x72339c | (unique, 0x100009df, 4) = cast((register, 0x5024, 4)) | (unique, 0x100009df, 4) | (register, 0x5024, 4) | inferred |
| 273 | 0x7233a0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 274 | 0x7233a4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 275 | 0x7233a4 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 276 | 0x7233a8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 277 | 0x7233a8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 278 | 0x7233b0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 279 | 0x7233b8 | (register, 0x100, 1) = float_lessequal((const, 0x41c80000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x41c80000, 4), (register, 0x5000, 4) | inferred |
| 280 | 0x7233bc | if ((register, 0x100, 1)) goto (ram, 0x723534, 1) |  | (ram, 0x723534, 1), (register, 0x100, 1) | inferred |
| 281 | 0x7233c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 282 | 0x7233c4 | (register, 0x40c0, 8) = copy((const, 0x32, 8)) | (register, 0x40c0, 8) | (const, 0x32, 8) | inferred |
| 283 | 0x7233cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 284 | 0x7233cc | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 285 | 0x7233cc | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 286 | 0x7233cc | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 287 | 0x7233cc | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 288 | 0x7233cc | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 289 | 0x7233cc | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 290 | 0x7233cc | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 291 | 0x7233cc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 292 | 0x7233d0 | (unique, 0x100009e3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100009e3, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 293 | 0x7233d0 | (unique, 0x10000539, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x10000539, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 294 | 0x7233d0 | (unique, 0x10000549, 8) = ptrsub((unique, 0x10000539, 8), (const, 0x0, 8)) | (unique, 0x10000549, 8) | (unique, 0x10000539, 8), (const, 0x0, 8) | inferred |
| 295 | 0x7233d0 | (unique, 0x10000559, 8) = (register, 0x40c0, 8) + (const, 0xffffffffffffffff, 8) | (unique, 0x10000559, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffff, 8) | exact |
| 296 | 0x7233d0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000549, 8), (unique, 0x10000559, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000549, 8), (unique, 0x10000559, 8), (const, 0x8, 8) | inferred |
| 297 | 0x7233d0 | (register, 0x4000, 8) = cast((unique, 0x100009e3, 8)) | (register, 0x4000, 8) | (unique, 0x100009e3, 8) | inferred |
| 298 | 0x7233d4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 299 | 0x7233d4 | if ((unique, 0x31600, 1)) goto (ram, 0x7233e8, 1) |  | (ram, 0x7233e8, 1), (unique, 0x31600, 1) | inferred |
| 300 | 0x7233e0 | (register, 0x4000, 1) = (ram, 0x32f790, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x3e000000, 4)) | (register, 0x4000, 1) | (ram, 0x32f790, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 301 | 0x7233e0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x30e, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x30e, 4) | inferred |
| 302 | 0x7233e0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x30e, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x30e, 4) | inferred |
| 303 | 0x7233e0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x30e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x30e, 4) | inferred |
| 304 | 0x7233e0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x30e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x30e, 4) | inferred |
| 305 | 0x7233e0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x30e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x30e, 4) | inferred |
| 306 | 0x7233e0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x30e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x30e, 4) | inferred |
| 307 | 0x7233e4 | if ((unique, 0x100008fd, 1)) goto (ram, 0x7234e0, 1) |  | (ram, 0x7234e0, 1), (unique, 0x100008fd, 1) | inferred |
| 308 | 0x7233e4 | (unique, 0x100008fd, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100008fd, 1) | (register, 0x4000, 1) | inferred |
| 309 | 0x7233e8 | (register, 0x4040, 8) = (register, 0x40c0, 8) + (const, 0xffffffffffffffce, 8) | (register, 0x4040, 8) | (register, 0x40c0, 8), (const, 0xffffffffffffffce, 8) | exact |
| 310 | 0x7233e8 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 311 | 0x7233e8 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 312 | 0x7233e8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 313 | 0x7233e8 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 314 | 0x7233e8 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 315 | 0x7233e8 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 316 | 0x7233ec | (unique, 0x23700, 8) = (register, 0x40c0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40c0, 8), (const, 0x1, 8) | exact |
| 317 | 0x7233f4 | (unique, 0x2400, 1) = int_sless((const, 0xe, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (const, 0xe, 8), (register, 0x4040, 8) | inferred |
| 318 | 0x7233f4 | if ((unique, 0x2400, 1)) goto (ram, 0x7233cc, 1) |  | (ram, 0x7233cc, 1), (unique, 0x2400, 1) | inferred |
| 319 | 0x7233f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 320 | 0x7233f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 321 | 0x7233fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 322 | 0x723408 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0x10000579, 8) | exact |
| 323 | 0x723408 | (unique, 0x10000579, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000579, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 324 | 0x723410 | (ram, 0x31c100, 8)((register, 0x40a8, 8), (unique, 0x23700, 8), (const, 0x29, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (c... | inferred |
| 325 | 0x723410 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x338, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x338, 4) | inferred |
| 326 | 0x723410 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x338, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x338, 4) | inferred |
| 327 | 0x723410 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x338, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x338, 4) | inferred |
| 328 | 0x723410 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x338, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x338, 4) | inferred |
| 329 | 0x723410 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x338, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x338, 4) | inferred |
| 330 | 0x723410 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x338, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x338, 4) | inferred |
| 331 | 0x723424 | (ram, 0x31c100, 8)((register, 0x40a8, 8), (register, 0x8, 8), (const, 0x33, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x40a8, 8), (register, 0x8, 8), (con... | inferred |
| 332 | 0x723424 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x33f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x33f, 4) | inferred |
| 333 | 0x723424 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x33f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x33f, 4) | inferred |
| 334 | 0x723424 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x33f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x33f, 4) | inferred |
| 335 | 0x723424 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x33f, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x33f, 4) | inferred |
| 336 | 0x723424 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x33f, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x33f, 4) | inferred |
| 337 | 0x723424 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x33f, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x33f, 4) | inferred |
| 338 | 0x72343c | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff90, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 339 | 0x723440 | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 340 | 0x723444 | (register, 0x5040, 4) = float_add((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffff98, 4)) | (register, 0x5040, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 341 | 0x72344c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 342 | 0x723450 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 343 | 0x723454 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 344 | 0x723458 | *((unique, 0x100008b9, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100008b9, 8), (register, 0x5000, 4) | exact |
| 345 | 0x723458 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 346 | 0x723458 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 347 | 0x723458 | (unique, 0x10000589, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000589, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 348 | 0x723458 | (unique, 0x10000591, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000591, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 349 | 0x723458 | (unique, 0x100005a1, 8) = ptrsub((unique, 0x10000591, 8), (const, 0x0, 8)) | (unique, 0x100005a1, 8) | (unique, 0x10000591, 8), (const, 0x0, 8) | inferred |
| 350 | 0x723458 | (unique, 0x282500, 8) = ptrsub((unique, 0x100005a1, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100005a1, 8), (const, 0x4, 8) | inferred |
| 351 | 0x723458 | (unique, 0x100008b9, 8) = ptrsub((unique, 0x10000589, 8), (const, 0x0, 8)) | (unique, 0x100008b9, 8) | (unique, 0x10000589, 8), (const, 0x0, 8) | inferred |
| 352 | 0x72345c | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 353 | 0x72345c | (unique, 0x100005b9, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100005b9, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 354 | 0x72345c | (unique, 0x100005c9, 8) = ptrsub((unique, 0x100005b9, 8), (const, 0x0, 8)) | (unique, 0x100005c9, 8) | (unique, 0x100005b9, 8), (const, 0x0, 8) | inferred |
| 355 | 0x72345c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005c9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005c9, 8), (const, 0x8, 8) | inferred |
| 356 | 0x723460 | *((unique, 0x100009eb, 8)) = (const, 0x4, 4) |  | (const, 0x1b1, 4), (unique, 0x100009eb, 8), (const, 0x4, 4) | exact |
| 357 | 0x723460 | (unique, 0x100005e1, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100005e1, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 358 | 0x723460 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005e1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005e1, 8), (const, 0x8, 8) | inferred |
| 359 | 0x723460 | (unique, 0x100009eb, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100009eb, 8) | (unique, 0xc000, 8) | inferred |
| 360 | 0x723468 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 361 | 0x723468 | (unique, 0x100005f1, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100005f1, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 362 | 0x723468 | (unique, 0x100005f9, 8) = ptrsub((unique, 0x100005f1, 8), (const, 0x8, 8)) | (unique, 0x100005f9, 8) | (unique, 0x100005f1, 8), (const, 0x8, 8) | inferred |
| 363 | 0x723468 | (unique, 0x100009fb, 8) = (unique, 0x100009f3, 8) + (const, 0x4, 8) | (unique, 0x100009fb, 8) | (unique, 0x100009f3, 8), (const, 0x4, 8) | exact |
| 364 | 0x723468 | (unique, 0x100009f3, 8) = cast((unique, 0x100005f9, 8)) | (unique, 0x100009f3, 8) | (unique, 0x100005f9, 8) | inferred |
| 365 | 0x723468 | (unique, 0xc000, 8) = cast((unique, 0x100009fb, 8)) | (unique, 0xc000, 8) | (unique, 0x100009fb, 8) | inferred |
| 366 | 0x72346c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100008c1, 8) | exact |
| 367 | 0x72346c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 368 | 0x72346c | (unique, 0x10000611, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000611, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 369 | 0x72346c | (unique, 0x100008c1, 8) = ptrsub((unique, 0x10000611, 8), (const, 0x0, 8)) | (unique, 0x100008c1, 8) | (unique, 0x10000611, 8), (const, 0x0, 8) | inferred |
| 370 | 0x723474 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 371 | 0x72347c | if ((register, 0x101, 1)) goto (ram, 0x7234ac, 1) |  | (ram, 0x7234ac, 1), (register, 0x101, 1) | inferred |
| 372 | 0x723480 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000a03, 8) | exact |
| 373 | 0x723480 | (unique, 0xc000, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 374 | 0x723480 | (unique, 0x10000621, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000621, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 375 | 0x723480 | (unique, 0x10000a03, 8) = cast((unique, 0x10000621, 8)) | (unique, 0x10000a03, 8) | (unique, 0x10000621, 8) | inferred |
| 376 | 0x723484 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 377 | 0x723484 | (unique, 0x10000629, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000629, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 378 | 0x723484 | (unique, 0x10000639, 8) = ptrsub((unique, 0x10000629, 8), (const, 0x0, 8)) | (unique, 0x10000639, 8) | (unique, 0x10000629, 8), (const, 0x0, 8) | inferred |
| 379 | 0x723484 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000639, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000639, 8), (const, 0x4, 8) | inferred |
| 380 | 0x723488 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 381 | 0x72348c | if ((register, 0x101, 1)) goto (ram, 0x7234ac, 1) |  | (ram, 0x7234ac, 1), (register, 0x101, 1) | inferred |
| 382 | 0x723490 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 383 | 0x723490 | (unique, 0x10000651, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000651, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 384 | 0x723490 | (unique, 0x10000659, 8) = ptrsub((unique, 0x10000651, 8), (const, 0x0, 8)) | (unique, 0x10000659, 8) | (unique, 0x10000651, 8), (const, 0x0, 8) | inferred |
| 385 | 0x723490 | (unique, 0x10000a13, 8) = (unique, 0x10000a0b, 8) + (const, 0x4, 8) | (unique, 0x10000a13, 8) | (unique, 0x10000a0b, 8), (const, 0x4, 8) | exact |
| 386 | 0x723490 | (unique, 0x10000a0b, 8) = cast((unique, 0x10000659, 8)) | (unique, 0x10000a0b, 8) | (unique, 0x10000659, 8) | inferred |
| 387 | 0x723490 | (unique, 0xc000, 8) = cast((unique, 0x10000a13, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a13, 8) | inferred |
| 388 | 0x723494 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 389 | 0x723494 | (unique, 0x10000669, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000669, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 390 | 0x723494 | (unique, 0x10000679, 8) = ptrsub((unique, 0x10000669, 8), (const, 0x0, 8)) | (unique, 0x10000679, 8) | (unique, 0x10000669, 8), (const, 0x0, 8) | inferred |
| 391 | 0x723494 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000679, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000679, 8), (const, 0x8, 8) | inferred |
| 392 | 0x723498 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 393 | 0x72349c | if ((register, 0x101, 1)) goto (ram, 0x7234ac, 1) |  | (ram, 0x7234ac, 1), (register, 0x101, 1) | inferred |
| 394 | 0x7234a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 395 | 0x7234a0 | (unique, 0x10000691, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000691, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 396 | 0x7234a0 | (unique, 0x10000699, 8) = ptrsub((unique, 0x10000691, 8), (const, 0x8, 8)) | (unique, 0x10000699, 8) | (unique, 0x10000691, 8), (const, 0x8, 8) | inferred |
| 397 | 0x7234a0 | (unique, 0x10000a23, 8) = (unique, 0x10000a1b, 8) + (const, 0x4, 8) | (unique, 0x10000a23, 8) | (unique, 0x10000a1b, 8), (const, 0x4, 8) | exact |
| 398 | 0x7234a0 | (unique, 0x10000a1b, 8) = cast((unique, 0x10000699, 8)) | (unique, 0x10000a1b, 8) | (unique, 0x10000699, 8) | inferred |
| 399 | 0x7234a0 | (unique, 0xc000, 8) = cast((unique, 0x10000a23, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a23, 8) | inferred |
| 400 | 0x7234a4 | (register, 0x101, 1) = float_equal((register, 0x5020, 4), (const, 0x40000000, 4)) | (register, 0x101, 1) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 401 | 0x7234a8 | if ((register, 0x101, 1)) goto (ram, 0x723534, 1) |  | (ram, 0x723534, 1), (register, 0x101, 1) | inferred |
| 402 | 0x7234b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 403 | 0x7234b0 | (unique, 0x100006a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100006a9, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 404 | 0x7234b0 | (unique, 0x100006b9, 8) = ptrsub((unique, 0x100006a9, 8), (const, 0x0, 8)) | (unique, 0x100006b9, 8) | (unique, 0x100006a9, 8), (const, 0x0, 8) | inferred |
| 405 | 0x7234b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006b9, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006b9, 8), (const, 0x8, 8) | inferred |
| 406 | 0x7234b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000a2b, 8) | exact |
| 407 | 0x7234b8 | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 408 | 0x7234b8 | (unique, 0x100006d9, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100006d9, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 409 | 0x7234b8 | (unique, 0x10000a2b, 8) = cast((unique, 0x100006d9, 8)) | (unique, 0x10000a2b, 8) | (unique, 0x100006d9, 8) | inferred |
| 410 | 0x7234c0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 411 | 0x7234c0 | (unique, 0x100006e1, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100006e1, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 412 | 0x7234c0 | (unique, 0x100006e9, 8) = ptrsub((unique, 0x100006e1, 8), (const, 0x0, 8)) | (unique, 0x100006e9, 8) | (unique, 0x100006e1, 8), (const, 0x0, 8) | inferred |
| 413 | 0x7234c0 | (unique, 0x10000a3b, 8) = (unique, 0x10000a33, 8) + (const, 0x4, 8) | (unique, 0x10000a3b, 8) | (unique, 0x10000a33, 8), (const, 0x4, 8) | exact |
| 414 | 0x7234c0 | (unique, 0x10000a33, 8) = cast((unique, 0x100006e9, 8)) | (unique, 0x10000a33, 8) | (unique, 0x100006e9, 8) | inferred |
| 415 | 0x7234c0 | (unique, 0xc000, 8) = cast((unique, 0x10000a3b, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a3b, 8) | inferred |
| 416 | 0x7234c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000a43, 8) | exact |
| 417 | 0x7234c4 | (unique, 0x100006f9, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x100006f9, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 418 | 0x7234c4 | (unique, 0x10000a43, 8) = cast((unique, 0x100006f9, 8)) | (unique, 0x10000a43, 8) | (unique, 0x100006f9, 8) | inferred |
| 419 | 0x7234c8 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x4, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x4, 1) | inferred |
| 420 | 0x7234cc | *((unique, 0x10000a4b, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a4b, 8), (const, 0x3f000000, 4) | exact |
| 421 | 0x7234cc | (unique, 0x10000701, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000701, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 422 | 0x7234cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000701, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000701, 8), (const, 0x8, 8) | inferred |
| 423 | 0x7234cc | (unique, 0x10000a4b, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000a4b, 8) | (unique, 0xc000, 8) | inferred |
| 424 | 0x7234d0 | *((unique, 0xc000, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40000000, 4) | exact |
| 425 | 0x7234d0 | (unique, 0x10000711, 8) = ptradd((register, 0x40b8, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000711, 8) | (register, 0x40b8, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 426 | 0x7234d0 | (unique, 0x10000719, 8) = ptrsub((unique, 0x10000711, 8), (const, 0x8, 8)) | (unique, 0x10000719, 8) | (unique, 0x10000711, 8), (const, 0x8, 8) | inferred |
| 427 | 0x7234d0 | (unique, 0x10000a5b, 8) = (unique, 0x10000a53, 8) + (const, 0x4, 8) | (unique, 0x10000a5b, 8) | (unique, 0x10000a53, 8), (const, 0x4, 8) | exact |
| 428 | 0x7234d0 | (unique, 0x10000a53, 8) = cast((unique, 0x10000719, 8)) | (unique, 0x10000a53, 8) | (unique, 0x10000719, 8) | inferred |
| 429 | 0x7234d0 | (unique, 0xc000, 8) = cast((unique, 0x10000a5b, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a5b, 8) | inferred |
| 430 | 0x7234d4 | *((unique, 0xcb00, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4040, 8) | exact |
| 431 | 0x7234d4 | (unique, 0x10000729, 8) = ptradd((register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000729, 8) | (register, 0x40b8, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 432 | 0x7234d4 | (unique, 0x10000731, 8) = ptrsub((unique, 0x10000729, 8), (const, 0x8, 8)) | (unique, 0x10000731, 8) | (unique, 0x10000729, 8), (const, 0x8, 8) | inferred |
| 433 | 0x7234d4 | (unique, 0x10000a6b, 8) = (unique, 0x10000a63, 8) + (const, 0x4, 8) | (unique, 0x10000a6b, 8) | (unique, 0x10000a63, 8), (const, 0x4, 8) | exact |
| 434 | 0x7234d4 | (unique, 0x10000a63, 8) = cast((unique, 0x10000731, 8)) | (unique, 0x10000a63, 8) | (unique, 0x10000731, 8) | inferred |
| 435 | 0x7234d4 | (unique, 0xcb00, 8) = cast((unique, 0x10000a6b, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000a6b, 8) | inferred |
| 436 | 0x7234d8 | *((unique, 0x10000a73, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x10000a73, 8), (unique, 0x59b00, 1) | exact |
| 437 | 0x7234d8 | (unique, 0xbc00, 8) = ptradd((register, 0x40b8, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x40b8, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 438 | 0x7234d8 | (unique, 0x10000749, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000749, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 439 | 0x7234d8 | (unique, 0x10000a73, 8) = cast((unique, 0x10000749, 8)) | (unique, 0x10000a73, 8) | (unique, 0x10000749, 8) | inferred |
| 440 | 0x723504 | (register, 0x4000, 8) = (ram, 0x722ee8, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x4000, 8) | (ram, 0x722ee8, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 441 | 0x723504 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 442 | 0x723508 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 443 | 0x723508 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 444 | 0x723510 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x38, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x38, 8) | inferred |
| 445 | 0x723514 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 446 | 0x723514 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 447 | 0x723524 | (ram, 0x322500, 8)((unique, 0x10000b33, 8), (register, 0x4008, 8), (const, 0x2, 4), (const, 0x41f00000, 4)) |  | (ram, 0x322500, 8), (unique, 0x10000b33, 8), (register, 0x4008, 8),... | inferred |
| 448 | 0x723524 | (unique, 0x10000b33, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b33, 8) | (register, 0x4000, 8) | inferred |
| 449 | 0x72352c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 450 | 0x72352c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 451 | 0x723530 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 452 | 0x723530 | if ((unique, 0x31500, 1)) goto (ram, 0x723554, 1) |  | (ram, 0x723554, 1), (unique, 0x31500, 1) | inferred |
| 453 | 0x723534 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 454 | 0x723534 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4000, 8) | inferred |
| 455 | 0x723534 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 456 | 0x723534 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 457 | 0x723534 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 458 | 0x723534 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 459 | 0x723534 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 460 | 0x723534 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 461 | 0x723534 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 462 | 0x723534 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 463 | 0x723534 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 464 | 0x723534 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 465 | 0x723534 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 466 | 0x723534 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 467 | 0x723534 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 468 | 0x723534 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 469 | 0x723534 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 470 | 0x723534 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 471 | 0x723534 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 472 | 0x723534 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 473 | 0x723534 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 474 | 0x723550 | return (unique, 0x10000b5b, 8) |  | (const, 0x0, 8), (unique, 0x10000b5b, 8) | inferred |
| 475 | 0x723550 | return (unique, 0x10000ad3, 8) |  | (const, 0x0, 8), (unique, 0x10000ad3, 8) | inferred |
| 476 | 0x723550 | return (unique, 0x10000a7b, 8) |  | (const, 0x0, 8), (unique, 0x10000a7b, 8) | inferred |
| 477 | 0x723550 | return (unique, 0x10000a83, 8) |  | (const, 0x0, 8), (unique, 0x10000a83, 8) | inferred |
| 478 | 0x723550 | return (unique, 0x10000a8b, 8) |  | (const, 0x0, 8), (unique, 0x10000a8b, 8) | inferred |
| 479 | 0x723550 | return (unique, 0x10000a93, 8) |  | (const, 0x0, 8), (unique, 0x10000a93, 8) | inferred |
| 480 | 0x723550 | return (unique, 0x10000aab, 8) |  | (const, 0x0, 8), (unique, 0x10000aab, 8) | inferred |
| 481 | 0x723550 | return (unique, 0x10000ab3, 8) |  | (const, 0x0, 8), (unique, 0x10000ab3, 8) | inferred |
| 482 | 0x723550 | return (unique, 0x10000abb, 8) |  | (const, 0x0, 8), (unique, 0x10000abb, 8) | inferred |
| 483 | 0x723550 | return (unique, 0x10000ac3, 8) |  | (const, 0x0, 8), (unique, 0x10000ac3, 8) | inferred |
| 484 | 0x723550 | return (unique, 0x10000b03, 8) |  | (const, 0x0, 8), (unique, 0x10000b03, 8) | inferred |
| 485 | 0x723550 | return (unique, 0x10000afb, 8) |  | (const, 0x0, 8), (unique, 0x10000afb, 8) | inferred |
| 486 | 0x723550 | return (unique, 0x10000af3, 8) |  | (const, 0x0, 8), (unique, 0x10000af3, 8) | inferred |
| 487 | 0x723550 | return (unique, 0x10000aeb, 8) |  | (const, 0x0, 8), (unique, 0x10000aeb, 8) | inferred |
| 488 | 0x723550 | return (unique, 0x10000ae3, 8) |  | (const, 0x0, 8), (unique, 0x10000ae3, 8) | inferred |
| 489 | 0x723550 | return (unique, 0x10000adb, 8) |  | (const, 0x0, 8), (unique, 0x10000adb, 8) | inferred |
| 490 | 0x723550 | return (unique, 0x10000acb, 8) |  | (const, 0x0, 8), (unique, 0x10000acb, 8) | inferred |
| 491 | 0x723550 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 492 | 0x723550 | return (unique, 0x10000b2b, 8) |  | (const, 0x0, 8), (unique, 0x10000b2b, 8) | inferred |
| 493 | 0x723550 | return (unique, 0x10000b23, 8) |  | (const, 0x0, 8), (unique, 0x10000b23, 8) | inferred |
| 494 | 0x723550 | (unique, 0x10000a7b, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a7b, 8) | (register, 0x4000, 8) | inferred |
| 495 | 0x723550 | (unique, 0x10000a83, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a83, 8) | (register, 0x4000, 8) | inferred |
| 496 | 0x723550 | (unique, 0x10000a8b, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a8b, 8) | (register, 0x4000, 8) | inferred |
| 497 | 0x723550 | (unique, 0x10000a93, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000a93, 8) | (register, 0x4000, 8) | inferred |
| 498 | 0x723550 | (unique, 0x10000aab, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000aab, 8) | (register, 0x4000, 8) | inferred |
| 499 | 0x723550 | (unique, 0x10000ab3, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000ab3, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 63 | **Edges:** 77

```mermaid
flowchart TD
    BB0["Block 0\n0x723148\n0x723184"]
    BB1["Block 1\n0x723250\n0x723254"]
    BB2["Block 2\n0x723358\n0x72335c"]
    BB3["Block 3\n0x723360\n0x723364"]
    BB4["Block 4\n0x723368\n0x723374"]
    BB5["Block 5\n0x723378\n0x723390"]
    BB6["Block 6\n0x723390\n0x723390"]
    BB7["Block 7\n0x723390\n0x7233bc"]
    BB8["Block 8\n0x7233c0\n0x7233c8"]
    BB9["Block 9\n0x7233cc\n0x7233d4"]
    BB10["Block 10\n0x7233d8\n0x7233e4"]
    BB11["Block 11\n0x7234e0\n0x723504"]
    BB12["Block 12\n0x7233e8\n0x7233f4"]
    BB13["Block 13\n0x7233f8\n0x72347c"]
    BB14["Block 14\n0x723480\n0x72348c"]
    BB15["Block 15\n0x723490\n0x72349c"]
    BB16["Block 16\n0x7234a0\n0x7234a8"]
    BB17["Block 17\n0x7234ac\n0x723550"]
    BB18["Block 18\n0x723534\n0x723550"]
    BB19["Block 19\n0x723534\n0x723550"]
    BB20["Block 20\n0x723534\n0x723550"]
    BB21["Block 21\n0x723258\n0x72325c"]
    BB22["Block 22\n0x723260\n0x723264"]
    BB23["Block 23\n0x723268\n0x72327c"]
    BB24["Block 24\n0x72327c\n0x72327c"]
    BB25["Block 25\n0x72327c\n0x723298"]
    BB26["Block 26\n0x72329c\n0x723550"]
    BB27["Block 27\n0x723534\n0x723550"]
    BB28["Block 28\n0x723534\n0x723550"]
    BB29["Block 29\n0x723534\n0x723550"]
    BB30["Block 30\n0x723188\n0x72318c"]
    BB31["Block 31\n0x723338\n0x72333c"]
    BB32["Block 32\n0x723534\n0x723550"]
    BB33["Block 33\n0x723340\n0x723344"]
    BB34["Block 34\n0x723348\n0x723350"]
    BB35["Block 35\n0x723534\n0x723550"]
    BB36["Block 36\n0x72352c\n0x723530"]
    BB37["Block 37\n0x723534\n0x723550"]
    BB38["Block 38\n0x723554\n0x723558"]
    BB39["Block 39\n0x723534\n0x723550"]
    BB40["Block 40\n0x72355c\n0x72356c"]
    BB41["Block 41\n0x723534\n0x723550"]
    BB42["Block 42\n0x723570\n0x723584"]
    BB43["Block 43\n0x723534\n0x723550"]
    BB44["Block 44\n0x723588\n0x72358c"]
    BB45["Block 45\n0x723534\n0x723550"]
    BB46["Block 46\n0x723590\n0x723594"]
    BB47["Block 47\n0x723534\n0x723550"]
    BB48["Block 48\n0x723598\n0x7235c0"]
    BB49["Block 49\n0x7235c0\n0x7235c0"]
    BB50["Block 50\n0x723190\n0x723194"]
    BB51["Block 51\n0x723534\n0x723550"]
    BB52["Block 52\n0x723198\n0x72319c"]
    BB53["Block 53\n0x723534\n0x723550"]
    BB54["Block 54\n0x7231a0\n0x7231a4"]
    BB55["Block 55\n0x7231a8\n0x7231ac"]
    BB56["Block 56\n0x723508\n0x723508"]
    BB57["Block 57\n0x72350c\n0x723550"]
    BB58["Block 58\n0x7231b0\n0x7231c8"]
    BB59["Block 59\n0x7231c8\n0x7231c8"]
    BB60["Block 60\n0x7231cc\n0x7231fc"]
    BB61["Block 61\n0x723200\n0x72324c"]
    BB62["Block 62\n0x723534\n0x723550"]
    BB0 -->|"branch false"| BB30
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB21
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB11
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB11
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB62
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB62
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB12
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB9
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB17
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB62
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB62
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB62
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB62
    BB30 -->|"branch false"| BB50
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB62
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB57
    BB34 -->|"branch true"| BB62
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB62
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB62
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB62
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB62
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB62
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB62
    BB48 -->|"branch false"| BB60
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB60
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB62
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB62
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB56
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x723148 | 0x723184 | 0 | 2 |
| 1 | 0x723250 | 0x723254 | 1 | 2 |
| 2 | 0x723358 | 0x72335c | 1 | 2 |
| 3 | 0x723360 | 0x723364 | 1 | 2 |
| 4 | 0x723368 | 0x723374 | 1 | 2 |
| 5 | 0x723378 | 0x723390 | 1 | 2 |
| 6 | 0x723390 | 0x723390 | 1 | 1 |
| 7 | 0x723390 | 0x7233bc | 2 | 2 |
| 8 | 0x7233c0 | 0x7233c8 | 1 | 1 |
| 9 | 0x7233cc | 0x7233d4 | 2 | 2 |
| 10 | 0x7233d8 | 0x7233e4 | 1 | 2 |
| 11 | 0x7234e0 | 0x723504 | 3 | 0 |
| 12 | 0x7233e8 | 0x7233f4 | 2 | 2 |
| 13 | 0x7233f8 | 0x72347c | 1 | 2 |
| 14 | 0x723480 | 0x72348c | 1 | 2 |
| 15 | 0x723490 | 0x72349c | 1 | 2 |
| 16 | 0x7234a0 | 0x7234a8 | 1 | 2 |
| 17 | 0x7234ac | 0x723550 | 4 | 0 |
| 18 | 0x723534 | 0x723550 | 1 | 0 |
| 19 | 0x723534 | 0x723550 | 1 | 0 |
| 20 | 0x723534 | 0x723550 | 1 | 0 |
| 21 | 0x723258 | 0x72325c | 1 | 2 |
| 22 | 0x723260 | 0x723264 | 1 | 2 |
| 23 | 0x723268 | 0x72327c | 1 | 2 |
| 24 | 0x72327c | 0x72327c | 1 | 1 |
| 25 | 0x72327c | 0x723298 | 2 | 2 |
| 26 | 0x72329c | 0x723550 | 1 | 0 |
| 27 | 0x723534 | 0x723550 | 1 | 0 |
| 28 | 0x723534 | 0x723550 | 1 | 0 |
| 29 | 0x723534 | 0x723550 | 1 | 0 |
| 30 | 0x723188 | 0x72318c | 1 | 2 |
| 31 | 0x723338 | 0x72333c | 1 | 2 |
| 32 | 0x723534 | 0x723550 | 1 | 0 |
| 33 | 0x723340 | 0x723344 | 1 | 2 |
| 34 | 0x723348 | 0x723350 | 1 | 2 |
| 35 | 0x723534 | 0x723550 | 1 | 0 |
| 36 | 0x72352c | 0x723530 | 1 | 2 |
| 37 | 0x723534 | 0x723550 | 1 | 0 |
| 38 | 0x723554 | 0x723558 | 1 | 2 |
| 39 | 0x723534 | 0x723550 | 1 | 0 |
| 40 | 0x72355c | 0x72356c | 1 | 2 |
| 41 | 0x723534 | 0x723550 | 1 | 0 |
| 42 | 0x723570 | 0x723584 | 1 | 2 |
| 43 | 0x723534 | 0x723550 | 1 | 0 |
| 44 | 0x723588 | 0x72358c | 1 | 2 |
| 45 | 0x723534 | 0x723550 | 1 | 0 |
| 46 | 0x723590 | 0x723594 | 1 | 2 |
| 47 | 0x723534 | 0x723550 | 1 | 0 |
| 48 | 0x723598 | 0x7235c0 | 1 | 2 |
| 49 | 0x7235c0 | 0x7235c0 | 1 | 1 |
| 50 | 0x723190 | 0x723194 | 1 | 2 |
| 51 | 0x723534 | 0x723550 | 1 | 0 |
| 52 | 0x723198 | 0x72319c | 1 | 2 |
| 53 | 0x723534 | 0x723550 | 1 | 0 |
| 54 | 0x7231a0 | 0x7231a4 | 1 | 2 |
| 55 | 0x7231a8 | 0x7231ac | 1 | 2 |
| 56 | 0x723508 | 0x723508 | 2 | 1 |
| 57 | 0x72350c | 0x723550 | 2 | 0 |
| 58 | 0x7231b0 | 0x7231c8 | 1 | 2 |
| 59 | 0x7231c8 | 0x7231c8 | 1 | 1 |
| 60 | 0x7231cc | 0x7231fc | 4 | 2 |
| 61 | 0x723200 | 0x72324c | 1 | 1 |
| 62 | 0x723534 | 0x723550 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x723148\n0x723187"]
    BB1["Block 1\n0x723188\n0x72318f"]
    BB2["Block 2\n0x723190\n0x723197"]
    BB3["Block 3\n0x723198\n0x72319f"]
    BB4["Block 4\n0x7231a0\n0x7231a7"]
    BB5["Block 5\n0x7231a8\n0x7231af"]
    BB6["Block 6\n0x7231b0\n0x7231cb"]
    BB7["Block 7\n0x7231cc\n0x7231ff"]
    BB8["Block 8\n0x723200\n0x72324f"]
    BB9["Block 9\n0x723250\n0x723257"]
    BB10["Block 10\n0x723258\n0x72325f"]
    BB11["Block 11\n0x723260\n0x723267"]
    BB12["Block 12\n0x723268\n0x72329b"]
    BB13["Block 13\n0x72329c\n0x723337"]
    BB14["Block 14\n0x723338\n0x72333f"]
    BB15["Block 15\n0x723340\n0x723347"]
    BB16["Block 16\n0x723348\n0x723353"]
    BB17["Block 17\n0x723354\n0x723357"]
    BB18["Block 18\n0x723358\n0x72335f"]
    BB19["Block 19\n0x723360\n0x723367"]
    BB20["Block 20\n0x723368\n0x723377"]
    BB21["Block 21\n0x723378\n0x7233bf"]
    BB22["Block 22\n0x7233c0\n0x7233cb"]
    BB23["Block 23\n0x7233cc\n0x7233d7"]
    BB24["Block 24\n0x7233d8\n0x7233e7"]
    BB25["Block 25\n0x7233e8\n0x7233f7"]
    BB26["Block 26\n0x7233f8\n0x72347f"]
    BB27["Block 27\n0x723480\n0x72348f"]
    BB28["Block 28\n0x723490\n0x72349f"]
    BB29["Block 29\n0x7234a0\n0x7234ab"]
    BB30["Block 30\n0x7234ac\n0x7234df"]
    BB31["Block 31\n0x7234e0\n0x723507"]
    BB32["Block 32\n0x723508\n0x72350b"]
    BB33["Block 33\n0x72350c\n0x72352b"]
    BB34["Block 34\n0x72352c\n0x723533"]
    BB35["Block 35\n0x723534\n0x723553"]
    BB36["Block 36\n0x723554\n0x72355b"]
    BB37["Block 37\n0x72355c\n0x72356f"]
    BB38["Block 38\n0x723570\n0x723587"]
    BB39["Block 39\n0x723588\n0x72358f"]
    BB40["Block 40\n0x723590\n0x723597"]
    BB41["Block 41\n0x723598\n0x7235c7"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB14
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB35
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB35
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB32
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB32
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB35
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB35
    BB9 -->|"CONDITIONAL JUMP"| BB18
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB35
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB35
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB35
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB35
    BB14 -->|"CONDITIONAL JUMP"| BB35
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB34
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB33
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB35
    BB18 -->|"CONDITIONAL JUMP"| BB31
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB31
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB35
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB35
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB31
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB23
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB35
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB36 -->|"CONDITIONAL JUMP"| BB35
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB35
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB35
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB35
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB35
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x723148 | 0x723187 | 16 |
| 1 | 0x723188 | 0x72318f | 2 |
| 2 | 0x723190 | 0x723197 | 2 |
| 3 | 0x723198 | 0x72319f | 2 |
| 4 | 0x7231a0 | 0x7231a7 | 2 |
| 5 | 0x7231a8 | 0x7231af | 2 |
| 6 | 0x7231b0 | 0x7231cb | 7 |
| 7 | 0x7231cc | 0x7231ff | 13 |
| 8 | 0x723200 | 0x72324f | 20 |
| 9 | 0x723250 | 0x723257 | 2 |
| 10 | 0x723258 | 0x72325f | 2 |
| 11 | 0x723260 | 0x723267 | 2 |
| 12 | 0x723268 | 0x72329b | 13 |
| 13 | 0x72329c | 0x723337 | 39 |
| 14 | 0x723338 | 0x72333f | 2 |
| 15 | 0x723340 | 0x723347 | 2 |
| 16 | 0x723348 | 0x723353 | 3 |
| 17 | 0x723354 | 0x723357 | 1 |
| 18 | 0x723358 | 0x72335f | 2 |
| 19 | 0x723360 | 0x723367 | 2 |
| 20 | 0x723368 | 0x723377 | 4 |
| 21 | 0x723378 | 0x7233bf | 18 |
| 22 | 0x7233c0 | 0x7233cb | 3 |
| 23 | 0x7233cc | 0x7233d7 | 3 |
| 24 | 0x7233d8 | 0x7233e7 | 4 |
| 25 | 0x7233e8 | 0x7233f7 | 4 |
| 26 | 0x7233f8 | 0x72347f | 34 |
| 27 | 0x723480 | 0x72348f | 4 |
| 28 | 0x723490 | 0x72349f | 4 |
| 29 | 0x7234a0 | 0x7234ab | 3 |
| 30 | 0x7234ac | 0x7234df | 13 |
| 31 | 0x7234e0 | 0x723507 | 10 |
| 32 | 0x723508 | 0x72350b | 1 |
| 33 | 0x72350c | 0x72352b | 8 |
| 34 | 0x72352c | 0x723533 | 2 |
| 35 | 0x723534 | 0x723553 | 8 |
| 36 | 0x723554 | 0x72355b | 2 |
| 37 | 0x72355c | 0x72356f | 5 |
| 38 | 0x723570 | 0x723587 | 6 |
| 39 | 0x723588 | 0x72358f | 2 |
| 40 | 0x723590 | 0x723597 | 2 |
| 41 | 0x723598 | 0x7235c7 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 13 | 17 |
| 1 | 21 |
| 21 | 22 |
| 22 | 23 |
| 25 | 26 |
| 0 | 30 |
| 30 | 31 |
| 31 | 33 |
| 33 | 34 |
| 33 | 36 |
| 36 | 38 |
| 38 | 40 |
| 40 | 42 |
| 42 | 44 |
| 44 | 46 |
| 46 | 48 |
| 48 | 49 |
| 30 | 50 |
| 50 | 52 |
| 52 | 54 |
| 54 | 55 |
| 54 | 56 |
| 30 | 57 |
| 55 | 58 |
| 58 | 59 |
| 30 | 60 |
| 60 | 61 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexMedicTreatInjuredPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329f90, 8) |
| call_arg | callee: (ram, 0x3210c0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| global_write | addr: (unique, 0x100008a1, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31b2a0, 8) |
| call_arg | callee: (ram, 0x330a20, 8) |
| call_arg | callee: (ram, 0x32f790, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| global_write | addr: (unique, 0x100008b9, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100009eb, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000a4b, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000a73, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    ControlSubTask -->|"call"| CTaskComplexLeaveCar_callee
    GetAccidentManager_callee["GetAccidentManager"]
    ControlSubTask -->|"call"| GetAccidentManager_callee
    GetNearestFreeAccident_callee["GetNearestFreeAccident"]
    ControlSubTask -->|"call"| GetNearestFreeAccident_callee
    GetBonePosition_callee["GetBonePosition"]
    ControlSubTask -->|"call"| GetBonePosition_callee
    GetBonePosition_callee["GetBonePosition"]
    ControlSubTask -->|"call"| GetBonePosition_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplexDriveToPoint_callee["CTaskComplexDriveToPoint"]
    ControlSubTask -->|"call"| CTaskComplexDriveToPoint_callee
    IsPassenger_callee["IsPassenger"]
    ControlSubTask -->|"call"| IsPassenger_callee
    IsEntityBlockingTarget_callee["IsEntityBlockingTarget"]
    ControlSubTask -->|"call"| IsEntityBlockingTarget_callee
    GetBonePosition_callee["GetBonePosition"]
    ControlSubTask -->|"call"| GetBonePosition_callee
    GetBonePosition_callee["GetBonePosition"]
    ControlSubTask -->|"call"| GetBonePosition_callee
    CreateDealWithNextAccidentTask_callee["CreateDealWithNextAccidentTask"]
    ControlSubTask -->|"call"| CreateDealWithNextAccidentTask_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplexCarDriveWander_callee["CTaskComplexCarDriveWander"]
    ControlSubTask -->|"call"| CTaskComplexCarDriveWander_callee
    GetActiveTask_callee["GetActiveTask"]
    ControlSubTask -->|"call"| GetActiveTask_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72317c` | Yes | No |  |
| `Say` | `CPed` | `0x325d10` | `0x72321c` | No | Yes | Say |
| `operator_new` | `CTask` | `0x32c460` | `0x72322c` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x723248` | No | Yes | CTaskComplexLeaveCar |
| `GetAccidentManager` | `—` | `0x329f90` | `0x723280` | No | Yes | GetAccidentManager |
| `GetNearestFreeAccident` | `CAccidentManager` | `0x3210c0` | `0x723290` | No | Yes | GetNearestFreeAccident |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x7232b8` | No | Yes | GetBonePosition |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x7232cc` | No | Yes | GetBonePosition |
| `operator_new` | `CTask` | `0x32c460` | `0x72330c` | No | Yes | operator_new |
| `CTaskComplexDriveToPoint` | `CTaskComplexDriveToPoint` | `0x31b2a0` | `0x723330` | No | Yes | CTaskComplexDriveToPoint |
| `IsPassenger` | `CVehicle` | `0x330a20` | `0x72334c` | No | Yes | IsPassenger |
| `IsEntityBlockingTarget` | `CPedGeometryAnalyser` | `0x32f790` | `0x7233e0` | No | Yes | IsEntityBlockingTarget |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x723410` | No | Yes | GetBonePosition |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x723424` | No | Yes | GetBonePosition |
| `CreateDealWithNextAccidentTask` | `CTaskComplexMedicTreatInjuredPed` | `0x722ee8` | `0x723504` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x723510` | No | Yes | operator_new |
| `CTaskComplexCarDriveWander` | `CTaskComplexCarDriveWander` | `0x322500` | `0x723524` | No | Yes | CTaskComplexCarDriveWander |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x723564` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72357c` | Yes | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881eb8` | — | — | INDIRECTION | No | Yes |
| `0x8f7678` | — | — | DATA | No | Yes |
| `0x938100` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexMedicTreatInjuredPed`

```mermaid
classDiagram
    class CTaskComplexMedicTreatInjuredPed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexMedicTreatInjuredPed()
        CreateTask()
        CTaskComplexMedicTreatInjuredPed()
        virtual ~CTaskComplexMedicTreatInjuredPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938090`
