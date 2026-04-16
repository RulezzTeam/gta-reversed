# Function: `CreateFirstSubTask`

> **Qualified Name:** `CTaskComplexGoPickUpEntity::CreateFirstSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x760028` |
| **Signature** | `CTask * CreateFirstSubTask(CTaskComplexGoPickUpEntity * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGoPickUpEntity` |
| **Class** | `CTaskComplexGoPickUpEntity` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 221 |
| **Body Range** | `0x760028` .. `0x76039b` |

## Function Metadata

**Comment:**

TaskSecondary.cpp:1431
DWARF DIE: 1067c54
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGoPickUpEntity * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x760028
 * Qualified namespace: CTaskComplexGoPickUpEntity
 * Class / struct (namespace): CTaskComplexGoPickUpEntity
 * Signature: CTask * CreateFirstSubTask(CTaskComplexGoPickUpEntity * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x319aa0 | CTaskComplexGoToPointAndStandStill
 * TYPE: CPed * | CPed
 * TYPE: CTaskComplexGoPickUpEntity * | CTaskComplexGoPickUpEntity
 * TYPE: CPlaceable * | CPlaceable
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEntity * | CEntity
 * TYPE: CColModel * | CColModel
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: typedef RwReal float | typedef RwReal float
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskSecondary.cpp:1431
   DWARF DIE: 1067c54
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateFirstSubTask(CTaskComplexGoPickUpEntity * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexGoPickUpEntity::CreateFirstSubTask(CTaskComplexGoPickUpEntity *this,CPed *pPed)

{
  RwMatrix *pMatrix;
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CPlaceable *pCVar3;
  CTaskComplexGoToPointAndStandStill *this_00;
  CMatrix *pCVar4;
  CMatrix *pCVar5;
  CEntity *pCVar6;
  CColModel *pCVar7;
  float fVar8;
  undefined4 uVar9;
  RwReal RVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  undefined4 uVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  undefined4 uVar18;
  float fVar19;
  CVector CVar20;
  CVector local_50;
  
  pCVar6 = this->m_pHoldEntity;
  if (pCVar6 == (CEntity *)0x0) {
    return (CTask *)(CTaskComplexGoToPointAndStandStill *)0x0;
  }
                    /* Begin: lexical_block_0
                       Unresolved local var: CColModel * HoldCol@[???]
                       Unresolved local var: float fSideDot@[???]
                       Unresolved local var: float fFrontDot@[???]
                       Unresolved local var: CVector vecDelta@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  this->m_nStartTime = CTimer::m_snTimeInMilliseconds;
  pCVar4 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar5 = (pCVar6->super_CPlaceable).m_pMat;
  pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar4 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar4->tx;
  }
  pCVar2 = &(pCVar6->super_CPlaceable).m_transform;
  if (pCVar5 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar5->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar12 = (pCVar1->m_translate).super_RwV3d.y;
  uVar14 = (pCVar1->m_translate).super_RwV3d.z;
  uVar16 = (pCVar2->m_translate).super_RwV3d.y;
  uVar18 = (pCVar2->m_translate).super_RwV3d.z;
                    /* Begin: inline CColModel * GetColModel(int32 i)
                       Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  fVar19 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
  fVar13 = (float)uVar12 - (float)uVar16;
  fVar15 = (float)uVar14 - (float)uVar18;
  pCVar7 = CModelInfo::ms_modelInfoPtrs[pCVar6->m_nModelIndex]->m_pColModel;
  (this->m_vecAttachOffset).super_RwV3d.x = -0.2;
  (this->m_vecAttachOffset).super_RwV3d.y =
       -0.2 - (pCVar7->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
  (this->m_vecAttachOffset).super_RwV3d.z =
       -(pCVar7->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z;
  fVar17 = (pCVar7->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
  fVar8 = (pCVar7->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
  local_50.super_RwV3d.x = fVar19;
  local_50.super_RwV3d.y = fVar13;
  local_50.super_RwV3d.z = fVar15;
  if (fVar17 <= fVar8 + fVar8) {
    if (fVar17 + fVar17 < fVar8) {
                    /* Begin: inline float ATan2(float y, float x) */
      fVar8 = atan2f(-fVar19,fVar13);
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
      pCVar4 = (pCVar6->super_CPlaceable).m_pMat;
      fVar8 = fVar8 + -1.5707964;
      if (pCVar4 == (CMatrix *)0x0) goto LAB_0076013c;
    }
    else {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar4 = (pCVar6->super_CPlaceable).m_pMat;
      if (pCVar4 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pCVar6->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pCVar6->super_CPlaceable).m_transform,(pCVar6->super_CPlaceable).m_pMat);
        pCVar4 = (pCVar6->super_CPlaceable).m_pMat;
      }
                    /* Begin: inline float GetHeading(CPlaceable * this) */
      if ((0.9 <= pCVar4->zz) ||
         (pCVar4 = (this->m_pHoldEntity->super_CPlaceable).m_pMat, pCVar4 == (CMatrix *)0x0))
      goto LAB_007601a0;
      fVar8 = atan2f(-pCVar4->xy,pCVar4->yy);
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
    }
LAB_00760198:
    CMatrix::SetRotateZOnly(pCVar4,fVar8);
  }
  else {
    fVar8 = atan2f(-fVar19,fVar13);
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
    pCVar4 = (pCVar6->super_CPlaceable).m_pMat;
    if (pCVar4 != (CMatrix *)0x0) goto LAB_00760198;
LAB_0076013c:
                    /* Begin: inline void SetHeading(CSimpleTransform * this, float heading) */
    (pCVar6->super_CPlaceable).m_transform.m_heading = fVar8;
  }
