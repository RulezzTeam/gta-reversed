# Function: `Update`

> **Qualified Name:** `CEscalator::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7caab4` |
| **Signature** | `void Update(CEscalator * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEscalator` |
| **Class** | `CEscalator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 497 |
| **Body Range** | `0x7caab4` .. `0x7cb277` |

## Function Metadata

**Comment:**

fluff.cpp:3117
DWARF DIE: 1228cf3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Update(CEscalator * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7caab4
 * Qualified namespace: CEscalator
 * Class / struct (namespace): CEscalator
 * Signature: void Update(CEscalator * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator_new @ 0x31d390 | CObject
 * CALLEE: CObject @ 0x3249c0 | CObject
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x323af0 | CMatrix
 * CALLEE: UpdateRwMatrix @ 0x326c20 | CSimpleTransform
 * CALLEE: UpdateRwFrame @ 0x329750 | CEntity
 * CALLEE: RemoveAndAdd @ 0x31c230 | CPhysical
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: ulong | ulong
 * TYPE: CObject * | CObject
 * TYPE: byte * | byte
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: RwObject * | RwObject
 * TYPE: int | int
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: float | float
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined4 | undefined4
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CEscalator * | CEscalator
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* fluff.cpp:3117
   DWARF DIE: 1228cf3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Update(CEscalator * this) */

void __thiscall CEscalator::Update(CEscalator *this)

{
  RwMatrix *pRVar1;
  CSimpleTransform *pCVar2;
  float fVar3;
  CObject *pCVar4;
  ulong uVar5;
  Int32 IVar6;
  byte *pbVar7;
  RwObject *pRVar8;
  Int32 IVar9;
  ulong uVar10;
  int iVar11;
  CMatrix *pCVar12;
  int iVar13;
  long lVar14;
  ulong uVar15;
  int iVar16;
  int iVar17;
  CObject **ppCVar18;
  float fVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  float fVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  RwReal RVar32;
  RwReal RVar33;
  RwReal RVar34;
  CVector local_90;
  
                    /* Unresolved local var: Int32 C@[???] */
  if (this->bActive != false) goto LAB_007cad6c;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar20 = (this->SpriteCenter).super_RwV3d.y;
  uVar22 = (this->SpriteCenter).super_RwV3d.z;
  pCVar2 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  uVar24 = (pCVar2->m_translate).super_RwV3d.y;
  uVar27 = (pCVar2->m_translate).super_RwV3d.z;
  fVar19 = (pCVar2->m_translate).super_RwV3d.x - (this->SpriteCenter).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  if (SQRT(((float)uVar24 - (float)uVar20) * ((float)uVar24 - (float)uVar20) + fVar19 * fVar19 +
           ((float)uVar27 - (float)uVar22) * ((float)uVar27 - (float)uVar22)) <
      this->SpriteSize + 20.0) {
                    /* Begin: inline CObjectPool * GetObjectPool(void) */
                    /* Begin: inline int32 GetNoOfFreeSpaces(CPool<CObject,_CCutsceneObject> * this)
                        */
    iVar16 = CPools::ms_pObjectPool->m_nSize;
    uVar5 = (ulong)iVar16;
                    /* Begin: inline int32 GetNoOfUsedSpaces(CPool<CObject,_CCutsceneObject> * this)
                       Unresolved local var: int32 nNoOfUsedSpaces@[???]
                       Begin: lexical_block_4_0_0
                       Unresolved local var: int32 i@[???] */
    if (iVar16 < 1) {
      iVar11 = 0;
    }
    else {
      if (iVar16 == 1) {
        uVar10 = 0;
        iVar11 = 0;
      }
      else {
        iVar11 = 0;
        uVar10 = uVar5 & 0xfffffffffffffffe;
        if (uVar10 != 0) {
          iVar13 = 0;
          pbVar7 = CPools::ms_pObjectPool->m_aFlags + 1;
          uVar15 = uVar10;
          do {
                    /* Begin: inline bool GetIsFree(CPool<CObject,_CCutsceneObject> * this, int32
                       index) */
            uVar15 = uVar15 - 2;
            iVar11 = iVar11 + (pbVar7[-1] >> 7 ^ 1);
            iVar13 = iVar13 + (*pbVar7 >> 7 ^ 1);
            pbVar7 = pbVar7 + 2;
          } while (uVar15 != 0);
          iVar11 = iVar13 + iVar11;
          if (uVar10 == uVar5) goto LAB_007cabe8;
        }
      }
      lVar14 = uVar5 - uVar10;
      pbVar7 = CPools::ms_pObjectPool->m_aFlags + uVar10;
      do {
        lVar14 = lVar14 + -1;
        iVar11 = iVar11 + (*pbVar7 >> 7 ^ 1);
        pbVar7 = pbVar7 + 1;
      } while (lVar14 != 0);
    }
LAB_007cabe8:
    IVar6 = this->NumBiggerStepsNeeded1;
    IVar9 = this->NumBiggerStepsNeeded2;
    if (this->NumNormalStepsNeeded + IVar6 + IVar9 + 10 < iVar16 - iVar11) {
      this->bActive = true;
      this->StepShift = 0.0;
      if (0 < this->NumNormalStepsNeeded) {
        lVar14 = 0;
        do {
          pCVar4 = CObject::operator_new(0x1f8);
          CObject::CObject(pCVar4,(uint)MI_ESCALATORSTEP,true);
          this->pSteps[lVar14] = pCVar4;
          if (pCVar4 != (CObject *)0x0) {
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
            RVar32 = (this->Point2).super_RwV3d.x;
            RVar33 = (this->Point2).super_RwV3d.y;
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
            pCVar12 = (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            RVar34 = (this->Point2).super_RwV3d.z;
            if (pCVar12 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
              (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
              super_RwV3d.x = RVar32;
              (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
              super_RwV3d.y = RVar33;
              (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
              super_RwV3d.z = RVar34;
            }
            else {
              pCVar12->tx = RVar32;
              ((pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = RVar33;
              ((pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = RVar34;
            }
            CWorld::Add((CEntity *)this->pSteps[lVar14]);
            this->pSteps[lVar14]->ObjectCreatedBy = '\x05';
          }
          lVar14 = lVar14 + 1;
        } while (lVar14 < this->NumNormalStepsNeeded);
        IVar6 = this->NumBiggerStepsNeeded1;
        IVar9 = this->NumBiggerStepsNeeded2;
      }
      if (0 < IVar9 + IVar6) {
        iVar16 = 0;
        do {
          pCVar4 = CObject::operator_new(0x1f8);
          CObject::CObject(pCVar4,(uint)MI_ESCALATORSTEP8,true);
          this->pSteps[iVar16 + this->NumNormalStepsNeeded] = pCVar4;
          pCVar4 = this->pSteps[iVar16 + this->NumNormalStepsNeeded];
          if (pCVar4 != (CObject *)0x0) {
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
            fVar19 = (this->Point2).super_RwV3d.x;
            fVar3 = (this->Point2).super_RwV3d.y;
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
            pCVar12 = (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            fVar25 = (this->Point2).super_RwV3d.z;
            if (pCVar12 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
              (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
              super_RwV3d.x = fVar19;
              (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
              super_RwV3d.y = fVar3;
              (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
              super_RwV3d.z = fVar25;
            }
            else {
              pCVar12->tx = fVar19;
              ((pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar3;
              ((pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar25;
            }
            CWorld::Add((CEntity *)this->pSteps[iVar16 + this->NumNormalStepsNeeded]);
            this->pSteps[iVar16 + this->NumNormalStepsNeeded]->ObjectCreatedBy = '\x05';
          }
          iVar16 = iVar16 + 1;
        } while (iVar16 < this->NumBiggerStepsNeeded2 + this->NumBiggerStepsNeeded1);
      }
    }
  }
  if (this->bActive == false) {
    return;
  }
LAB_007cad6c:
                    /* Begin: lexical_block_7
                       Unresolved local var: float StepShiftSpeed@[???]
                       Unresolved local var: float StepShiftChange@[???]
                       Begin: inline float GetTimeStep(void) */
  if (this->bGoingDown == false) {
    fVar19 = CTimer::ms_fTimeStep * 0.04 + this->StepShift;
  }
  else {
    fVar19 = this->StepShift - CTimer::ms_fTimeStep * 0.04;
    this->StepShift = fVar19;
    fVar19 = fVar19 + 1.0;
  }
  uVar5 = (ulong)(uint)this->NumNormalStepsNeeded;
  this->StepShift = fVar19 - (float)(int)fVar19;
  if (0 < this->NumNormalStepsNeeded) {
    lVar14 = 0;
    do {
                    /* Begin: lexical_block_7_1
                       Unresolved local var: CVector Diff@[???]
                       Unresolved local var: CVector Coors@[???]
                       Unresolved local var: CVector MoveSpeed@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_90.super_RwV3d.x = (this->Point3).super_RwV3d.x - (this->Point2).super_RwV3d.x;
      local_90.super_RwV3d.y = (this->Point3).super_RwV3d.y - (this->Point2).super_RwV3d.y;
      local_90.super_RwV3d.z = (this->Point3).super_RwV3d.z - (this->Point2).super_RwV3d.z;
      CVector::Normalise(&local_90);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      RVar34 = local_90.super_RwV3d.x * 0.016;
      RVar33 = local_90.super_RwV3d.y * 0.016;
      RVar32 = local_90.super_RwV3d.z * 0.016;
      if (this->bGoingDown != false) {
                    /* Begin: inline CVector operator-(CVector * v) */
        RVar34 = -RVar34;
        RVar33 = -RVar33;
        RVar32 = -RVar32;
      }
      if (this->pSteps[lVar14] != (CObject *)0x0) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar29 = (this->Point3).super_RwV3d.x;
        fVar30 = (this->Point3).super_RwV3d.y;
        fVar31 = (this->Point3).super_RwV3d.z;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        fVar25 = ((float)(int)lVar14 - this->StepShift) * 0.4 + 0.4;
        fVar19 = fVar25 * local_90.super_RwV3d.x;
        fVar3 = fVar25 * local_90.super_RwV3d.y;
        fVar25 = fVar25 * local_90.super_RwV3d.z;
        CMatrix::operator=((this->pSteps[lVar14]->super_CPhysical).super_CEntity.super_CPlaceable.
                           m_pMat,&this->StepMatrix);
        ((this->pSteps[lVar14]->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tx =
             fVar29 - fVar19;
        ((this->pSteps[lVar14]->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty =
             fVar30 - fVar3;
        ((this->pSteps[lVar14]->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz =
             fVar31 - fVar25;
        pCVar4 = this->pSteps[lVar14];
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
        (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = RVar34;
        (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = RVar33;
        (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = RVar32;
        pCVar4 = this->pSteps[lVar14];
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
        pRVar8 = (pCVar4->super_CPhysical).super_CEntity.m_pRwObject;
        if (pRVar8 != (RwObject *)0x0) {
                    /* Begin: lexical_block_7_1_9_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
          pCVar12 = (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pRVar1 = (RwMatrix *)((long)pRVar8->parent + 0x20);
          if (pCVar12 == (CMatrix *)0x0) {
            CSimpleTransform::UpdateRwMatrix
                      (&(pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,pRVar1)
            ;
          }
          else {
            CMatrix::UpdateRwMatrix(pCVar12,pRVar1);
          }
        }
        CEntity::UpdateRwFrame((CEntity *)this->pSteps[lVar14]);
        CPhysical::RemoveAndAdd(&this->pSteps[lVar14]->super_CPhysical);
      }
      uVar5 = (ulong)this->NumNormalStepsNeeded;
      lVar14 = lVar14 + 1;
    } while (lVar14 < (long)uVar5);
  }
  iVar16 = this->NumBiggerStepsNeeded1;
  if (0 < iVar16) {
    iVar11 = 1;
    iVar13 = 4;
    while( true ) {
                    /* Begin: lexical_block_7_2
                       Unresolved local var: CVector Diff@[???]
                       Unresolved local var: CVector Coors@[???]
                       Unresolved local var: CVector MoveSpeed@[???]
                       Unresolved local var: Int32 StepC@[???]
                       Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_90.super_RwV3d.x = (this->Point2).super_RwV3d.x - (this->Point1).super_RwV3d.x;
      local_90.super_RwV3d.y = (this->Point2).super_RwV3d.y - (this->Point1).super_RwV3d.y;
      local_90.super_RwV3d.z = (this->Point2).super_RwV3d.z - (this->Point1).super_RwV3d.z;
      CVector::Normalise(&local_90);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      RVar34 = local_90.super_RwV3d.x * 0.016;
      RVar33 = local_90.super_RwV3d.y * 0.016;
      RVar32 = local_90.super_RwV3d.z * 0.016;
      if (this->bGoingDown != false) {
                    /* Begin: inline CVector operator-(CVector * v) */
        RVar34 = -RVar34;
        RVar33 = -RVar33;
        RVar32 = -RVar32;
      }
      ppCVar18 = this->pSteps + ((int)uVar5 + iVar11 + -1);
      if (*ppCVar18 != (CObject *)0x0) {
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        fVar29 = (this->Point1).super_RwV3d.x;
        fVar30 = (this->Point1).super_RwV3d.y;
        fVar31 = (this->Point1).super_RwV3d.z;
        fVar25 = this->StepShift * 0.4 + (float)iVar13 * 0.4;
        fVar19 = fVar25 * local_90.super_RwV3d.x;
        fVar3 = fVar25 * local_90.super_RwV3d.y;
        fVar25 = local_90.super_RwV3d.z * fVar25;
        CMatrix::operator=(((*ppCVar18)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                           &this->StepMatrix);
        (((*ppCVar18)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tx = fVar29 + fVar19
        ;
        (((*ppCVar18)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar30 + fVar3;
        (((*ppCVar18)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar31 + fVar25
        ;
        pCVar4 = *ppCVar18;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
        (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = RVar34;
        (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = RVar33;
        (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = RVar32;
        pCVar4 = *ppCVar18;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
        pRVar8 = (pCVar4->super_CPhysical).super_CEntity.m_pRwObject;
        if (pRVar8 != (RwObject *)0x0) {
                    /* Begin: lexical_block_7_2_9_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
          pCVar12 = (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pRVar1 = (RwMatrix *)((long)pRVar8->parent + 0x20);
          if (pCVar12 == (CMatrix *)0x0) {
            CSimpleTransform::UpdateRwMatrix
                      (&(pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,pRVar1)
            ;
          }
          else {
            CMatrix::UpdateRwMatrix(pCVar12,pRVar1);
          }
        }
        CEntity::UpdateRwFrame((CEntity *)*ppCVar18);
        CPhysical::RemoveAndAdd(&(*ppCVar18)->super_CPhysical);
      }
      iVar16 = this->NumBiggerStepsNeeded1;
      if (iVar16 <= iVar11) break;
      uVar5 = (ulong)(uint)this->NumNormalStepsNeeded;
      iVar11 = iVar11 + 1;
      iVar13 = iVar13 + 8;
    }
  }
  iVar11 = this->NumBiggerStepsNeeded2;
  if (0 < iVar11) {
    iVar13 = 1;
    iVar17 = 4;
    while( true ) {
                    /* Begin: lexical_block_7_3
                       Unresolved local var: CVector Diff@[???]
                       Unresolved local var: CVector Coors@[???]
                       Unresolved local var: CVector MoveSpeed@[???]
                       Unresolved local var: Int32 StepC@[???] */
      iVar11 = this->NumNormalStepsNeeded;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_90.super_RwV3d.x = (this->Point4).super_RwV3d.x - (this->Point3).super_RwV3d.x;
      local_90.super_RwV3d.y = (this->Point4).super_RwV3d.y - (this->Point3).super_RwV3d.y;
      local_90.super_RwV3d.z = (this->Point4).super_RwV3d.z - (this->Point3).super_RwV3d.z;
      CVector::Normalise(&local_90);
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
      RVar34 = local_90.super_RwV3d.x * 0.016;
      RVar33 = local_90.super_RwV3d.y * 0.016;
      RVar32 = local_90.super_RwV3d.z * 0.016;
      if (this->bGoingDown != false) {
                    /* Begin: inline CVector operator-(CVector * v) */
        RVar34 = -RVar34;
        RVar33 = -RVar33;
        RVar32 = -RVar32;
      }
      ppCVar18 = this->pSteps + (iVar13 + iVar16 + iVar11 + -1);
      if (*ppCVar18 != (CObject *)0x0) {
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        fVar29 = (this->Point3).super_RwV3d.x;
        fVar30 = (this->Point3).super_RwV3d.y;
        fVar31 = (this->Point3).super_RwV3d.z;
        fVar25 = this->StepShift * 0.4 + (float)iVar17 * 0.4;
        fVar19 = fVar25 * local_90.super_RwV3d.x;
        fVar3 = fVar25 * local_90.super_RwV3d.y;
        fVar25 = local_90.super_RwV3d.z * fVar25;
        CMatrix::operator=(((*ppCVar18)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                           &this->StepMatrix);
        (((*ppCVar18)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tx = fVar29 + fVar19
        ;
        (((*ppCVar18)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar30 + fVar3;
        (((*ppCVar18)->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar31 + fVar25
        ;
        pCVar4 = *ppCVar18;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
        (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = RVar34;
        (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = RVar33;
        (pCVar4->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = RVar32;
        pCVar4 = *ppCVar18;
                    /* Begin: inline void UpdateRwMatrix(CEntity * this) */
        pRVar8 = (pCVar4->super_CPhysical).super_CEntity.m_pRwObject;
        if (pRVar8 != (RwObject *)0x0) {
                    /* Begin: lexical_block_7_3_9_0
                       Unresolved local var: RwMatrix * pRwMatrix@[???] */
          pCVar12 = (pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pRVar1 = (RwMatrix *)((long)pRVar8->parent + 0x20);
          if (pCVar12 == (CMatrix *)0x0) {
            CSimpleTransform::UpdateRwMatrix
                      (&(pCVar4->super_CPhysical).super_CEntity.super_CPlaceable.m_transform,pRVar1)
            ;
          }
          else {
            CMatrix::UpdateRwMatrix(pCVar12,pRVar1);
          }
        }
        CEntity::UpdateRwFrame((CEntity *)*ppCVar18);
        CPhysical::RemoveAndAdd(&(*ppCVar18)->super_CPhysical);
      }
      iVar11 = this->NumBiggerStepsNeeded2;
      if (iVar11 <= iVar13) break;
      iVar16 = this->NumBiggerStepsNeeded1;
      iVar13 = iVar13 + 1;
      iVar17 = iVar17 + 8;
    }
  }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  uVar21 = (this->SpriteCenter).super_RwV3d.y;
  uVar23 = (this->SpriteCenter).super_RwV3d.z;
  pCVar2 = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  uVar26 = (pCVar2->m_translate).super_RwV3d.y;
  uVar28 = (pCVar2->m_translate).super_RwV3d.z;
  fVar19 = (pCVar2->m_translate).super_RwV3d.x - (this->SpriteCenter).super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline void SwitchOff(CEscalator * this) */
  if ((this->SpriteSize + 23.0 <
       SQRT(((float)uVar26 - (float)uVar21) * ((float)uVar26 - (float)uVar21) + fVar19 * fVar19 +
            ((float)uVar28 - (float)uVar23) * ((float)uVar28 - (float)uVar23))) &&
     (this->bActive != false)) {
                    /* Begin: lexical_block_7_7_0
                       Unresolved local var: Int32 C@[???] */
    iVar16 = this->NumNormalStepsNeeded;
    iVar13 = this->NumBiggerStepsNeeded1;
    if (0 < iVar16 + iVar11 + iVar13) {
      lVar14 = 0;
      do {
        if (this->pSteps[lVar14] != (CObject *)0x0) {
          CWorld::Remove((CEntity *)this->pSteps[lVar14]);
          deletingEscalator = true;
          if (this->pSteps[lVar14] != (CObject *)0x0) {
            (*(this->pSteps[lVar14]->super_CPhysical).super_CEntity.super_CPlaceable.
              _vptr_CPlaceable[1])();
          }
          deletingEscalator = false;
          this->pSteps[lVar14] = (CObject *)0x0;
          iVar16 = this->NumNormalStepsNeeded;
          iVar13 = this->NumBiggerStepsNeeded1;
          iVar11 = this->NumBiggerStepsNeeded2;
        }
        lVar14 = lVar14 + 1;
      } while (lVar14 < iVar13 + iVar11 + iVar16);
    }
    this->bActive = false;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7caab4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7caab4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7caab4` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7caae0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 4 | `0x7caae0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x81, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7caae4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x7caae4` | **CBRANCH** | `` | `(ram, 0x7cad6c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7caaf0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001155, 8)` | Load value from memory address |