LAB_007601a0:
  pCVar6 = this->m_pHoldEntity;
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
  if (((byte)pCVar6->m_info & 7) == 4) {
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, float x, float y, float z)
                        */
    pCVar6[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x = 0.0;
    pCVar6[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y = 0.0;
    pCVar6[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z = 0.0;
    pCVar6 = this->m_pHoldEntity;
                    /* Begin: inline void SetTurnSpeed(CPhysical * this, float x, float y, float z)
                        */
    pCVar6[1].super_CPlaceable.m_transform.m_heading = 0.0;
    pCVar6[1].super_CPlaceable.m_pMat = (CMatrix *)0x0;
    (*(this->m_pHoldEntity->super_CPlaceable)._vptr_CPlaceable[5])(this->m_pHoldEntity,1);
    pCVar6 = this->m_pHoldEntity;
  }
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
  if (pCVar6->m_pRwObject != (RwObject *)0x0) {
                    /* Begin: lexical_block_0_15_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
    pCVar4 = (pCVar6->super_CPlaceable).m_pMat;
    pMatrix = (RwMatrix *)((long)pCVar6->m_pRwObject->parent + 0x20);
    if (pCVar4 == (CMatrix *)0x0) {
      CSimpleTransform::UpdateRwMatrix(&(pCVar6->super_CPlaceable).m_transform,pMatrix);
    }
    else {
      CMatrix::UpdateRwMatrix(pCVar4,pMatrix);
    }
  }
  pCVar6 = this->m_pHoldEntity;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar5 = (pCVar6->super_CPlaceable).m_pMat;
  pCVar4 = pCVar5;
  if (pCVar5 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pCVar6->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pCVar6->super_CPlaceable).m_transform,(pCVar6->super_CPlaceable).m_pMat);
    pCVar3 = &pCVar6->super_CPlaceable;
    pCVar6 = this->m_pHoldEntity;
    pCVar5 = (pCVar6->super_CPlaceable).m_pMat;
    pCVar4 = pCVar3->m_pMat;
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar8 = fVar13 * pCVar4->yx + pCVar4->xx * fVar19 + pCVar4->zx * fVar15;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  if (pCVar5 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pCVar6->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pCVar6->super_CPlaceable).m_transform,(pCVar6->super_CPlaceable).m_pMat);
    pCVar5 = (pCVar6->super_CPlaceable).m_pMat;
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  uVar9 = pCVar5->yy;
  uVar11 = pCVar5->zy;
  fVar13 = fVar13 * (float)uVar9 + pCVar5->xy * fVar19 + fVar15 * (float)uVar11;
  fVar15 = ABS(fVar13);
  if (fVar8 <= fVar15) {
    if (-fVar15 <= fVar8) {
      (this->m_vecGoTargetOffset).super_RwV3d.x = 0.0;
      if (fVar13 <= 0.0) {
        fVar8 = (pCVar7->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.y;
        fVar13 = -0.4;
      }
      else {
        fVar8 = (pCVar7->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.y;
        fVar13 = 0.4;
      }
      RVar10 = fVar8 + fVar13;
      goto LAB_00760308;
    }
    fVar8 = (pCVar7->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.x;
    fVar13 = -0.4;
  }
  else {
    fVar8 = (pCVar7->super_CBoundingBox).m_boxBound.m_vecMax.super_RwV3d.x;
    fVar13 = 0.4;
  }
  (this->m_vecGoTargetOffset).super_RwV3d.x = fVar8 + fVar13;
  RVar10 = 0.0;
LAB_00760308:
  (this->m_vecGoTargetOffset).super_RwV3d.y = RVar10;
  pCVar6 = this->m_pHoldEntity;
  (this->m_vecGoTargetOffset).super_RwV3d.z =
       (pCVar7->super_CBoundingBox).m_boxBound.m_vecMin.super_RwV3d.z + 1.0;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar4 = (pCVar6->super_CPlaceable).m_pMat;
  if (pCVar4 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pCVar6->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pCVar6->super_CPlaceable).m_transform,(pCVar6->super_CPlaceable).m_pMat);
    pCVar4 = (pCVar6->super_CPlaceable).m_pMat;
  }
  CVar20 = operator*(pCVar4,&this->m_vecGoTargetOffset);
  local_50.super_RwV3d.x = CVar20.super_RwV3d.x;
  local_50.super_RwV3d._4_8_ = CVar20.super_RwV3d._4_8_;
  this_00 = CTask::operator_new(0x38);
  CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
            (this_00,4,&local_50,0.2,0.0,false,true);
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x760044` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x760044` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x760048` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x760048` | **CBRANCH** | `` | `(ram, 0x76010c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x760054` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x760054` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(unique, 0x10000165, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x760054` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x760054` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000185, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x760058` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x760058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000019d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x760060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 11 | `0x760060` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x760060` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x760064` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x760064` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x760064` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(unique, 0x100001bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x760064` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x760064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001dd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x760068` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x760068` | **PTRSUB** | `(unique, 0x100001f5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x760068` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x76006c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x760070` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x760074` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x760074` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000aa0, 8), (unique, 0x10000aa8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x760074` | **COPY** | `(unique, 0x10000aa0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 26 | `0x760074` | **COPY** | `(unique, 0x10000aa8, 8)` | `(unique, 0x10000b10, 8)` | Direct copy/assignment of a value |
| 27 | `0x760074` | **CAST** | `(unique, 0x10000b10, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x760078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x76007c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x760080` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x760080` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a90, 8), (unique, 0x10000a98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x760080` | **COPY** | `(unique, 0x10000a90, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 33 | `0x760080` | **COPY** | `(unique, 0x10000a98, 8)` | `(unique, 0x10000b18, 8)` | Direct copy/assignment of a value |
| 34 | `0x760080` | **CAST** | `(unique, 0x10000b18, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 35 | `0x760084` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000098f, 8)` | Load value from memory address |
| 36 | `0x760084` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x760084` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(unique, 0x1000021d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x760084` | **PTRSUB** | `(unique, 0x1000098f, 8)` | `(unique, 0x10000737, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x760088` | **PTRSUB** | `(unique, 0x100009e0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x760088` | **PTRSUB** | `(unique, 0x100009e8, 8)` | `(unique, 0x100009e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x760088` | **PTRSUB** | `(unique, 0x100009f0, 8)` | `(unique, 0x100009e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x760088` | **PTRSUB** | `(unique, 0x100009f8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x760088` | **PTRSUB** | `(unique, 0x10000a00, 8)` | `(unique, 0x100009f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x760088` | **PTRSUB** | `(unique, 0x10000a08, 8)` | `(unique, 0x10000a00, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x760088` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100009f0, 8)` | Load value from memory address |
| 46 | `0x760088` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a08, 8)` | Load value from memory address |
| 47 | `0x76008c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000997, 8)` | Load value from memory address |
| 48 | `0x76008c` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x76008c` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(unique, 0x1000024d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x76008c` | **PTRSUB** | `(unique, 0x10000997, 8)` | `(unique, 0x1000073f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x760090` | **PTRSUB** | `(unique, 0x10000a10, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x760090` | **PTRSUB** | `(unique, 0x10000a18, 8)` | `(unique, 0x10000a10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x760090` | **PTRSUB** | `(unique, 0x10000a20, 8)` | `(unique, 0x10000a18, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x760090` | **PTRSUB** | `(unique, 0x10000a28, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x760090` | **PTRSUB** | `(unique, 0x10000a30, 8)` | `(unique, 0x10000a28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x760090` | **PTRSUB** | `(unique, 0x10000a38, 8)` | `(unique, 0x10000a30, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x760090` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a20, 8)` | Load value from memory address |
| 58 | `0x760090` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a38, 8)` | Load value from memory address |
| 59 | `0x760098` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 60 | `0x76009c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10000b20, 4), (unique, 0x10000b24, 4)` | Floating-point subtraction |
| 61 | `0x76009c` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x10000b28, 4), (unique, 0x10000b2c, 4)` | Floating-point subtraction |
| 62 | `0x76009c` | **CAST** | `(unique, 0x10000b20, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 63 | `0x76009c` | **CAST** | `(unique, 0x10000b24, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 64 | `0x76009c` | **CAST** | `(unique, 0x10000b28, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 65 | `0x76009c` | **CAST** | `(unique, 0x10000b2c, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 66 | `0x7600a8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 67 | `0x7600a8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 68 | `0x7600a8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x40a0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7600b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 70 | `0x7600b0` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7600b0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000155, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x7600bc` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x7600bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x7600c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000074f, 8), (const, 0xbe4ccccd, 4)` | Store value to memory address |
| 75 | `0x7600c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x7600c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7600c8` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7600c8` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(unique, 0x10000295, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7600cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x7600cc` | **PTRSUB** | `(unique, 0x10000757, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7600cc` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(unique, 0x10000757, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7600cc` | **PTRSUB** | `(unique, 0x10000777, 8)` | `(unique, 0x10000767, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x7600cc` | **PTRSUB** | `(unique, 0x10000787, 8)` | `(unique, 0x10000777, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7600cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000787, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x7600d0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0xbe4ccccd, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 86 | `0x7600d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 87 | `0x7600d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x7600d4` | **PTRSUB** | `(unique, 0x100002a5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x7600d4` | **PTRSUB** | `(unique, 0x100002b5, 8)` | `(unique, 0x100002a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x7600d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7600d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 92 | `0x7600d8` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7600d8` | **PTRSUB** | `(unique, 0x100007af, 8)` | `(unique, 0x1000079f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7600d8` | **PTRSUB** | `(unique, 0x100007bf, 8)` | `(unique, 0x100007af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7600d8` | **PTRSUB** | `(unique, 0x100007cf, 8)` | `(unique, 0x100007bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7600d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007cf, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7600dc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 98 | `0x7600e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 99 | `0x7600e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x7600e0` | **PTRSUB** | `(unique, 0x100002d5, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7600e0` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0x100002d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7600e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7600e4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000099f, 8)` | Load value from memory address |
| 104 | `0x7600e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 105 | `0x7600e4` | **PTRSUB** | `(unique, 0x100007e7, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7600e4` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7600e4` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7600e4` | **PTRSUB** | `(unique, 0x1000080f, 8)` | `(unique, 0x100007ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7600e4` | **PTRSUB** | `(unique, 0x1000081f, 8)` | `(unique, 0x100007ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7600e4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000080f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7600e4` | **PTRSUB** | `(unique, 0x10000837, 8)` | `(unique, 0x1000081f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7600e4` | **PTRSUB** | `(unique, 0x10000847, 8)` | `(unique, 0x10000837, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7600e4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000847, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7600e4` | **PTRSUB** | `(unique, 0x1000099f, 8)` | `(unique, 0x100007e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7600ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 116 | `0x7600f4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 117 | `0x7600f4` | **CBRANCH** | `` | `(ram, 0x760114, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x7600f4` | **COPY** | `(unique, 0x10000afc, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 119 | `0x7600f4` | **COPY** | `(unique, 0x10000b00, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 120 | `0x7600f4` | **COPY** | `(unique, 0x10000b04, 4)` | `(register, 0x5024, 4)` | Direct copy/assignment of a value |
| 121 | `0x7600f8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 122 | `0x7600fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 123 | `0x7600fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000afc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7600fc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000ad4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7600fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000b04, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7600fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7600fc` | **COPY** | `(unique, 0x10000ad4, 4)` | `(unique, 0x10000b00, 4)` | Direct copy/assignment of a value |
| 128 | `0x760100` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x760100` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x760100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x760104` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 132 | `0x760104` | **CBRANCH** | `` | `(ram, 0x760198, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 133 | `0x760114` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point addition |
| 134 | `0x76011c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 135 | `0x76011c` | **CBRANCH** | `` | `(ram, 0x760144, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 136 | `0x760120` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Floating-point negation (unary minus) |
| 137 | `0x760124` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 138 | `0x760124` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000afc, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x760124` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000ae0, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x760124` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000b04, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x760124` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x760124` | **COPY** | `(unique, 0x10000ae0, 4)` | `(unique, 0x10000b00, 4)` | Direct copy/assignment of a value |
| 143 | `0x760130` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x760130` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x760130` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000325, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x760134` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbfc90fdb, 4)` | Floating-point addition |
| 147 | `0x760138` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 148 | `0x760138` | **CBRANCH** | `` | `(ram, 0x760198, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 149 | `0x76013c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 150 | `0x76013c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x76013c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x76013c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x76013c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x76013c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x76013c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x76013c` | **PTRSUB** | `(unique, 0x1000033d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x76013c` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(unique, 0x1000033d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x76013c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000034d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x760140` | **BRANCH** | `` | `(ram, 0x76019c, 1)` | Unconditional jump to target address |
| 160 | `0x760144` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x760144` | **PTRSUB** | `(unique, 0x10000365, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x760144` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000365, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x760148` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 164 | `0x760148` | **CBRANCH** | `` | `(ram, 0x760168, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 165 | `0x760150` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b30, 8)` | Direct function call |
| 166 | `0x760150` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000afc, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x760150` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000aec, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x760150` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000b04, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x760150` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x760150` | **COPY** | `(unique, 0x10000aec, 4)` | `(unique, 0x10000b00, 4)` | Direct copy/assignment of a value |
| 171 | `0x760150` | **PTRSUB** | `(unique, 0x10000b30, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 172 | `0x760154` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x760154` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x760154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000037d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x760158` | **PTRSUB** | `(unique, 0x10000395, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x760158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000395, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x76015c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 178 | `0x76015c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x76015c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x76015c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x76015c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x760164` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x760164` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x760164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x760168` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x760168` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x760168` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(unique, 0x10000afc, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x760168` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000b00, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x760168` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x10000b04, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x760168` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x760168` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x760174` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f666666, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 193 | `0x760178` | **CBRANCH** | `` | `(ram, 0x7601a0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 194 | `0x76017c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 195 | `0x76017c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x760180` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x760180` | **PTRSUB** | `(unique, 0x100003d5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x760180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x760184` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 200 | `0x760184` | **CBRANCH** | `` | `(ram, 0x7601a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 201 | `0x760188` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 202 | `0x760188` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 203 | `0x760188` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40a0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x760188` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40a0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x76018c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 206 | `0x760190` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 207 | `0x760190` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x760190` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x760190` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x760190` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x760198` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 212 | `0x760198` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x760198` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x760198` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x760198` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x760198` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x760198` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x760198` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x760198` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x760198` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x760198` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x7601a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 223 | `0x7601a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x7601a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7601a0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x7601a0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7601a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7601a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 229 | `0x7601a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x7601a8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000b38, 1), (const, 0x7, 1)` | Bitwise AND |
| 231 | `0x7601a8` | **CAST** | `(unique, 0x10000b38, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 232 | `0x7601ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 233 | `0x7601b0` | **CBRANCH** | `` | `(ram, 0x7601e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 234 | `0x7601b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009a7, 8), (const, 0x0, 4)` | Store value to memory address |
| 235 | `0x7601b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x105, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x7601b4` | **PTRADD** | `(unique, 0x1000040d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x7601b4` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7601b4` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7601b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000415, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7601b4` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(unique, 0x10000425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7601b4` | **PTRSUB** | `(unique, 0x100009a7, 8)` | `(unique, 0x1000085f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x7601b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a58, 8), (const, 0x0, 4)` | Store value to memory address |
| 243 | `0x7601b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7601b8` | **PTRADD** | `(unique, 0x10000435, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 245 | `0x7601b8` | **PTRSUB** | `(unique, 0x1000043d, 8)` | `(unique, 0x10000435, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7601b8` | **PTRSUB** | `(unique, 0x10000a40, 8)` | `(unique, 0x1000043d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7601b8` | **PTRSUB** | `(unique, 0x10000a48, 8)` | `(unique, 0x10000a40, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7601b8` | **PTRSUB** | `(unique, 0x10000a50, 8)` | `(unique, 0x10000a48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7601b8` | **PTRSUB** | `(unique, 0x10000a58, 8)` | `(unique, 0x10000a50, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x7601b8` | **PTRSUB** | `(unique, 0x10000a60, 8)` | `(unique, 0x1000043d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x7601b8` | **PTRSUB** | `(unique, 0x10000a68, 8)` | `(unique, 0x10000a60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7601b8` | **PTRSUB** | `(unique, 0x10000a70, 8)` | `(unique, 0x10000a68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7601b8` | **PTRSUB** | `(unique, 0x10000a78, 8)` | `(unique, 0x10000a70, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x7601b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a78, 8), (const, 0x0, 4)` | Store value to memory address |
| 255 | `0x7601bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 256 | `0x7601bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7601c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 258 | `0x7601c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7601c4` | **PTRADD** | `(unique, 0x1000048d, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 260 | `0x7601c4` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(unique, 0x1000048d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x7601c4` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(unique, 0x10000495, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7601c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a5, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x7601c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 264 | `0x7601c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x7601c8` | **PTRADD** | `(unique, 0x100004bd, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x7601c8` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(unique, 0x100004bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7601c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7601cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 269 | `0x7601cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7601d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000867, 8)` | Load value from memory address |
| 271 | `0x7601d0` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7601d0` | **PTRSUB** | `(unique, 0x10000867, 8)` | `(unique, 0x100004e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7601d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 274 | `0x7601d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 275 | `0x7601d8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Indirect (virtual/computed) function call |
| 276 | `0x7601d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x7601d8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x7601d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7601d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7601e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 281 | `0x7601e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x7601e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x7601e4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x7601e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7601e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x7601e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x7601e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x7601e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7601e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 290 | `0x7601e8` | **CBRANCH** | `` | `(ram, 0x760210, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 291 | `0x7601ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 292 | `0x7601ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x7601f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 294 | `0x7601f0` | **PTRSUB** | `(unique, 0x10000505, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x7601f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000505, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x7601f4` | **INT_ADD** | `(unique, 0x10000b41, 8)` | `(unique, 0x10000b39, 8), (const, 0x20, 8)` | Integer addition |
| 297 | `0x7601f4` | **CAST** | `(unique, 0x10000b39, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 298 | `0x7601f4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b41, 8)` | Type cast without changing bit representation |
| 299 | `0x7601f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 300 | `0x7601f8` | **CBRANCH** | `` | `(ram, 0x760204, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 301 | `0x7601fc` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 302 | `0x7601fc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7601fc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7601fc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7601fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x760200` | **BRANCH** | `` | `(ram, 0x76020c, 1)` | Unconditional jump to target address |
| 307 | `0x760204` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x760204` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000051d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x760208` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 310 | `0x760208` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x760208` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x760208` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x760208` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x760210` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 315 | `0x760210` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x760210` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x760210` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x760210` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x760210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x760218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 321 | `0x760218` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x760218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000053d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x76021c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 324 | `0x76021c` | **CBRANCH** | `` | `(ram, 0x760228, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 325 | `0x76021c` | **COPY** | `(unique, 0x10000ab8, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 326 | `0x76022c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b49, 8)` | Direct function call |
| 327 | `0x76022c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x76022c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x76022c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x76022c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x295, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x76022c` | **PTRSUB** | `(unique, 0x10000b49, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 332 | `0x760230` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 333 | `0x760230` | **PTRSUB** | `(unique, 0x10000555, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x760230` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000555, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x760234` | **PTRSUB** | `(unique, 0x1000056d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x760234` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000056d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x760238` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 338 | `0x760238` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x760238` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x760238` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x760238` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x76023c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 343 | `0x76023c` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x76023c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000585, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x760240` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 346 | `0x760240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x760248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 348 | `0x760248` | **PTRSUB** | `(unique, 0x100005a5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x760248` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005a5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x760248` | **COPY** | `(unique, 0x10000ab0, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 351 | `0x76024c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100005bd, 8)` | Load value from memory address |
| 352 | `0x76024c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 353 | `0x76024c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x76024c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000ab0, 8), (unique, 0x10000ab8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x76024c` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x76024c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x76024c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x76024c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x76024c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x76024c` | **PTRSUB** | `(unique, 0x100005bd, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x76024c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x760250` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 363 | `0x760250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x760254` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 365 | `0x760258` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 366 | `0x760258` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 367 | `0x76025c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 368 | `0x76025c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 369 | `0x760260` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 370 | `0x760260` | **CBRANCH** | `` | `(ram, 0x760280, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 371 | `0x760268` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b51, 8)` | Direct function call |
| 372 | `0x760268` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x760268` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x760268` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x760268` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x166, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x760268` | **PTRSUB** | `(unique, 0x10000b51, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 377 | `0x76026c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 378 | `0x76026c` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x76026c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x760270` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x760270` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x760274` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 383 | `0x760274` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x760274` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x760274` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x760274` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x76027c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 388 | `0x76027c` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x76027c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000605, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x760280` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x760280` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x760280` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x760280` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x760280` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x760280` | **PTRSUB** | `(unique, 0x10000a80, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x760280` | **PTRSUB** | `(unique, 0x10000a88, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x760280` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a80, 8)` | Load value from memory address |
| 398 | `0x760280` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a88, 8)` | Load value from memory address |
| 399 | `0x760284` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 400 | `0x760284` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x760288` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x10000b59, 4)` | Floating-point multiplication |
| 402 | `0x760288` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5024, 4), (unique, 0x10000b5d, 4)` | Floating-point multiplication |
| 403 | `0x760288` | **CAST** | `(unique, 0x10000b59, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 404 | `0x760288` | **CAST** | `(unique, 0x10000b5d, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 405 | `0x76028c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 406 | `0x76028c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 407 | `0x760294` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5004, 4)` | Floating-point addition |
| 408 | `0x760298` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 409 | `0x7602a0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5120, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 410 | `0x7602a0` | **CBRANCH** | `` | `(ram, 0x7602b4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 411 | `0x7602a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100009b7, 8)` | Load value from memory address |
| 412 | `0x7602a8` | **PTRSUB** | `(unique, 0x1000086f, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x7602a8` | **PTRSUB** | `(unique, 0x10000877, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x7602a8` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(unique, 0x10000877, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x7602a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000887, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x7602a8` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(unique, 0x1000086f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7602ac` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 418 | `0x7602b0` | **BRANCH** | `` | `(ram, 0x7602cc, 1)` | Unconditional jump to target address |
| 419 | `0x7602b4` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point negation (unary minus) |
| 420 | `0x7602b8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | Floating-point less-than-or-equal |
| 421 | `0x7602bc` | **CBRANCH** | `` | `(ram, 0x7602dc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 422 | `0x7602c4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100009d7, 8)` | Load value from memory address |
| 423 | `0x7602c4` | **PTRSUB** | `(unique, 0x1000089f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7602c4` | **PTRSUB** | `(unique, 0x100009bf, 8)` | `(unique, 0x1000089f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x7602c4` | **PTRSUB** | `(unique, 0x100009c7, 8)` | `(unique, 0x100009bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x7602c4` | **PTRSUB** | `(unique, 0x100009cf, 8)` | `(unique, 0x100009c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7602c4` | **PTRSUB** | `(unique, 0x100009d7, 8)` | `(unique, 0x100009cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7602c8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbecccccd, 4)` | Direct copy/assignment of a value |
| 429 | `0x7602cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 430 | `0x7602cc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x7602cc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x7602d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008a7, 8), (register, 0x5000, 4)` | Store value to memory address |
| 433 | `0x7602d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7602d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x7602d0` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x7602d0` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(unique, 0x1000063d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x7602d4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 438 | `0x7602d8` | **BRANCH** | `` | `(ram, 0x760308, 1)` | Unconditional jump to target address |
| 439 | `0x7602e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008af, 8), (const, 0x0, 4)` | Store value to memory address |
| 440 | `0x7602e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x26f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x7602e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x7602e0` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x7602e0` | **PTRSUB** | `(unique, 0x100008af, 8)` | `(unique, 0x1000064d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x7602e4` | **CBRANCH** | `` | `(ram, 0x7602f8, 1), (unique, 0x10000134, 1)` | Conditional branch based on boolean condition |
| 445 | `0x7602e4` | **FLOAT_LESSEQUAL** | `(unique, 0x10000134, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 446 | `0x7602ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 447 | `0x7602ec` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x7602ec` | **PTRSUB** | `(unique, 0x100008c7, 8)` | `(unique, 0x100008b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x7602ec` | **PTRSUB** | `(unique, 0x100008d7, 8)` | `(unique, 0x100008c7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x7602ec` | **PTRSUB** | `(unique, 0x100008e7, 8)` | `(unique, 0x100008d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x7602ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008e7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x7602f0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3ecccccd, 4)` | Direct copy/assignment of a value |
| 453 | `0x7602f4` | **BRANCH** | `` | `(ram, 0x760304, 1)` | Unconditional jump to target address |
| 454 | `0x7602fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 455 | `0x7602fc` | **PTRSUB** | `(unique, 0x100008ff, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x7602fc` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(unique, 0x100008ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x7602fc` | **PTRSUB** | `(unique, 0x1000091f, 8)` | `(unique, 0x1000090f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x7602fc` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(unique, 0x1000091f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x7602fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000092f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x760300` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbecccccd, 4)` | Direct copy/assignment of a value |
| 461 | `0x760304` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 462 | `0x760304` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x760304` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x760308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 465 | `0x760308` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x760308` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x760308` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x760308` | **PTRSUB** | `(unique, 0x10000665, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x760308` | **PTRSUB** | `(unique, 0x10000675, 8)` | `(unique, 0x10000665, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x760308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000675, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x76030c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 472 | `0x76030c` | **PTRSUB** | `(unique, 0x10000947, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x76030c` | **PTRSUB** | `(unique, 0x10000957, 8)` | `(unique, 0x10000947, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x76030c` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(unique, 0x10000957, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x76030c` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(unique, 0x10000967, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x76030c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000977, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x760310` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 478 | `0x760310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x760318` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 480 | `0x76031c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 481 | `0x76031c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x76031c` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x76031c` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(unique, 0x1000069d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x76031c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ad, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x760320` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 486 | `0x760320` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x760320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x760324` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x760328` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 490 | `0x760328` | **CBRANCH** | `` | `(ram, 0x760344, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 491 | `0x760330` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000b61, 8)` | Direct function call |
| 492 | `0x760330` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x760330` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x760330` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x760330` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x760330` | **PTRSUB** | `(unique, 0x10000b61, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 497 | `0x760334` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 498 | `0x760334` | **PTRSUB** | `(unique, 0x100006e5, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x760334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006e5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x760338` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x760338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006fd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x76033c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 503 | `0x76033c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x76033c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x76033c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x76033c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x760340` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 508 | `0x760340` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x760340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000715, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x760344` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x760344` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x760344` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x760344` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x760344` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 515 | `0x760348` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 516 | `0x760348` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 517 | `0x760348` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x760348` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x760348` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x760348` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x760354` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 8)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 522 | `0x760358` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 523 | `0x760358` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x760358` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x760358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x760368` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x76037c` | **CALL** | `` | `(ram, 0x319aa0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, ...` | Direct function call |
| 528 | `0x76037c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x76037c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 8)` | `(stack, 0xffffffffffffffb4, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x76037c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x760380` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 532 | `0x760380` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 533 | `0x760380` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 534 | `0x760398` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000b69, 8)` | Return from current function |
| 535 | `0x760398` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 536 | `0x760398` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 537 | `0x760398` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000b08, 8)` | Return from current function |
| 538 | `0x760398` | **CAST** | `(unique, 0x10000b08, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 539 | `0x760398` | **CAST** | `(unique, 0x10000b69, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALL | Direct function call |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ADD | Integer addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ABS | Floating-point absolute value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pPed | (register, 0x4008, 8) | ? | — | 3279 | 3290 | 11 |
| this | (register, 0x4000, 8) | ? | — | 3278 | 3454 | 176 |
| pCVar3 | (unique, 0x10000585, 8) | ? | — | 3411 | 3413 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 514 | 542 | 28 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1011 | 3561 | 2550 |
| pCVar1 | (unique, 0x10000aa0, 8) | ? | — | 1011 | 3592 | 2581 |
| pCVar1 | (unique, 0x10000aa8, 8) | ? | — | 1011 | 3593 | 2582 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1009 | 3570 | 2561 |
| pCVar2 | (unique, 0x10000a90, 8) | ? | — | 1009 | 3590 | 2581 |
| pCVar2 | (unique, 0x10000a98, 8) | ? | — | 1009 | 3591 | 2582 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 1516 | 3398 | 1882 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 241 | 3369 | 3128 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 289 | 1516 | 1227 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 267 | 3386 | 3119 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 28 | 3621 | 3593 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 1616 | 3626 | 2010 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 676 | 3415 | 2739 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 315 | 3625 | 3310 |
| pCVar6 | (register, 0x40a0, 8) | ? | — | 461 | 3629 | 3168 |
| pCVar7 | (register, 0x40a8, 8) | ? | — | 154 | 3533 | 3379 |
| pCVar4 | (unique, 0x10000ab0, 8) | ? | — | 1548 | 3594 | 2046 |
| pCVar4 | (unique, 0x10000ab8, 8) | ? | — | 1548 | 3595 | 2047 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 693 | 1349 | 656 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 229 | 1349 | 1120 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 729 | 1349 | 620 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 297 | 308 | 11 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 503 | 1348 | 845 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 475 | 1348 | 873 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 500 | 1348 | 848 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 54 | 3300 | 3246 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1514 | 3355 | 1841 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 738 | 1514 | 776 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 760 | 1514 | 754 |
| pCVar4 | (register, 0x4048, 8) | ? | — | 1548 | 3420 | 1872 |
| pCVar4 | (register, 0x40a0, 8) | ? | — | 791 | 3361 | 2570 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 1510 | 3586 | 2076 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 354 | 1513 | 1159 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 375 | 1510 | 1135 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 682 | 1513 | 831 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 322 | 3595 | 3273 |
| pCVar5 | (register, 0x4058, 8) | ? | — | 56 | 3301 | 3245 |
| pMatrix | (unique, 0x23700, 8) | ? | — | 308 | 3624 | 3316 |
| uVar18 | (register, 0x5064, 4) | ? | — | 3575 | 3620 | 45 |
| fVar19 | (register, 0x5100, 4) | ? | — | 122 | 3611 | 3489 |
| uVar16 | (register, 0x5060, 4) | ? | — | 3574 | 3618 | 44 |
| fVar17 | (register, 0x5060, 4) | ? | — | 188 | 694 | 506 |
| CVar20 | (VARIABLE, 0x0, 12) | ? | — | 503 | 2864 | 2361 |
| RVar10 | (register, 0x5000, 4) | ? | — | 453 | 2736 | 2283 |
| RVar10 | (register, 0x5000, 4) | ? | — | 1723 | 2736 | 1013 |
| RVar10 | (register, 0x5000, 4) | ? | — | 641 | 2736 | 2095 |
| uVar11 | (register, 0x5004, 4) | ? | — | 3589 | 3628 | 39 |
| fVar8 | (register, 0x5000, 4) | ? | — | 194 | 712 | 518 |
| fVar8 | (register, 0x5000, 4) | ? | — | 234 | 2655 | 2421 |
| fVar8 | (register, 0x5000, 4) | ? | — | 693 | 2654 | 1961 |
| fVar8 | (register, 0x5000, 4) | ? | — | 227 | 2655 | 2428 |
| fVar8 | (register, 0x5000, 4) | ? | — | 730 | 2655 | 1925 |
| fVar8 | (register, 0x5000, 4) | ? | — | 812 | 2654 | 1842 |
| fVar8 | (register, 0x5000, 4) | ? | — | 720 | 730 | 10 |
| fVar8 | (register, 0x5000, 4) | ? | — | 438 | 2716 | 2278 |
| fVar8 | (register, 0x5000, 4) | ? | — | 426 | 2716 | 2290 |
| fVar8 | (register, 0x5000, 4) | ? | — | 597 | 2716 | 2119 |
| fVar8 | (register, 0x5000, 4) | ? | — | 641 | 2748 | 2107 |
| fVar8 | (register, 0x5000, 4) | ? | — | 629 | 2748 | 2119 |
| fVar8 | (register, 0x5000, 4) | ? | — | 648 | 2748 | 2100 |
| fVar8 | (register, 0x5120, 4) | ? | — | 353 | 2726 | 2373 |
| uVar9 | (register, 0x5000, 4) | ? | — | 3588 | 3627 | 39 |
| uVar14 | (register, 0x5024, 4) | ? | — | 3566 | 3619 | 53 |
| fVar15 | (register, 0x5020, 4) | ? | — | 404 | 576 | 172 |
| fVar15 | (register, 0x5024, 4) | ? | — | 128 | 3613 | 3485 |
| uVar12 | (register, 0x5020, 4) | ? | — | 3565 | 3617 | 52 |
| fVar13 | (register, 0x5000, 4) | ? | — | 399 | 2770 | 2371 |
| fVar13 | (register, 0x5020, 4) | ? | — | 127 | 3612 | 3485 |
| fVar13 | (register, 0x5020, 4) | ? | — | 438 | 2720 | 2282 |
| fVar13 | (register, 0x5020, 4) | ? | — | 432 | 2720 | 2288 |
| fVar13 | (register, 0x5020, 4) | ? | — | 603 | 2720 | 2117 |
| fVar13 | (register, 0x5020, 4) | ? | — | 641 | 2752 | 2111 |
| fVar13 | (register, 0x5020, 4) | ? | — | 635 | 2752 | 2117 |
| fVar13 | (register, 0x5020, 4) | ? | — | 654 | 2752 | 2098 |
| local_50 | (stack, 0xffffffffffffffb4, 8) | ? | — | 2864 | 2881 | 17 |
| local_50 | (stack, 0xffffffffffffffb4, 8) | ? | — | 2881 | 2882 | 1 |
| local_50 | (stack, 0xffffffffffffffb4, 8) | ? | — | 2882 | 2882 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexGoPickUpEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x760074 | PTRSUB@0x760084, PTRSUB@0x760088, PTRSUB@0x760088 |
| pCVar2 | (unique, 0x3b500, 8) | 0x760080 | PTRSUB@0x76008c, PTRSUB@0x760090, PTRSUB@0x760090 |
| pCVar6 | (register, 0x4040, 8) | 0x7601e4 | PTRSUB@0x7601e4, PTRSUB@0x7601f0, PTRSUB@0x760204 |
| pCVar6 | (register, 0x40a0, 8) | 0x76024c | PTRSUB@0x760268, PTRSUB@0x76026c, PTRSUB@0x760270, PTRSUB@0x76027c |
| pCVar4 | (register, 0x4000, 8) | 0x760198 | CALL@0x760198 |
| pCVar4 | (register, 0x4000, 8) | 0x760344 | CALL@0x760348 |
| pCVar4 | (register, 0x4040, 8) | 0x760168 | PTRSUB@0x760168 |
| pCVar4 | (register, 0x4048, 8) | 0x76024c | PTRSUB@0x76024c, PTRSUB@0x76024c, PTRSUB@0x760250 |
| pCVar5 | (register, 0x4040, 8) | 0x760280 | PTRSUB@0x760280, PTRSUB@0x760280, PTRSUB@0x760284 |
| pCVar5 | (register, 0x4040, 8) | 0x76024c | INT_EQUAL@0x760260, MULTIEQUAL@0x760280 |
| RVar10 | (register, 0x5000, 4) | 0x760308 | STORE@0x760308 |
| fVar8 | (register, 0x5000, 4) | 0x76013c | STORE@0x76013c |
| fVar8 | (register, 0x5000, 4) | 0x760198 | CALL@0x760198 |
| fVar8 | (register, 0x5000, 4) | 0x7602cc | FLOAT_ADD@0x7602cc |
| fVar8 | (register, 0x5000, 4) | 0x760304 | FLOAT_ADD@0x760304 |
| fVar13 | (register, 0x5020, 4) | 0x7602cc | FLOAT_ADD@0x7602cc |
| fVar13 | (register, 0x5020, 4) | 0x760304 | FLOAT_ADD@0x760304 |

### SSA Def-Use Graph

Nodes: 81 | Edges: 258

## Decompiler AST

Nodes: 1120 | Edges: 1119

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x760028 | — |
| block_1 | BlockNode | B1 | 0x76010c | — |
| block_2 | BlockNode | B2 | 0x76004c | — |
| block_3 | BlockNode | B3 | 0x760074 | — |
| block_4 | BlockNode | B4 | 0x760074 | — |
| block_5 | BlockNode | B5 | 0x760080 | — |
| block_6 | BlockNode | B6 | 0x760080 | — |
| block_7 | BlockNode | B7 | 0x760114 | — |
| block_8 | BlockNode | B8 | 0x760120 | — |
| block_9 | BlockNode | B9 | 0x760144 | — |
| block_10 | BlockNode | B10 | 0x76014c | — |
| block_11 | BlockNode | B11 | 0x760168 | — |
| block_12 | BlockNode | B12 | 0x76017c | — |
| block_13 | BlockNode | B13 | 0x760188 | — |
| block_14 | BlockNode | B14 | 0x7600f8 | — |
| block_15 | BlockNode | B15 | 0x760198 | — |
| block_16 | BlockNode | B16 | 0x76013c | — |
| block_17 | BlockNode | B17 | 0x7601a0 | — |
| block_18 | BlockNode | B18 | 0x7601b4 | — |
| block_19 | BlockNode | B19 | 0x7601e4 | — |
| block_20 | BlockNode | B20 | 0x7601ec | — |
| block_21 | BlockNode | B21 | 0x760204 | — |
| block_22 | BlockNode | B22 | 0x7601fc | — |
| block_23 | BlockNode | B23 | 0x760210 | — |
| block_24 | BlockNode | B24 | 0x760228 | — |
| block_25 | BlockNode | B25 | 0x76024c | — |
| block_26 | BlockNode | B26 | 0x760264 | — |
| block_27 | BlockNode | B27 | 0x760280 | — |
| block_28 | BlockNode | B28 | 0x7602b4 | — |
| block_29 | BlockNode | B29 | 0x7602c0 | — |
| block_30 | BlockNode | B30 | 0x7602dc | — |
| block_31 | BlockNode | B31 | 0x7602f8 | — |
| block_32 | BlockNode | B32 | 0x7602e8 | — |
| block_33 | BlockNode | B33 | 0x760304 | — |
| block_34 | BlockNode | B34 | 0x7602a4 | — |
| block_35 | BlockNode | B35 | 0x7602cc | — |
| block_36 | BlockNode | B36 | 0x760308 | — |
| block_37 | BlockNode | B37 | 0x76032c | — |
| block_38 | BlockNode | B38 | 0x760344 | — |
| stmt_0 | StmtNode | load | 0x760044 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x760044 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x760048 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x760048 | 3 |
| expr_7 | ExprNode | None (ram, 0x76010c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | assignment | 0x760054 | 4 |
| expr_9 | ExprNode | (unique, 0x10000165, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x760054 | 5 |
| expr_11 | ExprNode | (unique, 0x10000175, 8) (unique, 0x10000165, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x760054 | 6 |
| expr_13 | ExprNode | (unique, 0x10000185, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x760054 | 7 |
| expr_15 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000185, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x760058 | 8 |
| expr_17 | ExprNode | (unique, 0x1000019d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x760058 | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000019d, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | store | 0x760060 | 10 |
| expr_21 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x760060 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x34, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x760060 | 12 |
| expr_25 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_26 | StmtNode | load | 0x760064 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x760064 | 14 |
| expr_29 | ExprNode | (unique, 0x100001bd, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x760064 | 15 |
| expr_31 | ExprNode | (unique, 0x100001cd, 8) (unique, 0x100001bd, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x760064 | 16 |
| expr_33 | ExprNode | (unique, 0x100001dd, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x760064 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001dd, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | load | 0x760068 | 18 |
| expr_37 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x760068 | 19 |
| expr_39 | ExprNode | (unique, 0x100001f5, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x760068 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f5, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x76006c | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x760070 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x760074 | 23 |
| expr_47 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x760074 | 24 |
| expr_49 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000aa0, 8), (unique, 0x10000aa8, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x760074 | 25 |
| expr_51 | ExprNode | (unique, 0x10000aa0, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x760074 | 26 |
| expr_53 | ExprNode | (unique, 0x10000aa8, 8) (unique, 0x10000b10, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x760074 | 27 |
| expr_55 | ExprNode | (unique, 0x10000b10, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x760078 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x76007c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x760080 | 30 |
| expr_61 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x760080 | 31 |
| expr_63 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000a90, 8), (unique, 0x10000a98, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x760080 | 32 |
| expr_65 | ExprNode | (unique, 0x10000a90, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x760080 | 33 |
| expr_67 | ExprNode | (unique, 0x10000a98, 8) (unique, 0x10000b18, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x760080 | 34 |
| expr_69 | ExprNode | (unique, 0x10000b18, 8) (unique, 0x23700, 8) | — | — |
| stmt_70 | StmtNode | load | 0x760084 | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000098f, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x760084 | 36 |
| expr_73 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x760084 | 37 |
| expr_75 | ExprNode | (unique, 0x10000737, 8) (unique, 0x1000021d, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x760084 | 38 |
| expr_77 | ExprNode | (unique, 0x1000098f, 8) (unique, 0x10000737, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x760088 | 39 |
| expr_79 | ExprNode | (unique, 0x100009e0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x760088 | 40 |
| expr_81 | ExprNode | (unique, 0x100009e8, 8) (unique, 0x100009e0, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x760088 | 41 |
| expr_83 | ExprNode | (unique, 0x100009f0, 8) (unique, 0x100009e8, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x760088 | 42 |
| expr_85 | ExprNode | (unique, 0x100009f8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x760088 | 43 |
| expr_87 | ExprNode | (unique, 0x10000a00, 8) (unique, 0x100009f8, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x760088 | 44 |
| expr_89 | ExprNode | (unique, 0x10000a08, 8) (unique, 0x10000a00, 8), (const, 0x8, 8) | — | — |
| stmt_90 | StmtNode | load | 0x760088 | 45 |
| expr_91 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100009f0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x760088 | 46 |
| expr_93 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x10000a08, 8) | — | — |
| stmt_94 | StmtNode | load | 0x76008c | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000997, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x76008c | 48 |
| expr_97 | ExprNode | (unique, 0x1000024d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x76008c | 49 |
| expr_99 | ExprNode | (unique, 0x1000073f, 8) (unique, 0x1000024d, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x76008c | 50 |
| expr_101 | ExprNode | (unique, 0x10000997, 8) (unique, 0x1000073f, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x760090 | 51 |
| expr_103 | ExprNode | (unique, 0x10000a10, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x760090 | 52 |
| expr_105 | ExprNode | (unique, 0x10000a18, 8) (unique, 0x10000a10, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x760090 | 53 |
| expr_107 | ExprNode | (unique, 0x10000a20, 8) (unique, 0x10000a18, 8), (const, 0x4, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x760090 | 54 |
| expr_109 | ExprNode | (unique, 0x10000a28, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x760090 | 55 |
| expr_111 | ExprNode | (unique, 0x10000a30, 8) (unique, 0x10000a28, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x760090 | 56 |
| expr_113 | ExprNode | (unique, 0x10000a38, 8) (unique, 0x10000a30, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | load | 0x760090 | 57 |
| expr_115 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10000a20, 8) | — | — |
| stmt_116 | StmtNode | load | 0x760090 | 58 |
| expr_117 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10000a38, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x760098 | 59 |
| expr_119 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x76009c | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (unique, 0x10000b20, 4), (unique, 0x10000b24, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x76009c | 61 |
| expr_123 | ExprNode | (register, 0x5024, 4) (unique, 0x10000b28, 4), (unique, 0x10000b2c, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x76009c | 62 |
| expr_125 | ExprNode | (unique, 0x10000b20, 4) (register, 0x5020, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x76009c | 63 |
| expr_127 | ExprNode | (unique, 0x10000b24, 4) (register, 0x5060, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x76009c | 64 |
| expr_129 | ExprNode | (unique, 0x10000b28, 4) (register, 0x5024, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x76009c | 65 |
| expr_131 | ExprNode | (unique, 0x10000b2c, 4) (register, 0x5064, 4) | — | — |
| stmt_132 | StmtNode | load | 0x7600a8 | 66 |
| expr_133 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7600a8 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x7600a8 | 68 |
| expr_137 | ExprNode | (unique, 0xbe00, 8) (register, 0x40a0, 8), (const, 0x32, 8) | — | — |
| stmt_138 | StmtNode | load | 0x7600b0 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7600b0 | 70 |
| expr_141 | ExprNode | (unique, 0x10000155, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7600b0 | 71 |
| expr_143 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000155, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_144 | StmtNode | load | 0x7600bc | 72 |
| expr_145 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x7600bc | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_148 | StmtNode | store | 0x7600c8 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000074f, 8), (const, 0xbe4ccccd, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x7600c8 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x7600c8 | 76 |
| expr_153 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7600c8 | 77 |
| expr_155 | ExprNode | (unique, 0x10000295, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7600c8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000074f, 8) (unique, 0x10000295, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | load | 0x7600cc | 79 |
| expr_159 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7600cc | 80 |
| expr_161 | ExprNode | (unique, 0x10000757, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7600cc | 81 |
| expr_163 | ExprNode | (unique, 0x10000767, 8) (unique, 0x10000757, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7600cc | 82 |
| expr_165 | ExprNode | (unique, 0x10000777, 8) (unique, 0x10000767, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7600cc | 83 |
| expr_167 | ExprNode | (unique, 0x10000787, 8) (unique, 0x10000777, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7600cc | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000787, 8), (const, 0x4, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7600d0 | 85 |
| expr_171 | ExprNode | (register, 0x5000, 4) (const, 0xbe4ccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_172 | StmtNode | store | 0x7600d4 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7600d4 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xad, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x7600d4 | 88 |
| expr_177 | ExprNode | (unique, 0x100002a5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7600d4 | 89 |
| expr_179 | ExprNode | (unique, 0x100002b5, 8) (unique, 0x100002a5, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7600d4 | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002b5, 8), (const, 0x4, 8) | — | — |
| stmt_182 | StmtNode | load | 0x7600d8 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7600d8 | 92 |
| expr_185 | ExprNode | (unique, 0x1000079f, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7600d8 | 93 |
| expr_187 | ExprNode | (unique, 0x100007af, 8) (unique, 0x1000079f, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7600d8 | 94 |
| expr_189 | ExprNode | (unique, 0x100007bf, 8) (unique, 0x100007af, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7600d8 | 95 |
| expr_191 | ExprNode | (unique, 0x100007cf, 8) (unique, 0x100007bf, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7600d8 | 96 |
| expr_193 | ExprNode | (unique, 0xc000, 8) (unique, 0x100007cf, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7600dc | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_196 | StmtNode | store | 0x7600e0 | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x7600e0 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xba, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7600e0 | 100 |
| expr_201 | ExprNode | (unique, 0x100002d5, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7600e0 | 101 |
| expr_203 | ExprNode | (unique, 0x100002e5, 8) (unique, 0x100002d5, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7600e0 | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002e5, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | load | 0x7600e4 | 103 |
| expr_207 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1000099f, 8) | — | — |
| stmt_208 | StmtNode | load | 0x7600e4 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7600e4 | 105 |
| expr_211 | ExprNode | (unique, 0x100007e7, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7600e4 | 106 |
| expr_213 | ExprNode | (unique, 0x100007ef, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7600e4 | 107 |
| expr_215 | ExprNode | (unique, 0x100007ff, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7600e4 | 108 |
| expr_217 | ExprNode | (unique, 0x1000080f, 8) (unique, 0x100007ef, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7600e4 | 109 |
| expr_219 | ExprNode | (unique, 0x1000081f, 8) (unique, 0x100007ff, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7600e4 | 110 |
| expr_221 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000080f, 8), (const, 0xc, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7600e4 | 111 |
| expr_223 | ExprNode | (unique, 0x10000837, 8) (unique, 0x1000081f, 8), (const, 0xc, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7600e4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000847, 8) (unique, 0x10000837, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7600e4 | 113 |
| expr_227 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000847, 8), (const, 0x4, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7600e4 | 114 |
| expr_229 | ExprNode | (unique, 0x1000099f, 8) (unique, 0x100007e7, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7600ec | 115 |
| expr_231 | ExprNode | (register, 0x5040, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7600f4 | 116 |
| expr_233 | ExprNode | (unique, 0x2b00, 1) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_234 | StmtNode | branch | 0x7600f4 | 117 |
| expr_235 | ExprNode | None (ram, 0x760114, 1), (unique, 0x2b00, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7600f4 | 118 |
| expr_237 | ExprNode | (unique, 0x10000afc, 4) (register, 0x5100, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7600f4 | 119 |
| expr_239 | ExprNode | (unique, 0x10000b00, 4) (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7600f4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000b04, 4) (register, 0x5024, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x7600f8 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_244 | StmtNode | call | 0x7600fc | 122 |
| expr_245 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_246 | StmtNode | assignment | 0x7600fc | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x10000afc, 4), (const, 0xe3, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7600fc | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x10000ad4, 4), (const, 0xe3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7600fc | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000b04, 4), (const, 0xe3, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7600fc | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe3, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7600fc | 127 |
| expr_255 | ExprNode | (unique, 0x10000ad4, 4) (unique, 0x10000b00, 4) | — | — |
| stmt_256 | StmtNode | load | 0x760100 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x760100 | 129 |
| expr_259 | ExprNode | (unique, 0x1000030d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x760100 | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030d, 8), (const, 0x18, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x760104 | 131 |
| expr_263 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | branch | 0x760104 | 132 |
| expr_265 | ExprNode | None (ram, 0x760198, 1), (unique, 0x31400, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x760114 | 133 |
| expr_267 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x76011c | 134 |
| expr_269 | ExprNode | (unique, 0x2b00, 1) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | branch | 0x76011c | 135 |
| expr_271 | ExprNode | None (ram, 0x760144, 1), (unique, 0x2b00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x760120 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4) | — | — |
| stmt_274 | StmtNode | call | 0x760124 | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_276 | StmtNode | assignment | 0x760124 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x10000afc, 4), (const, 0x2d0, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x760124 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x10000ae0, 4), (const, 0x2d0, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x760124 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000b04, 4), (const, 0x2d0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x760124 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2d0, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x760124 | 142 |
| expr_285 | ExprNode | (unique, 0x10000ae0, 4) (unique, 0x10000b00, 4) | — | — |
| stmt_286 | StmtNode | load | 0x760130 | 143 |
| expr_287 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x760130 | 144 |
| expr_289 | ExprNode | (unique, 0x10000325, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x760130 | 145 |
| expr_291 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000325, 8), (const, 0x18, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x760134 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x760138 | 147 |
| expr_295 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x760138 | 148 |
| expr_297 | ExprNode | None (ram, 0x760198, 1), (unique, 0x31400, 1) | — | — |
| stmt_298 | StmtNode | store | 0x76013c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x76013c | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x76013c | 151 |
| expr_303 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_304 | StmtNode | assignment | 0x76013c | 152 |
| expr_305 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_306 | StmtNode | assignment | 0x76013c | 153 |
| expr_307 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_308 | StmtNode | assignment | 0x76013c | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xea, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x76013c | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x76013c | 156 |
| expr_313 | ExprNode | (unique, 0x1000033d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x76013c | 157 |
| expr_315 | ExprNode | (unique, 0x1000034d, 8) (unique, 0x1000033d, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x76013c | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000034d, 8), (const, 0xc, 8) | — | — |
| stmt_318 | StmtNode | branch | 0x760140 | 159 |
| expr_319 | ExprNode | None (ram, 0x76019c, 1) | — | — |
| stmt_320 | StmtNode | load | 0x760144 | 160 |
| expr_321 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x760144 | 161 |
| expr_323 | ExprNode | (unique, 0x10000365, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x760144 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000365, 8), (const, 0x18, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x760148 | 163 |
| expr_327 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | branch | 0x760148 | 164 |
| expr_329 | ExprNode | None (ram, 0x760168, 1), (unique, 0x31400, 1) | — | — |
| stmt_330 | StmtNode | call | 0x760150 | 165 |
| expr_331 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000b30, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x760150 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x10000afc, 4), (const, 0x2e7, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x760150 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x10000aec, 4), (const, 0x2e7, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x760150 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000b04, 4), (const, 0x2e7, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x760150 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2e7, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x760150 | 170 |
| expr_341 | ExprNode | (unique, 0x10000aec, 4) (unique, 0x10000b00, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x760150 | 171 |
| expr_343 | ExprNode | (unique, 0x10000b30, 8) (register, 0x40a0, 8), (const, 0x0, 4) | — | — |
| stmt_344 | StmtNode | load | 0x760154 | 172 |
| expr_345 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x760154 | 173 |
| expr_347 | ExprNode | (unique, 0x1000037d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x760154 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000037d, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x760158 | 175 |
| expr_351 | ExprNode | (unique, 0x10000395, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x760158 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000395, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | call | 0x76015c | 177 |
| expr_355 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x76015c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x2f2, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x76015c | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x2f2, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x76015c | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2f2, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x76015c | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2f2, 4) | — | — |
| stmt_364 | StmtNode | load | 0x760164 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x760164 | 183 |
| expr_367 | ExprNode | (unique, 0x100003ad, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x760164 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ad, 8), (const, 0x18, 8) | — | — |
| stmt_370 | StmtNode | load | 0x760168 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x760168 | 186 |
| expr_373 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x760168 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffb0, 4) (unique, 0x10000afc, 4), (stack, 0xfffffffffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x760168 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x10000b00, 4), (stack, 0xfffffffffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x760168 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x10000b04, 4), (stack, 0xfffffffffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x760168 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x760168 | 191 |
| expr_383 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x760174 | 192 |
| expr_385 | ExprNode | (register, 0x100, 1) (const, 0x3f666666, 4), (register, 0x5000, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x760178 | 193 |
| expr_387 | ExprNode | None (ram, 0x7601a0, 1), (register, 0x100, 1) | — | — |
| stmt_388 | StmtNode | load | 0x76017c | 194 |
| expr_389 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x76017c | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_392 | StmtNode | load | 0x760180 | 196 |
| expr_393 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x760180 | 197 |
| expr_395 | ExprNode | (unique, 0x100003d5, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x760180 | 198 |
| expr_397 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003d5, 8), (const, 0x18, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x760184 | 199 |
| expr_399 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | branch | 0x760184 | 200 |
| expr_401 | ExprNode | None (ram, 0x7601a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_402 | StmtNode | load | 0x760188 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_404 | StmtNode | load | 0x760188 | 202 |
| expr_405 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x760188 | 203 |
| expr_407 | ExprNode | (unique, 0xef00, 8) (register, 0x40a0, 8), (const, 0x10, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x760188 | 204 |
| expr_409 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40a0, 8), (const, 0x14, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x76018c | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | call | 0x760190 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_414 | StmtNode | assignment | 0x760190 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x32c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x760190 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x32c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x760190 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x32c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x760190 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x32c, 4) | — | — |
| stmt_422 | StmtNode | call | 0x760198 | 211 |
| expr_423 | ExprNode | None (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x760198 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_426 | StmtNode | assignment | 0x760198 | 213 |
| expr_427 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_428 | StmtNode | assignment | 0x760198 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x2b5, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x760198 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_432 | StmtNode | assignment | 0x760198 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_434 | StmtNode | assignment | 0x760198 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_436 | StmtNode | assignment | 0x760198 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x2b5, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x760198 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2b5, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x760198 | 220 |
| expr_441 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x2b5, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x760198 | 221 |
| expr_443 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_444 | StmtNode | load | 0x7601a0 | 222 |
| expr_445 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x7601a0 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_448 | StmtNode | assignment | 0x7601a0 | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_450 | StmtNode | assignment | 0x7601a0 | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_452 | StmtNode | assignment | 0x7601a0 | 226 |
| expr_453 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_454 | StmtNode | assignment | 0x7601a0 | 227 |
| expr_455 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_456 | StmtNode | load | 0x7601a4 | 228 |
| expr_457 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7601a4 | 229 |
| expr_459 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x5a, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x760044 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x760044 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x760048 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 3 | 0x760048 | if ((unique, 0x31600, 1)) goto (ram, 0x76010c, 1) |  | (ram, 0x76010c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x760054 | (unique, 0x10000165, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x760054 | (unique, 0x10000175, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (unique, 0x10000165, 8), (const, 0x0, 8) | inferred |
| 6 | 0x760054 | (unique, 0x10000185, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x10000185, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 7 | 0x760054 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000185, 8), (const, 0x8, 8) | inferred |
| 8 | 0x760058 | (unique, 0x1000019d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 9 | 0x760058 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000019d, 8), (const, 0x8, 8) | inferred |
| 10 | 0x760060 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 11 | 0x760060 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34, 4) | inferred |
| 12 | 0x760060 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 13 | 0x760064 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x760064 | (unique, 0x100001bd, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001bd, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 15 | 0x760064 | (unique, 0x100001cd, 8) = ptrsub((unique, 0x100001bd, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (unique, 0x100001bd, 8), (const, 0x0, 8) | inferred |
| 16 | 0x760064 | (unique, 0x100001dd, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x100001dd, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 17 | 0x760064 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001dd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001dd, 8), (const, 0x18, 8) | inferred |
| 18 | 0x760068 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x760068 | (unique, 0x100001f5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100001f5, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 20 | 0x760068 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f5, 8), (const, 0x18, 8) | inferred |
| 21 | 0x76006c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x760070 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 23 | 0x760074 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 24 | 0x760074 | (unique, 0x3b500, 8) = phi((unique, 0x10000aa0, 8), (unique, 0x10000aa8, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000aa0, 8), (unique, 0x10000aa8, 8) | inferred |
| 25 | 0x760074 | (unique, 0x10000aa0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000aa0, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x760074 | (unique, 0x10000aa8, 8) = copy((unique, 0x10000b10, 8)) | (unique, 0x10000aa8, 8) | (unique, 0x10000b10, 8) | inferred |
| 27 | 0x760074 | (unique, 0x10000b10, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b10, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x760078 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 29 | 0x76007c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 30 | 0x760080 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 31 | 0x760080 | (unique, 0x3b500, 8) = phi((unique, 0x10000a90, 8), (unique, 0x10000a98, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a90, 8), (unique, 0x10000a98, 8) | inferred |
| 32 | 0x760080 | (unique, 0x10000a90, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a90, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x760080 | (unique, 0x10000a98, 8) = copy((unique, 0x10000b18, 8)) | (unique, 0x10000a98, 8) | (unique, 0x10000b18, 8) | inferred |
| 34 | 0x760080 | (unique, 0x10000b18, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b18, 8) | (unique, 0x23700, 8) | inferred |
| 35 | 0x760084 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000098f, 8) | exact |
| 36 | 0x760084 | (unique, 0x1000021d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000021d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x760084 | (unique, 0x10000737, 8) = ptrsub((unique, 0x1000021d, 8), (const, 0x0, 8)) | (unique, 0x10000737, 8) | (unique, 0x1000021d, 8), (const, 0x0, 8) | inferred |
| 38 | 0x760084 | (unique, 0x1000098f, 8) = ptrsub((unique, 0x10000737, 8), (const, 0x0, 8)) | (unique, 0x1000098f, 8) | (unique, 0x10000737, 8), (const, 0x0, 8) | inferred |
| 39 | 0x760088 | (unique, 0x100009e0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100009e0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 40 | 0x760088 | (unique, 0x100009e8, 8) = ptrsub((unique, 0x100009e0, 8), (const, 0x0, 8)) | (unique, 0x100009e8, 8) | (unique, 0x100009e0, 8), (const, 0x0, 8) | inferred |
| 41 | 0x760088 | (unique, 0x100009f0, 8) = ptrsub((unique, 0x100009e8, 8), (const, 0x4, 8)) | (unique, 0x100009f0, 8) | (unique, 0x100009e8, 8), (const, 0x4, 8) | inferred |
| 42 | 0x760088 | (unique, 0x100009f8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100009f8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x760088 | (unique, 0x10000a00, 8) = ptrsub((unique, 0x100009f8, 8), (const, 0x0, 8)) | (unique, 0x10000a00, 8) | (unique, 0x100009f8, 8), (const, 0x0, 8) | inferred |
| 44 | 0x760088 | (unique, 0x10000a08, 8) = ptrsub((unique, 0x10000a00, 8), (const, 0x8, 8)) | (unique, 0x10000a08, 8) | (unique, 0x10000a00, 8), (const, 0x8, 8) | inferred |
| 45 | 0x760088 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100009f0, 8) | exact |
| 46 | 0x760088 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x10000a08, 8) | exact |
| 47 | 0x76008c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000997, 8) | exact |
| 48 | 0x76008c | (unique, 0x1000024d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000024d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 49 | 0x76008c | (unique, 0x1000073f, 8) = ptrsub((unique, 0x1000024d, 8), (const, 0x0, 8)) | (unique, 0x1000073f, 8) | (unique, 0x1000024d, 8), (const, 0x0, 8) | inferred |
| 50 | 0x76008c | (unique, 0x10000997, 8) = ptrsub((unique, 0x1000073f, 8), (const, 0x0, 8)) | (unique, 0x10000997, 8) | (unique, 0x1000073f, 8), (const, 0x0, 8) | inferred |
| 51 | 0x760090 | (unique, 0x10000a10, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000a10, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x760090 | (unique, 0x10000a18, 8) = ptrsub((unique, 0x10000a10, 8), (const, 0x0, 8)) | (unique, 0x10000a18, 8) | (unique, 0x10000a10, 8), (const, 0x0, 8) | inferred |
| 53 | 0x760090 | (unique, 0x10000a20, 8) = ptrsub((unique, 0x10000a18, 8), (const, 0x4, 8)) | (unique, 0x10000a20, 8) | (unique, 0x10000a18, 8), (const, 0x4, 8) | inferred |
| 54 | 0x760090 | (unique, 0x10000a28, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000a28, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 55 | 0x760090 | (unique, 0x10000a30, 8) = ptrsub((unique, 0x10000a28, 8), (const, 0x0, 8)) | (unique, 0x10000a30, 8) | (unique, 0x10000a28, 8), (const, 0x0, 8) | inferred |
| 56 | 0x760090 | (unique, 0x10000a38, 8) = ptrsub((unique, 0x10000a30, 8), (const, 0x8, 8)) | (unique, 0x10000a38, 8) | (unique, 0x10000a30, 8), (const, 0x8, 8) | inferred |
| 57 | 0x760090 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000a20, 8) | exact |
| 58 | 0x760090 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000a38, 8) | exact |
| 59 | 0x760098 | (register, 0x5100, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 60 | 0x76009c | (register, 0x5020, 4) = float_sub((unique, 0x10000b20, 4), (unique, 0x10000b24, 4)) | (register, 0x5020, 4) | (unique, 0x10000b20, 4), (unique, 0x10000b24, 4) | inferred |
| 61 | 0x76009c | (register, 0x5024, 4) = float_sub((unique, 0x10000b28, 4), (unique, 0x10000b2c, 4)) | (register, 0x5024, 4) | (unique, 0x10000b28, 4), (unique, 0x10000b2c, 4) | inferred |
| 62 | 0x76009c | (unique, 0x10000b20, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000b20, 4) | (register, 0x5020, 4) | inferred |
| 63 | 0x76009c | (unique, 0x10000b24, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000b24, 4) | (register, 0x5060, 4) | inferred |
| 64 | 0x76009c | (unique, 0x10000b28, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000b28, 4) | (register, 0x5024, 4) | inferred |
| 65 | 0x76009c | (unique, 0x10000b2c, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000b2c, 4) | (register, 0x5064, 4) | inferred |
| 66 | 0x7600a8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 67 | 0x7600a8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 68 | 0x7600a8 | (unique, 0xbe00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x40a0, 8), (const, 0x32, 8) | inferred |
| 69 | 0x7600b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 70 | 0x7600b0 | (unique, 0x10000155, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000155, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 71 | 0x7600b0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000155, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000155, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 72 | 0x7600bc | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x7600bc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 74 | 0x7600c8 | *((unique, 0x1000074f, 8)) = (const, 0xbe4ccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x1000074f, 8), (const, 0xbe4ccccd, 4) | exact |
| 75 | 0x7600c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa0, 4) | inferred |
| 76 | 0x7600c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 77 | 0x7600c8 | (unique, 0x10000295, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 78 | 0x7600c8 | (unique, 0x1000074f, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x0, 8)) | (unique, 0x1000074f, 8) | (unique, 0x10000295, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7600cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x7600cc | (unique, 0x10000757, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000757, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7600cc | (unique, 0x10000767, 8) = ptrsub((unique, 0x10000757, 8), (const, 0x0, 8)) | (unique, 0x10000767, 8) | (unique, 0x10000757, 8), (const, 0x0, 8) | inferred |
| 82 | 0x7600cc | (unique, 0x10000777, 8) = ptrsub((unique, 0x10000767, 8), (const, 0x0, 8)) | (unique, 0x10000777, 8) | (unique, 0x10000767, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7600cc | (unique, 0x10000787, 8) = ptrsub((unique, 0x10000777, 8), (const, 0x0, 8)) | (unique, 0x10000787, 8) | (unique, 0x10000777, 8), (const, 0x0, 8) | inferred |
| 84 | 0x7600cc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000787, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000787, 8), (const, 0x4, 8) | inferred |
| 85 | 0x7600d0 | (register, 0x5000, 4) = float_sub((const, 0xbe4ccccd, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0xbe4ccccd, 4), (register, 0x5000, 4) | inferred |
| 86 | 0x7600d4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 87 | 0x7600d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xad, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xad, 4) | inferred |
| 88 | 0x7600d4 | (unique, 0x100002a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002a5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 89 | 0x7600d4 | (unique, 0x100002b5, 8) = ptrsub((unique, 0x100002a5, 8), (const, 0x0, 8)) | (unique, 0x100002b5, 8) | (unique, 0x100002a5, 8), (const, 0x0, 8) | inferred |
| 90 | 0x7600d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002b5, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100002b5, 8), (const, 0x4, 8) | inferred |
| 91 | 0x7600d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 92 | 0x7600d8 | (unique, 0x1000079f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000079f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7600d8 | (unique, 0x100007af, 8) = ptrsub((unique, 0x1000079f, 8), (const, 0x0, 8)) | (unique, 0x100007af, 8) | (unique, 0x1000079f, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7600d8 | (unique, 0x100007bf, 8) = ptrsub((unique, 0x100007af, 8), (const, 0x0, 8)) | (unique, 0x100007bf, 8) | (unique, 0x100007af, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7600d8 | (unique, 0x100007cf, 8) = ptrsub((unique, 0x100007bf, 8), (const, 0x0, 8)) | (unique, 0x100007cf, 8) | (unique, 0x100007bf, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7600d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007cf, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007cf, 8), (const, 0x8, 8) | inferred |
| 97 | 0x7600dc | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 98 | 0x7600e0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 99 | 0x7600e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xba, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xba, 4) | inferred |
| 100 | 0x7600e0 | (unique, 0x100002d5, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100002d5, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 101 | 0x7600e0 | (unique, 0x100002e5, 8) = ptrsub((unique, 0x100002d5, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0x100002d5, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7600e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002e5, 8), (const, 0x8, 8) | inferred |
| 103 | 0x7600e4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000099f, 8) | exact |
| 104 | 0x7600e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 105 | 0x7600e4 | (unique, 0x100007e7, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100007e7, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7600e4 | (unique, 0x100007ef, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100007ef, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7600e4 | (unique, 0x100007ff, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100007ff, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7600e4 | (unique, 0x1000080f, 8) = ptrsub((unique, 0x100007ef, 8), (const, 0x0, 8)) | (unique, 0x1000080f, 8) | (unique, 0x100007ef, 8), (const, 0x0, 8) | inferred |
| 109 | 0x7600e4 | (unique, 0x1000081f, 8) = ptrsub((unique, 0x100007ff, 8), (const, 0x0, 8)) | (unique, 0x1000081f, 8) | (unique, 0x100007ff, 8), (const, 0x0, 8) | inferred |
| 110 | 0x7600e4 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000080f, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (unique, 0x1000080f, 8), (const, 0xc, 8) | inferred |
| 111 | 0x7600e4 | (unique, 0x10000837, 8) = ptrsub((unique, 0x1000081f, 8), (const, 0xc, 8)) | (unique, 0x10000837, 8) | (unique, 0x1000081f, 8), (const, 0xc, 8) | inferred |
| 112 | 0x7600e4 | (unique, 0x10000847, 8) = ptrsub((unique, 0x10000837, 8), (const, 0x0, 8)) | (unique, 0x10000847, 8) | (unique, 0x10000837, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7600e4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000847, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000847, 8), (const, 0x4, 8) | inferred |
| 114 | 0x7600e4 | (unique, 0x1000099f, 8) = ptrsub((unique, 0x100007e7, 8), (const, 0x0, 8)) | (unique, 0x1000099f, 8) | (unique, 0x100007e7, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7600ec | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 116 | 0x7600f4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 117 | 0x7600f4 | if ((unique, 0x2b00, 1)) goto (ram, 0x760114, 1) |  | (ram, 0x760114, 1), (unique, 0x2b00, 1) | inferred |
| 118 | 0x7600f4 | (unique, 0x10000afc, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000afc, 4) | (register, 0x5100, 4) | inferred |
| 119 | 0x7600f4 | (unique, 0x10000b00, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000b00, 4) | (register, 0x5020, 4) | inferred |
| 120 | 0x7600f4 | (unique, 0x10000b04, 4) = copy((register, 0x5024, 4)) | (unique, 0x10000b04, 4) | (register, 0x5024, 4) | inferred |
| 121 | 0x7600f8 | (register, 0x5000, 4) = float_neg((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 122 | 0x7600fc | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 123 | 0x7600fc | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x10000afc, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x10000afc, 4), (const, 0xe3, 4) | inferred |
| 124 | 0x7600fc | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x10000ad4, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000ad4, 4), (const, 0xe3, 4) | inferred |
| 125 | 0x7600fc | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000b04, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000b04, 4), (const, 0xe3, 4) | inferred |
| 126 | 0x7600fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe3, 4) | inferred |
| 127 | 0x7600fc | (unique, 0x10000ad4, 4) = copy((unique, 0x10000b00, 4)) | (unique, 0x10000ad4, 4) | (unique, 0x10000b00, 4) | inferred |
| 128 | 0x760100 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x760100 | (unique, 0x1000030d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 130 | 0x760100 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030d, 8), (const, 0x18, 8) | inferred |
| 131 | 0x760104 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x760104 | if ((unique, 0x31400, 1)) goto (ram, 0x760198, 1) |  | (ram, 0x760198, 1), (unique, 0x31400, 1) | inferred |
| 133 | 0x760114 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 134 | 0x76011c | (unique, 0x2b00, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 135 | 0x76011c | if ((unique, 0x2b00, 1)) goto (ram, 0x760144, 1) |  | (ram, 0x760144, 1), (unique, 0x2b00, 1) | inferred |
| 136 | 0x760120 | (register, 0x5000, 4) = float_neg((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 137 | 0x760124 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 138 | 0x760124 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x10000afc, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x10000afc, 4), (const, 0x2d0, 4) | inferred |
| 139 | 0x760124 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x10000ae0, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000ae0, 4), (const, 0x2d0, 4) | inferred |
| 140 | 0x760124 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000b04, 4), (const, 0x2d0, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000b04, 4), (const, 0x2d0, 4) | inferred |
| 141 | 0x760124 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d0, 4) | inferred |
| 142 | 0x760124 | (unique, 0x10000ae0, 4) = copy((unique, 0x10000b00, 4)) | (unique, 0x10000ae0, 4) | (unique, 0x10000b00, 4) | inferred |
| 143 | 0x760130 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x760130 | (unique, 0x10000325, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 145 | 0x760130 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000325, 8), (const, 0x18, 8) | inferred |
| 146 | 0x760134 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbfc90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbfc90fdb, 4) | inferred |
| 147 | 0x760138 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x760138 | if ((unique, 0x31400, 1)) goto (ram, 0x760198, 1) |  | (ram, 0x760198, 1), (unique, 0x31400, 1) | inferred |
| 149 | 0x76013c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 150 | 0x76013c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 151 | 0x76013c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 152 | 0x76013c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 153 | 0x76013c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 154 | 0x76013c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xea, 4) | inferred |
| 155 | 0x76013c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 156 | 0x76013c | (unique, 0x1000033d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000033d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 157 | 0x76013c | (unique, 0x1000034d, 8) = ptrsub((unique, 0x1000033d, 8), (const, 0x8, 8)) | (unique, 0x1000034d, 8) | (unique, 0x1000033d, 8), (const, 0x8, 8) | inferred |
| 158 | 0x76013c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x1000034d, 8), (const, 0xc, 8) | inferred |
| 159 | 0x760140 | branch((ram, 0x76019c, 1)) |  | (ram, 0x76019c, 1) | inferred |
| 160 | 0x760144 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x760144 | (unique, 0x10000365, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000365, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 162 | 0x760144 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000365, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000365, 8), (const, 0x18, 8) | inferred |
| 163 | 0x760148 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 164 | 0x760148 | if ((unique, 0x31400, 1)) goto (ram, 0x760168, 1) |  | (ram, 0x760168, 1), (unique, 0x31400, 1) | inferred |
| 165 | 0x760150 | (ram, 0x325610, 8)((unique, 0x10000b30, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000b30, 8) | inferred |
| 166 | 0x760150 | (stack, 0xffffffffffffffb0, 4) = indirect((unique, 0x10000afc, 4), (const, 0x2e7, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x10000afc, 4), (const, 0x2e7, 4) | inferred |
| 167 | 0x760150 | (stack, 0xffffffffffffffb4, 4) = indirect((unique, 0x10000aec, 4), (const, 0x2e7, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000aec, 4), (const, 0x2e7, 4) | inferred |
| 168 | 0x760150 | (stack, 0xffffffffffffffb8, 4) = indirect((unique, 0x10000b04, 4), (const, 0x2e7, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000b04, 4), (const, 0x2e7, 4) | inferred |
| 169 | 0x760150 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2e7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2e7, 4) | inferred |
| 170 | 0x760150 | (unique, 0x10000aec, 4) = copy((unique, 0x10000b00, 4)) | (unique, 0x10000aec, 4) | (unique, 0x10000b00, 4) | inferred |
| 171 | 0x760150 | (unique, 0x10000b30, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000b30, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 172 | 0x760154 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x760154 | (unique, 0x1000037d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 174 | 0x760154 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000037d, 8), (const, 0x18, 8) | inferred |
| 175 | 0x760158 | (unique, 0x10000395, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000395, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 176 | 0x760158 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000395, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000395, 8), (const, 0x8, 8) | inferred |
| 177 | 0x76015c | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 178 | 0x76015c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x2f2, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x2f2, 4) | inferred |
| 179 | 0x76015c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2f2, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2f2, 4) | inferred |
| 180 | 0x76015c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2f2, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2f2, 4) | inferred |
| 181 | 0x76015c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2f2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2f2, 4) | inferred |
| 182 | 0x760164 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x760164 | (unique, 0x100003ad, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 184 | 0x760164 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ad, 8), (const, 0x18, 8) | inferred |
| 185 | 0x760168 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x760168 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 187 | 0x760168 | (stack, 0xffffffffffffffb0, 4) = phi((unique, 0x10000afc, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (unique, 0x10000afc, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 188 | 0x760168 | (stack, 0xffffffffffffffb4, 4) = phi((unique, 0x10000b00, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000b00, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 189 | 0x760168 | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x10000b04, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x10000b04, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 190 | 0x760168 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 191 | 0x760168 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 192 | 0x760174 | (register, 0x100, 1) = float_lessequal((const, 0x3f666666, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f666666, 4), (register, 0x5000, 4) | inferred |
| 193 | 0x760178 | if ((register, 0x100, 1)) goto (ram, 0x7601a0, 1) |  | (ram, 0x7601a0, 1), (register, 0x100, 1) | inferred |
| 194 | 0x76017c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 195 | 0x76017c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 196 | 0x760180 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x760180 | (unique, 0x100003d5, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003d5, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 198 | 0x760180 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003d5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003d5, 8), (const, 0x18, 8) | inferred |
| 199 | 0x760184 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 200 | 0x760184 | if ((unique, 0x31600, 1)) goto (ram, 0x7601a0, 1) |  | (ram, 0x7601a0, 1), (unique, 0x31600, 1) | inferred |
| 201 | 0x760188 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 202 | 0x760188 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 203 | 0x760188 | (unique, 0xef00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40a0, 8), (const, 0x10, 8) | inferred |
| 204 | 0x760188 | (unique, 0x1a2300, 8) = ptrsub((register, 0x40a0, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x40a0, 8), (const, 0x14, 8) | inferred |
| 205 | 0x76018c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 206 | 0x760190 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 207 | 0x760190 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x32c, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x32c, 4) | inferred |
| 208 | 0x760190 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x32c, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x32c, 4) | inferred |
| 209 | 0x760190 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x32c, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x32c, 4) | inferred |
| 210 | 0x760190 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x32c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x32c, 4) | inferred |
| 211 | 0x760198 | (ram, 0x328890, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 212 | 0x760198 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 213 | 0x760198 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 214 | 0x760198 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x2b5, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x2b5, 4) | inferred |
| 215 | 0x760198 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 216 | 0x760198 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 217 | 0x760198 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 218 | 0x760198 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2b5, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2b5, 4) | inferred |
| 219 | 0x760198 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2b5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2b5, 4) | inferred |
| 220 | 0x760198 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b5, 4) | inferred |
| 221 | 0x760198 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 222 | 0x7601a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 223 | 0x7601a0 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 224 | 0x7601a0 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 225 | 0x7601a0 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 226 | 0x7601a0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 227 | 0x7601a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 228 | 0x7601a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 229 | 0x7601a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 230 | 0x7601a8 | (unique, 0x24300, 1) = int_and((unique, 0x10000b38, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000b38, 1), (const, 0x7, 1) | inferred |
| 231 | 0x7601a8 | (unique, 0x10000b38, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000b38, 1) | (unique, 0x4a100, 1) | inferred |
| 232 | 0x7601ac | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 233 | 0x7601b0 | if ((register, 0x108, 1)) goto (ram, 0x7601e4, 1) |  | (ram, 0x7601e4, 1), (register, 0x108, 1) | inferred |
| 234 | 0x7601b4 | *((unique, 0x100009a7, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100009a7, 8), (const, 0x0, 4) | exact |
| 235 | 0x7601b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x105, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x105, 4) | inferred |
| 236 | 0x7601b4 | (unique, 0x1000040d, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000040d, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 237 | 0x7601b4 | (unique, 0x10000415, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (unique, 0x1000040d, 8), (const, 0x0, 8) | inferred |
| 238 | 0x7601b4 | (unique, 0x10000425, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x7601b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000415, 8), (const, 0x8, 8) | inferred |
| 240 | 0x7601b4 | (unique, 0x1000085f, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x0, 8)) | (unique, 0x1000085f, 8) | (unique, 0x10000425, 8), (const, 0x0, 8) | inferred |
| 241 | 0x7601b4 | (unique, 0x100009a7, 8) = ptrsub((unique, 0x1000085f, 8), (const, 0x0, 8)) | (unique, 0x100009a7, 8) | (unique, 0x1000085f, 8), (const, 0x0, 8) | inferred |
| 242 | 0x7601b8 | *((unique, 0x10000a58, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a58, 8), (const, 0x0, 4) | exact |
| 243 | 0x7601b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x109, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x109, 4) | inferred |
| 244 | 0x7601b8 | (unique, 0x10000435, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000435, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 245 | 0x7601b8 | (unique, 0x1000043d, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x0, 8)) | (unique, 0x1000043d, 8) | (unique, 0x10000435, 8), (const, 0x0, 8) | inferred |
| 246 | 0x7601b8 | (unique, 0x10000a40, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x8, 8)) | (unique, 0x10000a40, 8) | (unique, 0x1000043d, 8), (const, 0x8, 8) | inferred |
| 247 | 0x7601b8 | (unique, 0x10000a48, 8) = ptrsub((unique, 0x10000a40, 8), (const, 0x0, 8)) | (unique, 0x10000a48, 8) | (unique, 0x10000a40, 8), (const, 0x0, 8) | inferred |
| 248 | 0x7601b8 | (unique, 0x10000a50, 8) = ptrsub((unique, 0x10000a48, 8), (const, 0x0, 8)) | (unique, 0x10000a50, 8) | (unique, 0x10000a48, 8), (const, 0x0, 8) | inferred |
| 249 | 0x7601b8 | (unique, 0x10000a58, 8) = ptrsub((unique, 0x10000a50, 8), (const, 0x4, 8)) | (unique, 0x10000a58, 8) | (unique, 0x10000a50, 8), (const, 0x4, 8) | inferred |
| 250 | 0x7601b8 | (unique, 0x10000a60, 8) = ptrsub((unique, 0x1000043d, 8), (const, 0x8, 8)) | (unique, 0x10000a60, 8) | (unique, 0x1000043d, 8), (const, 0x8, 8) | inferred |
| 251 | 0x7601b8 | (unique, 0x10000a68, 8) = ptrsub((unique, 0x10000a60, 8), (const, 0x0, 8)) | (unique, 0x10000a68, 8) | (unique, 0x10000a60, 8), (const, 0x0, 8) | inferred |
| 252 | 0x7601b8 | (unique, 0x10000a70, 8) = ptrsub((unique, 0x10000a68, 8), (const, 0x0, 8)) | (unique, 0x10000a70, 8) | (unique, 0x10000a68, 8), (const, 0x0, 8) | inferred |
| 253 | 0x7601b8 | (unique, 0x10000a78, 8) = ptrsub((unique, 0x10000a70, 8), (const, 0x8, 8)) | (unique, 0x10000a78, 8) | (unique, 0x10000a70, 8), (const, 0x8, 8) | inferred |
| 254 | 0x7601b8 | *((unique, 0x10000a78, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a78, 8), (const, 0x0, 4) | exact |
| 255 | 0x7601bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 256 | 0x7601bc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 257 | 0x7601c4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 258 | 0x7601c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10f, 4) | inferred |
| 259 | 0x7601c4 | (unique, 0x1000048d, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x1000048d, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 260 | 0x7601c4 | (unique, 0x10000495, 8) = ptrsub((unique, 0x1000048d, 8), (const, 0x0, 8)) | (unique, 0x10000495, 8) | (unique, 0x1000048d, 8), (const, 0x0, 8) | inferred |
| 261 | 0x7601c4 | (unique, 0x100004a5, 8) = ptrsub((unique, 0x10000495, 8), (const, 0x8, 8)) | (unique, 0x100004a5, 8) | (unique, 0x10000495, 8), (const, 0x8, 8) | inferred |
| 262 | 0x7601c4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a5, 8), (const, 0xc, 8) | inferred |
| 263 | 0x7601c8 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 264 | 0x7601c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x112, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x112, 4) | inferred |
| 265 | 0x7601c8 | (unique, 0x100004bd, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x100004bd, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 266 | 0x7601c8 | (unique, 0x100004c5, 8) = ptrsub((unique, 0x100004bd, 8), (const, 0x0, 8)) | (unique, 0x100004c5, 8) | (unique, 0x100004bd, 8), (const, 0x0, 8) | inferred |
| 267 | 0x7601c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004c5, 8), (const, 0x18, 8) | inferred |
| 268 | 0x7601cc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 269 | 0x7601cc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 270 | 0x7601d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000867, 8) | exact |
| 271 | 0x7601d0 | (unique, 0x100004e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x7601d0 | (unique, 0x10000867, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x0, 8)) | (unique, 0x10000867, 8) | (unique, 0x100004e5, 8), (const, 0x0, 8) | inferred |
| 273 | 0x7601d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 274 | 0x7601d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 275 | 0x7601d8 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x1, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 276 | 0x7601d8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x11b, 4) | inferred |
| 277 | 0x7601d8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x11b, 4) | inferred |
| 278 | 0x7601d8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x11b, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x11b, 4) | inferred |
| 279 | 0x7601d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11b, 4) | inferred |
| 280 | 0x7601e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 281 | 0x7601e0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 282 | 0x7601e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x7601e4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 284 | 0x7601e4 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 285 | 0x7601e4 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 286 | 0x7601e4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 287 | 0x7601e4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 288 | 0x7601e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 289 | 0x7601e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 290 | 0x7601e8 | if ((unique, 0x31600, 1)) goto (ram, 0x760210, 1) |  | (ram, 0x760210, 1), (unique, 0x31600, 1) | inferred |
| 291 | 0x7601ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 292 | 0x7601ec | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 293 | 0x7601f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 294 | 0x7601f0 | (unique, 0x10000505, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000505, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 295 | 0x7601f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000505, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000505, 8), (const, 0x18, 8) | inferred |
| 296 | 0x7601f4 | (unique, 0x10000b41, 8) = (unique, 0x10000b39, 8) + (const, 0x20, 8) | (unique, 0x10000b41, 8) | (unique, 0x10000b39, 8), (const, 0x20, 8) | exact |
| 297 | 0x7601f4 | (unique, 0x10000b39, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000b39, 8) | (register, 0x4048, 8) | inferred |
| 298 | 0x7601f4 | (unique, 0x23700, 8) = cast((unique, 0x10000b41, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b41, 8) | inferred |
| 299 | 0x7601f8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 300 | 0x7601f8 | if ((unique, 0x31600, 1)) goto (ram, 0x760204, 1) |  | (ram, 0x760204, 1), (unique, 0x31600, 1) | inferred |
| 301 | 0x7601fc | (ram, 0x323af0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 302 | 0x7601fc | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x134, 4) | inferred |
| 303 | 0x7601fc | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x134, 4) | inferred |
| 304 | 0x7601fc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x134, 4) | inferred |
| 305 | 0x7601fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x134, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x134, 4) | inferred |
| 306 | 0x760200 | branch((ram, 0x76020c, 1)) |  | (ram, 0x76020c, 1) | inferred |
| 307 | 0x760204 | (unique, 0x1000051d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000051d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 308 | 0x760204 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000051d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000051d, 8), (const, 0x8, 8) | inferred |
| 309 | 0x760208 | (ram, 0x326c20, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) |  | (ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 310 | 0x760208 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x2b3, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x2b3, 4) | inferred |
| 311 | 0x760208 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2b3, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2b3, 4) | inferred |
| 312 | 0x760208 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2b3, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2b3, 4) | inferred |
| 313 | 0x760208 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b3, 4) | inferred |
| 314 | 0x760210 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 315 | 0x760210 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 316 | 0x760210 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 317 | 0x760210 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 318 | 0x760210 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 319 | 0x760210 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 320 | 0x760218 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 321 | 0x760218 | (unique, 0x1000053d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000053d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 322 | 0x760218 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000053d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000053d, 8), (const, 0x18, 8) | inferred |
| 323 | 0x76021c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 324 | 0x76021c | if ((unique, 0x31600, 1)) goto (ram, 0x760228, 1) |  | (ram, 0x760228, 1), (unique, 0x31600, 1) | inferred |
| 325 | 0x76021c | (unique, 0x10000ab8, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000ab8, 8) | (register, 0x4040, 8) | inferred |
| 326 | 0x76022c | (ram, 0x325610, 8)((unique, 0x10000b49, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000b49, 8) | inferred |
| 327 | 0x76022c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x295, 4) | inferred |
| 328 | 0x76022c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x295, 4) | inferred |
| 329 | 0x76022c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x295, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x295, 4) | inferred |
| 330 | 0x76022c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x295, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x295, 4) | inferred |
| 331 | 0x76022c | (unique, 0x10000b49, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000b49, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 332 | 0x760230 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 333 | 0x760230 | (unique, 0x10000555, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000555, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 334 | 0x760230 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000555, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000555, 8), (const, 0x18, 8) | inferred |
| 335 | 0x760234 | (unique, 0x1000056d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000056d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 336 | 0x760234 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000056d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000056d, 8), (const, 0x8, 8) | inferred |
| 337 | 0x760238 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 338 | 0x760238 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x2a0, 4) | inferred |
| 339 | 0x760238 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2a0, 4) | inferred |
| 340 | 0x760238 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2a0, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2a0, 4) | inferred |
| 341 | 0x760238 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a0, 4) | inferred |
| 342 | 0x76023c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 343 | 0x76023c | (unique, 0x10000585, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000585, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 344 | 0x76023c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000585, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000585, 8), (const, 0x18, 8) | inferred |
| 345 | 0x760240 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 346 | 0x760240 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 347 | 0x760248 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 348 | 0x760248 | (unique, 0x100005a5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100005a5, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 349 | 0x760248 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005a5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005a5, 8), (const, 0x18, 8) | inferred |
| 350 | 0x760248 | (unique, 0x10000ab0, 8) = copy((register, 0x4048, 8)) | (unique, 0x10000ab0, 8) | (register, 0x4048, 8) | inferred |
| 351 | 0x76024c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100005bd, 8) | exact |
| 352 | 0x76024c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 353 | 0x76024c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 354 | 0x76024c | (register, 0x4048, 8) = phi((unique, 0x10000ab0, 8), (unique, 0x10000ab8, 8)) | (register, 0x4048, 8) | (unique, 0x10000ab0, 8), (unique, 0x10000ab8, 8) | inferred |
| 355 | 0x76024c | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 356 | 0x76024c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 357 | 0x76024c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 358 | 0x76024c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 359 | 0x76024c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 360 | 0x76024c | (unique, 0x100005bd, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100005bd, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 361 | 0x76024c | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x4, 8) | inferred |
| 362 | 0x760250 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 363 | 0x760250 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 364 | 0x760254 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 365 | 0x760258 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5100, 4) | inferred |
| 366 | 0x760258 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 367 | 0x76025c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5024, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5024, 4) | inferred |
| 368 | 0x76025c | (register, 0x5120, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 369 | 0x760260 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 370 | 0x760260 | if ((unique, 0x31400, 1)) goto (ram, 0x760280, 1) |  | (ram, 0x760280, 1), (unique, 0x31400, 1) | inferred |
| 371 | 0x760268 | (ram, 0x325610, 8)((unique, 0x10000b51, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000b51, 8) | inferred |
| 372 | 0x760268 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x166, 4) | inferred |
| 373 | 0x760268 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x166, 4) | inferred |
| 374 | 0x760268 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x166, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x166, 4) | inferred |
| 375 | 0x760268 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x166, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x166, 4) | inferred |
| 376 | 0x760268 | (unique, 0x10000b51, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000b51, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 377 | 0x76026c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 378 | 0x76026c | (unique, 0x100005d5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100005d5, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 379 | 0x76026c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005d5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005d5, 8), (const, 0x18, 8) | inferred |
| 380 | 0x760270 | (unique, 0x100005ed, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100005ed, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 381 | 0x760270 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005ed, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005ed, 8), (const, 0x8, 8) | inferred |
| 382 | 0x760274 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 383 | 0x760274 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x171, 4) | inferred |
| 384 | 0x760274 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x171, 4) | inferred |
| 385 | 0x760274 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x171, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x171, 4) | inferred |
| 386 | 0x760274 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x171, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x171, 4) | inferred |
| 387 | 0x76027c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 388 | 0x76027c | (unique, 0x10000605, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000605, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 389 | 0x76027c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000605, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000605, 8), (const, 0x18, 8) | inferred |
| 390 | 0x760280 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 391 | 0x760280 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 392 | 0x760280 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 393 | 0x760280 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 394 | 0x760280 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 395 | 0x760280 | (unique, 0x10000a80, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000a80, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 396 | 0x760280 | (unique, 0x10000a88, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000a88, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 397 | 0x760280 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a80, 8) | exact |
| 398 | 0x760280 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000a88, 8) | exact |
| 399 | 0x760284 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 400 | 0x760284 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 401 | 0x760288 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (unique, 0x10000b59, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x10000b59, 4) | inferred |
| 402 | 0x760288 | (register, 0x5004, 4) = float_mult((register, 0x5024, 4), (unique, 0x10000b5d, 4)) | (register, 0x5004, 4) | (register, 0x5024, 4), (unique, 0x10000b5d, 4) | inferred |
| 403 | 0x760288 | (unique, 0x10000b59, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000b59, 4) | (register, 0x5000, 4) | inferred |
| 404 | 0x760288 | (unique, 0x10000b5d, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000b5d, 4) | (register, 0x5004, 4) | inferred |
| 405 | 0x76028c | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5100, 4) | inferred |
| 406 | 0x76028c | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 407 | 0x760294 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5004, 4) | inferred |
| 408 | 0x760298 | (register, 0x5020, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4) | inferred |
| 409 | 0x7602a0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5120, 4), (register, 0x5020, 4)) | (unique, 0x2b00, 1) | (register, 0x5120, 4), (register, 0x5020, 4) | inferred |
| 410 | 0x7602a0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7602b4, 1) |  | (ram, 0x7602b4, 1), (unique, 0x2b00, 1) | inferred |
| 411 | 0x7602a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100009b7, 8) | exact |
| 412 | 0x7602a8 | (unique, 0x1000086f, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000086f, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 413 | 0x7602a8 | (unique, 0x10000877, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000877, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 414 | 0x7602a8 | (unique, 0x10000887, 8) = ptrsub((unique, 0x10000877, 8), (const, 0x0, 8)) | (unique, 0x10000887, 8) | (unique, 0x10000877, 8), (const, 0x0, 8) | inferred |
| 415 | 0x7602a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000887, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000887, 8), (const, 0xc, 8) | inferred |
| 416 | 0x7602a8 | (unique, 0x100009b7, 8) = ptrsub((unique, 0x1000086f, 8), (const, 0x0, 8)) | (unique, 0x100009b7, 8) | (unique, 0x1000086f, 8), (const, 0x0, 8) | inferred |
| 417 | 0x7602ac | (register, 0x5020, 4) = copy((const, 0x3ecccccd, 4)) | (register, 0x5020, 4) | (const, 0x3ecccccd, 4) | inferred |
| 418 | 0x7602b0 | branch((ram, 0x7602cc, 1)) |  | (ram, 0x7602cc, 1) | inferred |
| 419 | 0x7602b4 | (register, 0x5020, 4) = float_neg((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 420 | 0x7602b8 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 421 | 0x7602bc | if ((register, 0x100, 1)) goto (ram, 0x7602dc, 1) |  | (ram, 0x7602dc, 1), (register, 0x100, 1) | inferred |
| 422 | 0x7602c4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100009d7, 8) | exact |
| 423 | 0x7602c4 | (unique, 0x1000089f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000089f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 424 | 0x7602c4 | (unique, 0x100009bf, 8) = ptrsub((unique, 0x1000089f, 8), (const, 0x0, 8)) | (unique, 0x100009bf, 8) | (unique, 0x1000089f, 8), (const, 0x0, 8) | inferred |
| 425 | 0x7602c4 | (unique, 0x100009c7, 8) = ptrsub((unique, 0x100009bf, 8), (const, 0x0, 8)) | (unique, 0x100009c7, 8) | (unique, 0x100009bf, 8), (const, 0x0, 8) | inferred |
| 426 | 0x7602c4 | (unique, 0x100009cf, 8) = ptrsub((unique, 0x100009c7, 8), (const, 0x0, 8)) | (unique, 0x100009cf, 8) | (unique, 0x100009c7, 8), (const, 0x0, 8) | inferred |
| 427 | 0x7602c4 | (unique, 0x100009d7, 8) = ptrsub((unique, 0x100009cf, 8), (const, 0x0, 8)) | (unique, 0x100009d7, 8) | (unique, 0x100009cf, 8), (const, 0x0, 8) | inferred |
| 428 | 0x7602c8 | (register, 0x5020, 4) = copy((const, 0xbecccccd, 4)) | (register, 0x5020, 4) | (const, 0xbecccccd, 4) | inferred |
| 429 | 0x7602cc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 430 | 0x7602cc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 431 | 0x7602cc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 432 | 0x7602d0 | *((unique, 0x100008a7, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100008a7, 8), (register, 0x5000, 4) | exact |
| 433 | 0x7602d0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1bc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1bc, 4) | inferred |
| 434 | 0x7602d0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 435 | 0x7602d0 | (unique, 0x1000063d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000063d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 436 | 0x7602d0 | (unique, 0x100008a7, 8) = ptrsub((unique, 0x1000063d, 8), (const, 0x0, 8)) | (unique, 0x100008a7, 8) | (unique, 0x1000063d, 8), (const, 0x0, 8) | inferred |
| 437 | 0x7602d4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 438 | 0x7602d8 | branch((ram, 0x760308, 1)) |  | (ram, 0x760308, 1) | inferred |
| 439 | 0x7602e0 | *((unique, 0x100008af, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100008af, 8), (const, 0x0, 4) | exact |
| 440 | 0x7602e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x26f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x26f, 4) | inferred |
| 441 | 0x7602e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 442 | 0x7602e0 | (unique, 0x1000064d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000064d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 443 | 0x7602e0 | (unique, 0x100008af, 8) = ptrsub((unique, 0x1000064d, 8), (const, 0x0, 8)) | (unique, 0x100008af, 8) | (unique, 0x1000064d, 8), (const, 0x0, 8) | inferred |
| 444 | 0x7602e4 | if ((unique, 0x10000134, 1)) goto (ram, 0x7602f8, 1) |  | (ram, 0x7602f8, 1), (unique, 0x10000134, 1) | inferred |
| 445 | 0x7602e4 | (unique, 0x10000134, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x10000134, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 446 | 0x7602ec | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 447 | 0x7602ec | (unique, 0x100008b7, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100008b7, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 448 | 0x7602ec | (unique, 0x100008c7, 8) = ptrsub((unique, 0x100008b7, 8), (const, 0x0, 8)) | (unique, 0x100008c7, 8) | (unique, 0x100008b7, 8), (const, 0x0, 8) | inferred |
| 449 | 0x7602ec | (unique, 0x100008d7, 8) = ptrsub((unique, 0x100008c7, 8), (const, 0xc, 8)) | (unique, 0x100008d7, 8) | (unique, 0x100008c7, 8), (const, 0xc, 8) | inferred |
| 450 | 0x7602ec | (unique, 0x100008e7, 8) = ptrsub((unique, 0x100008d7, 8), (const, 0x0, 8)) | (unique, 0x100008e7, 8) | (unique, 0x100008d7, 8), (const, 0x0, 8) | inferred |
| 451 | 0x7602ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100008e7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100008e7, 8), (const, 0x4, 8) | inferred |
| 452 | 0x7602f0 | (register, 0x5020, 4) = copy((const, 0x3ecccccd, 4)) | (register, 0x5020, 4) | (const, 0x3ecccccd, 4) | inferred |
| 453 | 0x7602f4 | branch((ram, 0x760304, 1)) |  | (ram, 0x760304, 1) | inferred |
| 454 | 0x7602fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 455 | 0x7602fc | (unique, 0x100008ff, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100008ff, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 456 | 0x7602fc | (unique, 0x1000090f, 8) = ptrsub((unique, 0x100008ff, 8), (const, 0x0, 8)) | (unique, 0x1000090f, 8) | (unique, 0x100008ff, 8), (const, 0x0, 8) | inferred |
| 457 | 0x7602fc | (unique, 0x1000091f, 8) = ptrsub((unique, 0x1000090f, 8), (const, 0x0, 8)) | (unique, 0x1000091f, 8) | (unique, 0x1000090f, 8), (const, 0x0, 8) | inferred |
| 458 | 0x7602fc | (unique, 0x1000092f, 8) = ptrsub((unique, 0x1000091f, 8), (const, 0x0, 8)) | (unique, 0x1000092f, 8) | (unique, 0x1000091f, 8), (const, 0x0, 8) | inferred |
| 459 | 0x7602fc | (unique, 0xc000, 8) = ptrsub((unique, 0x1000092f, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000092f, 8), (const, 0x4, 8) | inferred |
| 460 | 0x760300 | (register, 0x5020, 4) = copy((const, 0xbecccccd, 4)) | (register, 0x5020, 4) | (const, 0xbecccccd, 4) | inferred |
| 461 | 0x760304 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 462 | 0x760304 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 463 | 0x760304 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 464 | 0x760308 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 465 | 0x760308 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 466 | 0x760308 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1c5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1c5, 4) | inferred |
| 467 | 0x760308 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 468 | 0x760308 | (unique, 0x10000665, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x10000665, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 469 | 0x760308 | (unique, 0x10000675, 8) = ptrsub((unique, 0x10000665, 8), (const, 0x0, 8)) | (unique, 0x10000675, 8) | (unique, 0x10000665, 8), (const, 0x0, 8) | inferred |
| 470 | 0x760308 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000675, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000675, 8), (const, 0x4, 8) | inferred |
| 471 | 0x76030c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 472 | 0x76030c | (unique, 0x10000947, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000947, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 473 | 0x76030c | (unique, 0x10000957, 8) = ptrsub((unique, 0x10000947, 8), (const, 0x0, 8)) | (unique, 0x10000957, 8) | (unique, 0x10000947, 8), (const, 0x0, 8) | inferred |
| 474 | 0x76030c | (unique, 0x10000967, 8) = ptrsub((unique, 0x10000957, 8), (const, 0x0, 8)) | (unique, 0x10000967, 8) | (unique, 0x10000957, 8), (const, 0x0, 8) | inferred |
| 475 | 0x76030c | (unique, 0x10000977, 8) = ptrsub((unique, 0x10000967, 8), (const, 0x0, 8)) | (unique, 0x10000977, 8) | (unique, 0x10000967, 8), (const, 0x0, 8) | inferred |
| 476 | 0x76030c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000977, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000977, 8), (const, 0x8, 8) | inferred |
| 477 | 0x760310 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 478 | 0x760310 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 479 | 0x760318 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 480 | 0x76031c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 481 | 0x76031c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d9, 4) | inferred |
| 482 | 0x76031c | (unique, 0x1000069d, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000069d, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 483 | 0x76031c | (unique, 0x100006ad, 8) = ptrsub((unique, 0x1000069d, 8), (const, 0x0, 8)) | (unique, 0x100006ad, 8) | (unique, 0x1000069d, 8), (const, 0x0, 8) | inferred |
| 484 | 0x76031c | (unique, 0xc000, 8) = ptrsub((unique, 0x100006ad, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ad, 8), (const, 0x8, 8) | inferred |
| 485 | 0x760320 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 486 | 0x760320 | (unique, 0x100006c5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100006c5, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 487 | 0x760320 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006c5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c5, 8), (const, 0x18, 8) | inferred |
| 488 | 0x760324 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 489 | 0x760328 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 490 | 0x760328 | if ((unique, 0x31400, 1)) goto (ram, 0x760344, 1) |  | (ram, 0x760344, 1), (unique, 0x31400, 1) | inferred |
| 491 | 0x760330 | (ram, 0x325610, 8)((unique, 0x10000b61, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000b61, 8) | inferred |
| 492 | 0x760330 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x1e7, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x1e7, 4) | inferred |
| 493 | 0x760330 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x1e7, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x1e7, 4) | inferred |
| 494 | 0x760330 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1e7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1e7, 4) | inferred |
| 495 | 0x760330 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e7, 4) | inferred |
| 496 | 0x760330 | (unique, 0x10000b61, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 4)) | (unique, 0x10000b61, 8) | (register, 0x40a0, 8), (const, 0x0, 4) | inferred |
| 497 | 0x760334 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 498 | 0x760334 | (unique, 0x100006e5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100006e5, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 499 | 0x760334 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006e5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006e5, 8), (const, 0x18, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined1[16] | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -76 | local_4c | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 39 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x760028\n0x760048"]
    BB1["Block 1\n0x76010c\n0x760398"]
    BB2["Block 2\n0x76004c\n0x760074"]
    BB3["Block 3\n0x760074\n0x760074"]
    BB4["Block 4\n0x760074\n0x760080"]
    BB5["Block 5\n0x760080\n0x760080"]
    BB6["Block 6\n0x760080\n0x7600f4"]
    BB7["Block 7\n0x760114\n0x76011c"]
    BB8["Block 8\n0x760120\n0x760138"]
    BB9["Block 9\n0x760144\n0x760148"]
    BB10["Block 10\n0x76014c\n0x760164"]
    BB11["Block 11\n0x760168\n0x760178"]
    BB12["Block 12\n0x76017c\n0x760184"]
    BB13["Block 13\n0x760188\n0x760194"]
    BB14["Block 14\n0x7600f8\n0x760104"]
    BB15["Block 15\n0x760198\n0x760198"]
    BB16["Block 16\n0x76013c\n0x760140"]
    BB17["Block 17\n0x7601a0\n0x7601b0"]
    BB18["Block 18\n0x7601b4\n0x7601e0"]
    BB19["Block 19\n0x7601e4\n0x7601e8"]
    BB20["Block 20\n0x7601ec\n0x7601f8"]
    BB21["Block 21\n0x760204\n0x760208"]
    BB22["Block 22\n0x7601fc\n0x760200"]
    BB23["Block 23\n0x760210\n0x76021c"]
    BB24["Block 24\n0x760228\n0x760248"]
    BB25["Block 25\n0x76024c\n0x760260"]
    BB26["Block 26\n0x760264\n0x76027c"]
    BB27["Block 27\n0x760280\n0x7602a0"]
    BB28["Block 28\n0x7602b4\n0x7602bc"]
    BB29["Block 29\n0x7602c0\n0x7602c8"]
    BB30["Block 30\n0x7602dc\n0x7602e4"]
    BB31["Block 31\n0x7602f8\n0x760300"]
    BB32["Block 32\n0x7602e8\n0x7602f4"]
    BB33["Block 33\n0x760304\n0x760304"]
    BB34["Block 34\n0x7602a4\n0x7602b0"]
    BB35["Block 35\n0x7602cc\n0x7602d8"]
    BB36["Block 36\n0x760308\n0x760328"]
    BB37["Block 37\n0x76032c\n0x760340"]
    BB38["Block 38\n0x760344\n0x760398"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB14
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB16
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB17
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB17
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB34
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB35
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB36
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x760028 | 0x760048 | 0 | 2 |
| 1 | 0x76010c | 0x760398 | 1 | 0 |
| 2 | 0x76004c | 0x760074 | 1 | 2 |
| 3 | 0x760074 | 0x760074 | 1 | 1 |
| 4 | 0x760074 | 0x760080 | 2 | 2 |
| 5 | 0x760080 | 0x760080 | 1 | 1 |
| 6 | 0x760080 | 0x7600f4 | 2 | 2 |
| 7 | 0x760114 | 0x76011c | 1 | 2 |
| 8 | 0x760120 | 0x760138 | 1 | 2 |
| 9 | 0x760144 | 0x760148 | 1 | 2 |
| 10 | 0x76014c | 0x760164 | 1 | 1 |
| 11 | 0x760168 | 0x760178 | 2 | 2 |
| 12 | 0x76017c | 0x760184 | 1 | 2 |
| 13 | 0x760188 | 0x760194 | 1 | 1 |
| 14 | 0x7600f8 | 0x760104 | 1 | 2 |
| 15 | 0x760198 | 0x760198 | 3 | 1 |
| 16 | 0x76013c | 0x760140 | 2 | 1 |
| 17 | 0x7601a0 | 0x7601b0 | 4 | 2 |
| 18 | 0x7601b4 | 0x7601e0 | 1 | 1 |
| 19 | 0x7601e4 | 0x7601e8 | 2 | 2 |
| 20 | 0x7601ec | 0x7601f8 | 1 | 2 |
| 21 | 0x760204 | 0x760208 | 1 | 1 |
| 22 | 0x7601fc | 0x760200 | 1 | 1 |
| 23 | 0x760210 | 0x76021c | 3 | 2 |
| 24 | 0x760228 | 0x760248 | 1 | 1 |
| 25 | 0x76024c | 0x760260 | 2 | 2 |
| 26 | 0x760264 | 0x76027c | 1 | 1 |
| 27 | 0x760280 | 0x7602a0 | 2 | 2 |
| 28 | 0x7602b4 | 0x7602bc | 1 | 2 |
| 29 | 0x7602c0 | 0x7602c8 | 1 | 1 |
| 30 | 0x7602dc | 0x7602e4 | 1 | 2 |
| 31 | 0x7602f8 | 0x760300 | 1 | 1 |
| 32 | 0x7602e8 | 0x7602f4 | 1 | 1 |
| 33 | 0x760304 | 0x760304 | 2 | 1 |
| 34 | 0x7602a4 | 0x7602b0 | 1 | 1 |
| 35 | 0x7602cc | 0x7602d8 | 2 | 1 |
| 36 | 0x760308 | 0x760328 | 2 | 2 |
| 37 | 0x76032c | 0x760340 | 1 | 1 |
| 38 | 0x760344 | 0x760398 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 40 | **Edges:** 56

```mermaid
flowchart TD
    BB0["Block 0\n0x760028\n0x76004b"]
    BB1["Block 1\n0x76004c\n0x7600f7"]
    BB2["Block 2\n0x7600f8\n0x760107"]
    BB3["Block 3\n0x760108\n0x76010b"]
    BB4["Block 4\n0x76010c\n0x760113"]
    BB5["Block 5\n0x760114\n0x76011f"]
    BB6["Block 6\n0x760120\n0x76013b"]
    BB7["Block 7\n0x76013c\n0x760143"]
    BB8["Block 8\n0x760144\n0x76014b"]
    BB9["Block 9\n0x76014c\n0x760167"]
    BB10["Block 10\n0x760168\n0x76017b"]
    BB11["Block 11\n0x76017c\n0x760187"]
    BB12["Block 12\n0x760188\n0x760197"]
    BB13["Block 13\n0x760198\n0x76019b"]
    BB14["Block 14\n0x76019c\n0x76019f"]
    BB15["Block 15\n0x7601a0\n0x7601b3"]
    BB16["Block 16\n0x7601b4\n0x7601e3"]
    BB17["Block 17\n0x7601e4\n0x7601eb"]
    BB18["Block 18\n0x7601ec\n0x7601fb"]
    BB19["Block 19\n0x7601fc\n0x760203"]
    BB20["Block 20\n0x760204\n0x76020b"]
    BB21["Block 21\n0x76020c\n0x76020f"]
    BB22["Block 22\n0x760210\n0x76021f"]
    BB23["Block 23\n0x760220\n0x760227"]
    BB24["Block 24\n0x760228\n0x76024b"]
    BB25["Block 25\n0x76024c\n0x760263"]
    BB26["Block 26\n0x760264\n0x76027f"]
    BB27["Block 27\n0x760280\n0x7602a3"]
    BB28["Block 28\n0x7602a4\n0x7602b3"]
    BB29["Block 29\n0x7602b4\n0x7602bf"]
    BB30["Block 30\n0x7602c0\n0x7602cb"]
    BB31["Block 31\n0x7602cc\n0x7602db"]
    BB32["Block 32\n0x7602dc\n0x7602e7"]
    BB33["Block 33\n0x7602e8\n0x7602f7"]
    BB34["Block 34\n0x7602f8\n0x760303"]
    BB35["Block 35\n0x760304\n0x760307"]
    BB36["Block 36\n0x760308\n0x76032b"]
    BB37["Block 37\n0x76032c\n0x760343"]
    BB38["Block 38\n0x760344\n0x76037f"]
    BB39["Block 39\n0x760380\n0x76039b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB7
    BB4 -->|"UNCONDITIONAL JUMP"| BB39
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB13
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB14
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB31
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB36
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x760028 | 0x76004b | 9 |
| 1 | 0x76004c | 0x7600f7 | 43 |
| 2 | 0x7600f8 | 0x760107 | 4 |
| 3 | 0x760108 | 0x76010b | 1 |
| 4 | 0x76010c | 0x760113 | 2 |
| 5 | 0x760114 | 0x76011f | 3 |
| 6 | 0x760120 | 0x76013b | 7 |
| 7 | 0x76013c | 0x760143 | 2 |
| 8 | 0x760144 | 0x76014b | 2 |
| 9 | 0x76014c | 0x760167 | 7 |
| 10 | 0x760168 | 0x76017b | 5 |
| 11 | 0x76017c | 0x760187 | 3 |
| 12 | 0x760188 | 0x760197 | 4 |
| 13 | 0x760198 | 0x76019b | 1 |
| 14 | 0x76019c | 0x76019f | 1 |
| 15 | 0x7601a0 | 0x7601b3 | 5 |
| 16 | 0x7601b4 | 0x7601e3 | 12 |
| 17 | 0x7601e4 | 0x7601eb | 2 |
| 18 | 0x7601ec | 0x7601fb | 4 |
| 19 | 0x7601fc | 0x760203 | 2 |
| 20 | 0x760204 | 0x76020b | 2 |
| 21 | 0x76020c | 0x76020f | 1 |
| 22 | 0x760210 | 0x76021f | 4 |
| 23 | 0x760220 | 0x760227 | 2 |
| 24 | 0x760228 | 0x76024b | 9 |
| 25 | 0x76024c | 0x760263 | 6 |
| 26 | 0x760264 | 0x76027f | 7 |
| 27 | 0x760280 | 0x7602a3 | 9 |
| 28 | 0x7602a4 | 0x7602b3 | 4 |
| 29 | 0x7602b4 | 0x7602bf | 3 |
| 30 | 0x7602c0 | 0x7602cb | 3 |
| 31 | 0x7602cc | 0x7602db | 4 |
| 32 | 0x7602dc | 0x7602e7 | 3 |
| 33 | 0x7602e8 | 0x7602f7 | 4 |
| 34 | 0x7602f8 | 0x760303 | 3 |
| 35 | 0x760304 | 0x760307 | 1 |
| 36 | 0x760308 | 0x76032b | 9 |
| 37 | 0x76032c | 0x760343 | 6 |
| 38 | 0x760344 | 0x76037f | 15 |
| 39 | 0x760380 | 0x76039b | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 6 | 14 |
| 6 | 15 |
| 6 | 16 |
| 6 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 20 | 22 |
| 19 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 30 | 31 |
| 30 | 32 |
| 30 | 33 |
| 27 | 34 |
| 27 | 35 |
| 27 | 36 |
| 36 | 37 |
| 36 | 38 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexGoPickUpEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000074f, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x328890, 8) |
| global_write | addr: (unique, 0x100009a7, 8) |
| global_write | addr: (unique, 0x10000a58, 8) |
| global_write | addr: (unique, 0x10000a78, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x323af0, 8) |
| call_arg | callee: (ram, 0x326c20, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| global_write | addr: (unique, 0x100008a7, 8) |
| global_write | addr: (unique, 0x100008af, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateFirstSubTask["CreateFirstSubTask"]
    atan2f_callee["atan2f"]
    CreateFirstSubTask -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    CreateFirstSubTask -->|"call"| atan2f_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CreateFirstSubTask -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CreateFirstSubTask -->|"call"| UpdateMatrix_callee
    atan2f_callee["atan2f"]
    CreateFirstSubTask -->|"call"| atan2f_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    CreateFirstSubTask -->|"call"| SetRotateZOnly_callee
    None_callee[""]
    CreateFirstSubTask --->|"indirect"| None_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    CreateFirstSubTask -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    CreateFirstSubTask -->|"call"| UpdateRwMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CreateFirstSubTask -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CreateFirstSubTask -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CreateFirstSubTask -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CreateFirstSubTask -->|"call"| UpdateMatrix_callee
    AllocateMatrix_callee["AllocateMatrix"]
    CreateFirstSubTask -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    CreateFirstSubTask -->|"call"| UpdateMatrix_callee
    operator__callee["operator*"]
    CreateFirstSubTask -->|"call"| operator__callee
    operator_new_callee["operator_new"]
    CreateFirstSubTask -->|"call"| operator_new_callee
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    CreateFirstSubTask -->|"call"| CTaskComplexGoToPointAndStandStill_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7600fc` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x760124` | No | Yes | atan2f |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x760150` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x76015c` | No | Yes | UpdateMatrix |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x760190` | No | Yes | atan2f |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x760198` | No | Yes | SetRotateZOnly |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7601d8` | Yes | No |  |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x7601fc` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x760208` | No | Yes | UpdateRwMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x76022c` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x760238` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x760268` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x760274` | No | Yes | UpdateMatrix |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x760330` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x76033c` | No | Yes | UpdateMatrix |
| `operator*` | `—` | `0x3272a0` | `0x760348` | No | Yes | operator* |
| `operator_new` | `CTask` | `0x32c460` | `0x760358` | No | Yes | operator_new |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x319aa0` | `0x76037c` | No | Yes | CTaskComplexGoToPointAndStandStill |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884008` | — | — | INDIRECTION | No | Yes |
| `0x900270` | — | — | DATA | No | Yes |
| `0x93b238` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGoPickUpEntity`

```mermaid
classDiagram
    class CTaskComplexGoPickUpEntity {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexGoPickUpEntity()
        CreateTask()
        CTaskComplexGoPickUpEntity()
        virtual ~CTaskComplexGoPickUpEntity()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b1d0`