| 8 | `0x7caaf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7caaf0` | **PTRSUB** | `(unique, 0x1000020d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7caaf0` | **PTRSUB** | `(unique, 0x10001155, 8)` | `(unique, 0x1000020d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7caaf4` | **PTRSUB** | `(unique, 0x100016f6, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7caaf4` | **PTRSUB** | `(unique, 0x100016fe, 8)` | `(unique, 0x100016f6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7caaf4` | **PTRSUB** | `(unique, 0x10001706, 8)` | `(unique, 0x100016fe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7caaf4` | **PTRSUB** | `(unique, 0x1000170e, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7caaf4` | **PTRSUB** | `(unique, 0x10001716, 8)` | `(unique, 0x1000170e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7caaf4` | **PTRSUB** | `(unique, 0x1000171e, 8)` | `(unique, 0x10001716, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7caaf4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001706, 8)` | Load value from memory address |
| 18 | `0x7caaf4` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000171e, 8)` | Load value from memory address |
| 19 | `0x7caafc` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7caafc` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(unique, 0x100001d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7caafc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000023d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7cab00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7cab04` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 24 | `0x7cab08` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x7cab08` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100017c6, 8), (unique, 0x100017ce, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x7cab08` | **COPY** | `(unique, 0x100017c6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 27 | `0x7cab08` | **COPY** | `(unique, 0x100017ce, 8)` | `(unique, 0x100017fe, 8)` | Direct copy/assignment of a value |
| 28 | `0x7cab08` | **CAST** | `(unique, 0x100017fe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 29 | `0x7cab0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100016d5, 8)` | Load value from memory address |
| 30 | `0x7cab0c` | **PTRSUB** | `(unique, 0x1000115d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x7cab0c` | **PTRSUB** | `(unique, 0x1000168d, 8)` | `(unique, 0x1000115d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x7cab0c` | **PTRSUB** | `(unique, 0x100016d5, 8)` | `(unique, 0x1000168d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x7cab10` | **PTRSUB** | `(unique, 0x10001726, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7cab10` | **PTRSUB** | `(unique, 0x1000172e, 8)` | `(unique, 0x10001726, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x7cab10` | **PTRSUB** | `(unique, 0x10001736, 8)` | `(unique, 0x1000172e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7cab10` | **PTRSUB** | `(unique, 0x1000173e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x7cab10` | **PTRSUB** | `(unique, 0x10001746, 8)` | `(unique, 0x1000173e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7cab10` | **PTRSUB** | `(unique, 0x1000174e, 8)` | `(unique, 0x10001746, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x7cab10` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001736, 8)` | Load value from memory address |
| 40 | `0x7cab10` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x1000174e, 8)` | Load value from memory address |
| 41 | `0x7cab14` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 42 | `0x7cab18` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10001806, 4), (unique, 0x1000180a, 4)` | Floating-point subtraction |
| 43 | `0x7cab18` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x1000180e, 4), (unique, 0x10001812, 4)` | Floating-point subtraction |
| 44 | `0x7cab18` | **CAST** | `(unique, 0x10001806, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 45 | `0x7cab18` | **CAST** | `(unique, 0x1000180a, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 46 | `0x7cab18` | **CAST** | `(unique, 0x1000180e, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 47 | `0x7cab18` | **CAST** | `(unique, 0x10001812, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 48 | `0x7cab1c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 49 | `0x7cab1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x7cab20` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 51 | `0x7cab20` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 52 | `0x7cab24` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 53 | `0x7cab24` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 54 | `0x7cab2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 55 | `0x7cab34` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 56 | `0x7cab38` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x41a00000, 4)` | Floating-point addition |
| 57 | `0x7cab3c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 58 | `0x7cab40` | **CBRANCH** | `` | `(ram, 0x7cad64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7cab50` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x7cab50` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 61 | `0x7cab50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x7cab58` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 63 | `0x7cab58` | **CBRANCH** | `` | `(ram, 0x7cab74, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 64 | `0x7cab5c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x7cab5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7cab60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4cd00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 67 | `0x7cab64` | **CBRANCH** | `` | `(ram, 0x7cab7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x7cab68` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 69 | `0x7cab6c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 70 | `0x7cab70` | **BRANCH** | `` | `(ram, 0x7cabc8, 1)` | Unconditional jump to target address |
| 71 | `0x7cab74` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 72 | `0x7cab78` | **BRANCH** | `` | `(ram, 0x7cabe8, 1)` | Unconditional jump to target address |
| 73 | `0x7cab7c` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x7cab80` | **INT_AND** | `(register, 0x4050, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 75 | `0x7cab84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 76 | `0x7cab84` | **CBRANCH** | `` | `(ram, 0x7cabc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 77 | `0x7cab88` | **COPY** | `(register, 0x4060, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 78 | `0x7cab8c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 79 | `0x7cab90` | **COPY** | `(unique, 0x100017e6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 80 | `0x7cab90` | **COPY** | `(unique, 0x100017f6, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 81 | `0x7cab94` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x7cab94` | **LOAD** | `(unique, 0x4d400, 1)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 83 | `0x7cab94` | **MULTIEQUAL** | `(register, 0x4068, 8)` | `(unique, 0x100017e6, 8), (unique, 0x100017ee, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x7cab94` | **MULTIEQUAL** | `(register, 0x4070, 8)` | `(unique, 0x100017f6, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7cab94` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x7cab94` | **MULTIEQUAL** | `(register, 0x4060, 4)` | `(register, 0x4060, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x7cab98` | **PTRADD** | `(register, 0x4068, 8)` | `(register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x7cab98` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4068, 8)` | Load value from memory address |
| 89 | `0x7cab9c` | **INT_SUB** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (const, 0x2, 8)` | Integer subtraction |
| 90 | `0x7caba0` | **INT_RIGHT** | `(unique, 0x100001af, 1)` | `(unique, 0x4d400, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 91 | `0x7caba4` | **INT_RIGHT** | `(unique, 0x100001b0, 1)` | `(unique, 0x49f00, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 92 | `0x7caba8` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x1000011d, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 93 | `0x7caba8` | **INT_ZEXT** | `(unique, 0x1000011d, 4)` | `(unique, 0x100001af, 1)` | Zero-extend integer to a larger bit-width |
| 94 | `0x7cabac` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x10000125, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 95 | `0x7cabac` | **INT_ZEXT** | `(unique, 0x10000125, 4)` | `(unique, 0x100001b0, 1)` | Zero-extend integer to a larger bit-width |
| 96 | `0x7cabb0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (unique, 0x3f800, 4)` | Integer addition |
| 97 | `0x7cabb4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4060, 4), (unique, 0x3f800, 4)` | Integer addition |
| 98 | `0x7cabb8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 99 | `0x7cabb8` | **CBRANCH** | `` | `(ram, 0x7cab94, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 100 | `0x7cabb8` | **COPY** | `(unique, 0x100017ee, 8)` | `(register, 0x4068, 8)` | Direct copy/assignment of a value |
| 101 | `0x7cabbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 102 | `0x7cabc0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4)` | Integer addition |
| 103 | `0x7cabc4` | **CBRANCH** | `` | `(ram, 0x7cabe8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 104 | `0x7cabc8` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4040, 8), (register, 0x4050, 8)` | Integer subtraction |
| 105 | `0x7cabc8` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x7cabc8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x7cabcc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 108 | `0x7cabcc` | **COPY** | `(unique, 0x100017d6, 8)` | `(unique, 0x24100, 8)` | Direct copy/assignment of a value |
| 109 | `0x7cabd0` | **PTRADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 110 | `0x7cabd0` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 111 | `0x7cabd0` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x100017d6, 8), (unique, 0x100017de, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x7cabd0` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x7cabd0` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (unique, 0x23d00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x7cabd4` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 115 | `0x7cabd8` | **INT_RIGHT** | `(unique, 0x100001b1, 1)` | `(unique, 0x49f00, 1), (const, 0x7, 4)` | Unsigned (logical) right bit shift |
| 116 | `0x7cabdc` | **INT_XOR** | `(unique, 0x3f800, 4)` | `(unique, 0x1000014d, 4), (const, 0x1, 4)` | Bitwise exclusive OR |
| 117 | `0x7cabdc` | **INT_ZEXT** | `(unique, 0x1000014d, 4)` | `(unique, 0x100001b1, 1)` | Zero-extend integer to a larger bit-width |
| 118 | `0x7cabe0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4058, 4), (unique, 0x3f800, 4)` | Integer addition |
| 119 | `0x7cabe4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 120 | `0x7cabe4` | **CBRANCH** | `` | `(ram, 0x7cabd0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 121 | `0x7cabe4` | **COPY** | `(unique, 0x100017de, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 122 | `0x7cabe8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 123 | `0x7cabe8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 124 | `0x7cabe8` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7cabe8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7cabe8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7cabec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x7cabec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7cabf0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x4cd00, 4), (register, 0x4058, 4)` | Integer subtraction |
| 130 | `0x7cabf4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (unique, 0x48000, 4)` | Integer addition |
| 131 | `0x7cabf8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 132 | `0x7cabfc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x23d00, 4), (const, 0xa, 4)` | Integer addition |
| 133 | `0x7cac04` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(unique, 0x22f00, 4), (unique, 0x79a00, 4)` | Signed integer less-than (<) |
| 134 | `0x7cac04` | **CBRANCH** | `` | `(ram, 0x7cad64, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x7cac10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 136 | `0x7cac10` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7cac10` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7cac10` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7cac10` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x7cac10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7cac10` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7cac10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x81, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7cac14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 144 | `0x7cac14` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7cac14` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x7cac14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x7cac14` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x7cac14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x7cac14` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x129, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7cac14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7cac18` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x47c00, 4)` | Signed integer less-than (<) |
| 152 | `0x7cac18` | **CBRANCH** | `` | `(ram, 0x7caca8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 153 | `0x7cac24` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 154 | `0x7cac30` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x7cac30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x7cac30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x7cac30` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x7cac30` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x7cac30` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7cac30` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7cac30` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7cac30` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x7cac30` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7cac34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d390, 8), (const, 0x1f8, 8)` | Direct function call |
| 165 | `0x7cac34` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7cac34` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7cac34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7cac34` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7cac34` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x7cac34` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x7cac34` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7cac34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7cac34` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7cac44` | **CALL** | `` | `(ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 175 | `0x7cac44` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(ram, 0x986290, 2)` | Zero-extend integer to a larger bit-width |
| 176 | `0x7cac44` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7cac44` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7cac44` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7cac44` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7cac44` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7cac44` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x7cac44` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x7cac44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x7cac44` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x143, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x7cac48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 186 | `0x7cac48` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x7cac48` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x7cac48` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x7cac48` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x7cac48` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x7cac48` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x149, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x7cac48` | **PTRSUB** | `(unique, 0x100002c5, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x7cac48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100002c5, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 194 | `0x7cac4c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 195 | `0x7cac4c` | **CBRANCH** | `` | `(ram, 0x7cac94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 196 | `0x7cac50` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000118d, 8)` | Load value from memory address |
| 197 | `0x7cac50` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 198 | `0x7cac50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7cac50` | **PTRSUB** | `(unique, 0x100002e5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x7cac50` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x7cac50` | **PTRSUB** | `(unique, 0x100002fd, 8)` | `(unique, 0x100002ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7cac50` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100002fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x7cac50` | **PTRSUB** | `(unique, 0x1000118d, 8)` | `(unique, 0x100002e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7cac54` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x7cac54` | **PTRSUB** | `(unique, 0x10000315, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7cac54` | **PTRSUB** | `(unique, 0x10000325, 8)` | `(unique, 0x10000315, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7cac54` | **PTRSUB** | `(unique, 0x10000335, 8)` | `(unique, 0x10000325, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7cac54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000335, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7cac58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 210 | `0x7cac58` | **PTRSUB** | `(unique, 0x1000034d, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x7cac58` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0x1000034d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x7cac58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000035d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x7cac5c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 214 | `0x7cac5c` | **CBRANCH** | `` | `(ram, 0x7cac78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 215 | `0x7cac60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 216 | `0x7cac60` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x7cac60` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x7cac60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x7cac60` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x7cac60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7cac60` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x15c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x7cac60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7cac64` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x7cac64` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7cac64` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0x1000037d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7cac64` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x1000038d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7cac64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x7cac68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 229 | `0x7cac68` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7cac68` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x7cac68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x7cac68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x7cac68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x7cac68` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x7cac68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7cac6c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 237 | `0x7cac6c` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7cac6c` | **PTRSUB** | `(unique, 0x100003cd, 8)` | `(unique, 0x100003bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x7cac6c` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x100003cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x7cac6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003dd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x7cac70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 242 | `0x7cac70` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x7cac70` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x7cac70` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x7cac70` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x7cac70` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x7cac70` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x7cac70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7cac74` | **BRANCH** | `` | `(ram, 0x7cac80, 1)` | Unconditional jump to target address |
| 250 | `0x7cac78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001695, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 251 | `0x7cac78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 252 | `0x7cac78` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x7cac78` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x7cac78` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x7cac78` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x7cac78` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x7cac78` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x7cac78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x7cac78` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x7cac78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x7cac78` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x7cac78` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x7a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x7cac78` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x7aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x7cac78` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x7cac78` | **PTRSUB** | `(unique, 0x1000040d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7cac78` | **PTRSUB** | `(unique, 0x10000415, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7cac78` | **PTRSUB** | `(unique, 0x10000425, 8)` | `(unique, 0x100003fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7cac78` | **PTRSUB** | `(unique, 0x10000435, 8)` | `(unique, 0x10000415, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x7cac78` | **PTRSUB** | `(unique, 0x10000445, 8)` | `(unique, 0x10000425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7cac78` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(unique, 0x10000435, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7cac78` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000445, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7cac78` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(unique, 0x10000455, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7cac78` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(unique, 0x1000046d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x7cac78` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(unique, 0x1000047d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x7cac78` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000048d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x7cac78` | **PTRSUB** | `(unique, 0x10001195, 8)` | `(unique, 0x1000040d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x7cac78` | **PTRSUB** | `(unique, 0x10001695, 8)` | `(unique, 0x10001195, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x7cac7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 279 | `0x7cac7c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x7cac7c` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x7cac7c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x7cac7c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x7cac7c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x7cac7c` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x7ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x7cac7c` | **PTRSUB** | `(unique, 0x100004a5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x7cac7c` | **PTRSUB** | `(unique, 0x100004b5, 8)` | `(unique, 0x100004a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x7cac7c` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(unique, 0x100004b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7cac7c` | **PTRSUB** | `(unique, 0x100004d5, 8)` | `(unique, 0x100004c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x7cac7c` | **PTRSUB** | `(unique, 0x100004e5, 8)` | `(unique, 0x100004d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x7cac7c` | **PTRSUB** | `(unique, 0x100004f5, 8)` | `(unique, 0x100004e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x7cac7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x7cac80` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x7cac80` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7cac80` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x7cac80` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x7cac80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x7cac80` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x7cac84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 299 | `0x7cac84` | **PTRSUB** | `(unique, 0x10000515, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7cac84` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000515, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x7cac88` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x10001816, 8)` | Direct function call |
| 302 | `0x7cac88` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7cac88` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x7cac88` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7cac88` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x7cac88` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x7cac88` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x7cac88` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x7cac88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x7cac88` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x16d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x7cac88` | **CAST** | `(unique, 0x10001816, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 312 | `0x7cac8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 313 | `0x7cac8c` | **PTRSUB** | `(unique, 0x10000535, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x7cac8c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000535, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x7cac90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 316 | `0x7cac90` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x7cac90` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x7cac90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7cac90` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x7cac90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x7cac90` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x7cac90` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x7cac94` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 324 | `0x7cac94` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 325 | `0x7cac94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x7cac94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x7cac94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x7cac94` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x7cac94` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x7cac94` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x7cac94` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x7cac94` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x7cac94` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x7cac94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7cac98` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 336 | `0x7caca0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 337 | `0x7caca0` | **CBRANCH** | `` | `(ram, 0x7cac30, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 338 | `0x7caca4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 339 | `0x7caca4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 340 | `0x7caca4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7caca4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7caca8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4048, 4)` | Integer addition |
| 343 | `0x7caca8` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x7caca8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48f00, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x7caca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x7caca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x7caca8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x7caca8` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x7caca8` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x7caca8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x7caca8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x7caca8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x7caca8` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x7cacb0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 355 | `0x7cacb0` | **CBRANCH** | `` | `(ram, 0x7cad64, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 356 | `0x7cacbc` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 357 | `0x7cacc4` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x7cacc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x7cacc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x7cacc4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x7cacc4` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7cacc4` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x7cacc4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x7cacc4` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x7cacc4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x7cacc4` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x7cacc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d390, 8), (const, 0x1f8, 8)` | Direct function call |
| 368 | `0x7cacc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7cacc8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7cacc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7cacc8` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7cacc8` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7cacc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7cacc8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7cacc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x7cacc8` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x1b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7cacd8` | **CALL** | `` | `(ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 378 | `0x7cacd8` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(ram, 0x986292, 2)` | Zero-extend integer to a larger bit-width |
| 379 | `0x7cacd8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x7cacd8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x7cacd8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x7cacd8` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x7cacd8` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x7cacd8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x7cacd8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x7cacd8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x7cacd8` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x1b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x7cacdc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 389 | `0x7cacdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x7cace4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (unique, 0x48f00, 4)` | Integer addition |
| 391 | `0x7cace8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 392 | `0x7cace8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 393 | `0x7cace8` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x7cace8` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x7cace8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x7cace8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7cace8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7cace8` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7cace8` | **PTRSUB** | `(unique, 0x1000058d, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x7cace8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000058d, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x7cacec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 402 | `0x7cacec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x7cacf0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (unique, 0x48f00, 4)` | Integer addition |
| 404 | `0x7cacf4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 405 | `0x7cacf4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 406 | `0x7cacf4` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x7cacf4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005b5, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 408 | `0x7cacf8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 409 | `0x7cacf8` | **CBRANCH** | `` | `(ram, 0x7cad50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 410 | `0x7cacfc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000119d, 8)` | Load value from memory address |
| 411 | `0x7cacfc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 412 | `0x7cacfc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x7cacfc` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x7cacfc` | **PTRSUB** | `(unique, 0x100005dd, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x7cacfc` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(unique, 0x100005dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x7cacfc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x100005ed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x7cacfc` | **PTRSUB** | `(unique, 0x1000119d, 8)` | `(unique, 0x100005d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x7cad00` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 419 | `0x7cad00` | **PTRSUB** | `(unique, 0x10000605, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x7cad00` | **PTRSUB** | `(unique, 0x10000615, 8)` | `(unique, 0x10000605, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x7cad00` | **PTRSUB** | `(unique, 0x10000625, 8)` | `(unique, 0x10000615, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x7cad00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000625, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x7cad04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 424 | `0x7cad04` | **PTRSUB** | `(unique, 0x1000063d, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x7cad04` | **PTRSUB** | `(unique, 0x1000064d, 8)` | `(unique, 0x1000063d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x7cad04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000064d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7cad08` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 428 | `0x7cad08` | **CBRANCH** | `` | `(ram, 0x7cad24, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 429 | `0x7cad0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 430 | `0x7cad0c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x7cad0c` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x7cad0c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x7cad0c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x7cad0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x7cad0c` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x7cad0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x7cad10` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 438 | `0x7cad10` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x7cad10` | **PTRSUB** | `(unique, 0x1000067d, 8)` | `(unique, 0x1000066d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x7cad10` | **PTRSUB** | `(unique, 0x1000068d, 8)` | `(unique, 0x1000067d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x7cad10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000068d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x7cad14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 443 | `0x7cad14` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x7cad14` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x7cad14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x7cad14` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x7cad14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x7cad14` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x7cad14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x7cad18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 451 | `0x7cad18` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x7cad18` | **PTRSUB** | `(unique, 0x100006bd, 8)` | `(unique, 0x100006ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x7cad18` | **PTRSUB** | `(unique, 0x100006cd, 8)` | `(unique, 0x100006bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x7cad18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006cd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x7cad1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 456 | `0x7cad1c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x7cad1c` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x7cad1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x7cad1c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x7cad1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x7cad1c` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x7cad1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x7cad20` | **BRANCH** | `` | `(ram, 0x7cad2c, 1)` | Unconditional jump to target address |
| 464 | `0x7cad24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000169d, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 465 | `0x7cad24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 466 | `0x7cad24` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x7cad24` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x7cad24` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x7cad24` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x7cad24` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x7cad24` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7cad24` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x7cad24` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x7cad24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x7cad24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x7cad24` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x7cad24` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x7a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x7cad24` | **PTRSUB** | `(unique, 0x100006ed, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x7cad24` | **PTRSUB** | `(unique, 0x100006fd, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x7cad24` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x7cad24` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(unique, 0x100006ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x7cad24` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(unique, 0x10000705, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x7cad24` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(unique, 0x10000715, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x7cad24` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(unique, 0x10000725, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x7cad24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000735, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 486 | `0x7cad24` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(unique, 0x10000745, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x7cad24` | **PTRSUB** | `(unique, 0x1000076d, 8)` | `(unique, 0x1000075d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x7cad24` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(unique, 0x1000076d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x7cad24` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x1000077d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x7cad24` | **PTRSUB** | `(unique, 0x100011a5, 8)` | `(unique, 0x100006fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x7cad24` | **PTRSUB** | `(unique, 0x1000169d, 8)` | `(unique, 0x100011a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x7cad28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 493 | `0x7cad28` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x7cad28` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x7cad28` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x7cad28` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x7cad28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x7cad28` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x7a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x7cad28` | **PTRSUB** | `(unique, 0x10000795, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x7cad28` | **PTRSUB** | `(unique, 0x100007a5, 8)` | `(unique, 0x10000795, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x7cad28` | **PTRSUB** | `(unique, 0x100007b5, 8)` | `(unique, 0x100007a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x7cad28` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(unique, 0x100007b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x7cad28` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(unique, 0x100007c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x7cad28` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(unique, 0x100007d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x7cad28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007e5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x7cad2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 507 | `0x7cad2c` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x7cad2c` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x7cad2c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x7cad2c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x7cad2c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x7cad2c` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x7cad2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x7cad34` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (unique, 0x48f00, 4)` | Integer addition |
| 515 | `0x7cad38` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 516 | `0x7cad38` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 517 | `0x7cad38` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x7cad38` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000081d, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 519 | `0x7cad3c` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x1000181e, 8)` | Direct function call |
| 520 | `0x7cad3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x7cad3c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x7cad3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x7cad3c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x7cad3c` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x7cad3c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x7cad3c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x7cad3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x7cad3c` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x7cad3c` | **CAST** | `(unique, 0x1000181e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 530 | `0x7cad40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 531 | `0x7cad40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x7cad44` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (unique, 0x48f00, 4)` | Integer addition |
| 533 | `0x7cad48` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 534 | `0x7cad48` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 535 | `0x7cad48` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x7cad48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000845, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 537 | `0x7cad4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1)` | Store value to memory address |
| 538 | `0x7cad4c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x7cad4c` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x7cad4c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x7cad4c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x7cad4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x7cad4c` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x223, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x7cad4c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x7cad50` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 546 | `0x7cad50` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 547 | `0x7cad50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x7cad50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x7cad50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x7cad50` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x7cad50` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x7cad50` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x7cad50` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x7cad50` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x7cad50` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x7cad50` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x7cad50` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x7cad54` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 559 | `0x7cad58` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48000, 4), (unique, 0x47c00, 4)` | Integer addition |
| 560 | `0x7cad60` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x22f00, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 561 | `0x7cad60` | **CBRANCH** | `` | `(ram, 0x7cacc4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 562 | `0x7cad64` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 563 | `0x7cad64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x7cad64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x7cad64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x7cad64` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x7cad64` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x7cad64` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x7cad64` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x7cad64` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x7cad64` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x7cad64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x81, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x7cad68` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 574 | `0x7cad68` | **CBRANCH** | `` | `(ram, 0x7cb250, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 575 | `0x7cad6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x7cad6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x7cad6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x7cad6c` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x7cad6c` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x7cad6c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x7cad6c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x7cad6c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x7cad6c` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x7cad7c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 585 | `0x7cad7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x7cad84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 587 | `0x7cad84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x82, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x7cad88` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d23d70a, 4)` | Floating-point multiplication |
| 589 | `0x7cad8c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 590 | `0x7cad8c` | **CBRANCH** | `` | `(ram, 0x7cada4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 591 | `0x7cad90` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 592 | `0x7cad98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 593 | `0x7cad98` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x7cad98` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x7cad98` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x7cad98` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x7cad98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x7cad98` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x275, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x7cad98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x7cad9c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 601 | `0x7cada0` | **BRANCH** | `` | `(ram, 0x7cada8, 1)` | Unconditional jump to target address |
| 602 | `0x7cada4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 603 | `0x7cada8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 604 | `0x7cada8` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001826, 4)` | Zero-extend integer to a larger bit-width |
| 605 | `0x7cada8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x7cada8` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x7cada8` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x7cada8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x7cada8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x7cada8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x7cada8` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x7cada8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x7cada8` | **CAST** | `(unique, 0x10001826, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 614 | `0x7cadac` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 615 | `0x7cadb0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(register, 0x4048, 4)` | P-code operation |
| 616 | `0x7cadb4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 617 | `0x7cadbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 618 | `0x7cadbc` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x7cadbc` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x7cadbc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x7cadbc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x7cadbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x7cadbc` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x7cadbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x7cadc0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 626 | `0x7cadc0` | **CBRANCH** | `` | `(ram, 0x7caee8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 627 | `0x7cadd4` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 628 | `0x7cadd8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x7cade0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 630 | `0x7cade0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100011ad, 8)` | Load value from memory address |
| 631 | `0x7cade0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x7cade0` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x7cade0` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x7cade0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x7cade0` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x7cade0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x7cade0` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x7cade0` | **PTRSUB** | `(unique, 0x100008ed, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x7cade0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x7cade0` | **PTRSUB** | `(unique, 0x10000905, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x7cade0` | **PTRSUB** | `(unique, 0x1000090d, 8)` | `(unique, 0x100008ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 642 | `0x7cade0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000090d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 643 | `0x7cade0` | **PTRSUB** | `(unique, 0x100011ad, 8)` | `(unique, 0x10000905, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x7cade4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100011b5, 8)` | Load value from memory address |
| 645 | `0x7cade4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 646 | `0x7cade4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x7cade4` | **PTRSUB** | `(unique, 0x1000092d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x7cade4` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x7cade4` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(unique, 0x10000935, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x7cade4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000945, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x7cade4` | **PTRSUB** | `(unique, 0x100011b5, 8)` | `(unique, 0x1000092d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x7cade8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 653 | `0x7cade8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 654 | `0x7cade8` | **PTRSUB** | `(unique, 0x1000095d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x7cade8` | **PTRSUB** | `(unique, 0x1000096d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x7cade8` | **PTRSUB** | `(unique, 0x1000097d, 8)` | `(unique, 0x1000095d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x7cade8` | **PTRSUB** | `(unique, 0x1000098d, 8)` | `(unique, 0x1000096d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x7cade8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000097d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 659 | `0x7cade8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000098d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x7cadf0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 661 | `0x7cadf4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 662 | `0x7cadf8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 663 | `0x7cae04` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 664 | `0x7cae04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5020, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x7cae04` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5040, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x7cae04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x7cae04` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x7cae04` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x7cae04` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x7cae04` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x7cae04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x7cae04` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x7cae10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 674 | `0x7cae10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x82, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x7cae14` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3c83126f, 4)` | Floating-point multiplication |
| 676 | `0x7cae18` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3c83126f, 4)` | Floating-point multiplication |
| 677 | `0x7cae1c` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3c83126f, 4)` | Floating-point multiplication |
| 678 | `0x7cae20` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 679 | `0x7cae20` | **CBRANCH** | `` | `(ram, 0x7cae30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 680 | `0x7cae24` | **FLOAT_NEG** | `(register, 0x5180, 4)` | `(register, 0x5180, 4)` | Floating-point negation (unary minus) |
| 681 | `0x7cae28` | **FLOAT_NEG** | `(register, 0x5160, 4)` | `(register, 0x5160, 4)` | Floating-point negation (unary minus) |
| 682 | `0x7cae2c` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 683 | `0x7cae30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 684 | `0x7cae30` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x7cae30` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x7cae30` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x7cae30` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x7cae30` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100009bd, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x7cae34` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 690 | `0x7cae34` | **CBRANCH** | `` | `(ram, 0x7caed8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 691 | `0x7cae38` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 692 | `0x7cae38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x7cae3c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100011bd, 8)` | Load value from memory address |
| 694 | `0x7cae3c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 695 | `0x7cae3c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x7cae3c` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x7cae3c` | **PTRSUB** | `(unique, 0x100009ed, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x7cae3c` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(unique, 0x100009ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x7cae3c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x7cae3c` | **PTRSUB** | `(unique, 0x100011bd, 8)` | `(unique, 0x100009e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x7cae40` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 702 | `0x7cae40` | **PTRSUB** | `(unique, 0x10000a15, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x7cae40` | **PTRSUB** | `(unique, 0x10000a25, 8)` | `(unique, 0x10000a15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x7cae40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a25, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x7cae44` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 706 | `0x7cae44` | **PTRSUB** | `(unique, 0x10000a3d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x7cae44` | **PTRSUB** | `(unique, 0x10000a4d, 8)` | `(unique, 0x10000a3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x7cae44` | **PTRSUB** | `(unique, 0x10000a5d, 8)` | `(unique, 0x10000a4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x7cae44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a5d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x7cae48` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x40a8, 4)` | P-code operation |
| 711 | `0x7cae48` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 712 | `0x7cae4c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 713 | `0x7cae50` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 714 | `0x7cae50` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x3ecccccd, 4)` | Floating-point addition |
| 715 | `0x7cae58` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 716 | `0x7cae58` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 717 | `0x7cae5c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 718 | `0x7cae5c` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x50c0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 719 | `0x7cae60` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point multiplication |
| 720 | `0x7cae60` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(register, 0x50e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 721 | `0x7cae68` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 722 | `0x7cae68` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7cae68` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7cae68` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7cae68` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7cae68` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7cae68` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7cae68` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x7cae68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x7cae68` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x35d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x7cae6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 732 | `0x7cae6c` | **PTRSUB** | `(unique, 0x10000a7d, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x7cae6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000a7d, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 734 | `0x7cae70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 735 | `0x7cae70` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x7cae70` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(unique, 0x10000a95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x7cae70` | **PTRSUB** | `(unique, 0x10000ab5, 8)` | `(unique, 0x10000aa5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x7cae70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ab5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x7cae74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 740 | `0x7cae74` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x7cae74` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x7cae74` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x7cae74` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x7cae74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x7cae74` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x366, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x7cae74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x7cae78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 748 | `0x7cae78` | **PTRSUB** | `(unique, 0x10000add, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x7cae78` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000add, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 750 | `0x7cae7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 751 | `0x7cae7c` | **PTRSUB** | `(unique, 0x10000af5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x7cae7c` | **PTRSUB** | `(unique, 0x10000b05, 8)` | `(unique, 0x10000af5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x7cae7c` | **PTRSUB** | `(unique, 0x10000b15, 8)` | `(unique, 0x10000b05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x7cae7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b15, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x7cae80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 756 | `0x7cae80` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x7cae80` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x7cae80` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x7cae80` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x7cae80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x7cae80` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x36f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x7cae80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x7cae84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 764 | `0x7cae84` | **PTRSUB** | `(unique, 0x10000b3d, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x7cae84` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000b3d, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 766 | `0x7cae88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 767 | `0x7cae88` | **PTRSUB** | `(unique, 0x10000b55, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x7cae88` | **PTRSUB** | `(unique, 0x10000b65, 8)` | `(unique, 0x10000b55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x7cae88` | **PTRSUB** | `(unique, 0x10000b75, 8)` | `(unique, 0x10000b65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x7cae88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b75, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x7cae8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 772 | `0x7cae8c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x7cae8c` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x7cae8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x7cae8c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x7cae8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x7cae8c` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x7cae8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x7cae90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 780 | `0x7cae90` | **PTRSUB** | `(unique, 0x10000b9d, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x7cae90` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000b9d, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 782 | `0x7cae94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011c5, 8), (register, 0x5180, 4)` | Store value to memory address |
| 783 | `0x7cae94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5160, 4)` | Store value to memory address |
| 784 | `0x7cae94` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x7cae94` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x7cae94` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x7cae94` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x7cae94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x7cae94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x7cae94` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x7cae94` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x7cae94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x7cae94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x7cae94` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x7cae94` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x7cae94` | **PTRSUB** | `(unique, 0x10000bb5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x7cae94` | **PTRSUB** | `(unique, 0x10000bc5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x7cae94` | **PTRSUB** | `(unique, 0x10000bcd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x7cae94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000bb5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x7cae94` | **PTRSUB** | `(unique, 0x10000be5, 8)` | `(unique, 0x10000bcd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x7cae94` | **PTRSUB** | `(unique, 0x10000bf5, 8)` | `(unique, 0x10000be5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x7cae94` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000bf5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 803 | `0x7cae94` | **PTRSUB** | `(unique, 0x100011c5, 8)` | `(unique, 0x10000bc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 804 | `0x7cae98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 805 | `0x7cae98` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x7cae98` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x7cae98` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x7cae98` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x7cae98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x7cae98` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x7cae98` | **PTRSUB** | `(unique, 0x10000c0d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x7cae98` | **PTRSUB** | `(unique, 0x10000c1d, 8)` | `(unique, 0x10000c0d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x7cae98` | **PTRSUB** | `(unique, 0x10000c2d, 8)` | `(unique, 0x10000c1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x7cae98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c2d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x7cae9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 816 | `0x7cae9c` | **PTRSUB** | `(unique, 0x10000c4d, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 817 | `0x7cae9c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000c4d, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 818 | `0x7caea0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 819 | `0x7caea0` | **PTRSUB** | `(unique, 0x10000c65, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x7caea0` | **PTRSUB** | `(unique, 0x10000c75, 8)` | `(unique, 0x10000c65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x7caea0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c75, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x7caea4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 823 | `0x7caea4` | **CBRANCH** | `` | `(ram, 0x7caec8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 824 | `0x7caea8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 825 | `0x7caea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x7caeac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 827 | `0x7caeac` | **PTRSUB** | `(unique, 0x10000c95, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 828 | `0x7caeac` | **PTRSUB** | `(unique, 0x10000ca5, 8)` | `(unique, 0x10000c95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x7caeac` | **PTRSUB** | `(unique, 0x10000cb5, 8)` | `(unique, 0x10000ca5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x7caeac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cb5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x7caeb0` | **INT_ADD** | `(unique, 0x10001832, 8)` | `(unique, 0x1000182a, 8), (const, 0x20, 8)` | Integer addition |
| 832 | `0x7caeb0` | **CAST** | `(unique, 0x1000182a, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 833 | `0x7caeb0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001832, 8)` | Type cast without changing bit representation |
| 834 | `0x7caeb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 835 | `0x7caeb4` | **CBRANCH** | `` | `(ram, 0x7caec0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 836 | `0x7caeb8` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 837 | `0x7caeb8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x7caeb8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x7caeb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x7caeb8` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x7caeb8` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x7caeb8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x7caeb8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x7caeb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7caeb8` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x39b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7caebc` | **BRANCH** | `` | `(ram, 0x7caec8, 1)` | Unconditional jump to target address |
| 847 | `0x7caec0` | **PTRSUB** | `(unique, 0x10000ccd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x7caec0` | **PTRSUB** | `(unique, 0x10000cdd, 8)` | `(unique, 0x10000ccd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x7caec0` | **PTRSUB** | `(unique, 0x10000ced, 8)` | `(unique, 0x10000cdd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x7caec0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ced, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x7caec4` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 852 | `0x7caec4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x7caec4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x7caec4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x7caec4` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x797, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x7caec4` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x797, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x7caec4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x797, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x7caec4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x797, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x7caec4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x797, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x7caec4` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x797, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x7caec8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 862 | `0x7caec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 863 | `0x7caec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 864 | `0x7caec8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x7caec8` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x7caec8` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x7caec8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x7caec8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x7caec8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x7caec8` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x7caec8` | **PTRSUB** | `(unique, 0x10000d0d, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x7caec8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d0d, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 873 | `0x7caecc` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x1000183a, 8)` | Direct function call |
| 874 | `0x7caecc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x7caecc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x7caecc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x7caecc` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x7caecc` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x7caecc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x7caecc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x7caecc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x7caecc` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x7caecc` | **CAST** | `(unique, 0x1000183a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 884 | `0x7caed0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 885 | `0x7caed0` | **PTRSUB** | `(unique, 0x10000d2d, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 886 | `0x7caed0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000d2d, 8), (register, 0x40a8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 887 | `0x7caed4` | **CALL** | `` | `(ram, 0x31c230, 8), (unique, 0x10001842, 8)` | Direct function call |
| 888 | `0x7caed4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x7caed4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x7caed4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x7caed4` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x7caed4` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x7caed4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x7caed4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x7caed4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x7caed4` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x3aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x7caed4` | **PTRSUB** | `(unique, 0x10001842, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 898 | `0x7caed8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 899 | `0x7caed8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 900 | `0x7caed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x7caed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x7caed8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x7caed8` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x7caed8` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x7caed8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x7caed8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x7caed8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x7caed8` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x7caed8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 910 | `0x7caedc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 911 | `0x7caee4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0x1000184a, 8)` | Signed integer less-than (<) |
| 912 | `0x7caee4` | **CBRANCH** | `` | `(ram, 0x7cade0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 913 | `0x7caee4` | **CAST** | `(unique, 0x1000184a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 914 | `0x7caee8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 915 | `0x7caee8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x7caee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x7caee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x7caee8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x7caee8` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x7caee8` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x7caee8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x7caee8` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x7caee8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x7caee8` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x7caee8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 926 | `0x7caef0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 927 | `0x7caef0` | **CBRANCH** | `` | `(ram, 0x7cb02c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 928 | `0x7caf04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x7caf08` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 930 | `0x7caf0c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 931 | `0x7caf10` | **BRANCH** | `` | `(ram, 0x7caf20, 1)` | Unconditional jump to target address |
| 932 | `0x7caf14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 933 | `0x7caf14` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001872, 4)` | Zero-extend integer to a larger bit-width |
| 934 | `0x7caf14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x7caf14` | **CAST** | `(unique, 0x10001872, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 936 | `0x7caf18` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 937 | `0x7caf1c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x8, 4)` | Integer addition |
| 938 | `0x7caf20` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 939 | `0x7caf20` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100011cd, 8)` | Load value from memory address |
| 940 | `0x7caf20` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 941 | `0x7caf20` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x7caf20` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x7caf20` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x7caf20` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 945 | `0x7caf20` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x7caf20` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 947 | `0x7caf20` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x7caf20` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 949 | `0x7caf20` | **PTRSUB** | `(unique, 0x10000d65, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x7caf20` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x7caf20` | **PTRSUB** | `(unique, 0x10000d7d, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x7caf20` | **PTRSUB** | `(unique, 0x10000d85, 8)` | `(unique, 0x10000d65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x7caf20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000d85, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x7caf20` | **PTRSUB** | `(unique, 0x100011cd, 8)` | `(unique, 0x10000d7d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x7caf24` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100016a5, 8)` | Load value from memory address |
| 956 | `0x7caf24` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 957 | `0x7caf24` | **PTRSUB** | `(unique, 0x10000d9d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x7caf24` | **PTRSUB** | `(unique, 0x10000da5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x7caf24` | **PTRSUB** | `(unique, 0x10000db5, 8)` | `(unique, 0x10000da5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x7caf24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000db5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x7caf24` | **PTRSUB** | `(unique, 0x100011d5, 8)` | `(unique, 0x10000d9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x7caf24` | **PTRSUB** | `(unique, 0x100016a5, 8)` | `(unique, 0x100011d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x7caf28` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 964 | `0x7caf28` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 965 | `0x7caf28` | **PTRSUB** | `(unique, 0x10000dcd, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x7caf28` | **PTRSUB** | `(unique, 0x10000ddd, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x7caf28` | **PTRSUB** | `(unique, 0x10000ded, 8)` | `(unique, 0x10000dcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x7caf28` | **PTRSUB** | `(unique, 0x10000dfd, 8)` | `(unique, 0x10000ddd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x7caf28` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ded, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x7caf28` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000dfd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x7caf2c` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4040, 4), (register, 0x40a8, 4)` | Integer addition |
| 972 | `0x7caf2c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 973 | `0x7caf34` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 974 | `0x7caf38` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 975 | `0x7caf3c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 976 | `0x7caf40` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 977 | `0x7caf4c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 978 | `0x7caf4c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5020, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x7caf4c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5040, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x7caf4c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x7caf4c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x7caf4c` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x7caf4c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x7caf4c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x7caf4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x7caf4c` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x42b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x7caf58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 988 | `0x7caf58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x82, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x7caf5c` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3c83126f, 4)` | Floating-point multiplication |
| 990 | `0x7caf60` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3c83126f, 4)` | Floating-point multiplication |
| 991 | `0x7caf64` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3c83126f, 4)` | Floating-point multiplication |
| 992 | `0x7caf68` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 993 | `0x7caf68` | **CBRANCH** | `` | `(ram, 0x7caf78, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 994 | `0x7caf6c` | **FLOAT_NEG** | `(register, 0x5180, 4)` | `(register, 0x5180, 4)` | Floating-point negation (unary minus) |
| 995 | `0x7caf70` | **FLOAT_NEG** | `(register, 0x5160, 4)` | `(register, 0x5160, 4)` | Floating-point negation (unary minus) |
| 996 | `0x7caf74` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 997 | `0x7caf78` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 998 | `0x7caf78` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x7caf78` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x7caf78` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x7caf7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1002 | `0x7caf7c` | **PTRSUB** | `(unique, 0x10000e35, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 1003 | `0x7caf7c` | **PTRADD** | `(register, 0x40b8, 8)` | `(unique, 0x10000e35, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1004 | `0x7caf80` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1005 | `0x7caf80` | **CBRANCH** | `` | `(ram, 0x7cb020, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1006 | `0x7caf84` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1007 | `0x7caf84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x7caf88` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100016ad, 8)` | Load value from memory address |
| 1009 | `0x7caf88` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1010 | `0x7caf88` | **PTRSUB** | `(unique, 0x10000e55, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x7caf88` | **PTRSUB** | `(unique, 0x10000e5d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x7caf88` | **PTRSUB** | `(unique, 0x10000e6d, 8)` | `(unique, 0x10000e5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x7caf88` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e6d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x7caf88` | **PTRSUB** | `(unique, 0x100011dd, 8)` | `(unique, 0x10000e55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x7caf88` | **PTRSUB** | `(unique, 0x100016ad, 8)` | `(unique, 0x100011dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x7caf8c` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1017 | `0x7caf8c` | **PTRSUB** | `(unique, 0x10000e85, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x7caf8c` | **PTRSUB** | `(unique, 0x10000e95, 8)` | `(unique, 0x10000e85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1019 | `0x7caf8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e95, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1020 | `0x7caf90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1021 | `0x7caf90` | **PTRSUB** | `(unique, 0x100011e5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1022 | `0x7caf90` | **PTRSUB** | `(unique, 0x100011f5, 8)` | `(unique, 0x100011e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x7caf90` | **PTRSUB** | `(unique, 0x10001205, 8)` | `(unique, 0x100011f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x7caf90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001205, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x7caf94` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x40b0, 4)` | P-code operation |
| 1026 | `0x7caf98` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 1027 | `0x7caf9c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 1028 | `0x7caf9c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1029 | `0x7cafa4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 1030 | `0x7cafa4` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1031 | `0x7cafa8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 1032 | `0x7cafa8` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1033 | `0x7cafac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1034 | `0x7cafac` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1035 | `0x7cafb0` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1036 | `0x7cafb0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x7cafb0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x7cafb0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x7cafb0` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x7cafb0` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x7cafb0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x7cafb0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x7cafb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x7cafb0` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x7cafb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1046 | `0x7cafb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1047 | `0x7cafb8` | **PTRSUB** | `(unique, 0x1000121d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1048 | `0x7cafb8` | **PTRSUB** | `(unique, 0x1000122d, 8)` | `(unique, 0x1000121d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1049 | `0x7cafb8` | **PTRSUB** | `(unique, 0x1000123d, 8)` | `(unique, 0x1000122d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x7cafb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000123d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1051 | `0x7cafbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 1052 | `0x7cafbc` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x7cafbc` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x7cafbc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x7cafbc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x7cafbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x7cafbc` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x4a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x7cafbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x7cafc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1060 | `0x7cafc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1061 | `0x7cafc4` | **PTRSUB** | `(unique, 0x1000125d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x7cafc4` | **PTRSUB** | `(unique, 0x1000126d, 8)` | `(unique, 0x1000125d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x7cafc4` | **PTRSUB** | `(unique, 0x1000127d, 8)` | `(unique, 0x1000126d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1064 | `0x7cafc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000127d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1065 | `0x7cafc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 1066 | `0x7cafc8` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x7cafc8` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x7cafc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x7cafc8` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x7cafc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x7cafc8` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x4a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x7cafc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1073 | `0x7cafcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1074 | `0x7cafd0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1075 | `0x7cafd0` | **PTRSUB** | `(unique, 0x1000129d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1076 | `0x7cafd0` | **PTRSUB** | `(unique, 0x100012ad, 8)` | `(unique, 0x1000129d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1077 | `0x7cafd0` | **PTRSUB** | `(unique, 0x100012bd, 8)` | `(unique, 0x100012ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1078 | `0x7cafd0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100012bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1079 | `0x7cafd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 1080 | `0x7cafd4` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7cafd4` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7cafd4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7cafd4` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x7cafd4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7cafd4` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x4af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x7cafd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1087 | `0x7cafd8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1088 | `0x7cafdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016b5, 8), (register, 0x5180, 4)` | Store value to memory address |
| 1089 | `0x7cafdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5160, 4)` | Store value to memory address |
| 1090 | `0x7cafdc` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x7cafdc` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x7cafdc` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x7cafdc` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x7cafdc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x7cafdc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x7cafdc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x7cafdc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x7cafdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x7cafdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x7cafdc` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x4b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x7cafdc` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x4b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x7cafdc` | **PTRSUB** | `(unique, 0x100012dd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1103 | `0x7cafdc` | **PTRSUB** | `(unique, 0x100012ed, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1104 | `0x7cafdc` | **PTRSUB** | `(unique, 0x100012f5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1105 | `0x7cafdc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100012dd, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1106 | `0x7cafdc` | **PTRSUB** | `(unique, 0x1000130d, 8)` | `(unique, 0x100012f5, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1107 | `0x7cafdc` | **PTRSUB** | `(unique, 0x1000131d, 8)` | `(unique, 0x1000130d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x7cafdc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000131d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x7cafdc` | **PTRSUB** | `(unique, 0x100016b5, 8)` | `(unique, 0x100012ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1110 | `0x7cafe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 1111 | `0x7cafe0` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x7cafe0` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x7cafe0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x7cafe0` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x7cafe0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x7cafe0` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x4b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x7cafe0` | **PTRSUB** | `(unique, 0x10001335, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x7cafe0` | **PTRSUB** | `(unique, 0x10001345, 8)` | `(unique, 0x10001335, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x7cafe0` | **PTRSUB** | `(unique, 0x10001355, 8)` | `(unique, 0x10001345, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x7cafe0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001355, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x7cafe4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1122 | `0x7cafe8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1123 | `0x7cafe8` | **PTRSUB** | `(unique, 0x1000136d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x7cafe8` | **PTRSUB** | `(unique, 0x1000137d, 8)` | `(unique, 0x1000136d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x7cafe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000137d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x7cafec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1127 | `0x7cafec` | **CBRANCH** | `` | `(ram, 0x7cb010, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1128 | `0x7caff0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1129 | `0x7caff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1130 | `0x7caff4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1131 | `0x7caff4` | **PTRSUB** | `(unique, 0x1000139d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1132 | `0x7caff4` | **PTRSUB** | `(unique, 0x100013ad, 8)` | `(unique, 0x1000139d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1133 | `0x7caff4` | **PTRSUB** | `(unique, 0x100013bd, 8)` | `(unique, 0x100013ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1134 | `0x7caff4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100013bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1135 | `0x7caff8` | **INT_ADD** | `(unique, 0x1000185a, 8)` | `(unique, 0x10001852, 8), (const, 0x20, 8)` | Integer addition |
| 1136 | `0x7caff8` | **CAST** | `(unique, 0x10001852, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1137 | `0x7caff8` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000185a, 8)` | Type cast without changing bit representation |
| 1138 | `0x7caffc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1139 | `0x7caffc` | **CBRANCH** | `` | `(ram, 0x7cb008, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1140 | `0x7cb000` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1141 | `0x7cb000` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x7cb000` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x7cb000` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x7cb000` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x7cb000` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x7cb000` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x7cb000` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x7cb000` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x7cb000` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x4cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x7cb004` | **BRANCH** | `` | `(ram, 0x7cb010, 1)` | Unconditional jump to target address |
| 1151 | `0x7cb008` | **PTRSUB** | `(unique, 0x100013d5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x7cb008` | **PTRSUB** | `(unique, 0x100013e5, 8)` | `(unique, 0x100013d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x7cb008` | **PTRSUB** | `(unique, 0x100013f5, 8)` | `(unique, 0x100013e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x7cb008` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100013f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x7cb00c` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1156 | `0x7cb00c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x7cb00c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x7cb00c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x7cb00c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x7cb00c` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x7cb00c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x7cb00c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x7cb00c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x7cb00c` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x78e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x7cb010` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1166 | `0x7cb010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x7cb010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x7cb010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x7cb010` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x7cb010` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x7cb010` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x7cb010` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x7cb010` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x7cb010` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x7cb014` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x10001862, 8)` | Direct function call |
| 1176 | `0x7cb014` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x7cb014` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x7cb014` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x7cb014` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x7cb014` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x7cb014` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x7cb014` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x7cb014` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x7cb014` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x7cb014` | **CAST** | `(unique, 0x10001862, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1186 | `0x7cb018` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1187 | `0x7cb01c` | **CALL** | `` | `(ram, 0x31c230, 8), (unique, 0x1000186a, 8)` | Direct function call |
| 1188 | `0x7cb01c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x7cb01c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x7cb01c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x7cb01c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x7cb01c` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x7cb01c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x7cb01c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x7cb01c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x7cb01c` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x4d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x7cb01c` | **PTRSUB** | `(unique, 0x1000186a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1198 | `0x7cb020` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1199 | `0x7cb020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x7cb020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x7cb020` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x7cb020` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x7cb020` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x7cb020` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x7cb020` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x7cb020` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x7cb020` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x7cb020` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x7cb028` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (register, 0x40a8, 4)` | Signed integer less-than-or-equal (<=) |
| 1210 | `0x7cb028` | **CBRANCH** | `` | `(ram, 0x7caf14, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1211 | `0x7cb02c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1212 | `0x7cb02c` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x7cb02c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x7cb02c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x7cb02c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x7cb02c` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x7cb02c` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x7cb02c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x7cb02c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x7cb02c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x7cb02c` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x7cb02c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x7cb034` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1224 | `0x7cb034` | **CBRANCH** | `` | `(ram, 0x7cb178, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1225 | `0x7cb048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x7cb04c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 1227 | `0x7cb050` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x4, 4)` | Direct copy/assignment of a value |
| 1228 | `0x7cb054` | **BRANCH** | `` | `(ram, 0x7cb064, 1)` | Unconditional jump to target address |
| 1229 | `0x7cb058` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1230 | `0x7cb058` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x7cb05c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 1232 | `0x7cb060` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x8, 4)` | Integer addition |
| 1233 | `0x7cb064` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1234 | `0x7cb064` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x7cb064` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x7cb064` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x7cb064` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x7cb064` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x7cb064` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x7cb064` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x7cb064` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x7cb064` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x7cb064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x7cb068` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1245 | `0x7cb068` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000140d, 8)` | Load value from memory address |
| 1246 | `0x7cb068` | **PTRSUB** | `(unique, 0x10000ed5, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x7cb068` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1248 | `0x7cb068` | **PTRSUB** | `(unique, 0x10000eed, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1249 | `0x7cb068` | **PTRSUB** | `(unique, 0x10000ef5, 8)` | `(unique, 0x10000ed5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x7cb068` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000ef5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x7cb068` | **PTRSUB** | `(unique, 0x1000140d, 8)` | `(unique, 0x10000eed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x7cb06c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10001415, 8)` | Load value from memory address |
| 1253 | `0x7cb06c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1254 | `0x7cb06c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x7cb06c` | **PTRSUB** | `(unique, 0x10000f15, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1256 | `0x7cb06c` | **PTRSUB** | `(unique, 0x10000f1d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x7cb06c` | **PTRSUB** | `(unique, 0x10000f2d, 8)` | `(unique, 0x10000f1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x7cb06c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000f2d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1259 | `0x7cb06c` | **PTRSUB** | `(unique, 0x10001415, 8)` | `(unique, 0x10000f15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x7cb070` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1261 | `0x7cb070` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1262 | `0x7cb070` | **PTRSUB** | `(unique, 0x10000f45, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x7cb070` | **PTRSUB** | `(unique, 0x10000f55, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x7cb070` | **PTRSUB** | `(unique, 0x10000f65, 8)` | `(unique, 0x10000f45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1265 | `0x7cb070` | **PTRSUB** | `(unique, 0x10000f75, 8)` | `(unique, 0x10000f55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1266 | `0x7cb070` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000f65, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1267 | `0x7cb070` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000f75, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1268 | `0x7cb074` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Integer addition |
| 1269 | `0x7cb078` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x40a8, 4), (unique, 0x23d00, 4)` | Integer addition |
| 1270 | `0x7cb07c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1271 | `0x7cb080` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1272 | `0x7cb084` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1273 | `0x7cb090` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(unique, 0x23d00, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1274 | `0x7cb098` | **CALL** | `` | `(ram, 0x32b8a0, 8), (register, 0x8, 8)` | Direct function call |
| 1275 | `0x7cb098` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5020, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x7cb098` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5040, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x7cb098` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x7cb098` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x7cb098` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x7cb098` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x7cb098` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x7cb098` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x7cb098` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x559, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x7cb0a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1285 | `0x7cb0a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x82, 8)` | Pointer subtraction or struct field offset access |
| 1286 | `0x7cb0a8` | **FLOAT_MULT** | `(register, 0x5180, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3c83126f, 4)` | Floating-point multiplication |
| 1287 | `0x7cb0ac` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3c83126f, 4)` | Floating-point multiplication |
| 1288 | `0x7cb0b0` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3c83126f, 4)` | Floating-point multiplication |
| 1289 | `0x7cb0b4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1290 | `0x7cb0b4` | **CBRANCH** | `` | `(ram, 0x7cb0c4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1291 | `0x7cb0b8` | **FLOAT_NEG** | `(register, 0x5180, 4)` | `(register, 0x5180, 4)` | Floating-point negation (unary minus) |
| 1292 | `0x7cb0bc` | **FLOAT_NEG** | `(register, 0x5160, 4)` | `(register, 0x5160, 4)` | Floating-point negation (unary minus) |
| 1293 | `0x7cb0c0` | **FLOAT_NEG** | `(register, 0x5140, 4)` | `(register, 0x5140, 4)` | Floating-point negation (unary minus) |
| 1294 | `0x7cb0c4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 1295 | `0x7cb0c4` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x7cb0c4` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x7cb0c4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x7cb0c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1299 | `0x7cb0c8` | **PTRSUB** | `(unique, 0x10000fad, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x7cb0c8` | **PTRADD** | `(register, 0x40b8, 8)` | `(unique, 0x10000fad, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1301 | `0x7cb0cc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1302 | `0x7cb0cc` | **CBRANCH** | `` | `(ram, 0x7cb16c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1303 | `0x7cb0d0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1304 | `0x7cb0d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 1305 | `0x7cb0d4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1000141d, 8)` | Load value from memory address |
| 1306 | `0x7cb0d4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1307 | `0x7cb0d4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x7cb0d4` | **PTRSUB** | `(unique, 0x10000fd5, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x7cb0d4` | **PTRSUB** | `(unique, 0x10000fdd, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x7cb0d4` | **PTRSUB** | `(unique, 0x10000fed, 8)` | `(unique, 0x10000fdd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x7cb0d4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000fed, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1312 | `0x7cb0d4` | **PTRSUB** | `(unique, 0x1000141d, 8)` | `(unique, 0x10000fd5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1313 | `0x7cb0d8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1314 | `0x7cb0d8` | **PTRSUB** | `(unique, 0x10001005, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1315 | `0x7cb0d8` | **PTRSUB** | `(unique, 0x10001015, 8)` | `(unique, 0x10001005, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x7cb0d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001015, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x7cb0dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1318 | `0x7cb0dc` | **PTRSUB** | `(unique, 0x10001425, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x7cb0dc` | **PTRSUB** | `(unique, 0x10001435, 8)` | `(unique, 0x10001425, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1320 | `0x7cb0dc` | **PTRSUB** | `(unique, 0x10001445, 8)` | `(unique, 0x10001435, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1321 | `0x7cb0dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001445, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x7cb0e0` | **INT2FLOAT** | `(register, 0x5060, 4)` | `(register, 0x40b0, 4)` | P-code operation |
| 1323 | `0x7cb0e4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 1324 | `0x7cb0e8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3ecccccd, 4)` | Floating-point multiplication |
| 1325 | `0x7cb0e8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1326 | `0x7cb0f0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point multiplication |
| 1327 | `0x7cb0f0` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1328 | `0x7cb0f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point multiplication |
| 1329 | `0x7cb0f4` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1330 | `0x7cb0f8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff78, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1331 | `0x7cb0f8` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1332 | `0x7cb0fc` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1333 | `0x7cb0fc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x7cb0fc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x7cb0fc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x7cb0fc` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x7cb0fc` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x7cb0fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x7cb0fc` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x7cb0fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x7cb0fc` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x5cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x7cb100` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1343 | `0x7cb104` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1344 | `0x7cb104` | **PTRSUB** | `(unique, 0x1000145d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x7cb104` | **PTRSUB** | `(unique, 0x1000146d, 8)` | `(unique, 0x1000145d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1346 | `0x7cb104` | **PTRSUB** | `(unique, 0x1000147d, 8)` | `(unique, 0x1000146d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x7cb104` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000147d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x7cb108` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 1349 | `0x7cb108` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x7cb108` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x7cb108` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x7cb108` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x7cb108` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x7cb108` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x5d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x7cb108` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1356 | `0x7cb10c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1357 | `0x7cb110` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1358 | `0x7cb110` | **PTRSUB** | `(unique, 0x1000149d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x7cb110` | **PTRSUB** | `(unique, 0x100014ad, 8)` | `(unique, 0x1000149d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x7cb110` | **PTRSUB** | `(unique, 0x100014bd, 8)` | `(unique, 0x100014ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x7cb110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x7cb114` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 1363 | `0x7cb114` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x7cb114` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x7cb114` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x7cb114` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x7cb114` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x7cb114` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x7cb114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x7cb118` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1371 | `0x7cb11c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1372 | `0x7cb11c` | **PTRSUB** | `(unique, 0x100014dd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x7cb11c` | **PTRSUB** | `(unique, 0x100014ed, 8)` | `(unique, 0x100014dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x7cb11c` | **PTRSUB** | `(unique, 0x100014fd, 8)` | `(unique, 0x100014ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x7cb11c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x7cb120` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 1377 | `0x7cb120` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x7cb120` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x7cb120` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x7cb120` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x7cb120` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x7cb120` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x5dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x7cb120` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1384 | `0x7cb124` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1385 | `0x7cb128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016bd, 8), (register, 0x5180, 4)` | Store value to memory address |
| 1386 | `0x7cb128` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5160, 4)` | Store value to memory address |
| 1387 | `0x7cb128` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x7cb128` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x7cb128` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x7cb128` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x7cb128` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x7cb128` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x7cb128` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x7cb128` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x7cb128` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x7cb128` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x7cb128` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x5e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x7cb128` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x7cb128` | **PTRSUB** | `(unique, 0x1000151d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x7cb128` | **PTRSUB** | `(unique, 0x1000152d, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x7cb128` | **PTRSUB** | `(unique, 0x10001535, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x7cb128` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000151d, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1403 | `0x7cb128` | **PTRSUB** | `(unique, 0x1000154d, 8)` | `(unique, 0x10001535, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x7cb128` | **PTRSUB** | `(unique, 0x1000155d, 8)` | `(unique, 0x1000154d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1405 | `0x7cb128` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000155d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1406 | `0x7cb128` | **PTRSUB** | `(unique, 0x100016bd, 8)` | `(unique, 0x1000152d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x7cb12c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5140, 4)` | Store value to memory address |
| 1408 | `0x7cb12c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x7cb12c` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x7cb12c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x7cb12c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x7cb12c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x7cb12c` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x7cb12c` | **PTRSUB** | `(unique, 0x10001575, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x7cb12c` | **PTRSUB** | `(unique, 0x10001585, 8)` | `(unique, 0x10001575, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x7cb12c` | **PTRSUB** | `(unique, 0x10001595, 8)` | `(unique, 0x10001585, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x7cb12c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001595, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x7cb130` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1419 | `0x7cb134` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1420 | `0x7cb134` | **PTRSUB** | `(unique, 0x100015ad, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x7cb134` | **PTRSUB** | `(unique, 0x100015bd, 8)` | `(unique, 0x100015ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1422 | `0x7cb134` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015bd, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x7cb138` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1424 | `0x7cb138` | **CBRANCH** | `` | `(ram, 0x7cb15c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1425 | `0x7cb13c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1426 | `0x7cb13c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x7cb140` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1428 | `0x7cb140` | **PTRSUB** | `(unique, 0x100015dd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1429 | `0x7cb140` | **PTRSUB** | `(unique, 0x100015ed, 8)` | `(unique, 0x100015dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x7cb140` | **PTRSUB** | `(unique, 0x100015fd, 8)` | `(unique, 0x100015ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x7cb140` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100015fd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1432 | `0x7cb144` | **INT_ADD** | `(unique, 0x1000187e, 8)` | `(unique, 0x10001876, 8), (const, 0x20, 8)` | Integer addition |
| 1433 | `0x7cb144` | **CAST** | `(unique, 0x10001876, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1434 | `0x7cb144` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000187e, 8)` | Type cast without changing bit representation |
| 1435 | `0x7cb148` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1436 | `0x7cb148` | **CBRANCH** | `` | `(ram, 0x7cb154, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1437 | `0x7cb14c` | **CALL** | `` | `(ram, 0x323af0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1438 | `0x7cb14c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x7cb14c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x7cb14c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x7cb14c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x7cb14c` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x7cb14c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x7cb14c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x7cb14c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x7cb14c` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x5fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x7cb150` | **BRANCH** | `` | `(ram, 0x7cb15c, 1)` | Unconditional jump to target address |
| 1448 | `0x7cb154` | **PTRSUB** | `(unique, 0x10001615, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x7cb154` | **PTRSUB** | `(unique, 0x10001625, 8)` | `(unique, 0x10001615, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1450 | `0x7cb154` | **PTRSUB** | `(unique, 0x10001635, 8)` | `(unique, 0x10001625, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1451 | `0x7cb154` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001635, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x7cb158` | **CALL** | `` | `(ram, 0x326c20, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 1453 | `0x7cb158` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x7cb158` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x7cb158` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x7cb158` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x7cb158` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x7cb158` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1459 | `0x7cb158` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x7cb158` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x7cb158` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x7cb15c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1463 | `0x7cb15c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x7cb15c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x7cb15c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x7cb15c` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x7cb15c` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x7cb15c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x7cb15c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x7cb15c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x7cb15c` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x7cb160` | **CALL** | `` | `(ram, 0x329750, 8), (unique, 0x10001886, 8)` | Direct function call |
| 1473 | `0x7cb160` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x7cb160` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x7cb160` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x7cb160` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x7cb160` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x7cb160` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x7cb160` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x7cb160` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x7cb160` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x7cb160` | **CAST** | `(unique, 0x10001886, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1483 | `0x7cb164` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 1484 | `0x7cb168` | **CALL** | `` | `(ram, 0x31c230, 8), (unique, 0x1000188e, 8)` | Direct function call |
| 1485 | `0x7cb168` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x7cb168` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x7cb168` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x7cb168` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x7cb168` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x7cb168` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x7cb168` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x7cb168` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x7cb168` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x7cb168` | **PTRSUB** | `(unique, 0x1000188e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1495 | `0x7cb16c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1496 | `0x7cb16c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x7cb16c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x7cb16c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1499 | `0x7cb16c` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1500 | `0x7cb16c` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1501 | `0x7cb16c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x7cb16c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x7cb16c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x7cb16c` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x7cb16c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1506 | `0x7cb174` | **INT_SLESSEQUAL** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (register, 0x40a8, 4)` | Signed integer less-than-or-equal (<=) |
| 1507 | `0x7cb174` | **CBRANCH** | `` | `(ram, 0x7cb058, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1508 | `0x7cb178` | **MULTIEQUAL** | `(unique, 0x48f00, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x7cb178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x7cb178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x7cb178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x7cb178` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x7cb178` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x7cb178` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x7cb178` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x7cb178` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x7cb178` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x7cb180` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000164d, 8)` | Load value from memory address |
| 1519 | `0x7cb180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 1520 | `0x7cb180` | **PTRSUB** | `(unique, 0x1000103d, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x7cb180` | **PTRSUB** | `(unique, 0x1000164d, 8)` | `(unique, 0x1000103d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x7cb184` | **PTRSUB** | `(unique, 0x10001756, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 1523 | `0x7cb184` | **PTRSUB** | `(unique, 0x1000175e, 8)` | `(unique, 0x10001756, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x7cb184` | **PTRSUB** | `(unique, 0x10001766, 8)` | `(unique, 0x1000175e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1525 | `0x7cb184` | **PTRSUB** | `(unique, 0x1000176e, 8)` | `(register, 0x4000, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 1526 | `0x7cb184` | **PTRSUB** | `(unique, 0x10001776, 8)` | `(unique, 0x1000176e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1527 | `0x7cb184` | **PTRSUB** | `(unique, 0x1000177e, 8)` | `(unique, 0x10001776, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1528 | `0x7cb184` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001766, 8)` | Load value from memory address |
| 1529 | `0x7cb184` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000177e, 8)` | Load value from memory address |
| 1530 | `0x7cb18c` | **PTRSUB** | `(unique, 0x100001dd, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x7cb18c` | **PTRSUB** | `(unique, 0x1000106d, 8)` | `(unique, 0x100001dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x7cb18c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000106d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x7cb190` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x7cb194` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1535 | `0x7cb198` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1536 | `0x7cb198` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100017b6, 8), (unique, 0x100017be, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x7cb198` | **COPY** | `(unique, 0x100017b6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1538 | `0x7cb198` | **COPY** | `(unique, 0x100017be, 8)` | `(unique, 0x10001896, 8)` | Direct copy/assignment of a value |
| 1539 | `0x7cb198` | **CAST** | `(unique, 0x10001896, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1540 | `0x7cb19c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100016dd, 8)` | Load value from memory address |
| 1541 | `0x7cb19c` | **PTRSUB** | `(unique, 0x10001655, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1542 | `0x7cb19c` | **PTRSUB** | `(unique, 0x100016c5, 8)` | `(unique, 0x10001655, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1543 | `0x7cb19c` | **PTRSUB** | `(unique, 0x100016dd, 8)` | `(unique, 0x100016c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1544 | `0x7cb1a0` | **PTRSUB** | `(unique, 0x10001786, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1545 | `0x7cb1a0` | **PTRSUB** | `(unique, 0x1000178e, 8)` | `(unique, 0x10001786, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1546 | `0x7cb1a0` | **PTRSUB** | `(unique, 0x10001796, 8)` | `(unique, 0x1000178e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1547 | `0x7cb1a0` | **PTRSUB** | `(unique, 0x1000179e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1548 | `0x7cb1a0` | **PTRSUB** | `(unique, 0x100017a6, 8)` | `(unique, 0x1000179e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1549 | `0x7cb1a0` | **PTRSUB** | `(unique, 0x100017ae, 8)` | `(unique, 0x100017a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x7cb1a0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001796, 8)` | Load value from memory address |
| 1551 | `0x7cb1a0` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x100017ae, 8)` | Load value from memory address |
| 1552 | `0x7cb1a4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1553 | `0x7cb1a8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000189e, 4), (unique, 0x100018a2, 4)` | Floating-point subtraction |
| 1554 | `0x7cb1a8` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(unique, 0x100018a6, 4), (unique, 0x100018aa, 4)` | Floating-point subtraction |
| 1555 | `0x7cb1a8` | **CAST** | `(unique, 0x1000189e, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 1556 | `0x7cb1a8` | **CAST** | `(unique, 0x100018a2, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1557 | `0x7cb1a8` | **CAST** | `(unique, 0x100018a6, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 1558 | `0x7cb1a8` | **CAST** | `(unique, 0x100018aa, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 1559 | `0x7cb1ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1560 | `0x7cb1ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 1561 | `0x7cb1b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1562 | `0x7cb1b0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 1563 | `0x7cb1b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1564 | `0x7cb1b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1565 | `0x7cb1bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 1566 | `0x7cb1c4` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1567 | `0x7cb1c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0x41b80000, 4)` | Floating-point addition |
| 1568 | `0x7cb1d0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1569 | `0x7cb1d0` | **CBRANCH** | `` | `(ram, 0x7cb250, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1570 | `0x7cb1d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1571 | `0x7cb1d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x81, 8)` | Pointer subtraction or struct field offset access |
| 1572 | `0x7cb1d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1573 | `0x7cb1d8` | **CBRANCH** | `` | `(ram, 0x7cb250, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1574 | `0x7cb1dc` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1575 | `0x7cb1dc` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1576 | `0x7cb1dc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 1577 | `0x7cb1dc` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1578 | `0x7cb1e0` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x47c00, 4), (unique, 0x48f00, 4)` | Integer addition |
| 1579 | `0x7cb1e4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (unique, 0x48000, 4)` | Integer addition |
| 1580 | `0x7cb1ec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (unique, 0x23d00, 4)` | Signed integer less-than (<) |
| 1581 | `0x7cb1ec` | **CBRANCH** | `` | `(ram, 0x7cb24c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1582 | `0x7cb1f8` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1583 | `0x7cb204` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1584 | `0x7cb204` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1585 | `0x7cb204` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1586 | `0x7cb204` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x47c00, 4), (register, 0x4048, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1587 | `0x7cb204` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1588 | `0x7cb204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1589 | `0x7cb204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x7cb204` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x7cb204` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x7cb204` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x7cb204` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x7cb204` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x7cb204` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1596 | `0x7cb204` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1597 | `0x7cb204` | **PTRSUB** | `(unique, 0x100010d5, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 1598 | `0x7cb204` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100010d5, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1599 | `0x7cb208` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1600 | `0x7cb208` | **CBRANCH** | `` | `(ram, 0x7cb238, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1601 | `0x7cb20c` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x100018ae, 8)` | Direct function call |
| 1602 | `0x7cb20c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x7cb20c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x7cb20c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x7cb20c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x7cb20c` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x7cb20c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x7cb20c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x7cb20c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x7cb20c` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x6c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x7cb20c` | **CAST** | `(unique, 0x100018ae, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1612 | `0x7cb210` | **COPY** | `(ram, 0xdcc31c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1613 | `0x7cb214` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1614 | `0x7cb214` | **PTRSUB** | `(unique, 0x100010f5, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 1615 | `0x7cb214` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100010f5, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1616 | `0x7cb218` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1617 | `0x7cb218` | **CBRANCH** | `` | `(ram, 0x7cb228, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1618 | `0x7cb21c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100016e5, 8)` | Load value from memory address |
| 1619 | `0x7cb21c` | **PTRSUB** | `(unique, 0x1000110d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1620 | `0x7cb21c` | **PTRSUB** | `(unique, 0x10001685, 8)` | `(unique, 0x1000110d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1621 | `0x7cb21c` | **PTRSUB** | `(unique, 0x100016cd, 8)` | `(unique, 0x10001685, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1622 | `0x7cb21c` | **PTRSUB** | `(unique, 0x100016e5, 8)` | `(unique, 0x100016cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x7cb220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1624 | `0x7cb220` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1625 | `0x7cb224` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 1626 | `0x7cb224` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x7cb224` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x7cb224` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x7cb224` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x7cb224` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x7cb224` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x7cb224` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x7cb224` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x7cb224` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x7cb228` | **COPY** | `(ram, 0xdcc31c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1636 | `0x7cb228` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1637 | `0x7cb228` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1638 | `0x7cb228` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1639 | `0x7cb228` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1640 | `0x7cb228` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1641 | `0x7cb228` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1642 | `0x7cb228` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1643 | `0x7cb228` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1644 | `0x7cb22c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 1645 | `0x7cb22c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x7cb22c` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x7cb22c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x7cb22c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x7cb22c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x7cb22c` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x6df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x7cb22c` | **PTRSUB** | `(unique, 0x1000111d, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x7cb22c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000111d, 8), (register, 0x40a0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1653 | `0x7cb230` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1654 | `0x7cb230` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 1655 | `0x7cb230` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 1656 | `0x7cb230` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(register, 0x4000, 8), (const, 0x88, 8)` | Pointer subtraction or struct field offset access |
| 1657 | `0x7cb234` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1658 | `0x7cb234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x7cb238` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (register, 0x4040, 4)` | Integer addition |
| 1660 | `0x7cb238` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1661 | `0x7cb238` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(register, 0x4048, 4), (unique, 0x47c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1662 | `0x7cb238` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(register, 0x4050, 4), (unique, 0x48000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1663 | `0x7cb238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1664 | `0x7cb238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1665 | `0x7cb238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1666 | `0x7cb238` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1667 | `0x7cb238` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1668 | `0x7cb238` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1669 | `0x7cb238` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1670 | `0x7cb238` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1671 | `0x7cb238` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1672 | `0x7cb23c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8)` | Integer addition |
| 1673 | `0x7cb240` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x23d00, 4), (register, 0x4048, 4)` | Integer addition |
| 1674 | `0x7cb244` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x23d00, 4)` | Sign-extend integer to a larger bit-width |
| 1675 | `0x7cb248` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 1676 | `0x7cb248` | **CBRANCH** | `` | `(ram, 0x7cb204, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1677 | `0x7cb24c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1678 | `0x7cb24c` | **INDIRECT** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x7cb24c` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1680 | `0x7cb24c` | **INDIRECT** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x7cb24c` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1682 | `0x7cb24c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x7cb24c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1684 | `0x7cb24c` | **INDIRECT** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x7cb24c` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1686 | `0x7cb24c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x7cb24c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1688 | `0x7cb24c` | **INDIRECT** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (const, 0x711, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x7cb24c` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1690 | `0x7cb24c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x81, 8)` | Pointer subtraction or struct field offset access |
| 1691 | `0x7cb250` | **MULTIEQUAL** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2), (ram, 0x986290, 2), (ram, 0x986290, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1692 | `0x7cb250` | **MULTIEQUAL** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2), (ram, 0x986292, 2), (ram, 0x986292, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1693 | `0x7cb250` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1694 | `0x7cb250` | **MULTIEQUAL** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1695 | `0x7cb250` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1696 | `0x7cb250` | **MULTIEQUAL** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1697 | `0x7cb274` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1698 | `0x7cb274` | **COPY** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2)` | Direct copy/assignment of a value |
| 1699 | `0x7cb274` | **COPY** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2)` | Direct copy/assignment of a value |
| 1700 | `0x7cb274` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1701 | `0x7cb274` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1702 | `0x7cb274` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1703 | `0x7cb274` | **COPY** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1)` | Direct copy/assignment of a value |
| 1704 | `0x7cb274` | **COPY** | `(ram, 0x986290, 2)` | `(ram, 0x986290, 2)` | Direct copy/assignment of a value |
| 1705 | `0x7cb274` | **COPY** | `(ram, 0x986292, 2)` | `(ram, 0x986292, 2)` | Direct copy/assignment of a value |
| 1706 | `0x7cb274` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1707 | `0x7cb274` | **COPY** | `(ram, 0xcc3bd0, 8)` | `(ram, 0xcc3bd0, 8)` | Direct copy/assignment of a value |
| 1708 | `0x7cb274` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1709 | `0x7cb274` | **COPY** | `(ram, 0xdcc31c, 1)` | `(ram, 0xdcc31c, 1)` | Direct copy/assignment of a value |
| 1710 | `0x7cb274` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESS | Floating-point less-than |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SUB | Integer subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| TRUNC | P-code operation |
| INT2FLOAT | P-code operation |
| FLOAT_NEG | Floating-point negation (unary minus) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SLESSEQUAL | Signed integer less-than-or-equal (<=) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar5 | (register, 0x4040, 8) | ? | — | 178 | 2016 | 1838 |
| uVar5 | (register, 0x4040, 8) | ? | — | 3410 | 3471 | 61 |
| uVar5 | (register, 0x4040, 8) | ? | — | 3471 | 3474 | 3 |
| uVar5 | (register, 0x4040, 8) | ? | — | 1911 | 3471 | 1560 |
| uVar5 | (register, 0x4040, 8) | ? | — | 638 | 3474 | 2836 |
| uVar5 | (register, 0x4040, 8) | ? | — | 941 | 10253 | 9312 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 316 | 9596 | 9280 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 432 | 462 | 30 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 477 | 9690 | 9213 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 893 | 9833 | 8940 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 904 | 9857 | 8953 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1201 | 10062 | 8861 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1209 | 10082 | 8873 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1503 | 10134 | 8631 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1511 | 10154 | 8643 |
| pbVar7 | (unique, 0x100017d6, 8) | ? | — | 3554 | 10236 | 6682 |
| pbVar7 | (unique, 0x100017de, 8) | ? | — | 3554 | 10237 | 6683 |
| pbVar7 | (unique, 0x100017e6, 8) | ? | — | 3821 | 10238 | 6417 |
| pbVar7 | (unique, 0x100017ee, 8) | ? | — | 3821 | 10239 | 6418 |
| pbVar7 | (register, 0x4048, 8) | ? | — | 218 | 3554 | 3336 |
| pbVar7 | (register, 0x4068, 8) | ? | — | 1980 | 3821 | 1841 |
| IVar6 | (unique, 0x47c00, 4) | ? | — | 396 | 7714 | 7318 |
| IVar6 | (unique, 0x48000, 4) | ? | — | 239 | 7714 | 7475 |
| IVar6 | (register, 0x4048, 4) | ? | — | 406 | 7714 | 7308 |
| IVar9 | (unique, 0x48000, 4) | ? | — | 399 | 7718 | 7319 |
| IVar9 | (unique, 0x48f00, 4) | ? | — | 244 | 7718 | 7474 |
| IVar9 | (register, 0x4050, 4) | ? | — | 406 | 7718 | 7312 |
| pRVar8 | (register, 0x4048, 8) | ? | — | 906 | 9849 | 8943 |
| pRVar8 | (register, 0x4048, 8) | ? | — | 1211 | 10074 | 8863 |
| pRVar8 | (register, 0x4048, 8) | ? | — | 1513 | 10146 | 8633 |
| iVar11 | (unique, 0x22f00, 4) | ? | — | 1915 | 7824 | 5909 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 2024 | 7688 | 5664 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 229 | 7688 | 7459 |
| iVar11 | (unique, 0x23d00, 4) | ? | — | 1999 | 7692 | 5693 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 1688 | 7915 | 6227 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 1769 | 7865 | 6096 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 1253 | 7915 | 6662 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 1541 | 7915 | 6374 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 1292 | 1333 | 41 |
| iVar11 | (register, 0x4040, 4) | ? | — | 7864 | 7865 | 1 |
| iVar11 | (register, 0x4040, 4) | ? | — | 1774 | 7865 | 6091 |
| iVar11 | (register, 0x4058, 4) | ? | — | 1999 | 7692 | 5693 |
| iVar11 | (register, 0x4058, 4) | ? | — | 246 | 7688 | 7442 |
| iVar11 | (register, 0x4058, 4) | ? | — | 229 | 7686 | 7457 |
| iVar11 | (register, 0x4058, 4) | ? | — | 7685 | 7686 | 1 |
| iVar11 | (register, 0x4058, 4) | ? | — | 7684 | 7685 | 1 |
| iVar11 | (register, 0x4058, 4) | ? | — | 7685 | 7692 | 7 |
| iVar11 | (register, 0x4058, 4) | ? | — | 7688 | 7689 | 1 |
| iVar11 | (register, 0x40a8, 4) | ? | — | 1038 | 7824 | 6786 |
| iVar11 | (register, 0x40a8, 4) | ? | — | 7824 | 7825 | 1 |
| uVar10 | (register, 0x4050, 8) | ? | — | 209 | 3625 | 3416 |
| uVar10 | (register, 0x4050, 8) | ? | — | 205 | 3625 | 3420 |
| uVar10 | (register, 0x4050, 8) | ? | — | 1967 | 10240 | 8273 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 923 | 10250 | 9327 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 1228 | 10255 | 9027 |
| pRVar1 | (unique, 0x23700, 8) | ? | — | 1530 | 10260 | 8730 |
| fVar3 | (unique, 0x48000, 4) | ? | — | 484 | 1954 | 1470 |
| fVar3 | (unique, 0x176400, 4) | ? | — | 1176 | 1177 | 1 |
| fVar3 | (unique, 0x176400, 4) | ? | — | 1478 | 1479 | 1 |
| fVar3 | (unique, 0x190f00, 4) | ? | — | 855 | 856 | 1 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2515 | 10208 | 7693 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2513 | 10226 | 7713 |
| pCVar2 | (unique, 0x100017b6, 8) | ? | — | 2513 | 10232 | 7719 |
| pCVar2 | (unique, 0x100017be, 8) | ? | — | 2513 | 10233 | 7720 |
| pCVar2 | (unique, 0x100017c6, 8) | ? | — | 2515 | 10234 | 7719 |
| pCVar2 | (unique, 0x100017ce, 8) | ? | — | 2515 | 10235 | 7720 |
| fVar29 | (register, 0x50a0, 4) | ? | — | 821 | 854 | 33 |
| fVar29 | (register, 0x50a0, 4) | ? | — | 1142 | 1175 | 33 |
| fVar29 | (register, 0x50a0, 4) | ? | — | 1444 | 1477 | 33 |
| uVar28 | (register, 0x5064, 4) | ? | — | 10231 | 10266 | 35 |
| fVar31 | (register, 0x50e0, 4) | ? | — | 833 | 858 | 25 |
| fVar31 | (register, 0x50e0, 4) | ? | — | 1154 | 1179 | 25 |
| fVar31 | (register, 0x50e0, 4) | ? | — | 1456 | 1481 | 25 |
| fVar30 | (register, 0x50c0, 4) | ? | — | 827 | 856 | 29 |
| fVar30 | (register, 0x50c0, 4) | ? | — | 1148 | 1177 | 29 |
| fVar30 | (register, 0x50c0, 4) | ? | — | 1450 | 1479 | 29 |
| RVar33 | (unique, 0x48000, 4) | ? | — | 336 | 1962 | 1626 |
| RVar33 | (register, 0x5160, 4) | ? | — | 897 | 7795 | 6898 |
| RVar33 | (register, 0x5160, 4) | ? | — | 780 | 7795 | 7015 |
| RVar33 | (register, 0x5160, 4) | ? | — | 797 | 7795 | 6998 |
| RVar33 | (register, 0x5160, 4) | ? | — | 1205 | 7846 | 6641 |
| RVar33 | (register, 0x5160, 4) | ? | — | 1094 | 7846 | 6752 |
| RVar33 | (register, 0x5160, 4) | ? | — | 1111 | 7846 | 6735 |
| RVar33 | (register, 0x5160, 4) | ? | — | 1507 | 7899 | 6392 |
| RVar33 | (register, 0x5160, 4) | ? | — | 1396 | 7899 | 6503 |
| RVar33 | (register, 0x5160, 4) | ? | — | 1413 | 7899 | 6486 |
| RVar32 | (unique, 0x47c00, 4) | ? | — | 333 | 1960 | 1627 |
| RVar32 | (register, 0x5140, 4) | ? | — | 899 | 7799 | 6900 |
| RVar32 | (register, 0x5140, 4) | ? | — | 785 | 7799 | 7014 |
| RVar32 | (register, 0x5140, 4) | ? | — | 802 | 7799 | 6997 |
| RVar32 | (register, 0x5140, 4) | ? | — | 1207 | 7850 | 6643 |
| RVar32 | (register, 0x5140, 4) | ? | — | 1099 | 7850 | 6751 |
| RVar32 | (register, 0x5140, 4) | ? | — | 1116 | 7850 | 6734 |
| RVar32 | (register, 0x5140, 4) | ? | — | 1509 | 7903 | 6394 |
| RVar32 | (register, 0x5140, 4) | ? | — | 1401 | 7903 | 6502 |
| RVar32 | (register, 0x5140, 4) | ? | — | 1418 | 7903 | 6485 |
| RVar34 | (unique, 0x48f00, 4) | ? | — | 343 | 1964 | 1621 |
| RVar34 | (register, 0x5180, 4) | ? | — | 895 | 7791 | 6896 |
| RVar34 | (register, 0x5180, 4) | ? | — | 775 | 7791 | 7016 |
| RVar34 | (register, 0x5180, 4) | ? | — | 792 | 7791 | 6999 |
| RVar34 | (register, 0x5180, 4) | ? | — | 1203 | 7842 | 6639 |
| RVar34 | (register, 0x5180, 4) | ? | — | 1089 | 7842 | 6753 |
| RVar34 | (register, 0x5180, 4) | ? | — | 1106 | 7842 | 6736 |
| RVar34 | (register, 0x5180, 4) | ? | — | 1505 | 7895 | 6390 |
| RVar34 | (register, 0x5180, 4) | ? | — | 1391 | 7895 | 6504 |
| RVar34 | (register, 0x5180, 4) | ? | — | 1408 | 7895 | 6487 |
| uVar21 | (register, 0x5020, 4) | ? | — | 10221 | 10265 | 44 |
| uVar20 | (register, 0x5020, 4) | ? | — | 10203 | 10243 | 40 |
| uVar23 | (register, 0x5024, 4) | ? | — | 10222 | 10267 | 45 |
| uVar22 | (register, 0x5024, 4) | ? | — | 10204 | 10245 | 41 |
| fVar25 | (unique, 0x48f00, 4) | ? | — | 491 | 1956 | 1465 |
| fVar25 | (unique, 0x176400, 4) | ? | — | 1178 | 1179 | 1 |
| fVar25 | (unique, 0x176400, 4) | ? | — | 1480 | 1481 | 1 |
| fVar25 | (unique, 0x190f00, 4) | ? | — | 857 | 858 | 1 |
| fVar25 | (register, 0x5060, 4) | ? | — | 851 | 857 | 6 |
| fVar25 | (register, 0x5060, 4) | ? | — | 1172 | 1178 | 6 |
| fVar25 | (register, 0x5060, 4) | ? | — | 1474 | 1480 | 6 |
| local_90 | (register, 0x5000, 4) | ? | — | 1354 | 8072 | 6718 |
| local_90 | (register, 0x5000, 4) | ? | — | 1053 | 8066 | 7013 |
| local_90 | (register, 0x5000, 4) | ? | — | 741 | 8060 | 7319 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8085 | 8103 | 18 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8054 | 8090 | 36 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8054 | 8055 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8055 | 8089 | 34 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8056 | 8089 | 33 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8089 | 8091 | 2 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8085 | 8091 | 6 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8057 | 8086 | 29 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8057 | 8058 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8058 | 8084 | 26 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8059 | 8084 | 25 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8084 | 8086 | 2 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8085 | 8103 | 18 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8101 | 8103 | 2 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 785 | 8100 | 7315 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8061 | 8097 | 36 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8063 | 8097 | 34 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8062 | 8097 | 35 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8064 | 8097 | 33 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8064 | 8065 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8065 | 8100 | 35 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8100 | 8101 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8098 | 8101 | 3 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1099 | 8096 | 6997 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8067 | 8093 | 26 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8069 | 8093 | 24 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8068 | 8093 | 25 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8070 | 8093 | 23 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8070 | 8071 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8071 | 8096 | 25 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8096 | 8098 | 2 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8094 | 8098 | 4 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 1401 | 8092 | 6691 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8073 | 8088 | 15 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8075 | 8088 | 13 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8074 | 8088 | 14 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8076 | 8088 | 12 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8076 | 8077 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8077 | 8092 | 15 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8092 | 8094 | 2 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8083 | 8094 | 11 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8078 | 8083 | 5 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8078 | 8080 | 2 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8079 | 8080 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8080 | 8081 | 1 |
| local_90 | (stack, 0xffffffffffffff78, 4) | ? | — | 8081 | 8083 | 2 |
| uVar24 | (register, 0x5060, 4) | ? | — | 10212 | 10242 | 30 |
| uVar27 | (register, 0x5064, 4) | ? | — | 10213 | 10244 | 31 |
| uVar26 | (register, 0x5060, 4) | ? | — | 10230 | 10264 | 34 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 1922 | 7827 | 5905 |
| iVar13 | (unique, 0x22f00, 4) | ? | — | 1889 | 7875 | 5986 |
| iVar13 | (unique, 0x23d00, 4) | ? | — | 2006 | 7695 | 5689 |
| iVar13 | (unique, 0x48000, 4) | ? | — | 1681 | 7938 | 6257 |
| iVar13 | (unique, 0x48000, 4) | ? | — | 1764 | 7939 | 6175 |
| iVar13 | (register, 0x4050, 4) | ? | — | 7938 | 7939 | 1 |
| iVar13 | (register, 0x4050, 4) | ? | — | 1774 | 7939 | 6165 |
| iVar13 | (register, 0x4060, 4) | ? | — | 2006 | 7695 | 5689 |
| iVar13 | (register, 0x4060, 4) | ? | — | 7694 | 7695 | 1 |
| iVar13 | (register, 0x40a8, 4) | ? | — | 1340 | 7875 | 6535 |
| iVar13 | (register, 0x40a8, 4) | ? | — | 7875 | 7876 | 1 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 1161 | 7827 | 6666 |
| iVar13 | (register, 0x40b0, 4) | ? | — | 7827 | 7828 | 1 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 912 | 923 | 11 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1217 | 1228 | 11 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1519 | 1530 | 11 |
| pCVar12 | (register, 0x4058, 8) | ? | — | 341 | 9558 | 9217 |
| pCVar12 | (register, 0x4060, 8) | ? | — | 489 | 9652 | 9163 |
| this | (register, 0x4000, 8) | ? | — | 9511 | 10217 | 706 |
| uVar15 | (unique, 0x100017f6, 8) | ? | — | 3874 | 10240 | 6366 |
| uVar15 | (register, 0x4070, 8) | ? | — | 1987 | 3874 | 1887 |
| uVar15 | (register, 0x4070, 8) | ? | — | 1987 | 3874 | 1887 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 380 | 4048 | 3668 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 945 | 4053 | 3108 |
| lVar14 | (unique, 0x23700, 8) | ? | — | 1781 | 3996 | 2215 |
| lVar14 | (register, 0x4060, 8) | ? | — | 221 | 3773 | 3552 |
| lVar14 | (register, 0x4060, 8) | ? | — | 209 | 3773 | 3564 |
| lVar14 | (register, 0x4060, 8) | ? | — | 221 | 3773 | 3552 |
| lVar14 | (register, 0x40a0, 8) | ? | — | 1781 | 9997 | 8216 |
| lVar14 | (register, 0x40a0, 8) | ? | — | 1714 | 3996 | 2282 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 380 | 9616 | 9236 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 303 | 4048 | 3745 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 945 | 9871 | 8926 |
| lVar14 | (register, 0x40a8, 8) | ? | — | 679 | 4053 | 3374 |
| iVar17 | (unique, 0x22f00, 4) | ? | — | 1896 | 7878 | 5982 |
| iVar17 | (register, 0x40b0, 4) | ? | — | 1463 | 7878 | 6415 |
| iVar17 | (register, 0x40b0, 4) | ? | — | 7878 | 7879 | 1 |
| iVar16 | (unique, 0x22f00, 4) | ? | — | 559 | 7743 | 7184 |
| iVar16 | (unique, 0x47c00, 4) | ? | — | 1678 | 7932 | 6254 |
| iVar16 | (unique, 0x47c00, 4) | ? | — | 1761 | 7933 | 6172 |
| iVar16 | (unique, 0x48f00, 4) | ? | — | 7815 | 7868 | 53 |
| iVar16 | (unique, 0x48f00, 4) | ? | — | 1884 | 7815 | 5931 |
| iVar16 | (unique, 0x48f00, 4) | ? | — | 961 | 7868 | 6907 |
| iVar16 | (unique, 0x48f00, 4) | ? | — | 1239 | 7868 | 6629 |
| iVar16 | (unique, 0x4cd00, 4) | ? | — | 177 | 246 | 69 |
| iVar16 | (register, 0x4048, 4) | ? | — | 1333 | 7815 | 6482 |
| iVar16 | (register, 0x4048, 4) | ? | — | 7932 | 7933 | 1 |
| iVar16 | (register, 0x4048, 4) | ? | — | 1788 | 7933 | 6145 |
| iVar16 | (register, 0x40a8, 4) | ? | — | 453 | 7743 | 7290 |
| iVar16 | (register, 0x40a8, 4) | ? | — | 7742 | 7743 | 1 |
| fVar19 | (unique, 0x47c00, 4) | ? | — | 481 | 1952 | 1471 |
| fVar19 | (unique, 0x176400, 4) | ? | — | 1174 | 1175 | 1 |
| fVar19 | (unique, 0x176400, 4) | ? | — | 1476 | 1477 | 1 |
| fVar19 | (unique, 0x190f00, 4) | ? | — | 853 | 854 | 1 |
| fVar19 | (register, 0x5000, 4) | ? | — | 109 | 130 | 21 |
| fVar19 | (register, 0x5000, 4) | ? | — | 639 | 4169 | 3530 |
| fVar19 | (register, 0x5000, 4) | ? | — | 630 | 4169 | 3539 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1944 | 4169 | 2225 |
| fVar19 | (register, 0x5000, 4) | ? | — | 618 | 630 | 12 |
| fVar19 | (register, 0x5000, 4) | ? | — | 1609 | 1630 | 21 |
| ppCVar18 | (register, 0x40b8, 8) | ? | — | 1132 | 9904 | 8772 |
| ppCVar18 | (register, 0x40b8, 8) | ? | — | 1434 | 9951 | 8517 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEscalator * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar5 | (register, 0x4040, 8) | 0x7caf20 | SUBPIECE@0x7caf2c |
| uVar5 | (register, 0x4040, 8) | 0x7caee8 | MULTIEQUAL@0x7caf20 |
| pbVar7 | (register, 0x4048, 8) | 0x7cabd0 | PTRADD@0x7cabd0, LOAD@0x7cabd0 |
| pbVar7 | (register, 0x4068, 8) | 0x7cab94 | PTRADD@0x7cab94, PTRADD@0x7cab98, LOAD@0x7cab98 |
| IVar6 | (register, 0x4048, 4) | 0x7caca8 | INT_ADD@0x7caca8 |
| IVar9 | (register, 0x4050, 4) | 0x7caca8 | INT_ADD@0x7caca8 |
| iVar11 | (unique, 0x48f00, 4) | 0x7cb178 | INT_ADD@0x7cb1e0, MULTIEQUAL@0x7cb204 |
| iVar11 | (register, 0x4040, 4) | 0x7cb204 | MULTIEQUAL@0x7cb238 |
| iVar11 | (register, 0x4040, 4) | 0x7cb238 | MULTIEQUAL@0x7cb204, INT_ADD@0x7cb238 |
| iVar11 | (register, 0x4058, 4) | 0x7cab94 | INT_ADD@0x7cabb0 |
| iVar11 | (register, 0x4058, 4) | 0x7cabe8 | INT_SUB@0x7cabf0 |
| iVar11 | (register, 0x4058, 4) | 0x7cabd0 | INT_ADD@0x7cabe0 |
| iVar11 | (register, 0x4058, 4) | 0x7cabc8 | MULTIEQUAL@0x7cabd0 |
| iVar11 | (register, 0x40a8, 4) | 0x7caf20 | INT_ADD@0x7caf2c, INT_SLESSEQUAL@0x7cb028, INT_ADD@0x7caf18 |
| uVar10 | (register, 0x4050, 8) | 0x7cabc8 | INT_SUB@0x7cabc8, PTRADD@0x7cabcc |
| pCVar2 | (unique, 0x3b500, 8) | 0x7cab08 | PTRSUB@0x7cab0c, PTRSUB@0x7cab10, PTRSUB@0x7cab10 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7cb198 | PTRSUB@0x7cb19c, PTRSUB@0x7cb1a0, PTRSUB@0x7cb1a0 |
| RVar33 | (register, 0x5160, 4) | 0x7cae30 | STORE@0x7cae94 |
| RVar33 | (register, 0x5160, 4) | 0x7caf78 | STORE@0x7cafdc |
| RVar33 | (register, 0x5160, 4) | 0x7cb0c4 | STORE@0x7cb128 |
| RVar32 | (register, 0x5140, 4) | 0x7cae30 | STORE@0x7cae98 |
| RVar32 | (register, 0x5140, 4) | 0x7caf78 | STORE@0x7cafe0 |
| RVar32 | (register, 0x5140, 4) | 0x7cb0c4 | STORE@0x7cb12c |
| RVar34 | (register, 0x5180, 4) | 0x7cae30 | STORE@0x7cae94 |
| RVar34 | (register, 0x5180, 4) | 0x7caf78 | STORE@0x7cafdc |
| RVar34 | (register, 0x5180, 4) | 0x7cb0c4 | STORE@0x7cb128 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x7cac30 | INDIRECT@0x7cac34 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x7cac94 | MULTIEQUAL@0x7cac30, MULTIEQUAL@0x7caca8 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x7caca8 | MULTIEQUAL@0x7cacc4, MULTIEQUAL@0x7cad64 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x7cacc4 | INDIRECT@0x7cacc8 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x7cad50 | MULTIEQUAL@0x7cacc4, MULTIEQUAL@0x7cad64 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x7cad64 | MULTIEQUAL@0x7cad6c |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x7cad6c | MULTIEQUAL@0x7caee8 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x7caec8 | INDIRECT@0x7caecc |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x7caed8 | MULTIEQUAL@0x7caee8 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x7caee8 | MULTIEQUAL@0x7cb02c |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x7cb010 | INDIRECT@0x7cb014 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x7cb020 | MULTIEQUAL@0x7cb02c |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x7cb02c | MULTIEQUAL@0x7cb178 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x7cb15c | INDIRECT@0x7cb160 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x7cb16c | MULTIEQUAL@0x7cb178 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x7cb178 | MULTIEQUAL@0x7cb204 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x7cb204 | INDIRECT@0x7cb20c, MULTIEQUAL@0x7cb238 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x7cb228 | MULTIEQUAL@0x7cb238 |
| local_90 | (stack, 0xffffffffffffff78, 4) | 0x7cb238 | MULTIEQUAL@0x7cb204 |
| iVar13 | (register, 0x4050, 4) | 0x7cb204 | MULTIEQUAL@0x7cb238 |
| iVar13 | (register, 0x4050, 4) | 0x7cb238 | MULTIEQUAL@0x7cb204, INT_ADD@0x7cb238 |
| iVar13 | (register, 0x4060, 4) | 0x7cab94 | INT_ADD@0x7cabb4 |
| iVar13 | (register, 0x40a8, 4) | 0x7cb064 | INT_ADD@0x7cb078, INT_SLESSEQUAL@0x7cb174, INT_ADD@0x7cb05c |
| iVar13 | (register, 0x40b0, 4) | 0x7caf20 | INT2FLOAT@0x7caf94, INT_ADD@0x7caf1c |
| uVar15 | (register, 0x4070, 8) | 0x7cab94 | INT_SUB@0x7cab9c |
| lVar14 | (register, 0x4060, 8) | 0x7cabd0 | INT_ADD@0x7cabd4 |
| lVar14 | (register, 0x40a0, 8) | 0x7cb204 | PTRADD@0x7cb204, PTRADD@0x7cb214, PTRADD@0x7cb22c, INT_ADD@0x7cb23c |
| lVar14 | (register, 0x40a8, 8) | 0x7cac30 | PTRADD@0x7cac48, PTRADD@0x7cac84, PTRADD@0x7cac8c, INT_ADD@0x7cac98 |
| lVar14 | (register, 0x40a8, 8) | 0x7cade0 | PTRADD@0x7cae30, SUBPIECE@0x7cae48, PTRADD@0x7cae6c, PTRADD@0x7cae78, PTRADD@0x7cae84, ... |
| iVar17 | (register, 0x40b0, 4) | 0x7cb064 | INT2FLOAT@0x7cb0e0, INT_ADD@0x7cb060 |
| iVar16 | (unique, 0x48f00, 4) | 0x7cb02c | MULTIEQUAL@0x7cb064 |
| iVar16 | (register, 0x4048, 4) | 0x7cb064 | INT_ADD@0x7cb074 |
| iVar16 | (register, 0x4048, 4) | 0x7cb204 | MULTIEQUAL@0x7cb238 |
| iVar16 | (register, 0x4048, 4) | 0x7cb238 | MULTIEQUAL@0x7cb204, INT_ADD@0x7cb240 |
| iVar16 | (register, 0x40a8, 4) | 0x7cacc4 | INT_ADD@0x7cace4, INT_ADD@0x7cacf0, INT_ADD@0x7cad34, INT_ADD@0x7cad44, INT_ADD@0x7cad54 |
| fVar19 | (register, 0x5000, 4) | 0x7cada8 | TRUNC@0x7cadac, FLOAT_SUB@0x7cadb4 |

### SSA Def-Use Graph

Nodes: 231 | Edges: 734

## Decompiler AST

Nodes: 3508 | Edges: 3507

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7caab4 | — |
| block_1 | BlockNode | B1 | 0x7caae8 | — |
| block_2 | BlockNode | B2 | 0x7cab08 | — |
| block_3 | BlockNode | B3 | 0x7cab08 | — |
| block_4 | BlockNode | B4 | 0x7cab44 | — |
| block_5 | BlockNode | B5 | 0x7cab74 | — |
| block_6 | BlockNode | B6 | 0x7cab5c | — |
| block_7 | BlockNode | B7 | 0x7cab7c | — |
| block_8 | BlockNode | B8 | 0x7cab88 | — |
| block_9 | BlockNode | B9 | 0x7cab94 | — |
| block_10 | BlockNode | B10 | 0x7cabbc | — |
| block_11 | BlockNode | B11 | 0x7cab68 | — |
| block_12 | BlockNode | B12 | 0x7cabc8 | — |
| block_13 | BlockNode | B13 | 0x7cabd0 | — |
| block_14 | BlockNode | B14 | 0x7cabe8 | — |
| block_15 | BlockNode | B15 | 0x7cac08 | — |
| block_16 | BlockNode | B16 | 0x7cac1c | — |
| block_17 | BlockNode | B17 | 0x7cac30 | — |
| block_18 | BlockNode | B18 | 0x7cac50 | — |
| block_19 | BlockNode | B19 | 0x7cac78 | — |
| block_20 | BlockNode | B20 | 0x7cac60 | — |
| block_21 | BlockNode | B21 | 0x7cac80 | — |
| block_22 | BlockNode | B22 | 0x7cac94 | — |
| block_23 | BlockNode | B23 | 0x7caca4 | — |
| block_24 | BlockNode | B24 | 0x7caca8 | — |
| block_25 | BlockNode | B25 | 0x7cacb4 | — |
| block_26 | BlockNode | B26 | 0x7cacc4 | — |
| block_27 | BlockNode | B27 | 0x7cacfc | — |
| block_28 | BlockNode | B28 | 0x7cad24 | — |
| block_29 | BlockNode | B29 | 0x7cad0c | — |
| block_30 | BlockNode | B30 | 0x7cad2c | — |
| block_31 | BlockNode | B31 | 0x7cad50 | — |
| block_32 | BlockNode | B32 | 0x7cad64 | — |
| block_33 | BlockNode | B33 | 0x7cb250 | — |
| block_34 | BlockNode | B34 | 0x7cad6c | — |
| block_35 | BlockNode | B35 | 0x7cada4 | — |
| block_36 | BlockNode | B36 | 0x7cad90 | — |
| block_37 | BlockNode | B37 | 0x7cada8 | — |
| block_38 | BlockNode | B38 | 0x7cadc4 | — |
| block_39 | BlockNode | B39 | 0x7cade0 | — |
| block_40 | BlockNode | B40 | 0x7cae24 | — |
| block_41 | BlockNode | B41 | 0x7cae30 | — |
| block_42 | BlockNode | B42 | 0x7cae38 | — |
| block_43 | BlockNode | B43 | 0x7caea8 | — |
| block_44 | BlockNode | B44 | 0x7caec0 | — |
| block_45 | BlockNode | B45 | 0x7caeb8 | — |
| block_46 | BlockNode | B46 | 0x7caec8 | — |
| block_47 | BlockNode | B47 | 0x7caed8 | — |
| block_48 | BlockNode | B48 | 0x7caee8 | — |
| block_49 | BlockNode | B49 | 0x7caef4 | — |
| block_50 | BlockNode | B50 | 0x7caf20 | — |
| block_51 | BlockNode | B51 | 0x7caf6c | — |
| block_52 | BlockNode | B52 | 0x7caf78 | — |
| block_53 | BlockNode | B53 | 0x7caf84 | — |
| block_54 | BlockNode | B54 | 0x7caff0 | — |
| block_55 | BlockNode | B55 | 0x7cb008 | — |
| block_56 | BlockNode | B56 | 0x7cb000 | — |
| block_57 | BlockNode | B57 | 0x7cb010 | — |
| block_58 | BlockNode | B58 | 0x7cb020 | — |
| block_59 | BlockNode | B59 | 0x7caf14 | — |
| block_60 | BlockNode | B60 | 0x7cb02c | — |
| block_61 | BlockNode | B61 | 0x7cb038 | — |
| block_62 | BlockNode | B62 | 0x7cb064 | — |
| block_63 | BlockNode | B63 | 0x7cb0b8 | — |
| block_64 | BlockNode | B64 | 0x7cb0c4 | — |
| block_65 | BlockNode | B65 | 0x7cb0d0 | — |
| block_66 | BlockNode | B66 | 0x7cb13c | — |
| block_67 | BlockNode | B67 | 0x7cb154 | — |
| block_68 | BlockNode | B68 | 0x7cb14c | — |
| block_69 | BlockNode | B69 | 0x7cb15c | — |
| block_70 | BlockNode | B70 | 0x7cb16c | — |
| block_71 | BlockNode | B71 | 0x7cb058 | — |
| block_72 | BlockNode | B72 | 0x7cb178 | — |
| block_73 | BlockNode | B73 | 0x7cb198 | — |
| block_74 | BlockNode | B74 | 0x7cb198 | — |
| block_75 | BlockNode | B75 | 0x7cb1d4 | — |
| block_76 | BlockNode | B76 | 0x7cb1dc | — |
| block_77 | BlockNode | B77 | 0x7cb1f0 | — |
| block_78 | BlockNode | B78 | 0x7cb204 | — |
| block_79 | BlockNode | B79 | 0x7cb20c | — |
| block_80 | BlockNode | B80 | 0x7cb21c | — |
| block_81 | BlockNode | B81 | 0x7cb228 | — |
| block_82 | BlockNode | B82 | 0x7cb238 | — |
| block_83 | BlockNode | B83 | 0x7cb24c | — |
| block_84 | BlockNode | B84 | 0x7cb250 | — |
| stmt_0 | StmtNode | assignment | 0x7caab4 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7caab4 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7caab4 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7caae0 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7caae0 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x81, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7caae4 | 5 |
| expr_11 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x7caae4 | 6 |
| expr_13 | ExprNode | None (ram, 0x7cad6c, 1), (unique, 0x31300, 1) | — | — |
| stmt_14 | StmtNode | load | 0x7caaf0 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10001155, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7caaf0 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7caaf0 | 9 |
| expr_19 | ExprNode | (unique, 0x1000020d, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7caaf0 | 10 |
| expr_21 | ExprNode | (unique, 0x10001155, 8) (unique, 0x1000020d, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7caaf4 | 11 |
| expr_23 | ExprNode | (unique, 0x100016f6, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7caaf4 | 12 |
| expr_25 | ExprNode | (unique, 0x100016fe, 8) (unique, 0x100016f6, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7caaf4 | 13 |
| expr_27 | ExprNode | (unique, 0x10001706, 8) (unique, 0x100016fe, 8), (const, 0x4, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7caaf4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000170e, 8) (register, 0x4000, 8), (const, 0x98, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7caaf4 | 15 |
| expr_31 | ExprNode | (unique, 0x10001716, 8) (unique, 0x1000170e, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7caaf4 | 16 |
| expr_33 | ExprNode | (unique, 0x1000171e, 8) (unique, 0x10001716, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x7caaf4 | 17 |
| expr_35 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10001706, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7caaf4 | 18 |
| expr_37 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x1000171e, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7caafc | 19 |
| expr_39 | ExprNode | (unique, 0x100001d5, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7caafc | 20 |
| expr_41 | ExprNode | (unique, 0x1000023d, 8) (unique, 0x100001d5, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7caafc | 21 |
| expr_43 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000023d, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7cab00 | 22 |
| expr_45 | ExprNode | (unique, 0x23700, 8) (ram, 0xcba8e8, 8), (const, 0x30, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7cab04 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (ram, 0xcba8e8, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | branch | 0x7cab08 | 24 |
| expr_49 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x7cab08 | 25 |
| expr_51 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100017c6, 8), (unique, 0x100017ce, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7cab08 | 26 |
| expr_53 | ExprNode | (unique, 0x100017c6, 8) (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7cab08 | 27 |
| expr_55 | ExprNode | (unique, 0x100017ce, 8) (unique, 0x100017fe, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7cab08 | 28 |
| expr_57 | ExprNode | (unique, 0x100017fe, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | load | 0x7cab0c | 29 |
| expr_59 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100016d5, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7cab0c | 30 |
| expr_61 | ExprNode | (unique, 0x1000115d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7cab0c | 31 |
| expr_63 | ExprNode | (unique, 0x1000168d, 8) (unique, 0x1000115d, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x7cab0c | 32 |
| expr_65 | ExprNode | (unique, 0x100016d5, 8) (unique, 0x1000168d, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7cab10 | 33 |
| expr_67 | ExprNode | (unique, 0x10001726, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7cab10 | 34 |
| expr_69 | ExprNode | (unique, 0x1000172e, 8) (unique, 0x10001726, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x7cab10 | 35 |
| expr_71 | ExprNode | (unique, 0x10001736, 8) (unique, 0x1000172e, 8), (const, 0x4, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7cab10 | 36 |
| expr_73 | ExprNode | (unique, 0x1000173e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7cab10 | 37 |
| expr_75 | ExprNode | (unique, 0x10001746, 8) (unique, 0x1000173e, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7cab10 | 38 |
| expr_77 | ExprNode | (unique, 0x1000174e, 8) (unique, 0x10001746, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x7cab10 | 39 |
| expr_79 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10001736, 8) | — | — |
| stmt_80 | StmtNode | load | 0x7cab10 | 40 |
| expr_81 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x1000174e, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7cab14 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7cab18 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (unique, 0x10001806, 4), (unique, 0x1000180a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x7cab18 | 43 |
| expr_87 | ExprNode | (register, 0x5024, 4) (unique, 0x1000180e, 4), (unique, 0x10001812, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7cab18 | 44 |
| expr_89 | ExprNode | (unique, 0x10001806, 4) (register, 0x5060, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x7cab18 | 45 |
| expr_91 | ExprNode | (unique, 0x1000180a, 4) (register, 0x5020, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x7cab18 | 46 |
| expr_93 | ExprNode | (unique, 0x1000180e, 4) (register, 0x5064, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7cab18 | 47 |
| expr_95 | ExprNode | (unique, 0x10001812, 4) (register, 0x5024, 4) | — | — |
| stmt_96 | StmtNode | load | 0x7cab1c | 48 |
| expr_97 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7cab1c | 49 |
| expr_99 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa4, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7cab20 | 50 |
| expr_101 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x7cab20 | 51 |
| expr_103 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (register, 0x5024, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x7cab24 | 52 |
| expr_105 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x7cab24 | 53 |
| expr_107 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x7cab2c | 54 |
| expr_109 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5024, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x7cab34 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x7cab38 | 56 |
| expr_113 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (const, 0x41a00000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7cab3c | 57 |
| expr_115 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x7cab40 | 58 |
| expr_117 | ExprNode | None (ram, 0x7cad64, 1), (register, 0x100, 1) | — | — |
| stmt_118 | StmtNode | load | 0x7cab50 | 59 |
| expr_119 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7cab50 | 60 |
| expr_121 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x7cab50 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3bd0, 8), (const, 0x10, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7cab58 | 62 |
| expr_125 | ExprNode | (unique, 0x2400, 1) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x7cab58 | 63 |
| expr_127 | ExprNode | None (ram, 0x7cab74, 1), (unique, 0x2400, 1) | — | — |
| stmt_128 | StmtNode | load | 0x7cab5c | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7cab5c | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3bd0, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7cab60 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x4cd00, 4), (const, 0x1, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x7cab64 | 67 |
| expr_135 | ExprNode | None (ram, 0x7cab7c, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x7cab68 | 68 |
| expr_137 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7cab6c | 69 |
| expr_139 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_140 | StmtNode | branch | 0x7cab70 | 70 |
| expr_141 | ExprNode | None (ram, 0x7cabc8, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x7cab74 | 71 |
| expr_143 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_144 | StmtNode | branch | 0x7cab78 | 72 |
| expr_145 | ExprNode | None (ram, 0x7cabe8, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x7cab7c | 73 |
| expr_147 | ExprNode | (register, 0x4058, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x7cab80 | 74 |
| expr_149 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7cab84 | 75 |
| expr_151 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x7cab84 | 76 |
| expr_153 | ExprNode | None (ram, 0x7cabc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x7cab88 | 77 |
| expr_155 | ExprNode | (register, 0x4060, 4) (const, 0x0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x7cab8c | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7cab90 | 79 |
| expr_159 | ExprNode | (unique, 0x100017e6, 8) (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7cab90 | 80 |
| expr_161 | ExprNode | (unique, 0x100017f6, 8) (register, 0x4050, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7cab94 | 81 |
| expr_163 | ExprNode | (unique, 0xcb00, 8) (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_164 | StmtNode | load | 0x7cab94 | 82 |
| expr_165 | ExprNode | (unique, 0x4d400, 1) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7cab94 | 83 |
| expr_167 | ExprNode | (register, 0x4068, 8) (unique, 0x100017e6, 8), (unique, 0x100017ee, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7cab94 | 84 |
| expr_169 | ExprNode | (register, 0x4070, 8) (unique, 0x100017f6, 8), (register, 0x4070, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7cab94 | 85 |
| expr_171 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x23d00, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x7cab94 | 86 |
| expr_173 | ExprNode | (register, 0x4060, 4) (register, 0x4060, 4), (unique, 0x23d00, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x7cab98 | 87 |
| expr_175 | ExprNode | (register, 0x4068, 8) (register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_176 | StmtNode | load | 0x7cab98 | 88 |
| expr_177 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4068, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7cab9c | 89 |
| expr_179 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (const, 0x2, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7caba0 | 90 |
| expr_181 | ExprNode | (unique, 0x100001af, 1) (unique, 0x4d400, 1), (const, 0x7, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x7caba4 | 91 |
| expr_183 | ExprNode | (unique, 0x100001b0, 1) (unique, 0x49f00, 1), (const, 0x7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x7caba8 | 92 |
| expr_185 | ExprNode | (unique, 0x3f800, 4) (unique, 0x1000011d, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x7caba8 | 93 |
| expr_187 | ExprNode | (unique, 0x1000011d, 4) (unique, 0x100001af, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x7cabac | 94 |
| expr_189 | ExprNode | (unique, 0x3f800, 4) (unique, 0x10000125, 4), (const, 0x1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x7cabac | 95 |
| expr_191 | ExprNode | (unique, 0x10000125, 4) (unique, 0x100001b0, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7cabb0 | 96 |
| expr_193 | ExprNode | (unique, 0x23d00, 4) (register, 0x4058, 4), (unique, 0x3f800, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x7cabb4 | 97 |
| expr_195 | ExprNode | (unique, 0x23d00, 4) (register, 0x4060, 4), (unique, 0x3f800, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x7cabb8 | 98 |
| expr_197 | ExprNode | (unique, 0x31400, 1) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x7cabb8 | 99 |
| expr_199 | ExprNode | None (ram, 0x7cab94, 1), (unique, 0x31400, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x7cabb8 | 100 |
| expr_201 | ExprNode | (unique, 0x100017ee, 8) (register, 0x4068, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7cabbc | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7cabc0 | 102 |
| expr_205 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x7cabc4 | 103 |
| expr_207 | ExprNode | None (ram, 0x7cabe8, 1), (register, 0x108, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7cabc8 | 104 |
| expr_209 | ExprNode | (register, 0x4060, 8) (register, 0x4040, 8), (register, 0x4050, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7cabc8 | 105 |
| expr_211 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8), (register... | — | — |
| stmt_212 | StmtNode | assignment | 0x7cabc8 | 106 |
| expr_213 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (register, 0x4058, 4), (unique, ... | — | — |
| stmt_214 | StmtNode | assignment | 0x7cabcc | 107 |
| expr_215 | ExprNode | (unique, 0x24100, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x... | — | — |
| stmt_216 | StmtNode | assignment | 0x7cabcc | 108 |
| expr_217 | ExprNode | (unique, 0x100017d6, 8) (unique, 0x24100, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7cabd0 | 109 |
| expr_219 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_220 | StmtNode | load | 0x7cabd0 | 110 |
| expr_221 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x4048, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7cabd0 | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (unique, 0x100017d6, 8), (unique, 0x100017de, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7cabd0 | 112 |
| expr_225 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7cabd0 | 113 |
| expr_227 | ExprNode | (register, 0x4058, 4) (register, 0x4058, 4), (unique, 0x23d00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7cabd4 | 114 |
| expr_229 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7cabd8 | 115 |
| expr_231 | ExprNode | (unique, 0x100001b1, 1) (unique, 0x49f00, 1), (const, 0x7, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7cabdc | 116 |
| expr_233 | ExprNode | (unique, 0x3f800, 4) (unique, 0x1000014d, 4), (const, 0x1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7cabdc | 117 |
| expr_235 | ExprNode | (unique, 0x1000014d, 4) (unique, 0x100001b1, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x7cabe0 | 118 |
| expr_237 | ExprNode | (unique, 0x23d00, 4) (register, 0x4058, 4), (unique, 0x3f800, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7cabe4 | 119 |
| expr_239 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | branch | 0x7cabe4 | 120 |
| expr_241 | ExprNode | None (ram, 0x7cabd0, 1), (unique, 0x31400, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7cabe4 | 121 |
| expr_243 | ExprNode | (unique, 0x100017de, 8) (register, 0x4048, 8) | — | — |
| stmt_244 | StmtNode | load | 0x7cabe8 | 122 |
| expr_245 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_246 | StmtNode | load | 0x7cabe8 | 123 |
| expr_247 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7cabe8 | 124 |
| expr_249 | ExprNode | (register, 0x4058, 4) (unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, ... | — | — |
| stmt_250 | StmtNode | assignment | 0x7cabe8 | 125 |
| expr_251 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7cabe8 | 126 |
| expr_253 | ExprNode | (unique, 0x47f00, 8) (register, 0x4000, 8), (const, 0x88, 8) | — | — |
| stmt_254 | StmtNode | load | 0x7cabec | 127 |
| expr_255 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7cabec | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7cabf0 | 129 |
| expr_259 | ExprNode | (unique, 0x79a00, 4) (unique, 0x4cd00, 4), (register, 0x4058, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7cabf4 | 130 |
| expr_261 | ExprNode | (unique, 0x23d00, 4) (unique, 0x47c00, 4), (unique, 0x48000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x7cabf8 | 131 |
| expr_263 | ExprNode | (unique, 0x23d00, 4) (unique, 0x23d00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7cabfc | 132 |
| expr_265 | ExprNode | (unique, 0x22f00, 4) (unique, 0x23d00, 4), (const, 0xa, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7cac04 | 133 |
| expr_267 | ExprNode | (unique, 0x2b00, 1) (unique, 0x22f00, 4), (unique, 0x79a00, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x7cac04 | 134 |
| expr_269 | ExprNode | None (ram, 0x7cad64, 1), (unique, 0x2b00, 1) | — | — |
| stmt_270 | StmtNode | store | 0x7cac10 | 135 |
| expr_271 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x7cac10 | 136 |
| expr_273 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x126, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7cac10 | 137 |
| expr_275 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0x126, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7cac10 | 138 |
| expr_277 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x126, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7cac10 | 139 |
| expr_279 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x126, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7cac10 | 140 |
| expr_281 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x126, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7cac10 | 141 |
| expr_283 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (const, 0x126, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7cac10 | 142 |
| expr_285 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x81, 8) | — | — |
| stmt_286 | StmtNode | store | 0x7cac14 | 143 |
| expr_287 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7cac14 | 144 |
| expr_289 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x129, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7cac14 | 145 |
| expr_291 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0x129, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7cac14 | 146 |
| expr_293 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x129, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7cac14 | 147 |
| expr_295 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x129, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7cac14 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x129, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7cac14 | 149 |
| expr_299 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (const, 0x129, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7cac14 | 150 |
| expr_301 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xa8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7cac18 | 151 |
| expr_303 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (unique, 0x47c00, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x7cac18 | 152 |
| expr_305 | ExprNode | None (ram, 0x7caca8, 1), (unique, 0x2400, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x7cac24 | 153 |
| expr_307 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7cac30 | 154 |
| expr_309 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7cac30 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x7cac30 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x7cac30 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x7cac30 | 158 |
| expr_317 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (ram, 0x986290, 2) | — | — |
| stmt_318 | StmtNode | assignment | 0x7cac30 | 159 |
| expr_319 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (ram, 0x986292, 2) | — | — |
| stmt_320 | StmtNode | assignment | 0x7cac30 | 160 |
| expr_321 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7cac30 | 161 |
| expr_323 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7cac30 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x7cac30 | 163 |
| expr_327 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | — | — |
| stmt_328 | StmtNode | call | 0x7cac34 | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (ram, 0x31d390, 8), (const, 0x1f8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7cac34 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x13c, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7cac34 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x13c, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7cac34 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x13c, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7cac34 | 168 |
| expr_337 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x13c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x7cac34 | 169 |
| expr_339 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0x13c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x7cac34 | 170 |
| expr_341 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x13c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x7cac34 | 171 |
| expr_343 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x13c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7cac34 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x13c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7cac34 | 173 |
| expr_347 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (const, 0x13c, 4) | — | — |
| stmt_348 | StmtNode | call | 0x7cac44 | 174 |
| expr_349 | ExprNode | None (ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (const... | — | — |
| stmt_350 | StmtNode | assignment | 0x7cac44 | 175 |
| expr_351 | ExprNode | (register, 0x4008, 4) (ram, 0x986290, 2) | — | — |
| stmt_352 | StmtNode | assignment | 0x7cac44 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x143, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7cac44 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x143, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7cac44 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x143, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7cac44 | 179 |
| expr_359 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x143, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7cac44 | 180 |
| expr_361 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0x143, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7cac44 | 181 |
| expr_363 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x143, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x7cac44 | 182 |
| expr_365 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x143, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x7cac44 | 183 |
| expr_367 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x143, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x7cac44 | 184 |
| expr_369 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (const, 0x143, 4) | — | — |
| stmt_370 | StmtNode | store | 0x7cac48 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7cac48 | 186 |
| expr_373 | ExprNode | (ram, 0x986290, 2) (ram, 0x986290, 2), (const, 0x149, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x7cac48 | 187 |
| expr_375 | ExprNode | (ram, 0x986292, 2) (ram, 0x986292, 2), (const, 0x149, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x7cac48 | 188 |
| expr_377 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x149, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x7cac48 | 189 |
| expr_379 | ExprNode | (ram, 0xcc3bd0, 8) (ram, 0xcc3bd0, 8), (const, 0x149, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x7cac48 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x149, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x7cac48 | 191 |
| expr_383 | ExprNode | (ram, 0xdcc31c, 1) (ram, 0xdcc31c, 1), (const, 0x149, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x7cac48 | 192 |
| expr_385 | ExprNode | (unique, 0x100002c5, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7cac48 | 193 |
| expr_387 | ExprNode | (unique, 0xe300, 8) (unique, 0x100002c5, 8), (register, 0x40a8, 8), (const, 0... | — | — |
| stmt_388 | StmtNode | assignment | 0x7cac4c | 194 |
| expr_389 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x7cac4c | 195 |
| expr_391 | ExprNode | None (ram, 0x7cac94, 1), (unique, 0x31600, 1) | — | — |
| stmt_392 | StmtNode | load | 0x7cac50 | 196 |
| expr_393 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0x1000118d, 8) | — | — |
| stmt_394 | StmtNode | load | 0x7cac50 | 197 |
| expr_395 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x7cac50 | 198 |
| expr_397 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7cac50 | 199 |
| expr_399 | ExprNode | (unique, 0x100002e5, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x7cac50 | 200 |
| expr_401 | ExprNode | (unique, 0x100002ed, 8) (register, 0x4000, 8), (const, 0xc, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7cac50 | 201 |
| expr_403 | ExprNode | (unique, 0x100002fd, 8) (unique, 0x100002ed, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7cac50 | 202 |
| expr_405 | ExprNode | (unique, 0x47f00, 8) (unique, 0x100002fd, 8), (const, 0x4, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x7cac50 | 203 |
| expr_407 | ExprNode | (unique, 0x1000118d, 8) (unique, 0x100002e5, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | load | 0x7cac54 | 204 |
| expr_409 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7cac54 | 205 |
| expr_411 | ExprNode | (unique, 0x10000315, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7cac54 | 206 |
| expr_413 | ExprNode | (unique, 0x10000325, 8) (unique, 0x10000315, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7caab4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x7caab4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x7caab4 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x7caae0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 4 | 0x7caae0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x81, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x81, 8) | inferred |
| 5 | 0x7caae4 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 6 | 0x7caae4 | if ((unique, 0x31300, 1)) goto (ram, 0x7cad6c, 1) |  | (ram, 0x7cad6c, 1), (unique, 0x31300, 1) | inferred |
| 7 | 0x7caaf0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001155, 8) | exact |
| 8 | 0x7caaf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 9 | 0x7caaf0 | (unique, 0x1000020d, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000020d, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7caaf0 | (unique, 0x10001155, 8) = ptrsub((unique, 0x1000020d, 8), (const, 0x0, 8)) | (unique, 0x10001155, 8) | (unique, 0x1000020d, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7caaf4 | (unique, 0x100016f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x100016f6, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 12 | 0x7caaf4 | (unique, 0x100016fe, 8) = ptrsub((unique, 0x100016f6, 8), (const, 0x0, 8)) | (unique, 0x100016fe, 8) | (unique, 0x100016f6, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7caaf4 | (unique, 0x10001706, 8) = ptrsub((unique, 0x100016fe, 8), (const, 0x4, 8)) | (unique, 0x10001706, 8) | (unique, 0x100016fe, 8), (const, 0x4, 8) | inferred |
| 14 | 0x7caaf4 | (unique, 0x1000170e, 8) = ptrsub((register, 0x4000, 8), (const, 0x98, 8)) | (unique, 0x1000170e, 8) | (register, 0x4000, 8), (const, 0x98, 8) | inferred |
| 15 | 0x7caaf4 | (unique, 0x10001716, 8) = ptrsub((unique, 0x1000170e, 8), (const, 0x0, 8)) | (unique, 0x10001716, 8) | (unique, 0x1000170e, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7caaf4 | (unique, 0x1000171e, 8) = ptrsub((unique, 0x10001716, 8), (const, 0x8, 8)) | (unique, 0x1000171e, 8) | (unique, 0x10001716, 8), (const, 0x8, 8) | inferred |
| 17 | 0x7caaf4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10001706, 8) | exact |
| 18 | 0x7caaf4 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x1000171e, 8) | exact |
| 19 | 0x7caafc | (unique, 0x100001d5, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001d5, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 20 | 0x7caafc | (unique, 0x1000023d, 8) = ptrsub((unique, 0x100001d5, 8), (const, 0x0, 8)) | (unique, 0x1000023d, 8) | (unique, 0x100001d5, 8), (const, 0x0, 8) | inferred |
| 21 | 0x7caafc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000023d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000023d, 8), (const, 0x8, 8) | inferred |
| 22 | 0x7cab00 | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 23 | 0x7cab04 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7cab08 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 25 | 0x7cab08 | (unique, 0x3b500, 8) = phi((unique, 0x100017c6, 8), (unique, 0x100017ce, 8)) | (unique, 0x3b500, 8) | (unique, 0x100017c6, 8), (unique, 0x100017ce, 8) | inferred |
| 26 | 0x7cab08 | (unique, 0x100017c6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100017c6, 8) | (unique, 0x23700, 8) | inferred |
| 27 | 0x7cab08 | (unique, 0x100017ce, 8) = copy((unique, 0x100017fe, 8)) | (unique, 0x100017ce, 8) | (unique, 0x100017fe, 8) | inferred |
| 28 | 0x7cab08 | (unique, 0x100017fe, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100017fe, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x7cab0c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100016d5, 8) | exact |
| 30 | 0x7cab0c | (unique, 0x1000115d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000115d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7cab0c | (unique, 0x1000168d, 8) = ptrsub((unique, 0x1000115d, 8), (const, 0x0, 8)) | (unique, 0x1000168d, 8) | (unique, 0x1000115d, 8), (const, 0x0, 8) | inferred |
| 32 | 0x7cab0c | (unique, 0x100016d5, 8) = ptrsub((unique, 0x1000168d, 8), (const, 0x0, 8)) | (unique, 0x100016d5, 8) | (unique, 0x1000168d, 8), (const, 0x0, 8) | inferred |
| 33 | 0x7cab10 | (unique, 0x10001726, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10001726, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 34 | 0x7cab10 | (unique, 0x1000172e, 8) = ptrsub((unique, 0x10001726, 8), (const, 0x0, 8)) | (unique, 0x1000172e, 8) | (unique, 0x10001726, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7cab10 | (unique, 0x10001736, 8) = ptrsub((unique, 0x1000172e, 8), (const, 0x4, 8)) | (unique, 0x10001736, 8) | (unique, 0x1000172e, 8), (const, 0x4, 8) | inferred |
| 36 | 0x7cab10 | (unique, 0x1000173e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000173e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 37 | 0x7cab10 | (unique, 0x10001746, 8) = ptrsub((unique, 0x1000173e, 8), (const, 0x0, 8)) | (unique, 0x10001746, 8) | (unique, 0x1000173e, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7cab10 | (unique, 0x1000174e, 8) = ptrsub((unique, 0x10001746, 8), (const, 0x8, 8)) | (unique, 0x1000174e, 8) | (unique, 0x10001746, 8), (const, 0x8, 8) | inferred |
| 39 | 0x7cab10 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10001736, 8) | exact |
| 40 | 0x7cab10 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x1000174e, 8) | exact |
| 41 | 0x7cab14 | (register, 0x5000, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x7cab18 | (register, 0x5020, 4) = float_sub((unique, 0x10001806, 4), (unique, 0x1000180a, 4)) | (register, 0x5020, 4) | (unique, 0x10001806, 4), (unique, 0x1000180a, 4) | inferred |
| 43 | 0x7cab18 | (register, 0x5024, 4) = float_sub((unique, 0x1000180e, 4), (unique, 0x10001812, 4)) | (register, 0x5024, 4) | (unique, 0x1000180e, 4), (unique, 0x10001812, 4) | inferred |
| 44 | 0x7cab18 | (unique, 0x10001806, 4) = cast((register, 0x5060, 4)) | (unique, 0x10001806, 4) | (register, 0x5060, 4) | inferred |
| 45 | 0x7cab18 | (unique, 0x1000180a, 4) = cast((register, 0x5020, 4)) | (unique, 0x1000180a, 4) | (register, 0x5020, 4) | inferred |
| 46 | 0x7cab18 | (unique, 0x1000180e, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000180e, 4) | (register, 0x5064, 4) | inferred |
| 47 | 0x7cab18 | (unique, 0x10001812, 4) = cast((register, 0x5024, 4)) | (unique, 0x10001812, 4) | (register, 0x5024, 4) | inferred |
| 48 | 0x7cab1c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 49 | 0x7cab1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa4, 8) | inferred |
| 50 | 0x7cab20 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 51 | 0x7cab20 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 52 | 0x7cab24 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x7cab24 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 54 | 0x7cab2c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 55 | 0x7cab34 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 56 | 0x7cab38 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (const, 0x41a00000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0x41a00000, 4) | inferred |
| 57 | 0x7cab3c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 58 | 0x7cab40 | if ((register, 0x100, 1)) goto (ram, 0x7cad64, 1) |  | (ram, 0x7cad64, 1), (register, 0x100, 1) | inferred |
| 59 | 0x7cab50 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x7cab50 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 61 | 0x7cab50 | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3bd0, 8), (const, 0x10, 8) | inferred |
| 62 | 0x7cab58 | (unique, 0x2400, 1) = int_sless((unique, 0x4cd00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x4cd00, 4), (const, 0x1, 4) | inferred |
| 63 | 0x7cab58 | if ((unique, 0x2400, 1)) goto (ram, 0x7cab74, 1) |  | (ram, 0x7cab74, 1), (unique, 0x2400, 1) | inferred |
| 64 | 0x7cab5c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x7cab5c | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3bd0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3bd0, 8), (const, 0x8, 8) | inferred |
| 66 | 0x7cab60 | (register, 0x108, 1) = int_equal((unique, 0x4cd00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x4cd00, 4), (const, 0x1, 4) | inferred |
| 67 | 0x7cab64 | if ((register, 0x108, 1)) goto (ram, 0x7cab7c, 1) |  | (ram, 0x7cab7c, 1), (register, 0x108, 1) | inferred |
| 68 | 0x7cab68 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 69 | 0x7cab6c | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 70 | 0x7cab70 | branch((ram, 0x7cabc8, 1)) |  | (ram, 0x7cabc8, 1) | inferred |
| 71 | 0x7cab74 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 72 | 0x7cab78 | branch((ram, 0x7cabe8, 1)) |  | (ram, 0x7cabe8, 1) | inferred |
| 73 | 0x7cab7c | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x7cab80 | (register, 0x4050, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4050, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 75 | 0x7cab84 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 76 | 0x7cab84 | if ((unique, 0x31600, 1)) goto (ram, 0x7cabc8, 1) |  | (ram, 0x7cabc8, 1), (unique, 0x31600, 1) | inferred |
| 77 | 0x7cab88 | (register, 0x4060, 4) = copy((const, 0x0, 4)) | (register, 0x4060, 4) | (const, 0x0, 4) | inferred |
| 78 | 0x7cab8c | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 79 | 0x7cab90 | (unique, 0x100017e6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100017e6, 8) | (unique, 0x23700, 8) | inferred |
| 80 | 0x7cab90 | (unique, 0x100017f6, 8) = copy((register, 0x4050, 8)) | (unique, 0x100017f6, 8) | (register, 0x4050, 8) | inferred |
| 81 | 0x7cab94 | (unique, 0xcb00, 8) = ptradd((register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x4068, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8) | inferred |
| 82 | 0x7cab94 | (unique, 0x4d400, 1) = *((const, 0x1b1, 4)) | (unique, 0x4d400, 1) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 83 | 0x7cab94 | (register, 0x4068, 8) = phi((unique, 0x100017e6, 8), (unique, 0x100017ee, 8)) | (register, 0x4068, 8) | (unique, 0x100017e6, 8), (unique, 0x100017ee, 8) | inferred |
| 84 | 0x7cab94 | (register, 0x4070, 8) = phi((unique, 0x100017f6, 8), (register, 0x4070, 8)) | (register, 0x4070, 8) | (unique, 0x100017f6, 8), (register, 0x4070, 8) | inferred |
| 85 | 0x7cab94 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 86 | 0x7cab94 | (register, 0x4060, 4) = phi((register, 0x4060, 4), (unique, 0x23d00, 4)) | (register, 0x4060, 4) | (register, 0x4060, 4), (unique, 0x23d00, 4) | inferred |
| 87 | 0x7cab98 | (register, 0x4068, 8) = ptradd((register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8)) | (register, 0x4068, 8) | (register, 0x4068, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 88 | 0x7cab98 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4068, 8) | exact |
| 89 | 0x7cab9c | (register, 0x4070, 8) = (register, 0x4070, 8) - (const, 0x2, 8) | (register, 0x4070, 8) | (register, 0x4070, 8), (const, 0x2, 8) | exact |
| 90 | 0x7caba0 | (unique, 0x100001af, 1) = int_right((unique, 0x4d400, 1), (const, 0x7, 4)) | (unique, 0x100001af, 1) | (unique, 0x4d400, 1), (const, 0x7, 4) | inferred |
| 91 | 0x7caba4 | (unique, 0x100001b0, 1) = int_right((unique, 0x49f00, 1), (const, 0x7, 4)) | (unique, 0x100001b0, 1) | (unique, 0x49f00, 1), (const, 0x7, 4) | inferred |
| 92 | 0x7caba8 | (unique, 0x3f800, 4) = int_xor((unique, 0x1000011d, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x1000011d, 4), (const, 0x1, 4) | inferred |
| 93 | 0x7caba8 | (unique, 0x1000011d, 4) = int_zext((unique, 0x100001af, 1)) | (unique, 0x1000011d, 4) | (unique, 0x100001af, 1) | inferred |
| 94 | 0x7cabac | (unique, 0x3f800, 4) = int_xor((unique, 0x10000125, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x10000125, 4), (const, 0x1, 4) | inferred |
| 95 | 0x7cabac | (unique, 0x10000125, 4) = int_zext((unique, 0x100001b0, 1)) | (unique, 0x10000125, 4) | (unique, 0x100001b0, 1) | inferred |
| 96 | 0x7cabb0 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (unique, 0x3f800, 4) | exact |
| 97 | 0x7cabb4 | (unique, 0x23d00, 4) = (register, 0x4060, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (register, 0x4060, 4), (unique, 0x3f800, 4) | exact |
| 98 | 0x7cabb8 | (unique, 0x31400, 1) = int_notequal((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7cabb8 | if ((unique, 0x31400, 1)) goto (ram, 0x7cab94, 1) |  | (ram, 0x7cab94, 1), (unique, 0x31400, 1) | inferred |
| 100 | 0x7cabb8 | (unique, 0x100017ee, 8) = copy((register, 0x4068, 8)) | (unique, 0x100017ee, 8) | (register, 0x4068, 8) | inferred |
| 101 | 0x7cabbc | (register, 0x108, 1) = int_equal((register, 0x4050, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 102 | 0x7cabc0 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x23d00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4) | exact |
| 103 | 0x7cabc4 | if ((register, 0x108, 1)) goto (ram, 0x7cabe8, 1) |  | (ram, 0x7cabe8, 1), (register, 0x108, 1) | inferred |
| 104 | 0x7cabc8 | (register, 0x4060, 8) = (register, 0x4040, 8) - (register, 0x4050, 8) | (register, 0x4060, 8) | (register, 0x4040, 8), (register, 0x4050, 8) | exact |
| 105 | 0x7cabc8 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 106 | 0x7cabc8 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 107 | 0x7cabcc | (unique, 0x24100, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 108 | 0x7cabcc | (unique, 0x100017d6, 8) = copy((unique, 0x24100, 8)) | (unique, 0x100017d6, 8) | (unique, 0x24100, 8) | inferred |
| 109 | 0x7cabd0 | (register, 0x4048, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 110 | 0x7cabd0 | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 111 | 0x7cabd0 | (register, 0x4048, 8) = phi((unique, 0x100017d6, 8), (unique, 0x100017de, 8)) | (register, 0x4048, 8) | (unique, 0x100017d6, 8), (unique, 0x100017de, 8) | inferred |
| 112 | 0x7cabd0 | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 113 | 0x7cabd0 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (unique, 0x23d00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (unique, 0x23d00, 4) | inferred |
| 114 | 0x7cabd4 | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffffff, 8) | exact |
| 115 | 0x7cabd8 | (unique, 0x100001b1, 1) = int_right((unique, 0x49f00, 1), (const, 0x7, 4)) | (unique, 0x100001b1, 1) | (unique, 0x49f00, 1), (const, 0x7, 4) | inferred |
| 116 | 0x7cabdc | (unique, 0x3f800, 4) = int_xor((unique, 0x1000014d, 4), (const, 0x1, 4)) | (unique, 0x3f800, 4) | (unique, 0x1000014d, 4), (const, 0x1, 4) | inferred |
| 117 | 0x7cabdc | (unique, 0x1000014d, 4) = int_zext((unique, 0x100001b1, 1)) | (unique, 0x1000014d, 4) | (unique, 0x100001b1, 1) | inferred |
| 118 | 0x7cabe0 | (unique, 0x23d00, 4) = (register, 0x4058, 4) + (unique, 0x3f800, 4) | (unique, 0x23d00, 4) | (register, 0x4058, 4), (unique, 0x3f800, 4) | exact |
| 119 | 0x7cabe4 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 120 | 0x7cabe4 | if ((unique, 0x31400, 1)) goto (ram, 0x7cabd0, 1) |  | (ram, 0x7cabd0, 1), (unique, 0x31400, 1) | inferred |
| 121 | 0x7cabe4 | (unique, 0x100017de, 8) = copy((register, 0x4048, 8)) | (unique, 0x100017de, 8) | (register, 0x4048, 8) | inferred |
| 122 | 0x7cabe8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 123 | 0x7cabe8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 124 | 0x7cabe8 | (register, 0x4058, 4) = phi((unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (unique, 0x23d00, 4), (unique, 0x23d00, 4), (register, 0x4058, 4) | inferred |
| 125 | 0x7cabe8 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 126 | 0x7cabe8 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 127 | 0x7cabec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x7cabec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 129 | 0x7cabf0 | (unique, 0x79a00, 4) = (unique, 0x4cd00, 4) - (register, 0x4058, 4) | (unique, 0x79a00, 4) | (unique, 0x4cd00, 4), (register, 0x4058, 4) | exact |
| 130 | 0x7cabf4 | (unique, 0x23d00, 4) = (unique, 0x47c00, 4) + (unique, 0x48000, 4) | (unique, 0x23d00, 4) | (unique, 0x47c00, 4), (unique, 0x48000, 4) | exact |
| 131 | 0x7cabf8 | (unique, 0x23d00, 4) = (unique, 0x23d00, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (unique, 0x23d00, 4), (unique, 0x48f00, 4) | exact |
| 132 | 0x7cabfc | (unique, 0x22f00, 4) = (unique, 0x23d00, 4) + (const, 0xa, 4) | (unique, 0x22f00, 4) | (unique, 0x23d00, 4), (const, 0xa, 4) | exact |
| 133 | 0x7cac04 | (unique, 0x2b00, 1) = int_sless((unique, 0x22f00, 4), (unique, 0x79a00, 4)) | (unique, 0x2b00, 1) | (unique, 0x22f00, 4), (unique, 0x79a00, 4) | inferred |
| 134 | 0x7cac04 | if ((unique, 0x2b00, 1)) goto (ram, 0x7cad64, 1) |  | (ram, 0x7cad64, 1), (unique, 0x2b00, 1) | inferred |
| 135 | 0x7cac10 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 136 | 0x7cac10 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x126, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x126, 4) | inferred |
| 137 | 0x7cac10 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x126, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x126, 4) | inferred |
| 138 | 0x7cac10 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x126, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x126, 4) | inferred |
| 139 | 0x7cac10 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x126, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x126, 4) | inferred |
| 140 | 0x7cac10 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x126, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x126, 4) | inferred |
| 141 | 0x7cac10 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x126, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x126, 4) | inferred |
| 142 | 0x7cac10 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x81, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x81, 8) | inferred |
| 143 | 0x7cac14 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 144 | 0x7cac14 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x129, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x129, 4) | inferred |
| 145 | 0x7cac14 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x129, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x129, 4) | inferred |
| 146 | 0x7cac14 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x129, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x129, 4) | inferred |
| 147 | 0x7cac14 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x129, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x129, 4) | inferred |
| 148 | 0x7cac14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x129, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x129, 4) | inferred |
| 149 | 0x7cac14 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x129, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x129, 4) | inferred |
| 150 | 0x7cac14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xa8, 8) | inferred |
| 151 | 0x7cac18 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x47c00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x47c00, 4) | inferred |
| 152 | 0x7cac18 | if ((unique, 0x2400, 1)) goto (ram, 0x7caca8, 1) |  | (ram, 0x7caca8, 1), (unique, 0x2400, 1) | inferred |
| 153 | 0x7cac24 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 154 | 0x7cac30 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 155 | 0x7cac30 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 156 | 0x7cac30 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 157 | 0x7cac30 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 158 | 0x7cac30 | (ram, 0x986290, 2) = phi((ram, 0x986290, 2), (ram, 0x986290, 2)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (ram, 0x986290, 2) | inferred |
| 159 | 0x7cac30 | (ram, 0x986292, 2) = phi((ram, 0x986292, 2), (ram, 0x986292, 2)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (ram, 0x986292, 2) | inferred |
| 160 | 0x7cac30 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 161 | 0x7cac30 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 162 | 0x7cac30 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 163 | 0x7cac30 | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 164 | 0x7cac34 | (register, 0x4000, 8) = (ram, 0x31d390, 8)((const, 0x1f8, 8)) | (register, 0x4000, 8) | (ram, 0x31d390, 8), (const, 0x1f8, 8) | inferred |
| 165 | 0x7cac34 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x13c, 4) | inferred |
| 166 | 0x7cac34 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x13c, 4) | inferred |
| 167 | 0x7cac34 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x13c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x13c, 4) | inferred |
| 168 | 0x7cac34 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x13c, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x13c, 4) | inferred |
| 169 | 0x7cac34 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x13c, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x13c, 4) | inferred |
| 170 | 0x7cac34 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x13c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x13c, 4) | inferred |
| 171 | 0x7cac34 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x13c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x13c, 4) | inferred |
| 172 | 0x7cac34 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13c, 4) | inferred |
| 173 | 0x7cac34 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x13c, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x13c, 4) | inferred |
| 174 | 0x7cac44 | (ram, 0x3249c0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x1, 1)) |  | (ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 175 | 0x7cac44 | (register, 0x4008, 4) = int_zext((ram, 0x986290, 2)) | (register, 0x4008, 4) | (ram, 0x986290, 2) | inferred |
| 176 | 0x7cac44 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x143, 4) | inferred |
| 177 | 0x7cac44 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x143, 4) | inferred |
| 178 | 0x7cac44 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x143, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x143, 4) | inferred |
| 179 | 0x7cac44 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x143, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x143, 4) | inferred |
| 180 | 0x7cac44 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x143, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x143, 4) | inferred |
| 181 | 0x7cac44 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x143, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x143, 4) | inferred |
| 182 | 0x7cac44 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x143, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x143, 4) | inferred |
| 183 | 0x7cac44 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x143, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x143, 4) | inferred |
| 184 | 0x7cac44 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x143, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x143, 4) | inferred |
| 185 | 0x7cac48 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 186 | 0x7cac48 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x149, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x149, 4) | inferred |
| 187 | 0x7cac48 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x149, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x149, 4) | inferred |
| 188 | 0x7cac48 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x149, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x149, 4) | inferred |
| 189 | 0x7cac48 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x149, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x149, 4) | inferred |
| 190 | 0x7cac48 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x149, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x149, 4) | inferred |
| 191 | 0x7cac48 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x149, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x149, 4) | inferred |
| 192 | 0x7cac48 | (unique, 0x100002c5, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100002c5, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 193 | 0x7cac48 | (unique, 0xe300, 8) = ptradd((unique, 0x100002c5, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100002c5, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 194 | 0x7cac4c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x7cac4c | if ((unique, 0x31600, 1)) goto (ram, 0x7cac94, 1) |  | (ram, 0x7cac94, 1), (unique, 0x31600, 1) | inferred |
| 196 | 0x7cac50 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000118d, 8) | exact |
| 197 | 0x7cac50 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 198 | 0x7cac50 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 199 | 0x7cac50 | (unique, 0x100002e5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100002e5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 200 | 0x7cac50 | (unique, 0x100002ed, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100002ed, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 201 | 0x7cac50 | (unique, 0x100002fd, 8) = ptrsub((unique, 0x100002ed, 8), (const, 0x0, 8)) | (unique, 0x100002fd, 8) | (unique, 0x100002ed, 8), (const, 0x0, 8) | inferred |
| 202 | 0x7cac50 | (unique, 0x47f00, 8) = ptrsub((unique, 0x100002fd, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100002fd, 8), (const, 0x4, 8) | inferred |
| 203 | 0x7cac50 | (unique, 0x1000118d, 8) = ptrsub((unique, 0x100002e5, 8), (const, 0x0, 8)) | (unique, 0x1000118d, 8) | (unique, 0x100002e5, 8), (const, 0x0, 8) | inferred |
| 204 | 0x7cac54 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x7cac54 | (unique, 0x10000315, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000315, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 206 | 0x7cac54 | (unique, 0x10000325, 8) = ptrsub((unique, 0x10000315, 8), (const, 0x0, 8)) | (unique, 0x10000325, 8) | (unique, 0x10000315, 8), (const, 0x0, 8) | inferred |
| 207 | 0x7cac54 | (unique, 0x10000335, 8) = ptrsub((unique, 0x10000325, 8), (const, 0x0, 8)) | (unique, 0x10000335, 8) | (unique, 0x10000325, 8), (const, 0x0, 8) | inferred |
| 208 | 0x7cac54 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000335, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000335, 8), (const, 0x18, 8) | inferred |
| 209 | 0x7cac58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 210 | 0x7cac58 | (unique, 0x1000034d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000034d, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 211 | 0x7cac58 | (unique, 0x1000035d, 8) = ptrsub((unique, 0x1000034d, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0x1000034d, 8), (const, 0x0, 8) | inferred |
| 212 | 0x7cac58 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000035d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000035d, 8), (const, 0x8, 8) | inferred |
| 213 | 0x7cac5c | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 214 | 0x7cac5c | if ((unique, 0x31600, 1)) goto (ram, 0x7cac78, 1) |  | (ram, 0x7cac78, 1), (unique, 0x31600, 1) | inferred |
| 215 | 0x7cac60 | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 216 | 0x7cac60 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x15c, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x15c, 4) | inferred |
| 217 | 0x7cac60 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x15c, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x15c, 4) | inferred |
| 218 | 0x7cac60 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x15c, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x15c, 4) | inferred |
| 219 | 0x7cac60 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x15c, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x15c, 4) | inferred |
| 220 | 0x7cac60 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x15c, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x15c, 4) | inferred |
| 221 | 0x7cac60 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x15c, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x15c, 4) | inferred |
| 222 | 0x7cac60 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 223 | 0x7cac64 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x7cac64 | (unique, 0x1000037d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7cac64 | (unique, 0x1000038d, 8) = ptrsub((unique, 0x1000037d, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0x1000037d, 8), (const, 0x0, 8) | inferred |
| 226 | 0x7cac64 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x1000038d, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x1000038d, 8), (const, 0x0, 8) | inferred |
| 227 | 0x7cac64 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039d, 8), (const, 0x18, 8) | inferred |
| 228 | 0x7cac68 | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 229 | 0x7cac68 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x160, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x160, 4) | inferred |
| 230 | 0x7cac68 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x160, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x160, 4) | inferred |
| 231 | 0x7cac68 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x160, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x160, 4) | inferred |
| 232 | 0x7cac68 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x160, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x160, 4) | inferred |
| 233 | 0x7cac68 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x160, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x160, 4) | inferred |
| 234 | 0x7cac68 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x160, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x160, 4) | inferred |
| 235 | 0x7cac68 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 236 | 0x7cac6c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 237 | 0x7cac6c | (unique, 0x100003bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x7cac6c | (unique, 0x100003cd, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x0, 8)) | (unique, 0x100003cd, 8) | (unique, 0x100003bd, 8), (const, 0x0, 8) | inferred |
| 239 | 0x7cac6c | (unique, 0x100003dd, 8) = ptrsub((unique, 0x100003cd, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0x100003cd, 8), (const, 0x0, 8) | inferred |
| 240 | 0x7cac6c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003dd, 8), (const, 0x18, 8) | inferred |
| 241 | 0x7cac70 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 242 | 0x7cac70 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x164, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x164, 4) | inferred |
| 243 | 0x7cac70 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x164, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x164, 4) | inferred |
| 244 | 0x7cac70 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x164, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x164, 4) | inferred |
| 245 | 0x7cac70 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x164, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x164, 4) | inferred |
| 246 | 0x7cac70 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x164, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x164, 4) | inferred |
| 247 | 0x7cac70 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x164, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x164, 4) | inferred |
| 248 | 0x7cac70 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 249 | 0x7cac74 | branch((ram, 0x7cac80, 1)) |  | (ram, 0x7cac80, 1) | inferred |
| 250 | 0x7cac78 | *((unique, 0x10001695, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x10001695, 8), (unique, 0x47c00, 4) | exact |
| 251 | 0x7cac78 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 252 | 0x7cac78 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x7a8, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x7a8, 4) | inferred |
| 253 | 0x7cac78 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x7aa, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x7aa, 4) | inferred |
| 254 | 0x7cac78 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x7a8, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x7a8, 4) | inferred |
| 255 | 0x7cac78 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x7aa, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x7aa, 4) | inferred |
| 256 | 0x7cac78 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7a8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7a8, 4) | inferred |
| 257 | 0x7cac78 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7aa, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7aa, 4) | inferred |
| 258 | 0x7cac78 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x7a8, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x7a8, 4) | inferred |
| 259 | 0x7cac78 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x7aa, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x7aa, 4) | inferred |
| 260 | 0x7cac78 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7a8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7a8, 4) | inferred |
| 261 | 0x7cac78 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7aa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7aa, 4) | inferred |
| 262 | 0x7cac78 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x7a8, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x7a8, 4) | inferred |
| 263 | 0x7cac78 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x7aa, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x7aa, 4) | inferred |
| 264 | 0x7cac78 | (unique, 0x100003fd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 265 | 0x7cac78 | (unique, 0x1000040d, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000040d, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 266 | 0x7cac78 | (unique, 0x10000415, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000415, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 267 | 0x7cac78 | (unique, 0x10000425, 8) = ptrsub((unique, 0x100003fd, 8), (const, 0x0, 8)) | (unique, 0x10000425, 8) | (unique, 0x100003fd, 8), (const, 0x0, 8) | inferred |
| 268 | 0x7cac78 | (unique, 0x10000435, 8) = ptrsub((unique, 0x10000415, 8), (const, 0x0, 8)) | (unique, 0x10000435, 8) | (unique, 0x10000415, 8), (const, 0x0, 8) | inferred |
| 269 | 0x7cac78 | (unique, 0x10000445, 8) = ptrsub((unique, 0x10000425, 8), (const, 0x0, 8)) | (unique, 0x10000445, 8) | (unique, 0x10000425, 8), (const, 0x0, 8) | inferred |
| 270 | 0x7cac78 | (unique, 0x10000455, 8) = ptrsub((unique, 0x10000435, 8), (const, 0x0, 8)) | (unique, 0x10000455, 8) | (unique, 0x10000435, 8), (const, 0x0, 8) | inferred |
| 271 | 0x7cac78 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000445, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000445, 8), (const, 0x8, 8) | inferred |
| 272 | 0x7cac78 | (unique, 0x1000046d, 8) = ptrsub((unique, 0x10000455, 8), (const, 0x8, 8)) | (unique, 0x1000046d, 8) | (unique, 0x10000455, 8), (const, 0x8, 8) | inferred |
| 273 | 0x7cac78 | (unique, 0x1000047d, 8) = ptrsub((unique, 0x1000046d, 8), (const, 0x0, 8)) | (unique, 0x1000047d, 8) | (unique, 0x1000046d, 8), (const, 0x0, 8) | inferred |
| 274 | 0x7cac78 | (unique, 0x1000048d, 8) = ptrsub((unique, 0x1000047d, 8), (const, 0x0, 8)) | (unique, 0x1000048d, 8) | (unique, 0x1000047d, 8), (const, 0x0, 8) | inferred |
| 275 | 0x7cac78 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000048d, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000048d, 8), (const, 0x4, 8) | inferred |
| 276 | 0x7cac78 | (unique, 0x10001195, 8) = ptrsub((unique, 0x1000040d, 8), (const, 0x0, 8)) | (unique, 0x10001195, 8) | (unique, 0x1000040d, 8), (const, 0x0, 8) | inferred |
| 277 | 0x7cac78 | (unique, 0x10001695, 8) = ptrsub((unique, 0x10001195, 8), (const, 0x0, 8)) | (unique, 0x10001695, 8) | (unique, 0x10001195, 8), (const, 0x0, 8) | inferred |
| 278 | 0x7cac7c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 279 | 0x7cac7c | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x7ac, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x7ac, 4) | inferred |
| 280 | 0x7cac7c | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x7ac, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x7ac, 4) | inferred |
| 281 | 0x7cac7c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7ac, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7ac, 4) | inferred |
| 282 | 0x7cac7c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x7ac, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x7ac, 4) | inferred |
| 283 | 0x7cac7c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7ac, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7ac, 4) | inferred |
| 284 | 0x7cac7c | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x7ac, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x7ac, 4) | inferred |
| 285 | 0x7cac7c | (unique, 0x100004a5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x7cac7c | (unique, 0x100004b5, 8) = ptrsub((unique, 0x100004a5, 8), (const, 0x0, 8)) | (unique, 0x100004b5, 8) | (unique, 0x100004a5, 8), (const, 0x0, 8) | inferred |
| 287 | 0x7cac7c | (unique, 0x100004c5, 8) = ptrsub((unique, 0x100004b5, 8), (const, 0x0, 8)) | (unique, 0x100004c5, 8) | (unique, 0x100004b5, 8), (const, 0x0, 8) | inferred |
| 288 | 0x7cac7c | (unique, 0x100004d5, 8) = ptrsub((unique, 0x100004c5, 8), (const, 0x8, 8)) | (unique, 0x100004d5, 8) | (unique, 0x100004c5, 8), (const, 0x8, 8) | inferred |
| 289 | 0x7cac7c | (unique, 0x100004e5, 8) = ptrsub((unique, 0x100004d5, 8), (const, 0x0, 8)) | (unique, 0x100004e5, 8) | (unique, 0x100004d5, 8), (const, 0x0, 8) | inferred |
| 290 | 0x7cac7c | (unique, 0x100004f5, 8) = ptrsub((unique, 0x100004e5, 8), (const, 0x0, 8)) | (unique, 0x100004f5, 8) | (unique, 0x100004e5, 8), (const, 0x0, 8) | inferred |
| 291 | 0x7cac7c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f5, 8), (const, 0x8, 8) | inferred |
| 292 | 0x7cac80 | (ram, 0x986290, 2) = phi((ram, 0x986290, 2), (ram, 0x986290, 2)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (ram, 0x986290, 2) | inferred |
| 293 | 0x7cac80 | (ram, 0x986292, 2) = phi((ram, 0x986292, 2), (ram, 0x986292, 2)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (ram, 0x986292, 2) | inferred |
| 294 | 0x7cac80 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 295 | 0x7cac80 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 296 | 0x7cac80 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 297 | 0x7cac80 | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 298 | 0x7cac84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 299 | 0x7cac84 | (unique, 0x10000515, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000515, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 300 | 0x7cac84 | (unique, 0xe300, 8) = ptradd((unique, 0x10000515, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000515, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 301 | 0x7cac88 | (ram, 0x32b1e0, 8)((unique, 0x10001816, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x10001816, 8) | inferred |
| 302 | 0x7cac88 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x16d, 4) | inferred |
| 303 | 0x7cac88 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x16d, 4) | inferred |
| 304 | 0x7cac88 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x16d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x16d, 4) | inferred |
| 305 | 0x7cac88 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x16d, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x16d, 4) | inferred |
| 306 | 0x7cac88 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x16d, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x16d, 4) | inferred |
| 307 | 0x7cac88 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x16d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x16d, 4) | inferred |
| 308 | 0x7cac88 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x16d, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x16d, 4) | inferred |
| 309 | 0x7cac88 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16d, 4) | inferred |
| 310 | 0x7cac88 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x16d, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x16d, 4) | inferred |
| 311 | 0x7cac88 | (unique, 0x10001816, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001816, 8) | (register, 0x4000, 8) | inferred |
| 312 | 0x7cac8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 313 | 0x7cac8c | (unique, 0x10000535, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x10000535, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 314 | 0x7cac8c | (unique, 0xe300, 8) = ptradd((unique, 0x10000535, 8), (register, 0x40a8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000535, 8), (register, 0x40a8, 8), (const, 0x8, 8) | inferred |
| 315 | 0x7cac90 | *((unique, 0xbc00, 8)) = (const, 0x5, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x5, 1) | exact |
| 316 | 0x7cac90 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x175, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x175, 4) | inferred |
| 317 | 0x7cac90 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x175, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x175, 4) | inferred |
| 318 | 0x7cac90 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x175, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x175, 4) | inferred |
| 319 | 0x7cac90 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x175, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x175, 4) | inferred |
| 320 | 0x7cac90 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x175, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x175, 4) | inferred |
| 321 | 0x7cac90 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x175, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x175, 4) | inferred |
| 322 | 0x7cac90 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x1a0, 8) | inferred |
| 323 | 0x7cac94 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 324 | 0x7cac94 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 325 | 0x7cac94 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 326 | 0x7cac94 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 327 | 0x7cac94 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 328 | 0x7cac94 | (ram, 0x986290, 2) = phi((ram, 0x986290, 2), (ram, 0x986290, 2)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (ram, 0x986290, 2) | inferred |
| 329 | 0x7cac94 | (ram, 0x986292, 2) = phi((ram, 0x986292, 2), (ram, 0x986292, 2)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (ram, 0x986292, 2) | inferred |
| 330 | 0x7cac94 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 331 | 0x7cac94 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 332 | 0x7cac94 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 333 | 0x7cac94 | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 334 | 0x7cac94 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 335 | 0x7cac98 | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 336 | 0x7caca0 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 337 | 0x7caca0 | if ((unique, 0x2400, 1)) goto (ram, 0x7cac30, 1) |  | (ram, 0x7cac30, 1), (unique, 0x2400, 1) | inferred |
| 338 | 0x7caca4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 339 | 0x7caca4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 340 | 0x7caca4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x88, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x88, 8) | inferred |
| 341 | 0x7caca4 | (unique, 0x47f00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0x47f00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 342 | 0x7caca8 | (unique, 0x23d00, 4) = (register, 0x4050, 4) + (register, 0x4048, 4) | (unique, 0x23d00, 4) | (register, 0x4050, 4), (register, 0x4048, 4) | exact |
| 343 | 0x7caca8 | (register, 0x4048, 4) = phi((unique, 0x48000, 4), (unique, 0x47c00, 4)) | (register, 0x4048, 4) | (unique, 0x48000, 4), (unique, 0x47c00, 4) | inferred |
| 344 | 0x7caca8 | (register, 0x4050, 4) = phi((unique, 0x48f00, 4), (unique, 0x48000, 4)) | (register, 0x4050, 4) | (unique, 0x48f00, 4), (unique, 0x48000, 4) | inferred |
| 345 | 0x7caca8 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 346 | 0x7caca8 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 347 | 0x7caca8 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 348 | 0x7caca8 | (ram, 0x986290, 2) = phi((ram, 0x986290, 2), (ram, 0x986290, 2)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (ram, 0x986290, 2) | inferred |
| 349 | 0x7caca8 | (ram, 0x986292, 2) = phi((ram, 0x986292, 2), (ram, 0x986292, 2)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (ram, 0x986292, 2) | inferred |
| 350 | 0x7caca8 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 351 | 0x7caca8 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 352 | 0x7caca8 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 353 | 0x7caca8 | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 354 | 0x7cacb0 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (unique, 0x23d00, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (unique, 0x23d00, 4) | inferred |
| 355 | 0x7cacb0 | if ((unique, 0x2400, 1)) goto (ram, 0x7cad64, 1) |  | (ram, 0x7cad64, 1), (unique, 0x2400, 1) | inferred |
| 356 | 0x7cacbc | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 357 | 0x7cacc4 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 358 | 0x7cacc4 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 359 | 0x7cacc4 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 360 | 0x7cacc4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 361 | 0x7cacc4 | (ram, 0x986290, 2) = phi((ram, 0x986290, 2), (ram, 0x986290, 2)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (ram, 0x986290, 2) | inferred |
| 362 | 0x7cacc4 | (ram, 0x986292, 2) = phi((ram, 0x986292, 2), (ram, 0x986292, 2)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (ram, 0x986292, 2) | inferred |
| 363 | 0x7cacc4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 364 | 0x7cacc4 | (ram, 0xcc3bd0, 8) = phi((ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (ram, 0xcc3bd0, 8) | inferred |
| 365 | 0x7cacc4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 366 | 0x7cacc4 | (ram, 0xdcc31c, 1) = phi((ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (ram, 0xdcc31c, 1) | inferred |
| 367 | 0x7cacc8 | (register, 0x4000, 8) = (ram, 0x31d390, 8)((const, 0x1f8, 8)) | (register, 0x4000, 8) | (ram, 0x31d390, 8), (const, 0x1f8, 8) | inferred |
| 368 | 0x7cacc8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1b0, 4) | inferred |
| 369 | 0x7cacc8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1b0, 4) | inferred |
| 370 | 0x7cacc8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1b0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1b0, 4) | inferred |
| 371 | 0x7cacc8 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x1b0, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x1b0, 4) | inferred |
| 372 | 0x7cacc8 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x1b0, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x1b0, 4) | inferred |
| 373 | 0x7cacc8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b0, 4) | inferred |
| 374 | 0x7cacc8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1b0, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1b0, 4) | inferred |
| 375 | 0x7cacc8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b0, 4) | inferred |
| 376 | 0x7cacc8 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x1b0, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x1b0, 4) | inferred |
| 377 | 0x7cacd8 | (ram, 0x3249c0, 8)((register, 0x4000, 8), (register, 0x4008, 4), (const, 0x1, 1)) |  | (ram, 0x3249c0, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 378 | 0x7cacd8 | (register, 0x4008, 4) = int_zext((ram, 0x986292, 2)) | (register, 0x4008, 4) | (ram, 0x986292, 2) | inferred |
| 379 | 0x7cacd8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1b7, 4) | inferred |
| 380 | 0x7cacd8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1b7, 4) | inferred |
| 381 | 0x7cacd8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1b7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1b7, 4) | inferred |
| 382 | 0x7cacd8 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x1b7, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x1b7, 4) | inferred |
| 383 | 0x7cacd8 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x1b7, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x1b7, 4) | inferred |
| 384 | 0x7cacd8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1b7, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1b7, 4) | inferred |
| 385 | 0x7cacd8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1b7, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1b7, 4) | inferred |
| 386 | 0x7cacd8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b7, 4) | inferred |
| 387 | 0x7cacd8 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x1b7, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x1b7, 4) | inferred |
| 388 | 0x7cacdc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 389 | 0x7cacdc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 390 | 0x7cace4 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (unique, 0x48f00, 4) | exact |
| 391 | 0x7cace8 | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 392 | 0x7cace8 | *((unique, 0xe300, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8) | exact |
| 393 | 0x7cace8 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x1ce, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x1ce, 4) | inferred |
| 394 | 0x7cace8 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x1ce, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x1ce, 4) | inferred |
| 395 | 0x7cace8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1ce, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1ce, 4) | inferred |
| 396 | 0x7cace8 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1ce, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1ce, 4) | inferred |
| 397 | 0x7cace8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ce, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ce, 4) | inferred |
| 398 | 0x7cace8 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x1ce, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x1ce, 4) | inferred |
| 399 | 0x7cace8 | (unique, 0x1000058d, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x1000058d, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 400 | 0x7cace8 | (unique, 0xe300, 8) = ptradd((unique, 0x1000058d, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000058d, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 401 | 0x7cacec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 402 | 0x7cacec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 403 | 0x7cacf0 | (unique, 0x23d00, 4) = (register, 0x40a8, 4) + (unique, 0x48f00, 4) | (unique, 0x23d00, 4) | (register, 0x40a8, 4), (unique, 0x48f00, 4) | exact |
| 404 | 0x7cacf4 | (unique, 0xb700, 8) = int_sext((unique, 0x23d00, 4)) | (unique, 0xb700, 8) | (unique, 0x23d00, 4) | inferred |
| 405 | 0x7cacf4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 406 | 0x7cacf4 | (unique, 0x100005b5, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x100005b5, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 407 | 0x7cacf4 | (unique, 0xe300, 8) = ptradd((unique, 0x100005b5, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100005b5, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 408 | 0x7cacf8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 409 | 0x7cacf8 | if ((unique, 0x31600, 1)) goto (ram, 0x7cad50, 1) |  | (ram, 0x7cad50, 1), (unique, 0x31600, 1) | inferred |
| 410 | 0x7cacfc | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x1000119d, 8) | exact |
| 411 | 0x7cacfc | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 412 | 0x7cacfc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 413 | 0x7cacfc | (unique, 0x100005d5, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100005d5, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 414 | 0x7cacfc | (unique, 0x100005dd, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x100005dd, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 415 | 0x7cacfc | (unique, 0x100005ed, 8) = ptrsub((unique, 0x100005dd, 8), (const, 0x0, 8)) | (unique, 0x100005ed, 8) | (unique, 0x100005dd, 8), (const, 0x0, 8) | inferred |
| 416 | 0x7cacfc | (unique, 0x47f00, 8) = ptrsub((unique, 0x100005ed, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x100005ed, 8), (const, 0x4, 8) | inferred |
| 417 | 0x7cacfc | (unique, 0x1000119d, 8) = ptrsub((unique, 0x100005d5, 8), (const, 0x0, 8)) | (unique, 0x1000119d, 8) | (unique, 0x100005d5, 8), (const, 0x0, 8) | inferred |
| 418 | 0x7cad00 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 419 | 0x7cad00 | (unique, 0x10000605, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000605, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 420 | 0x7cad00 | (unique, 0x10000615, 8) = ptrsub((unique, 0x10000605, 8), (const, 0x0, 8)) | (unique, 0x10000615, 8) | (unique, 0x10000605, 8), (const, 0x0, 8) | inferred |
| 421 | 0x7cad00 | (unique, 0x10000625, 8) = ptrsub((unique, 0x10000615, 8), (const, 0x0, 8)) | (unique, 0x10000625, 8) | (unique, 0x10000615, 8), (const, 0x0, 8) | inferred |
| 422 | 0x7cad00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000625, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000625, 8), (const, 0x18, 8) | inferred |
| 423 | 0x7cad04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 424 | 0x7cad04 | (unique, 0x1000063d, 8) = ptrsub((register, 0x4000, 8), (const, 0xc, 8)) | (unique, 0x1000063d, 8) | (register, 0x4000, 8), (const, 0xc, 8) | inferred |
| 425 | 0x7cad04 | (unique, 0x1000064d, 8) = ptrsub((unique, 0x1000063d, 8), (const, 0x0, 8)) | (unique, 0x1000064d, 8) | (unique, 0x1000063d, 8), (const, 0x0, 8) | inferred |
| 426 | 0x7cad04 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000064d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000064d, 8), (const, 0x8, 8) | inferred |
| 427 | 0x7cad08 | (unique, 0x31600, 1) = int_equal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 428 | 0x7cad08 | if ((unique, 0x31600, 1)) goto (ram, 0x7cad24, 1) |  | (ram, 0x7cad24, 1), (unique, 0x31600, 1) | inferred |
| 429 | 0x7cad0c | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 430 | 0x7cad0c | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x1f0, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x1f0, 4) | inferred |
| 431 | 0x7cad0c | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x1f0, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x1f0, 4) | inferred |
| 432 | 0x7cad0c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1f0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1f0, 4) | inferred |
| 433 | 0x7cad0c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1f0, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1f0, 4) | inferred |
| 434 | 0x7cad0c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f0, 4) | inferred |
| 435 | 0x7cad0c | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x1f0, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x1f0, 4) | inferred |
| 436 | 0x7cad0c | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 437 | 0x7cad10 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 438 | 0x7cad10 | (unique, 0x1000066d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000066d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 439 | 0x7cad10 | (unique, 0x1000067d, 8) = ptrsub((unique, 0x1000066d, 8), (const, 0x0, 8)) | (unique, 0x1000067d, 8) | (unique, 0x1000066d, 8), (const, 0x0, 8) | inferred |
| 440 | 0x7cad10 | (unique, 0x1000068d, 8) = ptrsub((unique, 0x1000067d, 8), (const, 0x0, 8)) | (unique, 0x1000068d, 8) | (unique, 0x1000067d, 8), (const, 0x0, 8) | inferred |
| 441 | 0x7cad10 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000068d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000068d, 8), (const, 0x18, 8) | inferred |
| 442 | 0x7cad14 | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 443 | 0x7cad14 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x1f4, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x1f4, 4) | inferred |
| 444 | 0x7cad14 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x1f4, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x1f4, 4) | inferred |
| 445 | 0x7cad14 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1f4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1f4, 4) | inferred |
| 446 | 0x7cad14 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1f4, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1f4, 4) | inferred |
| 447 | 0x7cad14 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f4, 4) | inferred |
| 448 | 0x7cad14 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x1f4, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x1f4, 4) | inferred |
| 449 | 0x7cad14 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x34, 8) | inferred |
| 450 | 0x7cad18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 451 | 0x7cad18 | (unique, 0x100006ad, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006ad, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 452 | 0x7cad18 | (unique, 0x100006bd, 8) = ptrsub((unique, 0x100006ad, 8), (const, 0x0, 8)) | (unique, 0x100006bd, 8) | (unique, 0x100006ad, 8), (const, 0x0, 8) | inferred |
| 453 | 0x7cad18 | (unique, 0x100006cd, 8) = ptrsub((unique, 0x100006bd, 8), (const, 0x0, 8)) | (unique, 0x100006cd, 8) | (unique, 0x100006bd, 8), (const, 0x0, 8) | inferred |
| 454 | 0x7cad18 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006cd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006cd, 8), (const, 0x18, 8) | inferred |
| 455 | 0x7cad1c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 456 | 0x7cad1c | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x1f8, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x1f8, 4) | inferred |
| 457 | 0x7cad1c | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x1f8, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x1f8, 4) | inferred |
| 458 | 0x7cad1c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x1f8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x1f8, 4) | inferred |
| 459 | 0x7cad1c | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x1f8, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x1f8, 4) | inferred |
| 460 | 0x7cad1c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1f8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1f8, 4) | inferred |
| 461 | 0x7cad1c | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x1f8, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x1f8, 4) | inferred |
| 462 | 0x7cad1c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 463 | 0x7cad20 | branch((ram, 0x7cad2c, 1)) |  | (ram, 0x7cad2c, 1) | inferred |
| 464 | 0x7cad24 | *((unique, 0x1000169d, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0x1000169d, 8), (unique, 0x47c00, 4) | exact |
| 465 | 0x7cad24 | *((unique, 0x73e00, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4) | exact |
| 466 | 0x7cad24 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x7a0, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x7a0, 4) | inferred |
| 467 | 0x7cad24 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x7a2, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x7a2, 4) | inferred |
| 468 | 0x7cad24 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x7a0, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x7a0, 4) | inferred |
| 469 | 0x7cad24 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x7a2, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x7a2, 4) | inferred |
| 470 | 0x7cad24 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7a0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7a0, 4) | inferred |
| 471 | 0x7cad24 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7a2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7a2, 4) | inferred |
| 472 | 0x7cad24 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x7a0, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x7a0, 4) | inferred |
| 473 | 0x7cad24 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x7a2, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x7a2, 4) | inferred |
| 474 | 0x7cad24 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7a0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7a0, 4) | inferred |
| 475 | 0x7cad24 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7a2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7a2, 4) | inferred |
| 476 | 0x7cad24 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x7a0, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x7a0, 4) | inferred |
| 477 | 0x7cad24 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x7a2, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x7a2, 4) | inferred |
| 478 | 0x7cad24 | (unique, 0x100006ed, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100006ed, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 479 | 0x7cad24 | (unique, 0x100006fd, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100006fd, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 480 | 0x7cad24 | (unique, 0x10000705, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000705, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 481 | 0x7cad24 | (unique, 0x10000715, 8) = ptrsub((unique, 0x100006ed, 8), (const, 0x0, 8)) | (unique, 0x10000715, 8) | (unique, 0x100006ed, 8), (const, 0x0, 8) | inferred |
| 482 | 0x7cad24 | (unique, 0x10000725, 8) = ptrsub((unique, 0x10000705, 8), (const, 0x0, 8)) | (unique, 0x10000725, 8) | (unique, 0x10000705, 8), (const, 0x0, 8) | inferred |
| 483 | 0x7cad24 | (unique, 0x10000735, 8) = ptrsub((unique, 0x10000715, 8), (const, 0x0, 8)) | (unique, 0x10000735, 8) | (unique, 0x10000715, 8), (const, 0x0, 8) | inferred |
| 484 | 0x7cad24 | (unique, 0x10000745, 8) = ptrsub((unique, 0x10000725, 8), (const, 0x0, 8)) | (unique, 0x10000745, 8) | (unique, 0x10000725, 8), (const, 0x0, 8) | inferred |
| 485 | 0x7cad24 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000735, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000735, 8), (const, 0x8, 8) | inferred |
| 486 | 0x7cad24 | (unique, 0x1000075d, 8) = ptrsub((unique, 0x10000745, 8), (const, 0x8, 8)) | (unique, 0x1000075d, 8) | (unique, 0x10000745, 8), (const, 0x8, 8) | inferred |
| 487 | 0x7cad24 | (unique, 0x1000076d, 8) = ptrsub((unique, 0x1000075d, 8), (const, 0x0, 8)) | (unique, 0x1000076d, 8) | (unique, 0x1000075d, 8), (const, 0x0, 8) | inferred |
| 488 | 0x7cad24 | (unique, 0x1000077d, 8) = ptrsub((unique, 0x1000076d, 8), (const, 0x0, 8)) | (unique, 0x1000077d, 8) | (unique, 0x1000076d, 8), (const, 0x0, 8) | inferred |
| 489 | 0x7cad24 | (unique, 0x73e00, 8) = ptrsub((unique, 0x1000077d, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x1000077d, 8), (const, 0x4, 8) | inferred |
| 490 | 0x7cad24 | (unique, 0x100011a5, 8) = ptrsub((unique, 0x100006fd, 8), (const, 0x0, 8)) | (unique, 0x100011a5, 8) | (unique, 0x100006fd, 8), (const, 0x0, 8) | inferred |
| 491 | 0x7cad24 | (unique, 0x1000169d, 8) = ptrsub((unique, 0x100011a5, 8), (const, 0x0, 8)) | (unique, 0x1000169d, 8) | (unique, 0x100011a5, 8), (const, 0x0, 8) | inferred |
| 492 | 0x7cad28 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 493 | 0x7cad28 | (ram, 0x986290, 2) = indirect((ram, 0x986290, 2), (const, 0x7a4, 4)) | (ram, 0x986290, 2) | (ram, 0x986290, 2), (const, 0x7a4, 4) | inferred |
| 494 | 0x7cad28 | (ram, 0x986292, 2) = indirect((ram, 0x986292, 2), (const, 0x7a4, 4)) | (ram, 0x986292, 2) | (ram, 0x986292, 2), (const, 0x7a4, 4) | inferred |
| 495 | 0x7cad28 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7a4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7a4, 4) | inferred |
| 496 | 0x7cad28 | (ram, 0xcc3bd0, 8) = indirect((ram, 0xcc3bd0, 8), (const, 0x7a4, 4)) | (ram, 0xcc3bd0, 8) | (ram, 0xcc3bd0, 8), (const, 0x7a4, 4) | inferred |
| 497 | 0x7cad28 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7a4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7a4, 4) | inferred |
| 498 | 0x7cad28 | (ram, 0xdcc31c, 1) = indirect((ram, 0xdcc31c, 1), (const, 0x7a4, 4)) | (ram, 0xdcc31c, 1) | (ram, 0xdcc31c, 1), (const, 0x7a4, 4) | inferred |
| 499 | 0x7cad28 | (unique, 0x10000795, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000795, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 85 | **Edges:** 128

```mermaid
flowchart TD
    BB0["Block 0\n0x7caab4\n0x7caae4"]
    BB1["Block 1\n0x7caae8\n0x7cab08"]
    BB2["Block 2\n0x7cab08\n0x7cab08"]
    BB3["Block 3\n0x7cab08\n0x7cab40"]
    BB4["Block 4\n0x7cab44\n0x7cab58"]
    BB5["Block 5\n0x7cab74\n0x7cab78"]
    BB6["Block 6\n0x7cab5c\n0x7cab64"]
    BB7["Block 7\n0x7cab7c\n0x7cab84"]
    BB8["Block 8\n0x7cab88\n0x7cab90"]
    BB9["Block 9\n0x7cab94\n0x7cabb8"]
    BB10["Block 10\n0x7cabbc\n0x7cabc4"]
    BB11["Block 11\n0x7cab68\n0x7cab70"]
    BB12["Block 12\n0x7cabc8\n0x7cabcc"]
    BB13["Block 13\n0x7cabd0\n0x7cabe4"]
    BB14["Block 14\n0x7cabe8\n0x7cac04"]
    BB15["Block 15\n0x7cac08\n0x7cac18"]
    BB16["Block 16\n0x7cac1c\n0x7cac2c"]
    BB17["Block 17\n0x7cac30\n0x7cac4c"]
    BB18["Block 18\n0x7cac50\n0x7cac5c"]
    BB19["Block 19\n0x7cac78\n0x7cac7c"]
    BB20["Block 20\n0x7cac60\n0x7cac74"]
    BB21["Block 21\n0x7cac80\n0x7cac90"]
    BB22["Block 22\n0x7cac94\n0x7caca0"]
    BB23["Block 23\n0x7caca4\n0x7caca4"]
    BB24["Block 24\n0x7caca8\n0x7cacb0"]
    BB25["Block 25\n0x7cacb4\n0x7cacc0"]
    BB26["Block 26\n0x7cacc4\n0x7cacf8"]
    BB27["Block 27\n0x7cacfc\n0x7cad08"]
    BB28["Block 28\n0x7cad24\n0x7cad28"]
    BB29["Block 29\n0x7cad0c\n0x7cad20"]
    BB30["Block 30\n0x7cad2c\n0x7cad4c"]
    BB31["Block 31\n0x7cad50\n0x7cad60"]
    BB32["Block 32\n0x7cad64\n0x7cad68"]
    BB33["Block 33\n0x7cb250\n0x7cb274"]
    BB34["Block 34\n0x7cad6c\n0x7cad8c"]
    BB35["Block 35\n0x7cada4\n0x7cada4"]
    BB36["Block 36\n0x7cad90\n0x7cada0"]
    BB37["Block 37\n0x7cada8\n0x7cadc0"]
    BB38["Block 38\n0x7cadc4\n0x7caddc"]
    BB39["Block 39\n0x7cade0\n0x7cae20"]
    BB40["Block 40\n0x7cae24\n0x7cae2c"]
    BB41["Block 41\n0x7cae30\n0x7cae34"]
    BB42["Block 42\n0x7cae38\n0x7caea4"]
    BB43["Block 43\n0x7caea8\n0x7caeb4"]
    BB44["Block 44\n0x7caec0\n0x7caec4"]
    BB45["Block 45\n0x7caeb8\n0x7caebc"]
    BB46["Block 46\n0x7caec8\n0x7caed4"]
    BB47["Block 47\n0x7caed8\n0x7caee4"]
    BB48["Block 48\n0x7caee8\n0x7caef0"]
    BB49["Block 49\n0x7caef4\n0x7caf10"]
    BB50["Block 50\n0x7caf20\n0x7caf68"]
    BB51["Block 51\n0x7caf6c\n0x7caf74"]
    BB52["Block 52\n0x7caf78\n0x7caf80"]
    BB53["Block 53\n0x7caf84\n0x7cafec"]
    BB54["Block 54\n0x7caff0\n0x7caffc"]
    BB55["Block 55\n0x7cb008\n0x7cb00c"]
    BB56["Block 56\n0x7cb000\n0x7cb004"]
    BB57["Block 57\n0x7cb010\n0x7cb01c"]
    BB58["Block 58\n0x7cb020\n0x7cb028"]
    BB59["Block 59\n0x7caf14\n0x7caf1c"]
    BB60["Block 60\n0x7cb02c\n0x7cb034"]
    BB61["Block 61\n0x7cb038\n0x7cb054"]
    BB62["Block 62\n0x7cb064\n0x7cb0b4"]
    BB63["Block 63\n0x7cb0b8\n0x7cb0c0"]
    BB64["Block 64\n0x7cb0c4\n0x7cb0cc"]
    BB65["Block 65\n0x7cb0d0\n0x7cb138"]
    BB66["Block 66\n0x7cb13c\n0x7cb148"]
    BB67["Block 67\n0x7cb154\n0x7cb158"]
    BB68["Block 68\n0x7cb14c\n0x7cb150"]
    BB69["Block 69\n0x7cb15c\n0x7cb168"]
    BB70["Block 70\n0x7cb16c\n0x7cb174"]
    BB71["Block 71\n0x7cb058\n0x7cb060"]
    BB72["Block 72\n0x7cb178\n0x7cb198"]
    BB73["Block 73\n0x7cb198\n0x7cb198"]
    BB74["Block 74\n0x7cb198\n0x7cb1d0"]
    BB75["Block 75\n0x7cb1d4\n0x7cb1d8"]
    BB76["Block 76\n0x7cb1dc\n0x7cb1ec"]
    BB77["Block 77\n0x7cb1f0\n0x7cb200"]
    BB78["Block 78\n0x7cb204\n0x7cb208"]
    BB79["Block 79\n0x7cb20c\n0x7cb218"]
    BB80["Block 80\n0x7cb21c\n0x7cb224"]
    BB81["Block 81\n0x7cb228\n0x7cb234"]
    BB82["Block 82\n0x7cb238\n0x7cb248"]
    BB83["Block 83\n0x7cb24c\n0x7cb24c"]
    BB84["Block 84\n0x7cb250\n0x7cb274"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB34
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB32
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB14
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB11
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB14
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB13
    BB14 -->|"branch false"| BB32
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB24
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB17
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB32
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB31
    BB26 -->|"branch true"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB26
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB84
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB37
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB48
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB47
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB46
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB48
    BB47 -->|"branch true"| BB39
    BB48 -->|"branch false"| BB60
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB58
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB57
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"fallthrough"| BB50
    BB60 -->|"branch false"| BB72
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB70
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB69
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB68
    BB66 -->|"branch true"| BB67
    BB67 -->|"fallthrough"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB71
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB62
    BB72 -->|"branch false"| BB74
    BB72 -->|"branch true"| BB74
    BB73 -->|"fallthrough"| BB74
    BB74 -->|"branch false"| BB84
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB84
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB83
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB82
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB78
    BB83 -->|"fallthrough"| BB84
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7caab4 | 0x7caae4 | 0 | 2 |
| 1 | 0x7caae8 | 0x7cab08 | 1 | 2 |
| 2 | 0x7cab08 | 0x7cab08 | 1 | 1 |
| 3 | 0x7cab08 | 0x7cab40 | 2 | 2 |
| 4 | 0x7cab44 | 0x7cab58 | 1 | 2 |
| 5 | 0x7cab74 | 0x7cab78 | 1 | 1 |
| 6 | 0x7cab5c | 0x7cab64 | 1 | 2 |
| 7 | 0x7cab7c | 0x7cab84 | 1 | 2 |
| 8 | 0x7cab88 | 0x7cab90 | 1 | 1 |
| 9 | 0x7cab94 | 0x7cabb8 | 2 | 2 |
| 10 | 0x7cabbc | 0x7cabc4 | 1 | 2 |
| 11 | 0x7cab68 | 0x7cab70 | 1 | 1 |
| 12 | 0x7cabc8 | 0x7cabcc | 3 | 1 |
| 13 | 0x7cabd0 | 0x7cabe4 | 2 | 2 |
| 14 | 0x7cabe8 | 0x7cac04 | 3 | 2 |
| 15 | 0x7cac08 | 0x7cac18 | 1 | 2 |
| 16 | 0x7cac1c | 0x7cac2c | 1 | 1 |
| 17 | 0x7cac30 | 0x7cac4c | 2 | 2 |
| 18 | 0x7cac50 | 0x7cac5c | 1 | 2 |
| 19 | 0x7cac78 | 0x7cac7c | 1 | 1 |
| 20 | 0x7cac60 | 0x7cac74 | 1 | 1 |
| 21 | 0x7cac80 | 0x7cac90 | 2 | 1 |
| 22 | 0x7cac94 | 0x7caca0 | 2 | 2 |
| 23 | 0x7caca4 | 0x7caca4 | 1 | 1 |
| 24 | 0x7caca8 | 0x7cacb0 | 2 | 2 |
| 25 | 0x7cacb4 | 0x7cacc0 | 1 | 1 |
| 26 | 0x7cacc4 | 0x7cacf8 | 2 | 2 |
| 27 | 0x7cacfc | 0x7cad08 | 1 | 2 |
| 28 | 0x7cad24 | 0x7cad28 | 1 | 1 |
| 29 | 0x7cad0c | 0x7cad20 | 1 | 1 |
| 30 | 0x7cad2c | 0x7cad4c | 2 | 1 |
| 31 | 0x7cad50 | 0x7cad60 | 2 | 2 |
| 32 | 0x7cad64 | 0x7cad68 | 4 | 2 |
| 33 | 0x7cb250 | 0x7cb274 | 1 | 0 |
| 34 | 0x7cad6c | 0x7cad8c | 2 | 2 |
| 35 | 0x7cada4 | 0x7cada4 | 1 | 1 |
| 36 | 0x7cad90 | 0x7cada0 | 1 | 1 |
| 37 | 0x7cada8 | 0x7cadc0 | 2 | 2 |
| 38 | 0x7cadc4 | 0x7caddc | 1 | 1 |
| 39 | 0x7cade0 | 0x7cae20 | 2 | 2 |
| 40 | 0x7cae24 | 0x7cae2c | 1 | 1 |
| 41 | 0x7cae30 | 0x7cae34 | 2 | 2 |
| 42 | 0x7cae38 | 0x7caea4 | 1 | 2 |
| 43 | 0x7caea8 | 0x7caeb4 | 1 | 2 |
| 44 | 0x7caec0 | 0x7caec4 | 1 | 1 |
| 45 | 0x7caeb8 | 0x7caebc | 1 | 1 |
| 46 | 0x7caec8 | 0x7caed4 | 3 | 1 |
| 47 | 0x7caed8 | 0x7caee4 | 2 | 2 |
| 48 | 0x7caee8 | 0x7caef0 | 2 | 2 |
| 49 | 0x7caef4 | 0x7caf10 | 1 | 1 |
| 50 | 0x7caf20 | 0x7caf68 | 2 | 2 |
| 51 | 0x7caf6c | 0x7caf74 | 1 | 1 |
| 52 | 0x7caf78 | 0x7caf80 | 2 | 2 |
| 53 | 0x7caf84 | 0x7cafec | 1 | 2 |
| 54 | 0x7caff0 | 0x7caffc | 1 | 2 |
| 55 | 0x7cb008 | 0x7cb00c | 1 | 1 |
| 56 | 0x7cb000 | 0x7cb004 | 1 | 1 |
| 57 | 0x7cb010 | 0x7cb01c | 3 | 1 |
| 58 | 0x7cb020 | 0x7cb028 | 2 | 2 |
| 59 | 0x7caf14 | 0x7caf1c | 1 | 1 |
| 60 | 0x7cb02c | 0x7cb034 | 2 | 2 |
| 61 | 0x7cb038 | 0x7cb054 | 1 | 1 |
| 62 | 0x7cb064 | 0x7cb0b4 | 2 | 2 |
| 63 | 0x7cb0b8 | 0x7cb0c0 | 1 | 1 |
| 64 | 0x7cb0c4 | 0x7cb0cc | 2 | 2 |
| 65 | 0x7cb0d0 | 0x7cb138 | 1 | 2 |
| 66 | 0x7cb13c | 0x7cb148 | 1 | 2 |
| 67 | 0x7cb154 | 0x7cb158 | 1 | 1 |
| 68 | 0x7cb14c | 0x7cb150 | 1 | 1 |
| 69 | 0x7cb15c | 0x7cb168 | 3 | 1 |
| 70 | 0x7cb16c | 0x7cb174 | 2 | 2 |
| 71 | 0x7cb058 | 0x7cb060 | 1 | 1 |
| 72 | 0x7cb178 | 0x7cb198 | 2 | 2 |
| 73 | 0x7cb198 | 0x7cb198 | 1 | 1 |
| 74 | 0x7cb198 | 0x7cb1d0 | 2 | 2 |
| 75 | 0x7cb1d4 | 0x7cb1d8 | 1 | 2 |
| 76 | 0x7cb1dc | 0x7cb1ec | 1 | 2 |
| 77 | 0x7cb1f0 | 0x7cb200 | 1 | 1 |
| 78 | 0x7cb204 | 0x7cb208 | 2 | 2 |
| 79 | 0x7cb20c | 0x7cb218 | 1 | 2 |
| 80 | 0x7cb21c | 0x7cb224 | 1 | 1 |
| 81 | 0x7cb228 | 0x7cb234 | 2 | 1 |
| 82 | 0x7cb238 | 0x7cb248 | 2 | 2 |
| 83 | 0x7cb24c | 0x7cb24c | 2 | 1 |
| 84 | 0x7cb250 | 0x7cb274 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 80 | **Edges:** 122

```mermaid
flowchart TD
    BB0["Block 0\n0x7caab4\n0x7caae7"]
    BB1["Block 1\n0x7caae8\n0x7cab43"]
    BB2["Block 2\n0x7cab44\n0x7cab5b"]
    BB3["Block 3\n0x7cab5c\n0x7cab67"]
    BB4["Block 4\n0x7cab68\n0x7cab73"]
    BB5["Block 5\n0x7cab74\n0x7cab7b"]
    BB6["Block 6\n0x7cab7c\n0x7cab87"]
    BB7["Block 7\n0x7cab88\n0x7cab93"]
    BB8["Block 8\n0x7cab94\n0x7cabbb"]
    BB9["Block 9\n0x7cabbc\n0x7cabc7"]
    BB10["Block 10\n0x7cabc8\n0x7cabcf"]
    BB11["Block 11\n0x7cabd0\n0x7cabe7"]
    BB12["Block 12\n0x7cabe8\n0x7cac07"]
    BB13["Block 13\n0x7cac08\n0x7cac1b"]
    BB14["Block 14\n0x7cac1c\n0x7cac2f"]
    BB15["Block 15\n0x7cac30\n0x7cac4f"]
    BB16["Block 16\n0x7cac50\n0x7cac5f"]
    BB17["Block 17\n0x7cac60\n0x7cac77"]
    BB18["Block 18\n0x7cac78\n0x7cac7f"]
    BB19["Block 19\n0x7cac80\n0x7cac93"]
    BB20["Block 20\n0x7cac94\n0x7caca3"]
    BB21["Block 21\n0x7caca4\n0x7caca7"]
    BB22["Block 22\n0x7caca8\n0x7cacb3"]
    BB23["Block 23\n0x7cacb4\n0x7cacc3"]
    BB24["Block 24\n0x7cacc4\n0x7cacfb"]
    BB25["Block 25\n0x7cacfc\n0x7cad0b"]
    BB26["Block 26\n0x7cad0c\n0x7cad23"]
    BB27["Block 27\n0x7cad24\n0x7cad2b"]
    BB28["Block 28\n0x7cad2c\n0x7cad4f"]
    BB29["Block 29\n0x7cad50\n0x7cad63"]
    BB30["Block 30\n0x7cad64\n0x7cad6b"]
    BB31["Block 31\n0x7cad6c\n0x7cad8f"]
    BB32["Block 32\n0x7cad90\n0x7cada3"]
    BB33["Block 33\n0x7cada4\n0x7cada7"]
    BB34["Block 34\n0x7cada8\n0x7cadc3"]
    BB35["Block 35\n0x7cadc4\n0x7caddf"]
    BB36["Block 36\n0x7cade0\n0x7cae23"]
    BB37["Block 37\n0x7cae24\n0x7cae2f"]
    BB38["Block 38\n0x7cae30\n0x7cae37"]
    BB39["Block 39\n0x7cae38\n0x7caea7"]
    BB40["Block 40\n0x7caea8\n0x7caeb7"]
    BB41["Block 41\n0x7caeb8\n0x7caebf"]
    BB42["Block 42\n0x7caec0\n0x7caec7"]
    BB43["Block 43\n0x7caec8\n0x7caed7"]
    BB44["Block 44\n0x7caed8\n0x7caee7"]
    BB45["Block 45\n0x7caee8\n0x7caef3"]
    BB46["Block 46\n0x7caef4\n0x7caf13"]
    BB47["Block 47\n0x7caf14\n0x7caf1f"]
    BB48["Block 48\n0x7caf20\n0x7caf6b"]
    BB49["Block 49\n0x7caf6c\n0x7caf77"]
    BB50["Block 50\n0x7caf78\n0x7caf83"]
    BB51["Block 51\n0x7caf84\n0x7cafef"]
    BB52["Block 52\n0x7caff0\n0x7cafff"]
    BB53["Block 53\n0x7cb000\n0x7cb007"]
    BB54["Block 54\n0x7cb008\n0x7cb00f"]
    BB55["Block 55\n0x7cb010\n0x7cb01f"]
    BB56["Block 56\n0x7cb020\n0x7cb02b"]
    BB57["Block 57\n0x7cb02c\n0x7cb037"]
    BB58["Block 58\n0x7cb038\n0x7cb057"]
    BB59["Block 59\n0x7cb058\n0x7cb063"]
    BB60["Block 60\n0x7cb064\n0x7cb0b7"]
    BB61["Block 61\n0x7cb0b8\n0x7cb0c3"]
    BB62["Block 62\n0x7cb0c4\n0x7cb0cf"]
    BB63["Block 63\n0x7cb0d0\n0x7cb13b"]
    BB64["Block 64\n0x7cb13c\n0x7cb14b"]
    BB65["Block 65\n0x7cb14c\n0x7cb153"]
    BB66["Block 66\n0x7cb154\n0x7cb15b"]
    BB67["Block 67\n0x7cb15c\n0x7cb16b"]
    BB68["Block 68\n0x7cb16c\n0x7cb177"]
    BB69["Block 69\n0x7cb178\n0x7cb1d3"]
    BB70["Block 70\n0x7cb1d4\n0x7cb1db"]
    BB71["Block 71\n0x7cb1dc\n0x7cb1ef"]
    BB72["Block 72\n0x7cb1f0\n0x7cb203"]
    BB73["Block 73\n0x7cb204\n0x7cb20b"]
    BB74["Block 74\n0x7cb20c\n0x7cb21b"]
    BB75["Block 75\n0x7cb21c\n0x7cb227"]
    BB76["Block 76\n0x7cb228\n0x7cb237"]
    BB77["Block 77\n0x7cb238\n0x7cb24b"]
    BB78["Block 78\n0x7cb24c\n0x7cb24f"]
    BB79["Block 79\n0x7cb250\n0x7cb277"]
    BB0 -->|"CONDITIONAL JUMP"| BB31
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB30
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB10
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB30
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB15
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB30
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB29
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB24
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB79
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB45
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB38
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB44
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB43
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB43
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB36
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB57
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB48
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB56
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB55
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB47
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB69
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB60
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB68
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB67
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB67
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB59
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB79
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB79
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB78
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB77
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB73
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"FALL THROUGH"| BB79
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7caab4 | 0x7caae7 | 13 |
| 1 | 0x7caae8 | 0x7cab43 | 23 |
| 2 | 0x7cab44 | 0x7cab5b | 6 |
| 3 | 0x7cab5c | 0x7cab67 | 3 |
| 4 | 0x7cab68 | 0x7cab73 | 3 |
| 5 | 0x7cab74 | 0x7cab7b | 2 |
| 6 | 0x7cab7c | 0x7cab87 | 3 |
| 7 | 0x7cab88 | 0x7cab93 | 3 |
| 8 | 0x7cab94 | 0x7cabbb | 10 |
| 9 | 0x7cabbc | 0x7cabc7 | 3 |
| 10 | 0x7cabc8 | 0x7cabcf | 2 |
| 11 | 0x7cabd0 | 0x7cabe7 | 6 |
| 12 | 0x7cabe8 | 0x7cac07 | 8 |
| 13 | 0x7cac08 | 0x7cac1b | 5 |
| 14 | 0x7cac1c | 0x7cac2f | 5 |
| 15 | 0x7cac30 | 0x7cac4f | 8 |
| 16 | 0x7cac50 | 0x7cac5f | 4 |
| 17 | 0x7cac60 | 0x7cac77 | 6 |
| 18 | 0x7cac78 | 0x7cac7f | 2 |
| 19 | 0x7cac80 | 0x7cac93 | 5 |
| 20 | 0x7cac94 | 0x7caca3 | 4 |
| 21 | 0x7caca4 | 0x7caca7 | 1 |
| 22 | 0x7caca8 | 0x7cacb3 | 3 |
| 23 | 0x7cacb4 | 0x7cacc3 | 4 |
| 24 | 0x7cacc4 | 0x7cacfb | 14 |
| 25 | 0x7cacfc | 0x7cad0b | 4 |
| 26 | 0x7cad0c | 0x7cad23 | 6 |
| 27 | 0x7cad24 | 0x7cad2b | 2 |
| 28 | 0x7cad2c | 0x7cad4f | 9 |
| 29 | 0x7cad50 | 0x7cad63 | 5 |
| 30 | 0x7cad64 | 0x7cad6b | 2 |
| 31 | 0x7cad6c | 0x7cad8f | 9 |
| 32 | 0x7cad90 | 0x7cada3 | 5 |
| 33 | 0x7cada4 | 0x7cada7 | 1 |
| 34 | 0x7cada8 | 0x7cadc3 | 7 |
| 35 | 0x7cadc4 | 0x7caddf | 7 |
| 36 | 0x7cade0 | 0x7cae23 | 17 |
| 37 | 0x7cae24 | 0x7cae2f | 3 |
| 38 | 0x7cae30 | 0x7cae37 | 2 |
| 39 | 0x7cae38 | 0x7caea7 | 28 |
| 40 | 0x7caea8 | 0x7caeb7 | 4 |
| 41 | 0x7caeb8 | 0x7caebf | 2 |
| 42 | 0x7caec0 | 0x7caec7 | 2 |
| 43 | 0x7caec8 | 0x7caed7 | 4 |
| 44 | 0x7caed8 | 0x7caee7 | 4 |
| 45 | 0x7caee8 | 0x7caef3 | 3 |
| 46 | 0x7caef4 | 0x7caf13 | 8 |
| 47 | 0x7caf14 | 0x7caf1f | 3 |
| 48 | 0x7caf20 | 0x7caf6b | 19 |
| 49 | 0x7caf6c | 0x7caf77 | 3 |
| 50 | 0x7caf78 | 0x7caf83 | 3 |
| 51 | 0x7caf84 | 0x7cafef | 27 |
| 52 | 0x7caff0 | 0x7cafff | 4 |
| 53 | 0x7cb000 | 0x7cb007 | 2 |
| 54 | 0x7cb008 | 0x7cb00f | 2 |
| 55 | 0x7cb010 | 0x7cb01f | 4 |
| 56 | 0x7cb020 | 0x7cb02b | 3 |
| 57 | 0x7cb02c | 0x7cb037 | 3 |
| 58 | 0x7cb038 | 0x7cb057 | 8 |
| 59 | 0x7cb058 | 0x7cb063 | 3 |
| 60 | 0x7cb064 | 0x7cb0b7 | 21 |
| 61 | 0x7cb0b8 | 0x7cb0c3 | 3 |
| 62 | 0x7cb0c4 | 0x7cb0cf | 3 |
| 63 | 0x7cb0d0 | 0x7cb13b | 27 |
| 64 | 0x7cb13c | 0x7cb14b | 4 |
| 65 | 0x7cb14c | 0x7cb153 | 2 |
| 66 | 0x7cb154 | 0x7cb15b | 2 |
| 67 | 0x7cb15c | 0x7cb16b | 4 |
| 68 | 0x7cb16c | 0x7cb177 | 3 |
| 69 | 0x7cb178 | 0x7cb1d3 | 23 |
| 70 | 0x7cb1d4 | 0x7cb1db | 2 |
| 71 | 0x7cb1dc | 0x7cb1ef | 5 |
| 72 | 0x7cb1f0 | 0x7cb203 | 5 |
| 73 | 0x7cb204 | 0x7cb20b | 2 |
| 74 | 0x7cb20c | 0x7cb21b | 4 |
| 75 | 0x7cb21c | 0x7cb227 | 3 |
| 76 | 0x7cb228 | 0x7cb237 | 4 |
| 77 | 0x7cb238 | 0x7cb24b | 5 |
| 78 | 0x7cb24c | 0x7cb24f | 1 |
| 79 | 0x7cb250 | 0x7cb277 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 3 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 6 | 11 |
| 6 | 12 |
| 12 | 13 |
| 4 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 17 | 22 |
| 22 | 23 |
| 15 | 24 |
| 24 | 25 |
| 25 | 26 |
| 26 | 27 |
| 27 | 28 |
| 27 | 29 |
| 27 | 30 |
| 26 | 31 |
| 3 | 32 |
| 34 | 35 |
| 34 | 36 |
| 34 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 43 | 45 |
| 42 | 46 |
| 41 | 47 |
| 37 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 54 | 56 |
| 53 | 57 |
| 52 | 58 |
| 58 | 59 |
| 48 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 66 | 68 |
| 65 | 69 |
| 64 | 70 |
| 70 | 71 |
| 60 | 72 |
| 74 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 79 | 80 |
| 79 | 81 |
| 78 | 82 |
| 76 | 83 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEscalator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31d390, 8) |
| call_arg | callee: (ram, 0x3249c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10001695, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31d390, 8) |
| call_arg | callee: (ram, 0x3249c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000169d, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    Update_caller["Update"]
    Update_caller --> Update
    operator_new_callee["operator_new"]
    Update -->|"call"| operator_new_callee
    CObject_callee["CObject"]
    Update -->|"call"| CObject_callee
    Add_callee["Add"]
    Update -->|"call"| Add_callee
    operator_new_callee["operator_new"]
    Update -->|"call"| operator_new_callee
    CObject_callee["CObject"]
    Update -->|"call"| CObject_callee
    Add_callee["Add"]
    Update -->|"call"| Add_callee
    Normalise_callee["Normalise"]
    Update -->|"call"| Normalise_callee
    operator__callee["operator="]
    Update -->|"call"| operator__callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Update -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Update -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    Update -->|"call"| UpdateRwFrame_callee
    RemoveAndAdd_callee["RemoveAndAdd"]
    Update -->|"call"| RemoveAndAdd_callee
    Normalise_callee["Normalise"]
    Update -->|"call"| Normalise_callee
    operator__callee["operator="]
    Update -->|"call"| operator__callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Update -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Update -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    Update -->|"call"| UpdateRwFrame_callee
    RemoveAndAdd_callee["RemoveAndAdd"]
    Update -->|"call"| RemoveAndAdd_callee
    Normalise_callee["Normalise"]
    Update -->|"call"| Normalise_callee
    operator__callee["operator="]
    Update -->|"call"| operator__callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Update -->|"call"| UpdateRwMatrix_callee
    UpdateRwMatrix_callee["UpdateRwMatrix"]
    Update -->|"call"| UpdateRwMatrix_callee
    UpdateRwFrame_callee["UpdateRwFrame"]
    Update -->|"call"| UpdateRwFrame_callee
    RemoveAndAdd_callee["RemoveAndAdd"]
    Update -->|"call"| RemoveAndAdd_callee
    Remove_callee["Remove"]
    Update -->|"call"| Remove_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CMovingThings` | `0x7ca130` |
| `Update` | `CEscalators` | `0x7ca494` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator_new` | `CObject` | `0x31d390` | `0x7cac34` | No | Yes | operator_new |
| `CObject` | `CObject` | `0x3249c0` | `0x7cac44` | No | Yes | CObject |
| `Add` | `CWorld` | `0x32b1e0` | `0x7cac88` | No | Yes | Add |
| `operator_new` | `CObject` | `0x31d390` | `0x7cacc8` | No | Yes | operator_new |
| `CObject` | `CObject` | `0x3249c0` | `0x7cacd8` | No | Yes | CObject |
| `Add` | `CWorld` | `0x32b1e0` | `0x7cad3c` | No | Yes | Add |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7cae04` | No | Yes | Normalise |
| `operator=` | `CMatrix` | `0x323730` | `0x7cae68` | No | Yes | operator= |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x7caeb8` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x7caec4` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x7caecc` | No | Yes | UpdateRwFrame |
| `RemoveAndAdd` | `CPhysical` | `0x31c230` | `0x7caed4` | No | Yes | RemoveAndAdd |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7caf4c` | No | Yes | Normalise |
| `operator=` | `CMatrix` | `0x323730` | `0x7cafb0` | No | Yes | operator= |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x7cb000` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x7cb00c` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x7cb014` | No | Yes | UpdateRwFrame |
| `RemoveAndAdd` | `CPhysical` | `0x31c230` | `0x7cb01c` | No | Yes | RemoveAndAdd |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7cb098` | No | Yes | Normalise |
| `operator=` | `CMatrix` | `0x323730` | `0x7cb0fc` | No | Yes | operator= |
| `UpdateRwMatrix` | `CMatrix` | `0x323af0` | `0x7cb14c` | No | Yes | UpdateRwMatrix |
| `UpdateRwMatrix` | `CSimpleTransform` | `0x326c20` | `0x7cb158` | No | Yes | UpdateRwMatrix |
| `UpdateRwFrame` | `CEntity` | `0x329750` | `0x7cb160` | No | Yes | UpdateRwFrame |
| `RemoveAndAdd` | `CPhysical` | `0x31c230` | `0x7cb168` | No | Yes | RemoveAndAdd |
| `Remove` | `CWorld` | `0x32e6a0` | `0x7cb20c` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7cb224` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x886338` | — | — | INDIRECTION | No | Yes |
| `0x909b98` | — | — | DATA | No | Yes |
| `0x7ca158` | CMovingThings::Update | CMovingThings | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7ca4b8` | CEscalators::Update | CEscalators | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CEscalator`

```mermaid
classDiagram
    class CEscalator {
        CVector Point1
        CVector Point2
        CVector Point3
        CVector Point4
        CMatrix StepMatrix
        SwitchOff()
        Update()
        AddThisOne()
    }
    note "No inheritance relations found"
```

