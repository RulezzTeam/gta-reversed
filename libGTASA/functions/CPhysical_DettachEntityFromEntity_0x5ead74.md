# Function: `DettachEntityFromEntity`

> **Qualified Name:** `CPhysical::DettachEntityFromEntity`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ead74` |
| **Signature** | `void DettachEntityFromEntity(CPhysical * this, float height, float direction, float strength, bool bMakeSpin)` |
| **Return Type** | `void` |
| **Namespace** | `CPhysical` |
| **Class** | `CPhysical` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 191 |
| **Body Range** | `0x5ead74` .. `0x5eb06f` |

## Function Metadata

**Comment:**

Physical.cpp:5638
DWARF DIE: a315c9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void DettachEntityFromEntity(CPhysical * this, float height, float direction, float strength, bool bMakeSpin)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ead74
 * Qualified namespace: CPhysical
 * Class / struct (namespace): CPhysical
 * Signature: void DettachEntityFromEntity(CPhysical * this, float height, float direction, float strength, bool bMakeSpin)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetColModel @ 0x324040 | CEntity
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: ProcessColModels @ 0x32f9d0 | CCollision
 * CALLEE: ResetOrientation @ 0x32d220 | CMatrix
 * CALLEE: RotateZ @ 0x32b610 | CMatrix
 * CALLEE: RotateX @ 0x31c330 | CMatrix
 * CALLEE: operator= @ 0x323730 | CMatrix
 * CALLEE: operator* @ 0x325af0 | (global)
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * CALLEE: ApplyTurnForce @ 0x5e0e28 | CPhysical
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: /DWARF/ColModel.h/CCollisionData/anon_union_1_2_84da6c6a_for_CCollisionData_3
pack()
Union anon_unio | /DWARF/ColModel.h/CCollisionData/anon_union_1_2_84da6c6a_for_CCollisionData_3
pack()
Union anon_union_1_2_84da6c6a_for_CCollisionData_3 {
   0   int8   1   m_nNoOfLines   ""
   0   int8   1   m_nNoOfDisks   ""
}
Length: 1 Alignment: 1
 * TYPE: CColModel * | CColModel
 * TYPE: /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1  | /DWARF/Physical.h/CPhysical/CPhysicalFlags
pack()
Structure CPhysicalFlags {
   0   uint32:1(0)   1   bExtraHeavy   ""
   0   uint32:1(1)   1   bDoGravity   ""
   0   uint32:1(2)   1   bInfiniteMass   ""
   0   uint32:1(3)   1   bInfiniteMassFixed   ""
   0   uint32:1(4)   1   bPedPhysics   ""
   0   uint32:1(5)   1   bDoorPhysics   ""
   0   uint32:1(6)   1   bHangingPhysics   ""
   0   uint32:1(7)   1   bPoolBallPhysics   ""
   1   uint32:1(0)   1   bIsInWater   ""
   1   uint32:1(1)   1   bCollidedThisFrame   ""
   1   uint32:1(2)   1   bUnFreezable   ""
   1   uint32:1(3)   1   bTrainForceCol   ""
   1   uint32:1(4)   1   bSkipLineCol   ""
   1   uint32:1(5)   1   bCoorsFrozenByScript   ""
   1   uint32:1(6)   1   bDontLoadCollision   ""
   1   uint32:1(7)   1   bHalfSpeedCollision   ""
   2   uint32:1(0)   1   bForceHitReturnFalse   ""
   2   uint32:1(1)   1   bDontProcessCollisionOurSelves   ""
   2   uint32:1(2)   1   bNotDamagedByBullets   ""
   2   uint32:1(3)   1   bNotDamagedByFlames   ""
   2   uint32:1(4)   1   bNotDamagedByCollisions   ""
   2   uint32:1(5)   1   bNotDamagedByMelee   ""
   2   uint32:1(6)   1   bOnlyDamagedByPlayer   ""
   2   uint32:1(7)   1   bIgnoresExplosions   ""
   3   uint32:1(0)   1   bFlyer   ""
   3   uint32:1(1)   1   bNeverGoStatic   ""
   3   uint32:1(2)   1   bUsingSpecialColModel   ""
   3   uint32:1(3)   1   bForceFullWaterCheck   ""
   3   uint32:1(4)   1   bUsesCollisionRecords   ""
   3   uint32:1(5)   1   bRenderScorched   ""
   3   uint32:1(6)   1   bDoorHitEndStop   ""
   3   uint32:1(7)   1   bCarriedByRope   ""
}
Length: 4 Alignment: 4
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx  | /DWARF/matrix.h/CMatrix
pack()
Structure CMatrix {
   0   float   4   xx   ""
   4   float   4   yx   ""
   8   float   4   zx   ""
   12   float   4   pad1   ""
   16   float   4   xy   ""
   20   float   4   yy   ""
   24   float   4   zy   ""
   28   float   4   pad2   ""
   32   float   4   xz   ""
   36   float   4   yz   ""
   40   float   4   zz   ""
   44   float   4   pad3   ""
   48   float   4   tx   ""
   52   float   4   ty   ""
   56   float   4   tz   ""
   60   float   4   pad4   ""
   64   RwMatrix *   8   m_pRwMat   ""
   72   uint32   4   m_owner   ""
}
Length: 80 Alignment: 8
 * TYPE: float | float
 * TYPE: bool | bool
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
 * TYPE: CEntity * | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPhysical * | CPhysical
 * TYPE: CCollisionData * | CCollisionData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Physical.cpp:5638
   DWARF DIE: a315c9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void DettachEntityFromEntity(CPhysical * this, float height, float
   direction, float strength, bool bMakeSpin) */

void __thiscall
CPhysical::DettachEntityFromEntity
          (CPhysical *this,float height,float direction,float strength,bool bMakeSpin)

{
  anon_union_1_2_84da6c6a_for_CCollisionData_3 aVar1;
  RwReal RVar2;
  RwReal RVar3;
  int32 iVar4;
  CColModel *colModelA;
  CColModel *colModelB;
  CPhysicalFlags CVar5;
  CEntity *pCVar6;
  float *pfVar7;
  CEntity *pCVar8;
  CMatrix *pCVar9;
  CMatrix *matB;
  CCollisionData *pCVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  CVector vecForce;
  CVector vecOffset;
  CMatrix CStack_170;
  CMatrix CStack_120;
  CMatrix CStack_d0;
  
                    /* Unresolved local var: CEntity * pTempEnt@[???]
                       Unresolved local var: CMatrix matTemp@[???]
                       Unresolved local var: CMatrix matNew@[???]
                       Unresolved local var: CVector vecTemp@[???]
                       Unresolved local var: CVector vecTempFront@[???]
                       Unresolved local var: CVector vecTempRight@[???]
                       Unresolved local var: CVector vecTempUp@[???] */
  pCVar8 = this->m_pAttachToEntity;
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_120.m_pRwMat = (RwMatrix *)0x0;
  CStack_120.m_owner = 0;
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_170.m_pRwMat = (RwMatrix *)0x0;
  CStack_170.m_owner = 0;
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if (((pCVar8 == (CEntity *)0x0) || (((byte)(this->super_CEntity).m_info & 7) != 2)) ||
     (((byte)pCVar8->m_info & 7) != 2)) {
    this->m_pNOCollisionVehicle = pCVar8;
    goto LAB_005eae6c;
  }
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: CColModel * thisCol@[???]
                       Unresolved local var: CCollisionData * pColData@[???] */
  colModelA = CEntity::GetColModel(&this->super_CEntity);
  pCVar10 = colModelA->m_pColData;
  if (pCVar10 == (CCollisionData *)0x0) {
    if (this->m_pNOCollisionVehicle == pCVar8) {
      this->m_pNOCollisionVehicle = (CEntity *)0x0;
    }
    goto LAB_005eae6c;
  }
                    /* Begin: lexical_block_4_1 - Disjoint
                       Unresolved local var: uint32 nNumLines@[???] */
  aVar1 = pCVar10->field_3;
  (pCVar10->field_3).m_nNoOfLines = '\0';
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  matB = (pCVar8->super_CPlaceable).m_pMat;
  pCVar9 = (this->super_CEntity).super_CPlaceable.m_pMat;
  if (matB == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pCVar8->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pCVar8->super_CPlaceable).m_transform,(pCVar8->super_CPlaceable).m_pMat);
    matB = (pCVar8->super_CPlaceable).m_pMat;
  }
  colModelB = CEntity::GetColModel(pCVar8);
  iVar4 = CCollision::ProcessColModels
                    (pCVar9,colModelA,matB,colModelB,CWorld::m_aTempColPts,(CColPoint *)0x0,
                     (float *)0x0,false);
  pCVar6 = pCVar8;
  if (iVar4 == 0) {
    if (this->m_pNOCollisionVehicle == pCVar8) {
      pCVar6 = (CEntity *)0x0;
      goto LAB_005eae60;
    }
  }
  else {
LAB_005eae60:
    this->m_pNOCollisionVehicle = pCVar6;
  }
  pCVar10->field_3 = aVar1;
LAB_005eae6c:
  CMatrix::ResetOrientation(&CStack_120);
  CMatrix::RotateZ(&CStack_120,direction);
  CMatrix::RotateX(&CStack_120,height);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar9 = (pCVar8->super_CPlaceable).m_pMat;
  if (pCVar9 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pCVar8->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pCVar8->super_CPlaceable).m_transform,(pCVar8->super_CPlaceable).m_pMat);
    pCVar9 = (pCVar8->super_CPlaceable).m_pMat;
  }
  CMatrix::operator=(&CStack_170,pCVar9);
                    /* Begin: inline CMatrix * operator*=(CMatrix * this, CMatrix * m) */
  operator*(&CStack_d0,&CStack_170,&CStack_120);
  CMatrix::operator=(&CStack_170,&CStack_d0);
  CMatrix::~CMatrix(&CStack_d0);
  CWorld::Remove(&this->super_CEntity);
  (*(this->super_CEntity).super_CPlaceable._vptr_CPlaceable[5])(this,0);
                    /* Begin: inline void SetNeverGoStatic(CPhysical * this, bool bArg) */
  this->m_nPhysicalFlags = (CPhysicalFlags)((uint)this->m_nPhysicalFlags & 0xfdffffff);
  CWorld::Add(&this->super_CEntity);
  CVar5 = this->m_nPhysicalFlags;
  if (((uint)CVar5 >> 2 & 1) != 0) {
                    /* Begin: inline bool GetIsTypeObject(CEntity * this) */
    if ((((byte)(this->super_CEntity).m_info & 7) != 4) ||
       (pfVar7 = *(float **)&this[1].super_CEntity.m_nFlags.bdummy, 99998.0 <= *pfVar7)) {
      (this->m_vecTurnSpeed).super_RwV3d.y = 0.0;
      (this->m_vecTurnSpeed).super_RwV3d.z = 0.0;
      (this->m_vecMoveSpeed).super_RwV3d.z = 0.0;
      (this->m_vecTurnSpeed).super_RwV3d.x = 0.0;
      RVar2 = (this->m_vecTurnSpeed).super_RwV3d.x;
      RVar3 = (this->m_vecTurnSpeed).super_RwV3d.y;
      bMakeSpin = false;
      CVar5 = (CPhysicalFlags)((uint)CVar5 | 8);
      this->m_nPhysicalFlags = CVar5;
      (this->m_vecMoveSpeed).super_RwV3d.x = RVar2;
      (this->m_vecMoveSpeed).super_RwV3d.y = RVar3;
    }
    else {
      CVar5 = (CPhysicalFlags)((uint)CVar5 & 0xfffffffb);
      this->m_nPhysicalFlags = CVar5;
      this->m_fMass = *pfVar7;
      this->m_fTurnMass = pfVar7[1];
    }
  }
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
  vecForce.super_RwV3d.x = CStack_170.xy * strength;
  vecForce.super_RwV3d.y = CStack_170.yy * strength;
  vecForce.super_RwV3d.z = CStack_170.zy * strength;
                    /* Begin: inline bool GetIsPhysical(CEntity * this) */
  if ((((uint)CVar5 >> 2 & 1) == 0) &&
     (pCVar8 = this->m_pAttachToEntity, (byte)(((byte)pCVar8->m_info & 7) - 2) < 3)) {
    RVar2 = pCVar8[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.y;
    (this->m_vecMoveSpeed).super_RwV3d.x =
         pCVar8[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.x;
    (this->m_vecMoveSpeed).super_RwV3d.y = RVar2;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar11 = (this->m_vecMoveSpeed).super_RwV3d.x;
    fVar12 = (this->m_vecMoveSpeed).super_RwV3d.y;
    (this->m_vecMoveSpeed).super_RwV3d.z =
         pCVar8[1].super_CPlaceable.m_transform.m_translate.super_RwV3d.z;
    fVar13 = (this->m_vecMoveSpeed).super_RwV3d.z;
    (this->m_vecMoveSpeed).super_RwV3d.x = vecForce.super_RwV3d.x + fVar11;
    (this->m_vecMoveSpeed).super_RwV3d.y = vecForce.super_RwV3d.y + fVar12;
    (this->m_vecMoveSpeed).super_RwV3d.z = vecForce.super_RwV3d.z + fVar13;
  }
  if ((bMakeSpin & 1U) != 0) {
                    /* Begin: inline CVector operator/(CVector * v, float f)
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    vecOffset.super_RwV3d.x = vecForce.super_RwV3d.x * 0.5;
    vecOffset.super_RwV3d.y = vecForce.super_RwV3d.y * 0.5;
    vecOffset.super_RwV3d.z = vecForce.super_RwV3d.z * 0.5;
    ApplyTurnForce(this,vecForce,vecOffset);
  }
  (this->m_vecAttachPosnOffset).super_RwV3d.z = 0.0;
  this->m_pAttachToEntity = (CEntity *)0x0;
  (this->m_vecAttachPosnOffset).super_RwV3d.x = 0.0;
  (this->m_vecAttachPosnOffset).super_RwV3d.y = 0.0;
  (this->m_AttachQuat).imag.x = 0.0;
  (this->m_AttachQuat).imag.y = 0.0;
  *(undefined8 *)&(this->m_AttachQuat).imag.z = 0;
  CMatrix::~CMatrix(&CStack_170);
  CMatrix::~CMatrix(&CStack_120);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ead74` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5ead74` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5ead74` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x5ead74` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffe90, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5eada0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x5eada0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5eadb4` | **COPY** | `(stack, 0xffffffffffffff20, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x5eadb8` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x5eadbc` | **COPY** | `(stack, 0xfffffffffffffed0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 9 | `0x5eadc0` | **COPY** | `(stack, 0xfffffffffffffed8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x5eadc4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 11 | `0x5eadc4` | **CBRANCH** | `` | `(ram, 0x5eae68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 12 | `0x5eadc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x5eadc8` | **PTRSUB** | `(unique, 0x1000014f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5eadc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000014f, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x5eadcc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000791, 1), (const, 0x7, 1)` | Bitwise AND |
| 16 | `0x5eadcc` | **CAST** | `(unique, 0x10000791, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 17 | `0x5eadd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 18 | `0x5eadd4` | **CBRANCH** | `` | `(ram, 0x5eae68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5eadd8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x5eadd8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a8, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x5eaddc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000792, 1), (const, 0x7, 1)` | Bitwise AND |
| 22 | `0x5eaddc` | **CAST** | `(unique, 0x10000792, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 23 | `0x5eade0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 24 | `0x5eade4` | **CBRANCH** | `` | `(ram, 0x5eae68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x5eadec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (unique, 0x10000793, 8)` | Direct function call |
| 26 | `0x5eadec` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5eadec` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5eadec` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5eadec` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5eadec` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5eadec` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5eadec` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5eadec` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 34 | `0x5eadf4` | **LOAD** | `(register, 0x40c8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 35 | `0x5eadf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5eadf8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40c8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 37 | `0x5eadf8` | **CBRANCH** | `` | `(ram, 0x5eb040, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5eadfc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x5eadfc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5eae00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000079b, 8), (const, 0x0, 1)` | Store value to memory address |
| 41 | `0x5eae00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5eae00` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 43 | `0x5eae04` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x5eae04` | **PTRSUB** | `(unique, 0x1000017f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5eae04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000017f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5eae08` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x5eae08` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5eae08` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0x1000018f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5eae08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000457, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5eae0c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 51 | `0x5eae0c` | **CBRANCH** | `` | `(ram, 0x5eae28, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 52 | `0x5eae14` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100007a3, 8)` | Direct function call |
| 53 | `0x5eae14` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5eae14` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5eae14` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5eae14` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5eae14` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5eae14` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5eae14` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5eae14` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 61 | `0x5eae18` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x5eae18` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5eae18` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000019f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5eae1c` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x5eae1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001af, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x5eae20` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 67 | `0x5eae20` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5eae20` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5eae20` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5eae20` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5eae20` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5eae20` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5eae20` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5eae24` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 75 | `0x5eae24` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5eae24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001bf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x5eae28` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5eae28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x5eae28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5eae28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x5eae28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5eae28` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x5eae28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5eae28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x5eae2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x324040, 8), (register, 0x40a8, 8)` | Direct function call |
| 86 | `0x5eae2c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5eae2c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5eae2c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5eae2c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5eae2c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5eae2c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5eae2c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5eae54` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f9d0, 8), (register, 0x40b8, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 94 | `0x5eae54` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5eae54` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5eae54` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5eae54` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5eae54` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5eae54` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5eae54` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5eae54` | **PTRSUB** | `(unique, 0x1000011f, 8)` | `(const, 0x0, 8), (const, 0xd18354, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5eae5c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 103 | `0x5eae5c` | **CBRANCH** | `` | `(ram, 0x5eb054, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 104 | `0x5eae5c` | **COPY** | `(unique, 0x10000789, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 105 | `0x5eae60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 106 | `0x5eae60` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000789, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x5eae60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x5eae64` | **BRANCH** | `` | `(ram, 0x5eb060, 1)` | Unconditional jump to target address |
| 109 | `0x5eae68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 110 | `0x5eae68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5eae6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x5eae6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x5eae6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x5eae6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x5eae6c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x5eae6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x5eae6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x5eae6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x5eae70` | **CALL** | `` | `(ram, 0x32d220, 8), (unique, 0x23700, 8)` | Direct function call |
| 120 | `0x5eae70` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5eae70` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5eae70` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5eae70` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5eae70` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5eae70` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5eae70` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5eae74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x5eae7c` | **CALL** | `` | `(ram, 0x32b610, 8), (unique, 0x23700, 8), (register, 0x5020, 4)` | Direct function call |
| 129 | `0x5eae7c` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5eae7c` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5eae7c` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5eae7c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5eae7c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5eae7c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5eae7c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5eae80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x5eae88` | **CALL** | `` | `(ram, 0x31c330, 8), (unique, 0x23700, 8), (register, 0x5000, 4)` | Direct function call |
| 138 | `0x5eae88` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5eae88` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5eae88` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5eae88` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5eae88` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5eae88` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5eae88` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5eae8c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 146 | `0x5eae8c` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x5eae8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x5eae90` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 149 | `0x5eae90` | **CBRANCH** | `` | `(ram, 0x5eaeac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 150 | `0x5eae98` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x100007ab, 8)` | Direct function call |
| 151 | `0x5eae98` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5eae98` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5eae98` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5eae98` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5eae98` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5eae98` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5eae98` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5eae98` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 159 | `0x5eae9c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 160 | `0x5eae9c` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x5eae9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000207, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x5eaea0` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5eaea0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000217, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x5eaea4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 165 | `0x5eaea4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5eaea4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5eaea4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5eaea4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5eaea4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5eaea4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5eaea4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5eaea8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x5eaea8` | **PTRSUB** | `(unique, 0x10000227, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x5eaea8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000227, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x5eaeac` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 176 | `0x5eaeac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x5eaeac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x5eaeac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x5eaeac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x5eaeac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5eaeac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5eaeac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5eaeb0` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 184 | `0x5eaeb0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5eaeb0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5eaeb0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5eaeb0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5eaeb0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5eaeb0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5eaeb0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5eaeb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x5eaebc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x5eaec0` | **CALL** | `` | `(ram, 0x325af0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (unique...` | Direct function call |
| 194 | `0x5eaec0` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5eaec0` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5eaec0` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5eaec0` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5eaec0` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5eaec0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5eaec0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5eaec8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x5eaecc` | **CALL** | `` | `(ram, 0x323730, 8), (register, 0x8, 8), (unique, 0x23700, 8)` | Direct function call |
| 203 | `0x5eaecc` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5eaecc` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5eaecc` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x5eaecc` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5eaecc` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5eaecc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5eaecc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5eaed0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5eaed4` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 212 | `0x5eaed4` | **INDIRECT** | `(stack, 0xfffffffffffffea0, 4)` | `(stack, 0xfffffffffffffea0, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5eaed4` | **INDIRECT** | `(stack, 0xfffffffffffffea4, 4)` | `(stack, 0xfffffffffffffea4, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5eaed4` | **INDIRECT** | `(stack, 0xfffffffffffffea8, 4)` | `(stack, 0xfffffffffffffea8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5eaed4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5eaed4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5eaed4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5eaed4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5eaee4` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x100007b3, 8)` | Direct function call |
| 220 | `0x5eaee4` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5eaee4` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5eaee4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5eaee4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5eaee4` | **PTRSUB** | `(unique, 0x100007b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 225 | `0x5eaee8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000591, 8)` | Load value from memory address |
| 226 | `0x5eaee8` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5eaee8` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x10000257, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5eaee8` | **PTRSUB** | `(unique, 0x10000591, 8)` | `(unique, 0x1000049f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5eaef4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x5eaef4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 231 | `0x5eaef8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 232 | `0x5eaef8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5eaef8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5eaef8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5eaef8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5eaefc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x5eaefc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x5eaf04` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x100007bb, 4), (const, 0xfdffffff, 4)` | Bitwise AND |
| 239 | `0x5eaf04` | **CAST** | `(unique, 0x100007bb, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 240 | `0x5eaf08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100007bf, 4)` | Store value to memory address |
| 241 | `0x5eaf08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5eaf08` | **CAST** | `(unique, 0x100007bf, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 243 | `0x5eaf0c` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x100007c3, 8)` | Direct function call |
| 244 | `0x5eaf0c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5eaf0c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5eaf0c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5eaf0c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x130, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5eaf0c` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 249 | `0x5eaf10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x5eaf10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x5eaf14` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100007cb, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 252 | `0x5eaf14` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 253 | `0x5eaf14` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 254 | `0x5eaf14` | **CBRANCH** | `` | `(ram, 0x5eaf80, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 255 | `0x5eaf14` | **CAST** | `(unique, 0x100007cb, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 256 | `0x5eaf18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 257 | `0x5eaf18` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x5eaf18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000277, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x5eaf1c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100007cf, 1), (const, 0x7, 1)` | Bitwise AND |
| 260 | `0x5eaf1c` | **CAST** | `(unique, 0x100007cf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 261 | `0x5eaf20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer inequality comparison (!=) |
| 262 | `0x5eaf24` | **CBRANCH** | `` | `(ram, 0x5eaf60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 263 | `0x5eaf28` | **PTRADD** | `(unique, 0x10000287, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x5eaf28` | **PTRSUB** | `(unique, 0x1000028f, 8)` | `(unique, 0x10000287, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x5eaf28` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(unique, 0x1000028f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x5eaf28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004af, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x5eaf2c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100007d0, 8)` | Load value from memory address |
| 268 | `0x5eaf2c` | **CAST** | `(unique, 0x100007d0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 269 | `0x5eaf38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 270 | `0x5eaf3c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x47c34f00, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 271 | `0x5eaf40` | **CBRANCH** | `` | `(ram, 0x5eaf60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 272 | `0x5eaf44` | **INT_AND** | `(unique, 0x100007dc, 4)` | `(unique, 0x100007d8, 4), (const, 0xfffffffb, 4)` | Bitwise AND |
| 273 | `0x5eaf44` | **CAST** | `(unique, 0x100007d8, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 274 | `0x5eaf44` | **CAST** | `(unique, 0x24300, 4)` | `(unique, 0x100007dc, 4)` | Type cast without changing bit representation |
| 275 | `0x5eaf48` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4)` | Store value to memory address |
| 276 | `0x5eaf48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x5eaf4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4048, 8)` | Load value from memory address |
| 278 | `0x5eaf50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 279 | `0x5eaf50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x5eaf54` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 281 | `0x5eaf54` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 282 | `0x5eaf58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 283 | `0x5eaf58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x5eaf5c` | **BRANCH** | `` | `(ram, 0x5eaf80, 1)` | Unconditional jump to target address |
| 285 | `0x5eaf64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000629, 8), (const, 0x0, 4)` | Store value to memory address |
| 286 | `0x5eaf64` | **PTRSUB** | `(unique, 0x10000619, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5eaf64` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(unique, 0x10000619, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5eaf64` | **PTRSUB** | `(unique, 0x10000629, 8)` | `(unique, 0x10000621, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5eaf64` | **PTRSUB** | `(unique, 0x10000631, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x5eaf64` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(unique, 0x10000631, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x5eaf64` | **PTRSUB** | `(unique, 0x10000641, 8)` | `(unique, 0x10000639, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x5eaf64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000641, 8), (const, 0x0, 4)` | Store value to memory address |
| 293 | `0x5eaf68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4)` | Store value to memory address |
| 294 | `0x5eaf68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004cf, 8), (const, 0x0, 4)` | Store value to memory address |
| 295 | `0x5eaf68` | **PTRSUB** | `(unique, 0x100002cf, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5eaf68` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x5eaf68` | **PTRSUB** | `(unique, 0x100002e7, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x5eaf68` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0x100002e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x5eaf68` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x100002cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x5eaf68` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100004d7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x5eaf6c` | **PTRSUB** | `(unique, 0x10000649, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x5eaf6c` | **PTRSUB** | `(unique, 0x10000651, 8)` | `(unique, 0x10000649, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x5eaf6c` | **PTRSUB** | `(unique, 0x10000659, 8)` | `(unique, 0x10000651, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x5eaf6c` | **PTRSUB** | `(unique, 0x10000661, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5eaf6c` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(unique, 0x10000661, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x5eaf6c` | **PTRSUB** | `(unique, 0x10000671, 8)` | `(unique, 0x10000669, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x5eaf6c` | **LOAD** | `(unique, 0x10000679, 4)` | `(const, 0x1b1, 4), (unique, 0x10000659, 8)` | Load value from memory address |
| 308 | `0x5eaf6c` | **LOAD** | `(unique, 0x1000067d, 4)` | `(const, 0x1b1, 4), (unique, 0x10000671, 8)` | Load value from memory address |
| 309 | `0x5eaf70` | **COPY** | `(register, 0x40a0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 310 | `0x5eaf74` | **INT_OR** | `(unique, 0x100007e4, 4)` | `(unique, 0x100007e0, 4), (const, 0x8, 4)` | Bitwise OR |
| 311 | `0x5eaf74` | **CAST** | `(unique, 0x100007e0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 312 | `0x5eaf74` | **CAST** | `(unique, 0x59b00, 4)` | `(unique, 0x100007e4, 4)` | Type cast without changing bit representation |
| 313 | `0x5eaf78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 314 | `0x5eaf78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x5eaf7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000691, 8), (unique, 0x10000679, 4)` | Store value to memory address |
| 316 | `0x5eaf7c` | **PTRSUB** | `(unique, 0x10000681, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x5eaf7c` | **PTRSUB** | `(unique, 0x10000689, 8)` | `(unique, 0x10000681, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x5eaf7c` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(unique, 0x10000689, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x5eaf7c` | **PTRSUB** | `(unique, 0x10000699, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x5eaf7c` | **PTRSUB** | `(unique, 0x100006a1, 8)` | `(unique, 0x10000699, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x5eaf7c` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(unique, 0x100006a1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x5eaf7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006a9, 8), (unique, 0x1000067d, 4)` | Store value to memory address |
| 323 | `0x5eaf80` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x24300, 4), (unique, 0x59b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x5eaf80` | **MULTIEQUAL** | `(register, 0x40a0, 1)` | `(register, 0x4008, 1), (register, 0x4008, 1), (register, 0x40a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x5eaf80` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x5eaf84` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xfffffffffffffea0, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 327 | `0x5eaf88` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(stack, 0xfffffffffffffea4, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 328 | `0x5eaf8c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(stack, 0xfffffffffffffea8, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 329 | `0x5eaf90` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100007e8, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 330 | `0x5eaf90` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 331 | `0x5eaf90` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 332 | `0x5eaf90` | **CBRANCH** | `` | `(ram, 0x5eafe0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 333 | `0x5eaf90` | **CAST** | `(unique, 0x100007e8, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 334 | `0x5eaf94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 335 | `0x5eaf98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 336 | `0x5eaf98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x5eaf9c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100007ec, 1), (const, 0x7, 1)` | Bitwise AND |
| 338 | `0x5eaf9c` | **CAST** | `(unique, 0x100007ec, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 339 | `0x5eafa0` | **INT_SUB** | `(unique, 0x78c00, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer subtraction |
| 340 | `0x5eafac` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x100007ed, 1), (const, 0x3, 1)` | Unsigned integer less-than (<) |
| 341 | `0x5eafac` | **CBRANCH** | `` | `(ram, 0x5eafe0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 342 | `0x5eafac` | **CAST** | `(unique, 0x100007ed, 1)` | `(unique, 0x78c00, 1)` | Type cast without changing bit representation |
| 343 | `0x5eafb0` | **PTRADD** | `(unique, 0x10000327, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x5eafb0` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000327, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x5eafb0` | **PTRSUB** | `(unique, 0x100006b1, 8)` | `(unique, 0x1000032f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x5eafb0` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(unique, 0x100006b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x5eafb0` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(unique, 0x100006b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x5eafb0` | **PTRSUB** | `(unique, 0x100006c9, 8)` | `(unique, 0x100006c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x5eafb0` | **PTRSUB** | `(unique, 0x100006d1, 8)` | `(unique, 0x1000032f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x5eafb0` | **PTRSUB** | `(unique, 0x100006d9, 8)` | `(unique, 0x100006d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x5eafb0` | **PTRSUB** | `(unique, 0x100006e1, 8)` | `(unique, 0x100006d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x5eafb0` | **PTRSUB** | `(unique, 0x100006e9, 8)` | `(unique, 0x100006e1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x5eafb0` | **LOAD** | `(unique, 0x100006f1, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c9, 8)` | Load value from memory address |
| 354 | `0x5eafb0` | **LOAD** | `(unique, 0x100006f5, 4)` | `(const, 0x1b1, 4), (unique, 0x100006e9, 8)` | Load value from memory address |
| 355 | `0x5eafb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000709, 8), (unique, 0x100006f1, 4)` | Store value to memory address |
| 356 | `0x5eafb4` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x5eafb4` | **PTRSUB** | `(unique, 0x10000701, 8)` | `(unique, 0x100006f9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x5eafb4` | **PTRSUB** | `(unique, 0x10000709, 8)` | `(unique, 0x10000701, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x5eafb4` | **PTRSUB** | `(unique, 0x10000711, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x5eafb4` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(unique, 0x10000711, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x5eafb4` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(unique, 0x10000719, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x5eafb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000721, 8), (unique, 0x100006f5, 4)` | Store value to memory address |
| 363 | `0x5eafb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 364 | `0x5eafb8` | **PTRADD** | `(unique, 0x10000357, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 365 | `0x5eafb8` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x10000357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x5eafb8` | **PTRSUB** | `(unique, 0x100004f7, 8)` | `(unique, 0x1000035f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x5eafb8` | **PTRSUB** | `(unique, 0x100005b1, 8)` | `(unique, 0x100004f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x5eafb8` | **PTRSUB** | `(unique, 0x10000601, 8)` | `(unique, 0x100005b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x5eafb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000601, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x5eafbc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000507, 8)` | Load value from memory address |
| 371 | `0x5eafbc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 372 | `0x5eafbc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x5eafbc` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x5eafbc` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5eafbc` | **PTRSUB** | `(unique, 0x10000507, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x5eafbc` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(unique, 0x1000037f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x5eafbc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000050f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x5eafc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 379 | `0x5eafc0` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x5eafc0` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x1000038f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x5eafc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000051f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x5eafc4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 383 | `0x5eafc4` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x5eafc4` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(unique, 0x1000039f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x5eafc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000052f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x5eafc8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 387 | `0x5eafcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000053f, 8), (register, 0x5060, 4)` | Store value to memory address |
| 388 | `0x5eafcc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x5eafcc` | **PTRSUB** | `(unique, 0x100003b7, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x5eafcc` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(unique, 0x100003b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x5eafd0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 392 | `0x5eafd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 393 | `0x5eafd4` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x5eafd4` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0x100003bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x5eafd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000547, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x5eafd8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 397 | `0x5eafdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 398 | `0x5eafdc` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x5eafdc` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x100003cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x5eafdc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000557, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x5eafe0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 402 | `0x5eafe0` | **CBRANCH** | `` | `(ram, 0x5eaffc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 403 | `0x5eafe0` | **INT_AND** | `(unique, 0x30a00, 1)` | `(register, 0x40a0, 1), (const, 0x1, 1)` | Bitwise AND |
| 404 | `0x5eafe8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 405 | `0x5eafec` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 406 | `0x5eaff0` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 407 | `0x5eaff8` | **CALL** | `` | `(ram, 0x5e0e28, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (VARI...` | Direct function call |
| 408 | `0x5eaff8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 409 | `0x5eaff8` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 410 | `0x5eaff8` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 411 | `0x5eaff8` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 412 | `0x5eaff8` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5eaff8` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5eaff8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5eaff8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5eaffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x5eaffc` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x5eaffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x5eaffc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x5eb000` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 421 | `0x5eb000` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x5eb000` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x100003df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x5eb000` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000567, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x5eb004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 425 | `0x5eb004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000739, 8), (const, 0x0, 4)` | Store value to memory address |
| 426 | `0x5eb004` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x5eb004` | **PTRSUB** | `(unique, 0x10000731, 8)` | `(unique, 0x10000729, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x5eb004` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x10000731, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x5eb004` | **PTRSUB** | `(unique, 0x10000741, 8)` | `(register, 0x4000, 8), (const, 0x158, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x5eb004` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(unique, 0x10000741, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x5eb004` | **PTRSUB** | `(unique, 0x10000751, 8)` | `(unique, 0x10000749, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x5eb004` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000751, 8), (const, 0x0, 4)` | Store value to memory address |
| 433 | `0x5eb008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000769, 8), (const, 0x0, 4)` | Store value to memory address |
| 434 | `0x5eb008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007ee, 8), (const, 0x0, 8)` | Store value to memory address |
| 435 | `0x5eb008` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x5eb008` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0x1000040f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x5eb008` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000577, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x5eb008` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x5eb008` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(unique, 0x10000759, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x5eb008` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(unique, 0x10000761, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x5eb008` | **PTRSUB** | `(unique, 0x10000771, 8)` | `(register, 0x4000, 8), (const, 0x170, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x5eb008` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(unique, 0x10000771, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x5eb008` | **PTRSUB** | `(unique, 0x10000781, 8)` | `(unique, 0x10000779, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x5eb008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000781, 8), (const, 0x0, 4)` | Store value to memory address |
| 445 | `0x5eb008` | **CAST** | `(unique, 0x100007ee, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 446 | `0x5eb00c` | **CALL** | `` | `(ram, 0x320820, 8), (register, 0x8, 8)` | Direct function call |
| 447 | `0x5eb00c` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5eb00c` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5eb00c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5eb00c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x211, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5eb010` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffee0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x5eb014` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 453 | `0x5eb014` | **INDIRECT** | `(stack, 0xfffffffffffffed0, 8)` | `(stack, 0xfffffffffffffed0, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5eb014` | **INDIRECT** | `(stack, 0xfffffffffffffed8, 4)` | `(stack, 0xfffffffffffffed8, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5eb014` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5eb014` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x21a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5eb03c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 458 | `0x5eb040` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 459 | `0x5eb040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x5eb044` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Integer equality comparison (==) |
| 461 | `0x5eb048` | **CBRANCH** | `` | `(ram, 0x5eae6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 462 | `0x5eb04c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 463 | `0x5eb04c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x5eb050` | **BRANCH** | `` | `(ram, 0x5eae6c, 1)` | Unconditional jump to target address |
| 465 | `0x5eb054` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 466 | `0x5eb054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x5eb058` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Integer equality comparison (==) |
| 468 | `0x5eb05c` | **CBRANCH** | `` | `(ram, 0x5eb068, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 469 | `0x5eb060` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 470 | `0x5eb060` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x6, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x5eb064` | **BRANCH** | `` | `(ram, 0x5eae6c, 1)` | Unconditional jump to target address |
| 472 | `0x5eb068` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 473 | `0x5eb06c` | **BRANCH** | `` | `(ram, 0x5eae60, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_OR | Bitwise OR |
| FLOAT_MULT | Floating-point multiplication |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| RVar2 | (unique, 0x10000679, 4) | ? | — | 621 | 3233 | 2612 |
| RVar2 | (unique, 0x100006f5, 4) | ? | — | 3251 | 3258 | 7 |
| RVar3 | (unique, 0x1000067d, 4) | ? | — | 3234 | 3241 | 7 |
| aVar1 | (unique, 0x4a100, 1) | ? | — | 118 | 170 | 52 |
| colModelB | (register, 0x4000, 8) | ? | — | 148 | 161 | 13 |
| CVar5 | (unique, 0x24300, 4) | ? | — | 369 | 3288 | 2919 |
| CVar5 | (unique, 0x48f00, 4) | ? | — | 306 | 3289 | 2983 |
| CVar5 | (unique, 0x59b00, 4) | ? | — | 619 | 3290 | 2671 |
| CVar5 | (register, 0x4040, 4) | ? | — | 2473 | 3291 | 818 |
| iVar4 | (register, 0x4000, 4) | ? | — | 161 | 163 | 2 |
| colModelA | (register, 0x4000, 8) | ? | — | 111 | 3068 | 2957 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 69 | 2594 | 2525 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2573 | 2595 | 22 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2574 | 2575 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2575 | 2595 | 20 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2576 | 2595 | 19 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2576 | 2577 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2577 | 2594 | 17 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2578 | 2594 | 16 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2578 | 2579 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2579 | 2580 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2580 | 2596 | 16 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2581 | 2582 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2582 | 2596 | 14 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2583 | 2596 | 13 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2583 | 2584 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2584 | 2585 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2585 | 2586 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2586 | 2587 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2587 | 2588 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2588 | 2589 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2589 | 2593 | 4 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2590 | 2593 | 3 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2591 | 2593 | 2 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2591 | 2592 | 1 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | ? | — | 2592 | 2592 | 0 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 63 | 2642 | 2579 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2621 | 2643 | 22 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2622 | 2623 | 1 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2623 | 2643 | 20 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2624 | 2643 | 19 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2624 | 2625 | 1 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2625 | 2642 | 17 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2626 | 2642 | 16 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2626 | 2627 | 1 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2627 | 2628 | 1 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2628 | 2644 | 16 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2629 | 2630 | 1 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2630 | 2644 | 14 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2631 | 2644 | 13 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2631 | 2632 | 1 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2632 | 2633 | 1 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2633 | 2634 | 1 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2634 | 2635 | 1 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2635 | 2636 | 1 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2636 | 2637 | 1 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2637 | 2641 | 4 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2638 | 2641 | 3 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2639 | 2641 | 2 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2639 | 2640 | 1 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | ? | — | 2640 | 2640 | 0 |
| height | (register, 0x5000, 4) | ? | — | 204 | 204 | 0 |
| strength | (register, 0x5040, 4) | ? | — | 388 | 398 | 10 |
| direction | (register, 0x5020, 4) | ? | — | 192 | 192 | 0 |
| bMakeSpin | (register, 0x4008, 1) | ? | — | 3034 | 3034 | 0 |
| bMakeSpin | (register, 0x40a0, 1) | ? | — | 3034 | 3035 | 1 |
| bMakeSpin | (register, 0x40a0, 1) | ? | — | 3034 | 3036 | 2 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 454 | 473 | 19 |
| vecOffset | (VARIABLE, 0x10, 12) | ? | — | 507 | 704 | 197 |
| fVar12 | (register, 0x5080, 4) | ? | — | 446 | 466 | 20 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 409 | 3130 | 2721 |
| pCVar8 | (register, 0x40a8, 8) | ? | — | 50 | 3279 | 3229 |
| pCVar9 | (register, 0x4008, 8) | ? | — | 227 | 1125 | 898 |
| pCVar9 | (register, 0x4008, 8) | ? | — | 206 | 1125 | 919 |
| pCVar9 | (register, 0x4008, 8) | ? | — | 224 | 1125 | 901 |
| pCVar9 | (register, 0x40b8, 8) | ? | — | 127 | 161 | 34 |
| pCVar6 | (unique, 0x10000789, 8) | ? | — | 1308 | 3273 | 1965 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 166 | 1308 | 1142 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 634 | 1308 | 674 |
| this | (register, 0x4000, 8) | ? | — | 294 | 3283 | 2989 |
| pfVar7 | (register, 0x4048, 8) | ? | — | 338 | 3109 | 2771 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 507 | 698 | 191 |
| fVar11 | (register, 0x5060, 4) | ? | — | 440 | 459 | 19 |
| matB | (register, 0x40c0, 8) | ? | — | 161 | 1387 | 1226 |
| matB | (register, 0x40c0, 8) | ? | — | 125 | 1387 | 1262 |
| matB | (register, 0x40c0, 8) | ? | — | 145 | 1387 | 1242 |
| pCVar10 | (register, 0x40c8, 8) | ? | — | 114 | 3159 | 3045 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| height | float | 1 |
| strength | float | 1 |
| direction | float | 1 |
| bMakeSpin | bool | 3 |
| this | CPhysical * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CVar5 | (register, 0x4040, 4) | 0x5eaf80 | CAST@0x5eaf90 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | 0x5eae28 | INDIRECT@0x5eae2c |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | 0x5eae6c | INDIRECT@0x5eae70 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | 0x5eaeac | INDIRECT@0x5eaeb0 |
| CStack_170 | (stack, 0xfffffffffffffed0, 8) | 0x5eaffc | INDIRECT@0x5eb00c |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | 0x5eae28 | INDIRECT@0x5eae2c |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | 0x5eae6c | INDIRECT@0x5eae70 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | 0x5eaeac | INDIRECT@0x5eaeb0 |
| CStack_120 | (stack, 0xffffffffffffff20, 8) | 0x5eaffc | INDIRECT@0x5eb00c |
| bMakeSpin | (register, 0x40a0, 1) | 0x5eaf80 | INT_AND@0x5eafe0 |
| pCVar9 | (register, 0x4008, 8) | 0x5eaeac | CALL@0x5eaeb0 |
| pCVar6 | (register, 0x4040, 8) | 0x5eae60 | STORE@0x5eae60 |
| matB | (register, 0x40c0, 8) | 0x5eae28 | CALL@0x5eae54 |

### SSA Def-Use Graph

Nodes: 87 | Edges: 259

## Decompiler AST

Nodes: 976 | Edges: 975

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ead74 | — |
| block_1 | BlockNode | B1 | 0x5eadc8 | — |
| block_2 | BlockNode | B2 | 0x5eadd8 | — |
| block_3 | BlockNode | B3 | 0x5eae68 | — |
| block_4 | BlockNode | B4 | 0x5eade8 | — |
| block_5 | BlockNode | B5 | 0x5eb040 | — |
| block_6 | BlockNode | B6 | 0x5eb04c | — |
| block_7 | BlockNode | B7 | 0x5eadfc | — |
| block_8 | BlockNode | B8 | 0x5eae10 | — |
| block_9 | BlockNode | B9 | 0x5eae28 | — |
| block_10 | BlockNode | B10 | 0x5eb054 | — |
| block_11 | BlockNode | B11 | 0x5eb068 | — |
| block_12 | BlockNode | B12 | 0x5eae60 | — |
| block_13 | BlockNode | B13 | 0x5eb060 | — |
| block_14 | BlockNode | B14 | 0x5eae6c | — |
| block_15 | BlockNode | B15 | 0x5eae94 | — |
| block_16 | BlockNode | B16 | 0x5eaeac | — |
| block_17 | BlockNode | B17 | 0x5eaf18 | — |
| block_18 | BlockNode | B18 | 0x5eaf28 | — |
| block_19 | BlockNode | B19 | 0x5eaf44 | — |
| block_20 | BlockNode | B20 | 0x5eaf60 | — |
| block_21 | BlockNode | B21 | 0x5eaf80 | — |
| block_22 | BlockNode | B22 | 0x5eaf94 | — |
| block_23 | BlockNode | B23 | 0x5eafb0 | — |
| block_24 | BlockNode | B24 | 0x5eafe0 | — |
| block_25 | BlockNode | B25 | 0x5eafe4 | — |
| block_26 | BlockNode | B26 | 0x5eaffc | — |
| stmt_0 | StmtNode | assignment | 0x5ead74 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5ead74 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5ead74 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ead74 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | — | — |
| stmt_8 | StmtNode | load | 0x5eada0 | 4 |
| expr_9 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5eada0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5eadb4 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff20, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5eadb8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff28, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5eadbc | 8 |
| expr_17 | ExprNode | (stack, 0xfffffffffffffed0, 8) (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5eadc0 | 9 |
| expr_19 | ExprNode | (stack, 0xfffffffffffffed8, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5eadc4 | 10 |
| expr_21 | ExprNode | (unique, 0x31600, 1) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | branch | 0x5eadc4 | 11 |
| expr_23 | ExprNode | None (ram, 0x5eae68, 1), (unique, 0x31600, 1) | — | — |
| stmt_24 | StmtNode | load | 0x5eadc8 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x5eadc8 | 13 |
| expr_27 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x5eadc8 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000014f, 8), (const, 0x5a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5eadcc | 15 |
| expr_31 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000791, 1), (const, 0x7, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x5eadcc | 16 |
| expr_33 | ExprNode | (unique, 0x10000791, 1) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5eadd0 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x5eadd4 | 18 |
| expr_37 | ExprNode | None (ram, 0x5eae68, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x5eadd8 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5eadd8 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a8, 8), (const, 0x5a, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5eaddc | 21 |
| expr_43 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000792, 1), (const, 0x7, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5eaddc | 22 |
| expr_45 | ExprNode | (unique, 0x10000792, 1) (unique, 0x4a100, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5eade0 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_48 | StmtNode | branch | 0x5eade4 | 24 |
| expr_49 | ExprNode | None (ram, 0x5eae68, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | call | 0x5eadec | 25 |
| expr_51 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (unique, 0x10000793, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5eadec | 26 |
| expr_53 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x6f, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5eadec | 27 |
| expr_55 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x6f, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5eadec | 28 |
| expr_57 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x6f, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5eadec | 29 |
| expr_59 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x6f, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5eadec | 30 |
| expr_61 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x6f, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5eadec | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x6f, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5eadec | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x6f, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5eadec | 33 |
| expr_67 | ExprNode | (unique, 0x10000793, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_68 | StmtNode | load | 0x5eadf4 | 34 |
| expr_69 | ExprNode | (register, 0x40c8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5eadf4 | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5eadf8 | 36 |
| expr_73 | ExprNode | (unique, 0x31600, 1) (register, 0x40c8, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | branch | 0x5eadf8 | 37 |
| expr_75 | ExprNode | None (ram, 0x5eb040, 1), (unique, 0x31600, 1) | — | — |
| stmt_76 | StmtNode | load | 0x5eadfc | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5eadfc | 39 |
| expr_79 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c8, 8), (const, 0x6, 8) | — | — |
| stmt_80 | StmtNode | store | 0x5eae00 | 40 |
| expr_81 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000079b, 8), (const, 0x0, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x5eae00 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x40c8, 8), (const, 0x6, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5eae00 | 42 |
| expr_85 | ExprNode | (unique, 0x1000079b, 8) (unique, 0xbc00, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | load | 0x5eae04 | 43 |
| expr_87 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5eae04 | 44 |
| expr_89 | ExprNode | (unique, 0x1000017f, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5eae04 | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000017f, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5eae08 | 46 |
| expr_93 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5eae08 | 47 |
| expr_95 | ExprNode | (unique, 0x1000018f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5eae08 | 48 |
| expr_97 | ExprNode | (unique, 0x10000457, 8) (unique, 0x1000018f, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5eae08 | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000457, 8), (const, 0x18, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5eae0c | 50 |
| expr_101 | ExprNode | (unique, 0x31400, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x5eae0c | 51 |
| expr_103 | ExprNode | None (ram, 0x5eae28, 1), (unique, 0x31400, 1) | — | — |
| stmt_104 | StmtNode | call | 0x5eae14 | 52 |
| expr_105 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100007a3, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5eae14 | 53 |
| expr_107 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x84, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5eae14 | 54 |
| expr_109 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x84, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5eae14 | 55 |
| expr_111 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x84, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5eae14 | 56 |
| expr_113 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x84, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5eae14 | 57 |
| expr_115 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x84, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5eae14 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x84, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5eae14 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x84, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5eae14 | 60 |
| expr_121 | ExprNode | (unique, 0x100007a3, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_122 | StmtNode | load | 0x5eae18 | 61 |
| expr_123 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5eae18 | 62 |
| expr_125 | ExprNode | (unique, 0x1000019f, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5eae18 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000019f, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5eae1c | 64 |
| expr_129 | ExprNode | (unique, 0x100001af, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5eae1c | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001af, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | call | 0x5eae20 | 66 |
| expr_133 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5eae20 | 67 |
| expr_135 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x8f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5eae20 | 68 |
| expr_137 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x8f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5eae20 | 69 |
| expr_139 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x8f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5eae20 | 70 |
| expr_141 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x8f, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5eae20 | 71 |
| expr_143 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x8f, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5eae20 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x8f, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5eae20 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x8f, 4) | — | — |
| stmt_148 | StmtNode | load | 0x5eae24 | 74 |
| expr_149 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5eae24 | 75 |
| expr_151 | ExprNode | (unique, 0x100001bf, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5eae24 | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001bf, 8), (const, 0x18, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5eae28 | 77 |
| expr_155 | ExprNode | (register, 0x40c0, 8) (register, 0x40c0, 8), (register, 0x40c0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5eae28 | 78 |
| expr_157 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x5eae28 | 79 |
| expr_159 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x5eae28 | 80 |
| expr_161 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (stack, 0xffff... | — | — |
| stmt_162 | StmtNode | assignment | 0x5eae28 | 81 |
| expr_163 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (stack, 0xffff... | — | — |
| stmt_164 | StmtNode | assignment | 0x5eae28 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (stack, 0xffff... | — | — |
| stmt_166 | StmtNode | assignment | 0x5eae28 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_168 | StmtNode | assignment | 0x5eae28 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | call | 0x5eae2c | 85 |
| expr_171 | ExprNode | (register, 0x4000, 8) (ram, 0x324040, 8), (register, 0x40a8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5eae2c | 86 |
| expr_173 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x94, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5eae2c | 87 |
| expr_175 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x94, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5eae2c | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x94, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5eae2c | 89 |
| expr_179 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x94, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5eae2c | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x94, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5eae2c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x94, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5eae2c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x94, 4) | — | — |
| stmt_186 | StmtNode | call | 0x5eae54 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 4) (ram, 0x32f9d0, 8), (register, 0x40b8, 8), (register, 0... | — | — |
| stmt_188 | StmtNode | assignment | 0x5eae54 | 94 |
| expr_189 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0xa1, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5eae54 | 95 |
| expr_191 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0xa1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5eae54 | 96 |
| expr_193 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xa1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5eae54 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0xa1, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5eae54 | 98 |
| expr_197 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0xa1, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5eae54 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xa1, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5eae54 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xa1, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5eae54 | 101 |
| expr_203 | ExprNode | (unique, 0x1000011f, 8) (const, 0x0, 8), (const, 0xd18354, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5eae5c | 102 |
| expr_205 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x5eae5c | 103 |
| expr_207 | ExprNode | None (ram, 0x5eb054, 1), (unique, 0x31500, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x5eae5c | 104 |
| expr_209 | ExprNode | (unique, 0x10000789, 8) (register, 0x40a8, 8) | — | — |
| stmt_210 | StmtNode | store | 0x5eae60 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5eae60 | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (unique, 0x10000789, 8), (register, 0x4040, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5eae60 | 107 |
| expr_215 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x5eae64 | 108 |
| expr_217 | ExprNode | None (ram, 0x5eb060, 1) | — | — |
| stmt_218 | StmtNode | store | 0x5eae68 | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5eae68 | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x180, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5eae6c | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x5eae6c | 112 |
| expr_225 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (stack, 0xffff... | — | — |
| stmt_226 | StmtNode | assignment | 0x5eae6c | 113 |
| expr_227 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (stack, 0xffff... | — | — |
| stmt_228 | StmtNode | assignment | 0x5eae6c | 114 |
| expr_229 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x5eae6c | 115 |
| expr_231 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x5eae6c | 116 |
| expr_233 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_234 | StmtNode | assignment | 0x5eae6c | 117 |
| expr_235 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_236 | StmtNode | assignment | 0x5eae6c | 118 |
| expr_237 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_238 | StmtNode | call | 0x5eae70 | 119 |
| expr_239 | ExprNode | None (ram, 0x32d220, 8), (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5eae70 | 120 |
| expr_241 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0xb4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5eae70 | 121 |
| expr_243 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0xb4, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5eae70 | 122 |
| expr_245 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xb4, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5eae70 | 123 |
| expr_247 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0xb4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5eae70 | 124 |
| expr_249 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0xb4, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5eae70 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xb4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5eae70 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xb4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5eae74 | 127 |
| expr_255 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_256 | StmtNode | call | 0x5eae7c | 128 |
| expr_257 | ExprNode | None (ram, 0x32b610, 8), (unique, 0x23700, 8), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5eae7c | 129 |
| expr_259 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0xc0, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5eae7c | 130 |
| expr_261 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0xc0, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5eae7c | 131 |
| expr_263 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xc0, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5eae7c | 132 |
| expr_265 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0xc0, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5eae7c | 133 |
| expr_267 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0xc0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5eae7c | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xc0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5eae7c | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xc0, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5eae80 | 136 |
| expr_273 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_274 | StmtNode | call | 0x5eae88 | 137 |
| expr_275 | ExprNode | None (ram, 0x31c330, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5eae88 | 138 |
| expr_277 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0xcc, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5eae88 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0xcc, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5eae88 | 140 |
| expr_281 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xcc, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5eae88 | 141 |
| expr_283 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0xcc, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5eae88 | 142 |
| expr_285 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0xcc, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5eae88 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xcc, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5eae88 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xcc, 4) | — | — |
| stmt_290 | StmtNode | load | 0x5eae8c | 145 |
| expr_291 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x5eae8c | 146 |
| expr_293 | ExprNode | (unique, 0x100001f7, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x5eae8c | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f7, 8), (const, 0x18, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x5eae90 | 148 |
| expr_297 | ExprNode | (unique, 0x31400, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x5eae90 | 149 |
| expr_299 | ExprNode | None (ram, 0x5eaeac, 1), (unique, 0x31400, 1) | — | — |
| stmt_300 | StmtNode | call | 0x5eae98 | 150 |
| expr_301 | ExprNode | None (ram, 0x325610, 8), (unique, 0x100007ab, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x5eae98 | 151 |
| expr_303 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0xd3, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5eae98 | 152 |
| expr_305 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0xd3, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5eae98 | 153 |
| expr_307 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xd3, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5eae98 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0xd3, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5eae98 | 155 |
| expr_311 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0xd3, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5eae98 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xd3, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5eae98 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xd3, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5eae98 | 158 |
| expr_317 | ExprNode | (unique, 0x100007ab, 8) (register, 0x40a8, 8), (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | load | 0x5eae9c | 159 |
| expr_319 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x5eae9c | 160 |
| expr_321 | ExprNode | (unique, 0x10000207, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x5eae9c | 161 |
| expr_323 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000207, 8), (const, 0x18, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5eaea0 | 162 |
| expr_325 | ExprNode | (unique, 0x10000217, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x5eaea0 | 163 |
| expr_327 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000217, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | call | 0x5eaea4 | 164 |
| expr_329 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x5eaea4 | 165 |
| expr_331 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0xde, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5eaea4 | 166 |
| expr_333 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0xde, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5eaea4 | 167 |
| expr_335 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xde, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5eaea4 | 168 |
| expr_337 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0xde, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5eaea4 | 169 |
| expr_339 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0xde, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5eaea4 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xde, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5eaea4 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xde, 4) | — | — |
| stmt_344 | StmtNode | load | 0x5eaea8 | 172 |
| expr_345 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5eaea8 | 173 |
| expr_347 | ExprNode | (unique, 0x10000227, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x5eaea8 | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000227, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x5eaeac | 175 |
| expr_351 | ExprNode | (register, 0x4008, 8) (register, 0x4008, 8), (register, 0x4008, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5eaeac | 176 |
| expr_353 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (stack, 0xffff... | — | — |
| stmt_354 | StmtNode | assignment | 0x5eaeac | 177 |
| expr_355 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x5eaeac | 178 |
| expr_357 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x5eaeac | 179 |
| expr_359 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (stack, 0xffff... | — | — |
| stmt_360 | StmtNode | assignment | 0x5eaeac | 180 |
| expr_361 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (stack, 0xffff... | — | — |
| stmt_362 | StmtNode | assignment | 0x5eaeac | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x5eaeac | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_366 | StmtNode | call | 0x5eaeb0 | 183 |
| expr_367 | ExprNode | None (ram, 0x323730, 8), (register, 0x8, 8), (register, 0x4008, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5eaeb0 | 184 |
| expr_369 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0xe3, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5eaeb0 | 185 |
| expr_371 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0xe3, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5eaeb0 | 186 |
| expr_373 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xe3, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5eaeb0 | 187 |
| expr_375 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0xe3, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5eaeb0 | 188 |
| expr_377 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0xe3, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5eaeb0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xe3, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5eaeb0 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xe3, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5eaeb4 | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5eaebc | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | — | — |
| stmt_386 | StmtNode | call | 0x5eaec0 | 193 |
| expr_387 | ExprNode | None (ram, 0x325af0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (unique, 0... | — | — |
| stmt_388 | StmtNode | assignment | 0x5eaec0 | 194 |
| expr_389 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0xf4, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5eaec0 | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0xf4, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5eaec0 | 196 |
| expr_393 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xf4, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5eaec0 | 197 |
| expr_395 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0xf4, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5eaec0 | 198 |
| expr_397 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0xf4, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5eaec0 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xf4, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5eaec0 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xf4, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5eaec8 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_404 | StmtNode | call | 0x5eaecc | 202 |
| expr_405 | ExprNode | None (ram, 0x323730, 8), (register, 0x8, 8), (unique, 0x23700, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5eaecc | 203 |
| expr_407 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0xfe, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5eaecc | 204 |
| expr_409 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0xfe, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x5eaecc | 205 |
| expr_411 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0xfe, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5eaecc | 206 |
| expr_413 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0xfe, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5eaecc | 207 |
| expr_415 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0xfe, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5eaecc | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xfe, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5eaecc | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xfe, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5eaed0 | 210 |
| expr_421 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_422 | StmtNode | call | 0x5eaed4 | 211 |
| expr_423 | ExprNode | None (ram, 0x320820, 8), (unique, 0x23700, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5eaed4 | 212 |
| expr_425 | ExprNode | (stack, 0xfffffffffffffea0, 4) (stack, 0xfffffffffffffea0, 4), (const, 0x107, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5eaed4 | 213 |
| expr_427 | ExprNode | (stack, 0xfffffffffffffea4, 4) (stack, 0xfffffffffffffea4, 4), (const, 0x107, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5eaed4 | 214 |
| expr_429 | ExprNode | (stack, 0xfffffffffffffea8, 4) (stack, 0xfffffffffffffea8, 4), (const, 0x107, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5eaed4 | 215 |
| expr_431 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x107, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5eaed4 | 216 |
| expr_433 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x107, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5eaed4 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x107, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5eaed4 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x107, 4) | — | — |
| stmt_438 | StmtNode | call | 0x5eaee4 | 219 |
| expr_439 | ExprNode | None (ram, 0x32e6a0, 8), (unique, 0x100007b3, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5eaee4 | 220 |
| expr_441 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x11c, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5eaee4 | 221 |
| expr_443 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x11c, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5eaee4 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x11c, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5eaee4 | 223 |
| expr_447 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x11c, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5eaee4 | 224 |
| expr_449 | ExprNode | (unique, 0x100007b3, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | load | 0x5eaee8 | 225 |
| expr_451 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000591, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5eaee8 | 226 |
| expr_453 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x5eaee8 | 227 |
| expr_455 | ExprNode | (unique, 0x1000049f, 8) (unique, 0x10000257, 8), (const, 0x0, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x5eaee8 | 228 |
| expr_457 | ExprNode | (unique, 0x10000591, 8) (unique, 0x1000049f, 8), (const, 0x0, 8) | — | — |
| stmt_458 | StmtNode | load | 0x5eaef4 | 229 |
| expr_459 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x5eaef4 | 230 |
| expr_461 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_462 | StmtNode | call | 0x5eaef8 | 231 |
| expr_463 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x5eaef8 | 232 |
| expr_465 | ExprNode | (stack, 0xfffffffffffffed0, 8) (stack, 0xfffffffffffffed0, 8), (const, 0x126, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5eaef8 | 233 |
| expr_467 | ExprNode | (stack, 0xfffffffffffffed8, 4) (stack, 0xfffffffffffffed8, 4), (const, 0x126, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x5eaef8 | 234 |
| expr_469 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x126, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5eaef8 | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x126, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ead74 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 1 | 0x5ead74 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 2 | 0x5ead74 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 3 | 0x5ead74 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffe90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xfffffffffffffe90, 8) | inferred |
| 4 | 0x5eada0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x5eada0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 6 | 0x5eadb4 | (stack, 0xffffffffffffff20, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff20, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x5eadb8 | (stack, 0xffffffffffffff28, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff28, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x5eadbc | (stack, 0xfffffffffffffed0, 8) = copy((const, 0x0, 8)) | (stack, 0xfffffffffffffed0, 8) | (const, 0x0, 8) | inferred |
| 9 | 0x5eadc0 | (stack, 0xfffffffffffffed8, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffed8, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x5eadc4 | (unique, 0x31600, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 11 | 0x5eadc4 | if ((unique, 0x31600, 1)) goto (ram, 0x5eae68, 1) |  | (ram, 0x5eae68, 1), (unique, 0x31600, 1) | inferred |
| 12 | 0x5eadc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x5eadc8 | (unique, 0x1000014f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x5eadc8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000014f, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000014f, 8), (const, 0x5a, 8) | inferred |
| 15 | 0x5eadcc | (unique, 0x24300, 1) = int_and((unique, 0x10000791, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000791, 1), (const, 0x7, 1) | inferred |
| 16 | 0x5eadcc | (unique, 0x10000791, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000791, 1) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x5eadd0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 18 | 0x5eadd4 | if ((register, 0x108, 1)) goto (ram, 0x5eae68, 1) |  | (ram, 0x5eae68, 1), (register, 0x108, 1) | inferred |
| 19 | 0x5eadd8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x5eadd8 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a8, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x40a8, 8), (const, 0x5a, 8) | inferred |
| 21 | 0x5eaddc | (unique, 0x24300, 1) = int_and((unique, 0x10000792, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000792, 1), (const, 0x7, 1) | inferred |
| 22 | 0x5eaddc | (unique, 0x10000792, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000792, 1) | (unique, 0x4a100, 1) | inferred |
| 23 | 0x5eade0 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 24 | 0x5eade4 | if ((register, 0x108, 1)) goto (ram, 0x5eae68, 1) |  | (ram, 0x5eae68, 1), (register, 0x108, 1) | inferred |
| 25 | 0x5eadec | (register, 0x4000, 8) = (ram, 0x324040, 8)((unique, 0x10000793, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (unique, 0x10000793, 8) | inferred |
| 26 | 0x5eadec | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x6f, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x6f, 4) | inferred |
| 27 | 0x5eadec | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x6f, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x6f, 4) | inferred |
| 28 | 0x5eadec | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x6f, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x6f, 4) | inferred |
| 29 | 0x5eadec | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x6f, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x6f, 4) | inferred |
| 30 | 0x5eadec | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x6f, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x6f, 4) | inferred |
| 31 | 0x5eadec | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x6f, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x6f, 4) | inferred |
| 32 | 0x5eadec | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x6f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x6f, 4) | inferred |
| 33 | 0x5eadec | (unique, 0x10000793, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000793, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 34 | 0x5eadf4 | (register, 0x40c8, 8) = *((const, 0x1b1, 4)) | (register, 0x40c8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 35 | 0x5eadf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 36 | 0x5eadf8 | (unique, 0x31600, 1) = int_equal((register, 0x40c8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40c8, 8), (const, 0x0, 8) | inferred |
| 37 | 0x5eadf8 | if ((unique, 0x31600, 1)) goto (ram, 0x5eb040, 1) |  | (ram, 0x5eb040, 1), (unique, 0x31600, 1) | inferred |
| 38 | 0x5eadfc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x5eadfc | (unique, 0xbc00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x6, 8) | inferred |
| 40 | 0x5eae00 | *((unique, 0x1000079b, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000079b, 8), (const, 0x0, 1) | exact |
| 41 | 0x5eae00 | (unique, 0xbc00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x6, 8) | inferred |
| 42 | 0x5eae00 | (unique, 0x1000079b, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 4)) | (unique, 0x1000079b, 8) | (unique, 0xbc00, 8), (const, 0x0, 4) | inferred |
| 43 | 0x5eae04 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x5eae04 | (unique, 0x1000017f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000017f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 45 | 0x5eae04 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000017f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000017f, 8), (const, 0x18, 8) | inferred |
| 46 | 0x5eae08 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x5eae08 | (unique, 0x1000018f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5eae08 | (unique, 0x10000457, 8) = ptrsub((unique, 0x1000018f, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (unique, 0x1000018f, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5eae08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000457, 8), (const, 0x18, 8) | inferred |
| 50 | 0x5eae0c | (unique, 0x31400, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 51 | 0x5eae0c | if ((unique, 0x31400, 1)) goto (ram, 0x5eae28, 1) |  | (ram, 0x5eae28, 1), (unique, 0x31400, 1) | inferred |
| 52 | 0x5eae14 | (ram, 0x325610, 8)((unique, 0x100007a3, 8)) |  | (ram, 0x325610, 8), (unique, 0x100007a3, 8) | inferred |
| 53 | 0x5eae14 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x84, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x84, 4) | inferred |
| 54 | 0x5eae14 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x84, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x84, 4) | inferred |
| 55 | 0x5eae14 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x84, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x84, 4) | inferred |
| 56 | 0x5eae14 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x84, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x84, 4) | inferred |
| 57 | 0x5eae14 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x84, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x84, 4) | inferred |
| 58 | 0x5eae14 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x84, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x84, 4) | inferred |
| 59 | 0x5eae14 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x84, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x84, 4) | inferred |
| 60 | 0x5eae14 | (unique, 0x100007a3, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x100007a3, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 61 | 0x5eae18 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x5eae18 | (unique, 0x1000019f, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x1000019f, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 63 | 0x5eae18 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000019f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000019f, 8), (const, 0x18, 8) | inferred |
| 64 | 0x5eae1c | (unique, 0x100001af, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001af, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5eae1c | (unique, 0x23700, 8) = ptrsub((unique, 0x100001af, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001af, 8), (const, 0x8, 8) | inferred |
| 66 | 0x5eae20 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 67 | 0x5eae20 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x8f, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x8f, 4) | inferred |
| 68 | 0x5eae20 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x8f, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x8f, 4) | inferred |
| 69 | 0x5eae20 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x8f, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x8f, 4) | inferred |
| 70 | 0x5eae20 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x8f, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x8f, 4) | inferred |
| 71 | 0x5eae20 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x8f, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x8f, 4) | inferred |
| 72 | 0x5eae20 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x8f, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x8f, 4) | inferred |
| 73 | 0x5eae20 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x8f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x8f, 4) | inferred |
| 74 | 0x5eae24 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 75 | 0x5eae24 | (unique, 0x100001bf, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001bf, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5eae24 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001bf, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001bf, 8), (const, 0x18, 8) | inferred |
| 77 | 0x5eae28 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8) | inferred |
| 78 | 0x5eae28 | (stack, 0xfffffffffffffea0, 4) = phi((stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4) | inferred |
| 79 | 0x5eae28 | (stack, 0xfffffffffffffea4, 4) = phi((stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4) | inferred |
| 80 | 0x5eae28 | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 81 | 0x5eae28 | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 82 | 0x5eae28 | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 83 | 0x5eae28 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 84 | 0x5eae28 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 85 | 0x5eae2c | (register, 0x4000, 8) = (ram, 0x324040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x324040, 8), (register, 0x40a8, 8) | inferred |
| 86 | 0x5eae2c | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x94, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x94, 4) | inferred |
| 87 | 0x5eae2c | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x94, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x94, 4) | inferred |
| 88 | 0x5eae2c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x94, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x94, 4) | inferred |
| 89 | 0x5eae2c | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x94, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x94, 4) | inferred |
| 90 | 0x5eae2c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x94, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x94, 4) | inferred |
| 91 | 0x5eae2c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x94, 4) | inferred |
| 92 | 0x5eae2c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x94, 4) | inferred |
| 93 | 0x5eae54 | (register, 0x4000, 4) = (ram, 0x32f9d0, 8)((register, 0x40b8, 8), (register, 0x4000, 8), (register, 0x40c0, 8), (register, 0x4000, 8), (unique, 0x1000011f, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x32f9d0, 8), (register, 0x40b8, 8), (register, 0x4000, 8), (... | inferred |
| 94 | 0x5eae54 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xa1, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xa1, 4) | inferred |
| 95 | 0x5eae54 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0xa1, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0xa1, 4) | inferred |
| 96 | 0x5eae54 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xa1, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xa1, 4) | inferred |
| 97 | 0x5eae54 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xa1, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xa1, 4) | inferred |
| 98 | 0x5eae54 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0xa1, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0xa1, 4) | inferred |
| 99 | 0x5eae54 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xa1, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xa1, 4) | inferred |
| 100 | 0x5eae54 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xa1, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xa1, 4) | inferred |
| 101 | 0x5eae54 | (unique, 0x1000011f, 8) = ptrsub((const, 0x0, 8), (const, 0xd18354, 8)) | (unique, 0x1000011f, 8) | (const, 0x0, 8), (const, 0xd18354, 8) | inferred |
| 102 | 0x5eae5c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 103 | 0x5eae5c | if ((unique, 0x31500, 1)) goto (ram, 0x5eb054, 1) |  | (ram, 0x5eb054, 1), (unique, 0x31500, 1) | inferred |
| 104 | 0x5eae5c | (unique, 0x10000789, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000789, 8) | (register, 0x40a8, 8) | inferred |
| 105 | 0x5eae60 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 106 | 0x5eae60 | (register, 0x4040, 8) = phi((unique, 0x10000789, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x10000789, 8), (register, 0x4040, 8) | inferred |
| 107 | 0x5eae60 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 108 | 0x5eae64 | branch((ram, 0x5eb060, 1)) |  | (ram, 0x5eb060, 1) | inferred |
| 109 | 0x5eae68 | *((unique, 0xc200, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8) | exact |
| 110 | 0x5eae68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 111 | 0x5eae6c | (stack, 0xfffffffffffffea0, 4) = phi((stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4), (st... | inferred |
| 112 | 0x5eae6c | (stack, 0xfffffffffffffea4, 4) = phi((stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4), (st... | inferred |
| 113 | 0x5eae6c | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4), (st... | inferred |
| 114 | 0x5eae6c | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8), (st... | inferred |
| 115 | 0x5eae6c | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4), (st... | inferred |
| 116 | 0x5eae6c | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 117 | 0x5eae6c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 118 | 0x5eae6c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 119 | 0x5eae70 | (ram, 0x32d220, 8)((unique, 0x23700, 8)) |  | (ram, 0x32d220, 8), (unique, 0x23700, 8) | inferred |
| 120 | 0x5eae70 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xb4, 4) | inferred |
| 121 | 0x5eae70 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0xb4, 4) | inferred |
| 122 | 0x5eae70 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xb4, 4) | inferred |
| 123 | 0x5eae70 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xb4, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xb4, 4) | inferred |
| 124 | 0x5eae70 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0xb4, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0xb4, 4) | inferred |
| 125 | 0x5eae70 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xb4, 4) | inferred |
| 126 | 0x5eae70 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xb4, 4) | inferred |
| 127 | 0x5eae74 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 128 | 0x5eae7c | (ram, 0x32b610, 8)((unique, 0x23700, 8), (register, 0x5020, 4)) |  | (ram, 0x32b610, 8), (unique, 0x23700, 8), (register, 0x5020, 4) | inferred |
| 129 | 0x5eae7c | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xc0, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xc0, 4) | inferred |
| 130 | 0x5eae7c | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0xc0, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0xc0, 4) | inferred |
| 131 | 0x5eae7c | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xc0, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xc0, 4) | inferred |
| 132 | 0x5eae7c | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xc0, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xc0, 4) | inferred |
| 133 | 0x5eae7c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0xc0, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0xc0, 4) | inferred |
| 134 | 0x5eae7c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xc0, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xc0, 4) | inferred |
| 135 | 0x5eae7c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xc0, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xc0, 4) | inferred |
| 136 | 0x5eae80 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 137 | 0x5eae88 | (ram, 0x31c330, 8)((unique, 0x23700, 8), (register, 0x5000, 4)) |  | (ram, 0x31c330, 8), (unique, 0x23700, 8), (register, 0x5000, 4) | inferred |
| 138 | 0x5eae88 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xcc, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xcc, 4) | inferred |
| 139 | 0x5eae88 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0xcc, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0xcc, 4) | inferred |
| 140 | 0x5eae88 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xcc, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xcc, 4) | inferred |
| 141 | 0x5eae88 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xcc, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xcc, 4) | inferred |
| 142 | 0x5eae88 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0xcc, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0xcc, 4) | inferred |
| 143 | 0x5eae88 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xcc, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xcc, 4) | inferred |
| 144 | 0x5eae88 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xcc, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xcc, 4) | inferred |
| 145 | 0x5eae8c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 146 | 0x5eae8c | (unique, 0x100001f7, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x100001f7, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 147 | 0x5eae8c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f7, 8), (const, 0x18, 8) | inferred |
| 148 | 0x5eae90 | (unique, 0x31400, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 149 | 0x5eae90 | if ((unique, 0x31400, 1)) goto (ram, 0x5eaeac, 1) |  | (ram, 0x5eaeac, 1), (unique, 0x31400, 1) | inferred |
| 150 | 0x5eae98 | (ram, 0x325610, 8)((unique, 0x100007ab, 8)) |  | (ram, 0x325610, 8), (unique, 0x100007ab, 8) | inferred |
| 151 | 0x5eae98 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xd3, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xd3, 4) | inferred |
| 152 | 0x5eae98 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0xd3, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0xd3, 4) | inferred |
| 153 | 0x5eae98 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xd3, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xd3, 4) | inferred |
| 154 | 0x5eae98 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xd3, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xd3, 4) | inferred |
| 155 | 0x5eae98 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0xd3, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0xd3, 4) | inferred |
| 156 | 0x5eae98 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xd3, 4) | inferred |
| 157 | 0x5eae98 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xd3, 4) | inferred |
| 158 | 0x5eae98 | (unique, 0x100007ab, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x100007ab, 8) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 159 | 0x5eae9c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 160 | 0x5eae9c | (unique, 0x10000207, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000207, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 161 | 0x5eae9c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000207, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000207, 8), (const, 0x18, 8) | inferred |
| 162 | 0x5eaea0 | (unique, 0x10000217, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000217, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 163 | 0x5eaea0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000217, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000217, 8), (const, 0x8, 8) | inferred |
| 164 | 0x5eaea4 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 165 | 0x5eaea4 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xde, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xde, 4) | inferred |
| 166 | 0x5eaea4 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0xde, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0xde, 4) | inferred |
| 167 | 0x5eaea4 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xde, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xde, 4) | inferred |
| 168 | 0x5eaea4 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xde, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xde, 4) | inferred |
| 169 | 0x5eaea4 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0xde, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0xde, 4) | inferred |
| 170 | 0x5eaea4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xde, 4) | inferred |
| 171 | 0x5eaea4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xde, 4) | inferred |
| 172 | 0x5eaea8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x5eaea8 | (unique, 0x10000227, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000227, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 174 | 0x5eaea8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000227, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000227, 8), (const, 0x18, 8) | inferred |
| 175 | 0x5eaeac | (register, 0x4008, 8) = phi((register, 0x4008, 8), (register, 0x4008, 8)) | (register, 0x4008, 8) | (register, 0x4008, 8), (register, 0x4008, 8) | inferred |
| 176 | 0x5eaeac | (stack, 0xfffffffffffffea0, 4) = phi((stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (stack, 0xfffffffffffffea0, 4) | inferred |
| 177 | 0x5eaeac | (stack, 0xfffffffffffffea4, 4) = phi((stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (stack, 0xfffffffffffffea4, 4) | inferred |
| 178 | 0x5eaeac | (stack, 0xfffffffffffffea8, 4) = phi((stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (stack, 0xfffffffffffffea8, 4) | inferred |
| 179 | 0x5eaeac | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 180 | 0x5eaeac | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 181 | 0x5eaeac | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 182 | 0x5eaeac | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 183 | 0x5eaeb0 | (ram, 0x323730, 8)((register, 0x8, 8), (register, 0x4008, 8)) |  | (ram, 0x323730, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 184 | 0x5eaeb0 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xe3, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xe3, 4) | inferred |
| 185 | 0x5eaeb0 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0xe3, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0xe3, 4) | inferred |
| 186 | 0x5eaeb0 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xe3, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xe3, 4) | inferred |
| 187 | 0x5eaeb0 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xe3, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xe3, 4) | inferred |
| 188 | 0x5eaeb0 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0xe3, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0xe3, 4) | inferred |
| 189 | 0x5eaeb0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xe3, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xe3, 4) | inferred |
| 190 | 0x5eaeb0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xe3, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xe3, 4) | inferred |
| 191 | 0x5eaeb4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 192 | 0x5eaebc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 193 | 0x5eaec0 | (ram, 0x325af0, 8)((unique, 0x23700, 8), (register, 0x8, 8), (unique, 0x23700, 8)) |  | (ram, 0x325af0, 8), (unique, 0x23700, 8), (register, 0x8, 8), (uniq... | inferred |
| 194 | 0x5eaec0 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xf4, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xf4, 4) | inferred |
| 195 | 0x5eaec0 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0xf4, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0xf4, 4) | inferred |
| 196 | 0x5eaec0 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xf4, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xf4, 4) | inferred |
| 197 | 0x5eaec0 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xf4, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xf4, 4) | inferred |
| 198 | 0x5eaec0 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0xf4, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0xf4, 4) | inferred |
| 199 | 0x5eaec0 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xf4, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xf4, 4) | inferred |
| 200 | 0x5eaec0 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xf4, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xf4, 4) | inferred |
| 201 | 0x5eaec8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 202 | 0x5eaecc | (ram, 0x323730, 8)((register, 0x8, 8), (unique, 0x23700, 8)) |  | (ram, 0x323730, 8), (register, 0x8, 8), (unique, 0x23700, 8) | inferred |
| 203 | 0x5eaecc | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0xfe, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0xfe, 4) | inferred |
| 204 | 0x5eaecc | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0xfe, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0xfe, 4) | inferred |
| 205 | 0x5eaecc | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0xfe, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0xfe, 4) | inferred |
| 206 | 0x5eaecc | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0xfe, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0xfe, 4) | inferred |
| 207 | 0x5eaecc | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0xfe, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0xfe, 4) | inferred |
| 208 | 0x5eaecc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xfe, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xfe, 4) | inferred |
| 209 | 0x5eaecc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xfe, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xfe, 4) | inferred |
| 210 | 0x5eaed0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 211 | 0x5eaed4 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 212 | 0x5eaed4 | (stack, 0xfffffffffffffea0, 4) = indirect((stack, 0xfffffffffffffea0, 4), (const, 0x107, 4)) | (stack, 0xfffffffffffffea0, 4) | (stack, 0xfffffffffffffea0, 4), (const, 0x107, 4) | inferred |
| 213 | 0x5eaed4 | (stack, 0xfffffffffffffea4, 4) = indirect((stack, 0xfffffffffffffea4, 4), (const, 0x107, 4)) | (stack, 0xfffffffffffffea4, 4) | (stack, 0xfffffffffffffea4, 4), (const, 0x107, 4) | inferred |
| 214 | 0x5eaed4 | (stack, 0xfffffffffffffea8, 4) = indirect((stack, 0xfffffffffffffea8, 4), (const, 0x107, 4)) | (stack, 0xfffffffffffffea8, 4) | (stack, 0xfffffffffffffea8, 4), (const, 0x107, 4) | inferred |
| 215 | 0x5eaed4 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x107, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x107, 4) | inferred |
| 216 | 0x5eaed4 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x107, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x107, 4) | inferred |
| 217 | 0x5eaed4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x107, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x107, 4) | inferred |
| 218 | 0x5eaed4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x107, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x107, 4) | inferred |
| 219 | 0x5eaee4 | (ram, 0x32e6a0, 8)((unique, 0x100007b3, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x100007b3, 8) | inferred |
| 220 | 0x5eaee4 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x11c, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x11c, 4) | inferred |
| 221 | 0x5eaee4 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x11c, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x11c, 4) | inferred |
| 222 | 0x5eaee4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x11c, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x11c, 4) | inferred |
| 223 | 0x5eaee4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x11c, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x11c, 4) | inferred |
| 224 | 0x5eaee4 | (unique, 0x100007b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100007b3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 225 | 0x5eaee8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000591, 8) | exact |
| 226 | 0x5eaee8 | (unique, 0x10000257, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x5eaee8 | (unique, 0x1000049f, 8) = ptrsub((unique, 0x10000257, 8), (const, 0x0, 8)) | (unique, 0x1000049f, 8) | (unique, 0x10000257, 8), (const, 0x0, 8) | inferred |
| 228 | 0x5eaee8 | (unique, 0x10000591, 8) = ptrsub((unique, 0x1000049f, 8), (const, 0x0, 8)) | (unique, 0x10000591, 8) | (unique, 0x1000049f, 8), (const, 0x0, 8) | inferred |
| 229 | 0x5eaef4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x5eaef4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 231 | 0x5eaef8 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 232 | 0x5eaef8 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x126, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x126, 4) | inferred |
| 233 | 0x5eaef8 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x126, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x126, 4) | inferred |
| 234 | 0x5eaef8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x126, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x126, 4) | inferred |
| 235 | 0x5eaef8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x126, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x126, 4) | inferred |
| 236 | 0x5eaefc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x5eaefc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 238 | 0x5eaf04 | (unique, 0x24300, 4) = int_and((unique, 0x100007bb, 4), (const, 0xfdffffff, 4)) | (unique, 0x24300, 4) | (unique, 0x100007bb, 4), (const, 0xfdffffff, 4) | inferred |
| 239 | 0x5eaf04 | (unique, 0x100007bb, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100007bb, 4) | (unique, 0x48f00, 4) | inferred |
| 240 | 0x5eaf08 | *((unique, 0xc000, 8)) = (unique, 0x100007bf, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100007bf, 4) | exact |
| 241 | 0x5eaf08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 242 | 0x5eaf08 | (unique, 0x100007bf, 4) = cast((unique, 0x24300, 4)) | (unique, 0x100007bf, 4) | (unique, 0x24300, 4) | inferred |
| 243 | 0x5eaf0c | (ram, 0x32b1e0, 8)((unique, 0x100007c3, 8)) |  | (ram, 0x32b1e0, 8), (unique, 0x100007c3, 8) | inferred |
| 244 | 0x5eaf0c | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x130, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x130, 4) | inferred |
| 245 | 0x5eaf0c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x130, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x130, 4) | inferred |
| 246 | 0x5eaf0c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x130, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x130, 4) | inferred |
| 247 | 0x5eaf0c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x130, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x130, 4) | inferred |
| 248 | 0x5eaf0c | (unique, 0x100007c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100007c3, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 249 | 0x5eaf10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x5eaf10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 251 | 0x5eaf14 | (unique, 0x30900, 4) = int_right((unique, 0x100007cb, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x100007cb, 4), (const, 0x2, 4) | inferred |
| 252 | 0x5eaf14 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 253 | 0x5eaf14 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 254 | 0x5eaf14 | if ((unique, 0x30c00, 1)) goto (ram, 0x5eaf80, 1) |  | (ram, 0x5eaf80, 1), (unique, 0x30c00, 1) | inferred |
| 255 | 0x5eaf14 | (unique, 0x100007cb, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100007cb, 4) | (unique, 0x48f00, 4) | inferred |
| 256 | 0x5eaf18 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 257 | 0x5eaf18 | (unique, 0x10000277, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000277, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 258 | 0x5eaf18 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000277, 8), (const, 0x5a, 8) | inferred |
| 259 | 0x5eaf1c | (unique, 0x24300, 1) = int_and((unique, 0x100007cf, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100007cf, 1), (const, 0x7, 1) | inferred |
| 260 | 0x5eaf1c | (unique, 0x100007cf, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100007cf, 1) | (unique, 0x4a100, 1) | inferred |
| 261 | 0x5eaf20 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 262 | 0x5eaf24 | if ((register, 0x108, 1)) goto (ram, 0x5eaf60, 1) |  | (ram, 0x5eaf60, 1), (register, 0x108, 1) | inferred |
| 263 | 0x5eaf28 | (unique, 0x10000287, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8)) | (unique, 0x10000287, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x198, 8) | inferred |
| 264 | 0x5eaf28 | (unique, 0x1000028f, 8) = ptrsub((unique, 0x10000287, 8), (const, 0x0, 8)) | (unique, 0x1000028f, 8) | (unique, 0x10000287, 8), (const, 0x0, 8) | inferred |
| 265 | 0x5eaf28 | (unique, 0x100004af, 8) = ptrsub((unique, 0x1000028f, 8), (const, 0x28, 8)) | (unique, 0x100004af, 8) | (unique, 0x1000028f, 8), (const, 0x28, 8) | inferred |
| 266 | 0x5eaf28 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004af, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (unique, 0x100004af, 8), (const, 0x4, 8) | inferred |
| 267 | 0x5eaf2c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100007d0, 8) | exact |
| 268 | 0x5eaf2c | (unique, 0x100007d0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007d0, 8) | (unique, 0x23700, 8) | inferred |
| 269 | 0x5eaf38 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 270 | 0x5eaf3c | (register, 0x100, 1) = float_lessequal((const, 0x47c34f00, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x47c34f00, 4), (register, 0x5000, 4) | inferred |
| 271 | 0x5eaf40 | if ((register, 0x100, 1)) goto (ram, 0x5eaf60, 1) |  | (ram, 0x5eaf60, 1), (register, 0x100, 1) | inferred |
| 272 | 0x5eaf44 | (unique, 0x100007dc, 4) = int_and((unique, 0x100007d8, 4), (const, 0xfffffffb, 4)) | (unique, 0x100007dc, 4) | (unique, 0x100007d8, 4), (const, 0xfffffffb, 4) | inferred |
| 273 | 0x5eaf44 | (unique, 0x100007d8, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100007d8, 4) | (unique, 0x48f00, 4) | inferred |
| 274 | 0x5eaf44 | (unique, 0x24300, 4) = cast((unique, 0x100007dc, 4)) | (unique, 0x24300, 4) | (unique, 0x100007dc, 4) | inferred |
| 275 | 0x5eaf48 | *((unique, 0xc000, 8)) = (unique, 0x24300, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x24300, 4) | exact |
| 276 | 0x5eaf48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 277 | 0x5eaf4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4048, 8) | exact |
| 278 | 0x5eaf50 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 279 | 0x5eaf50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb0, 8) | inferred |
| 280 | 0x5eaf54 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 281 | 0x5eaf54 | (unique, 0xc000, 8) = ptradd((register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 282 | 0x5eaf58 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 283 | 0x5eaf58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xb4, 8) | inferred |
| 284 | 0x5eaf5c | branch((ram, 0x5eaf80, 1)) |  | (ram, 0x5eaf80, 1) | inferred |
| 285 | 0x5eaf64 | *((unique, 0x10000629, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000629, 8), (const, 0x0, 4) | exact |
| 286 | 0x5eaf64 | (unique, 0x10000619, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000619, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 287 | 0x5eaf64 | (unique, 0x10000621, 8) = ptrsub((unique, 0x10000619, 8), (const, 0x0, 8)) | (unique, 0x10000621, 8) | (unique, 0x10000619, 8), (const, 0x0, 8) | inferred |
| 288 | 0x5eaf64 | (unique, 0x10000629, 8) = ptrsub((unique, 0x10000621, 8), (const, 0x4, 8)) | (unique, 0x10000629, 8) | (unique, 0x10000621, 8), (const, 0x4, 8) | inferred |
| 289 | 0x5eaf64 | (unique, 0x10000631, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000631, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 290 | 0x5eaf64 | (unique, 0x10000639, 8) = ptrsub((unique, 0x10000631, 8), (const, 0x0, 8)) | (unique, 0x10000639, 8) | (unique, 0x10000631, 8), (const, 0x0, 8) | inferred |
| 291 | 0x5eaf64 | (unique, 0x10000641, 8) = ptrsub((unique, 0x10000639, 8), (const, 0x8, 8)) | (unique, 0x10000641, 8) | (unique, 0x10000639, 8), (const, 0x8, 8) | inferred |
| 292 | 0x5eaf64 | *((unique, 0x10000641, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000641, 8), (const, 0x0, 4) | exact |
| 293 | 0x5eaf68 | *((unique, 0xef00, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (const, 0x0, 4) | exact |
| 294 | 0x5eaf68 | *((unique, 0x100004cf, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004cf, 8), (const, 0x0, 4) | exact |
| 295 | 0x5eaf68 | (unique, 0x100002cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100002cf, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 296 | 0x5eaf68 | (unique, 0x73e00, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x73e00, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 297 | 0x5eaf68 | (unique, 0x100002e7, 8) = ptrsub((unique, 0x73e00, 8), (const, 0x0, 8)) | (unique, 0x100002e7, 8) | (unique, 0x73e00, 8), (const, 0x0, 8) | inferred |
| 298 | 0x5eaf68 | (unique, 0x100004cf, 8) = ptrsub((unique, 0x100002e7, 8), (const, 0x0, 8)) | (unique, 0x100004cf, 8) | (unique, 0x100002e7, 8), (const, 0x0, 8) | inferred |
| 299 | 0x5eaf68 | (unique, 0x100004d7, 8) = ptrsub((unique, 0x100002cf, 8), (const, 0x0, 8)) | (unique, 0x100004d7, 8) | (unique, 0x100002cf, 8), (const, 0x0, 8) | inferred |
| 300 | 0x5eaf68 | (unique, 0xef00, 8) = ptrsub((unique, 0x100004d7, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100004d7, 8), (const, 0x8, 8) | inferred |
| 301 | 0x5eaf6c | (unique, 0x10000649, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000649, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 302 | 0x5eaf6c | (unique, 0x10000651, 8) = ptrsub((unique, 0x10000649, 8), (const, 0x0, 8)) | (unique, 0x10000651, 8) | (unique, 0x10000649, 8), (const, 0x0, 8) | inferred |
| 303 | 0x5eaf6c | (unique, 0x10000659, 8) = ptrsub((unique, 0x10000651, 8), (const, 0x0, 8)) | (unique, 0x10000659, 8) | (unique, 0x10000651, 8), (const, 0x0, 8) | inferred |
| 304 | 0x5eaf6c | (unique, 0x10000661, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x10000661, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 305 | 0x5eaf6c | (unique, 0x10000669, 8) = ptrsub((unique, 0x10000661, 8), (const, 0x0, 8)) | (unique, 0x10000669, 8) | (unique, 0x10000661, 8), (const, 0x0, 8) | inferred |
| 306 | 0x5eaf6c | (unique, 0x10000671, 8) = ptrsub((unique, 0x10000669, 8), (const, 0x4, 8)) | (unique, 0x10000671, 8) | (unique, 0x10000669, 8), (const, 0x4, 8) | inferred |
| 307 | 0x5eaf6c | (unique, 0x10000679, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000679, 4) | (const, 0x1b1, 4), (unique, 0x10000659, 8) | exact |
| 308 | 0x5eaf6c | (unique, 0x1000067d, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000067d, 4) | (const, 0x1b1, 4), (unique, 0x10000671, 8) | exact |
| 309 | 0x5eaf70 | (register, 0x40a0, 1) = copy((const, 0x0, 1)) | (register, 0x40a0, 1) | (const, 0x0, 1) | inferred |
| 310 | 0x5eaf74 | (unique, 0x100007e4, 4) = int_or((unique, 0x100007e0, 4), (const, 0x8, 4)) | (unique, 0x100007e4, 4) | (unique, 0x100007e0, 4), (const, 0x8, 4) | inferred |
| 311 | 0x5eaf74 | (unique, 0x100007e0, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100007e0, 4) | (unique, 0x48f00, 4) | inferred |
| 312 | 0x5eaf74 | (unique, 0x59b00, 4) = cast((unique, 0x100007e4, 4)) | (unique, 0x59b00, 4) | (unique, 0x100007e4, 4) | inferred |
| 313 | 0x5eaf78 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 314 | 0x5eaf78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 315 | 0x5eaf7c | *((unique, 0x10000691, 8)) = (unique, 0x10000679, 4) |  | (const, 0x1b1, 4), (unique, 0x10000691, 8), (unique, 0x10000679, 4) | exact |
| 316 | 0x5eaf7c | (unique, 0x10000681, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000681, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 317 | 0x5eaf7c | (unique, 0x10000689, 8) = ptrsub((unique, 0x10000681, 8), (const, 0x0, 8)) | (unique, 0x10000689, 8) | (unique, 0x10000681, 8), (const, 0x0, 8) | inferred |
| 318 | 0x5eaf7c | (unique, 0x10000691, 8) = ptrsub((unique, 0x10000689, 8), (const, 0x0, 8)) | (unique, 0x10000691, 8) | (unique, 0x10000689, 8), (const, 0x0, 8) | inferred |
| 319 | 0x5eaf7c | (unique, 0x10000699, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000699, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 320 | 0x5eaf7c | (unique, 0x100006a1, 8) = ptrsub((unique, 0x10000699, 8), (const, 0x0, 8)) | (unique, 0x100006a1, 8) | (unique, 0x10000699, 8), (const, 0x0, 8) | inferred |
| 321 | 0x5eaf7c | (unique, 0x100006a9, 8) = ptrsub((unique, 0x100006a1, 8), (const, 0x4, 8)) | (unique, 0x100006a9, 8) | (unique, 0x100006a1, 8), (const, 0x4, 8) | inferred |
| 322 | 0x5eaf7c | *((unique, 0x100006a9, 8)) = (unique, 0x1000067d, 4) |  | (const, 0x1b1, 4), (unique, 0x100006a9, 8), (unique, 0x1000067d, 4) | exact |
| 323 | 0x5eaf80 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x24300, 4), (unique, 0x59b00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x24300, 4), (unique, 0x59b00, 4) | inferred |
| 324 | 0x5eaf80 | (register, 0x40a0, 1) = phi((register, 0x4008, 1), (register, 0x4008, 1), (register, 0x40a0, 1)) | (register, 0x40a0, 1) | (register, 0x4008, 1), (register, 0x4008, 1), (register, 0x40a0, 1) | inferred |
| 325 | 0x5eaf80 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 326 | 0x5eaf84 | (register, 0x5000, 4) = float_mult((stack, 0xfffffffffffffea0, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (stack, 0xfffffffffffffea0, 4), (register, 0x5040, 4) | inferred |
| 327 | 0x5eaf88 | (register, 0x5020, 4) = float_mult((stack, 0xfffffffffffffea4, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (stack, 0xfffffffffffffea4, 4), (register, 0x5040, 4) | inferred |
| 328 | 0x5eaf8c | (register, 0x5040, 4) = float_mult((stack, 0xfffffffffffffea8, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (stack, 0xfffffffffffffea8, 4), (register, 0x5040, 4) | inferred |
| 329 | 0x5eaf90 | (unique, 0x30900, 4) = int_right((unique, 0x100007e8, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x100007e8, 4), (const, 0x2, 4) | inferred |
| 330 | 0x5eaf90 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 331 | 0x5eaf90 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 332 | 0x5eaf90 | if ((unique, 0x30c00, 1)) goto (ram, 0x5eafe0, 1) |  | (ram, 0x5eafe0, 1), (unique, 0x30c00, 1) | inferred |
| 333 | 0x5eaf90 | (unique, 0x100007e8, 4) = cast((register, 0x4040, 4)) | (unique, 0x100007e8, 4) | (register, 0x4040, 4) | inferred |
| 334 | 0x5eaf94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 335 | 0x5eaf98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 336 | 0x5eaf98 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x5a, 8) | inferred |
| 337 | 0x5eaf9c | (unique, 0x24300, 1) = int_and((unique, 0x100007ec, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x100007ec, 1), (const, 0x7, 1) | inferred |
| 338 | 0x5eaf9c | (unique, 0x100007ec, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100007ec, 1) | (unique, 0x4a100, 1) | inferred |
| 339 | 0x5eafa0 | (unique, 0x78c00, 1) = (unique, 0x24300, 1) - (const, 0x2, 1) | (unique, 0x78c00, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | exact |
| 340 | 0x5eafac | (unique, 0x1d00, 1) = int_less((unique, 0x100007ed, 1), (const, 0x3, 1)) | (unique, 0x1d00, 1) | (unique, 0x100007ed, 1), (const, 0x3, 1) | inferred |
| 341 | 0x5eafac | if ((unique, 0x1d00, 1)) goto (ram, 0x5eafe0, 1) |  | (ram, 0x5eafe0, 1), (unique, 0x1d00, 1) | inferred |
| 342 | 0x5eafac | (unique, 0x100007ed, 1) = cast((unique, 0x78c00, 1)) | (unique, 0x100007ed, 1) | (unique, 0x78c00, 1) | inferred |
| 343 | 0x5eafb0 | (unique, 0x10000327, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000327, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 344 | 0x5eafb0 | (unique, 0x1000032f, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x0, 8)) | (unique, 0x1000032f, 8) | (unique, 0x10000327, 8), (const, 0x0, 8) | inferred |
| 345 | 0x5eafb0 | (unique, 0x100006b1, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x8, 8)) | (unique, 0x100006b1, 8) | (unique, 0x1000032f, 8), (const, 0x8, 8) | inferred |
| 346 | 0x5eafb0 | (unique, 0x100006b9, 8) = ptrsub((unique, 0x100006b1, 8), (const, 0x0, 8)) | (unique, 0x100006b9, 8) | (unique, 0x100006b1, 8), (const, 0x0, 8) | inferred |
| 347 | 0x5eafb0 | (unique, 0x100006c1, 8) = ptrsub((unique, 0x100006b9, 8), (const, 0x0, 8)) | (unique, 0x100006c1, 8) | (unique, 0x100006b9, 8), (const, 0x0, 8) | inferred |
| 348 | 0x5eafb0 | (unique, 0x100006c9, 8) = ptrsub((unique, 0x100006c1, 8), (const, 0x0, 8)) | (unique, 0x100006c9, 8) | (unique, 0x100006c1, 8), (const, 0x0, 8) | inferred |
| 349 | 0x5eafb0 | (unique, 0x100006d1, 8) = ptrsub((unique, 0x1000032f, 8), (const, 0x8, 8)) | (unique, 0x100006d1, 8) | (unique, 0x1000032f, 8), (const, 0x8, 8) | inferred |
| 350 | 0x5eafb0 | (unique, 0x100006d9, 8) = ptrsub((unique, 0x100006d1, 8), (const, 0x0, 8)) | (unique, 0x100006d9, 8) | (unique, 0x100006d1, 8), (const, 0x0, 8) | inferred |
| 351 | 0x5eafb0 | (unique, 0x100006e1, 8) = ptrsub((unique, 0x100006d9, 8), (const, 0x0, 8)) | (unique, 0x100006e1, 8) | (unique, 0x100006d9, 8), (const, 0x0, 8) | inferred |
| 352 | 0x5eafb0 | (unique, 0x100006e9, 8) = ptrsub((unique, 0x100006e1, 8), (const, 0x4, 8)) | (unique, 0x100006e9, 8) | (unique, 0x100006e1, 8), (const, 0x4, 8) | inferred |
| 353 | 0x5eafb0 | (unique, 0x100006f1, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006f1, 4) | (const, 0x1b1, 4), (unique, 0x100006c9, 8) | exact |
| 354 | 0x5eafb0 | (unique, 0x100006f5, 4) = *((const, 0x1b1, 4)) | (unique, 0x100006f5, 4) | (const, 0x1b1, 4), (unique, 0x100006e9, 8) | exact |
| 355 | 0x5eafb4 | *((unique, 0x10000709, 8)) = (unique, 0x100006f1, 4) |  | (const, 0x1b1, 4), (unique, 0x10000709, 8), (unique, 0x100006f1, 4) | exact |
| 356 | 0x5eafb4 | (unique, 0x100006f9, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100006f9, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 357 | 0x5eafb4 | (unique, 0x10000701, 8) = ptrsub((unique, 0x100006f9, 8), (const, 0x0, 8)) | (unique, 0x10000701, 8) | (unique, 0x100006f9, 8), (const, 0x0, 8) | inferred |
| 358 | 0x5eafb4 | (unique, 0x10000709, 8) = ptrsub((unique, 0x10000701, 8), (const, 0x0, 8)) | (unique, 0x10000709, 8) | (unique, 0x10000701, 8), (const, 0x0, 8) | inferred |
| 359 | 0x5eafb4 | (unique, 0x10000711, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x10000711, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 360 | 0x5eafb4 | (unique, 0x10000719, 8) = ptrsub((unique, 0x10000711, 8), (const, 0x0, 8)) | (unique, 0x10000719, 8) | (unique, 0x10000711, 8), (const, 0x0, 8) | inferred |
| 361 | 0x5eafb4 | (unique, 0x10000721, 8) = ptrsub((unique, 0x10000719, 8), (const, 0x4, 8)) | (unique, 0x10000721, 8) | (unique, 0x10000719, 8), (const, 0x4, 8) | inferred |
| 362 | 0x5eafb4 | *((unique, 0x10000721, 8)) = (unique, 0x100006f5, 4) |  | (const, 0x1b1, 4), (unique, 0x10000721, 8), (unique, 0x100006f5, 4) | exact |
| 363 | 0x5eafb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 364 | 0x5eafb8 | (unique, 0x10000357, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8)) | (unique, 0x10000357, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x60, 8) | inferred |
| 365 | 0x5eafb8 | (unique, 0x1000035f, 8) = ptrsub((unique, 0x10000357, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0x10000357, 8), (const, 0x0, 8) | inferred |
| 366 | 0x5eafb8 | (unique, 0x100004f7, 8) = ptrsub((unique, 0x1000035f, 8), (const, 0x8, 8)) | (unique, 0x100004f7, 8) | (unique, 0x1000035f, 8), (const, 0x8, 8) | inferred |
| 367 | 0x5eafb8 | (unique, 0x100005b1, 8) = ptrsub((unique, 0x100004f7, 8), (const, 0x0, 8)) | (unique, 0x100005b1, 8) | (unique, 0x100004f7, 8), (const, 0x0, 8) | inferred |
| 368 | 0x5eafb8 | (unique, 0x10000601, 8) = ptrsub((unique, 0x100005b1, 8), (const, 0x0, 8)) | (unique, 0x10000601, 8) | (unique, 0x100005b1, 8), (const, 0x0, 8) | inferred |
| 369 | 0x5eafb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000601, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000601, 8), (const, 0x8, 8) | inferred |
| 370 | 0x5eafbc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000507, 8) | exact |
| 371 | 0x5eafbc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 372 | 0x5eafbc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 373 | 0x5eafbc | (unique, 0x10000377, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000377, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 374 | 0x5eafbc | (unique, 0x1000037f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000037f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 375 | 0x5eafbc | (unique, 0x10000507, 8) = ptrsub((unique, 0x10000377, 8), (const, 0x0, 8)) | (unique, 0x10000507, 8) | (unique, 0x10000377, 8), (const, 0x0, 8) | inferred |
| 376 | 0x5eafbc | (unique, 0x1000050f, 8) = ptrsub((unique, 0x1000037f, 8), (const, 0x0, 8)) | (unique, 0x1000050f, 8) | (unique, 0x1000037f, 8), (const, 0x0, 8) | inferred |
| 377 | 0x5eafbc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000050f, 8), (const, 0x4, 8) | inferred |
| 378 | 0x5eafc0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 379 | 0x5eafc0 | (unique, 0x1000038f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000038f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 380 | 0x5eafc0 | (unique, 0x1000051f, 8) = ptrsub((unique, 0x1000038f, 8), (const, 0x0, 8)) | (unique, 0x1000051f, 8) | (unique, 0x1000038f, 8), (const, 0x0, 8) | inferred |
| 381 | 0x5eafc0 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000051f, 8), (const, 0x8, 8) | inferred |
| 382 | 0x5eafc4 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 383 | 0x5eafc4 | (unique, 0x1000039f, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000039f, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 384 | 0x5eafc4 | (unique, 0x1000052f, 8) = ptrsub((unique, 0x1000039f, 8), (const, 0x0, 8)) | (unique, 0x1000052f, 8) | (unique, 0x1000039f, 8), (const, 0x0, 8) | inferred |
| 385 | 0x5eafc4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000052f, 8), (const, 0x8, 8) | inferred |
| 386 | 0x5eafc8 | (register, 0x5060, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 387 | 0x5eafcc | *((unique, 0x1000053f, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x1000053f, 8), (register, 0x5060, 4) | exact |
| 388 | 0x5eafcc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 389 | 0x5eafcc | (unique, 0x100003b7, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003b7, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 390 | 0x5eafcc | (unique, 0x1000053f, 8) = ptrsub((unique, 0x100003b7, 8), (const, 0x0, 8)) | (unique, 0x1000053f, 8) | (unique, 0x100003b7, 8), (const, 0x0, 8) | inferred |
| 391 | 0x5eafd0 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 392 | 0x5eafd4 | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 393 | 0x5eafd4 | (unique, 0x100003bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100003bf, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 394 | 0x5eafd4 | (unique, 0x10000547, 8) = ptrsub((unique, 0x100003bf, 8), (const, 0x0, 8)) | (unique, 0x10000547, 8) | (unique, 0x100003bf, 8), (const, 0x0, 8) | inferred |
| 395 | 0x5eafd4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000547, 8), (const, 0x4, 8) | inferred |
| 396 | 0x5eafd8 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 397 | 0x5eafdc | *((unique, 0xc000, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4) | exact |
| 398 | 0x5eafdc | (unique, 0x100003cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x100003cf, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 399 | 0x5eafdc | (unique, 0x10000557, 8) = ptrsub((unique, 0x100003cf, 8), (const, 0x0, 8)) | (unique, 0x10000557, 8) | (unique, 0x100003cf, 8), (const, 0x0, 8) | inferred |
| 400 | 0x5eafdc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000557, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000557, 8), (const, 0x8, 8) | inferred |
| 401 | 0x5eafe0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 1), (const, 0x0, 1) | inferred |
| 402 | 0x5eafe0 | if ((unique, 0x30c00, 1)) goto (ram, 0x5eaffc, 1) |  | (ram, 0x5eaffc, 1), (unique, 0x30c00, 1) | inferred |
| 403 | 0x5eafe0 | (unique, 0x30a00, 1) = int_and((register, 0x40a0, 1), (const, 0x1, 1)) | (unique, 0x30a00, 1) | (register, 0x40a0, 1), (const, 0x1, 1) | inferred |
| 404 | 0x5eafe8 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 405 | 0x5eafec | (register, 0x5080, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5080, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 406 | 0x5eaff0 | (register, 0x50a0, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x50a0, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 407 | 0x5eaff8 | (ram, 0x5e0e28, 8)((register, 0x4000, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12)) |  | (ram, 0x5e0e28, 8), (register, 0x4000, 8), (VARIABLE, 0x0, 12), (VA... | inferred |
| 408 | 0x5eaff8 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x20, 8) | inferred |
| 409 | 0x5eaff8 | (VARIABLE, 0x20, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 410 | 0x5eaff8 | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 411 | 0x5eaff8 | (VARIABLE, 0x30, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 412 | 0x5eaff8 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x1fb, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x1fb, 4) | inferred |
| 413 | 0x5eaff8 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x1fb, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x1fb, 4) | inferred |
| 414 | 0x5eaff8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1fb, 4) | inferred |
| 415 | 0x5eaff8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1fb, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1fb, 4) | inferred |
| 416 | 0x5eaffc | (stack, 0xfffffffffffffed0, 8) = phi((stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (stack, 0xfffffffffffffed0, 8) | inferred |
| 417 | 0x5eaffc | (stack, 0xfffffffffffffed8, 4) = phi((stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (stack, 0xfffffffffffffed8, 4) | inferred |
| 418 | 0x5eaffc | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8) | inferred |
| 419 | 0x5eaffc | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4) | inferred |
| 420 | 0x5eb000 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 421 | 0x5eb000 | (unique, 0x100003df, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0x100003df, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 422 | 0x5eb000 | (unique, 0x10000567, 8) = ptrsub((unique, 0x100003df, 8), (const, 0x0, 8)) | (unique, 0x10000567, 8) | (unique, 0x100003df, 8), (const, 0x0, 8) | inferred |
| 423 | 0x5eb000 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000567, 8), (const, 0x8, 8) | inferred |
| 424 | 0x5eb004 | *((unique, 0x23700, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8) | exact |
| 425 | 0x5eb004 | *((unique, 0x10000739, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000739, 8), (const, 0x0, 4) | exact |
| 426 | 0x5eb004 | (unique, 0x10000729, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0x10000729, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 427 | 0x5eb004 | (unique, 0x10000731, 8) = ptrsub((unique, 0x10000729, 8), (const, 0x0, 8)) | (unique, 0x10000731, 8) | (unique, 0x10000729, 8), (const, 0x0, 8) | inferred |
| 428 | 0x5eb004 | (unique, 0x10000739, 8) = ptrsub((unique, 0x10000731, 8), (const, 0x0, 8)) | (unique, 0x10000739, 8) | (unique, 0x10000731, 8), (const, 0x0, 8) | inferred |
| 429 | 0x5eb004 | (unique, 0x10000741, 8) = ptrsub((register, 0x4000, 8), (const, 0x158, 8)) | (unique, 0x10000741, 8) | (register, 0x4000, 8), (const, 0x158, 8) | inferred |
| 430 | 0x5eb004 | (unique, 0x10000749, 8) = ptrsub((unique, 0x10000741, 8), (const, 0x0, 8)) | (unique, 0x10000749, 8) | (unique, 0x10000741, 8), (const, 0x0, 8) | inferred |
| 431 | 0x5eb004 | (unique, 0x10000751, 8) = ptrsub((unique, 0x10000749, 8), (const, 0x4, 8)) | (unique, 0x10000751, 8) | (unique, 0x10000749, 8), (const, 0x4, 8) | inferred |
| 432 | 0x5eb004 | *((unique, 0x10000751, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000751, 8), (const, 0x0, 4) | exact |
| 433 | 0x5eb008 | *((unique, 0x10000769, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000769, 8), (const, 0x0, 4) | exact |
| 434 | 0x5eb008 | *((unique, 0x100007ee, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100007ee, 8), (const, 0x0, 8) | exact |
| 435 | 0x5eb008 | (unique, 0x1000040f, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0x1000040f, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 436 | 0x5eb008 | (unique, 0x10000577, 8) = ptrsub((unique, 0x1000040f, 8), (const, 0x0, 8)) | (unique, 0x10000577, 8) | (unique, 0x1000040f, 8), (const, 0x0, 8) | inferred |
| 437 | 0x5eb008 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000577, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000577, 8), (const, 0x8, 8) | inferred |
| 438 | 0x5eb008 | (unique, 0x10000759, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0x10000759, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 439 | 0x5eb008 | (unique, 0x10000761, 8) = ptrsub((unique, 0x10000759, 8), (const, 0x0, 8)) | (unique, 0x10000761, 8) | (unique, 0x10000759, 8), (const, 0x0, 8) | inferred |
| 440 | 0x5eb008 | (unique, 0x10000769, 8) = ptrsub((unique, 0x10000761, 8), (const, 0x0, 8)) | (unique, 0x10000769, 8) | (unique, 0x10000761, 8), (const, 0x0, 8) | inferred |
| 441 | 0x5eb008 | (unique, 0x10000771, 8) = ptrsub((register, 0x4000, 8), (const, 0x170, 8)) | (unique, 0x10000771, 8) | (register, 0x4000, 8), (const, 0x170, 8) | inferred |
| 442 | 0x5eb008 | (unique, 0x10000779, 8) = ptrsub((unique, 0x10000771, 8), (const, 0x0, 8)) | (unique, 0x10000779, 8) | (unique, 0x10000771, 8), (const, 0x0, 8) | inferred |
| 443 | 0x5eb008 | (unique, 0x10000781, 8) = ptrsub((unique, 0x10000779, 8), (const, 0x4, 8)) | (unique, 0x10000781, 8) | (unique, 0x10000779, 8), (const, 0x4, 8) | inferred |
| 444 | 0x5eb008 | *((unique, 0x10000781, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000781, 8), (const, 0x0, 4) | exact |
| 445 | 0x5eb008 | (unique, 0x100007ee, 8) = cast((unique, 0x74100, 8)) | (unique, 0x100007ee, 8) | (unique, 0x74100, 8) | inferred |
| 446 | 0x5eb00c | (ram, 0x320820, 8)((register, 0x8, 8)) |  | (ram, 0x320820, 8), (register, 0x8, 8) | inferred |
| 447 | 0x5eb00c | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x211, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x211, 4) | inferred |
| 448 | 0x5eb00c | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x211, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x211, 4) | inferred |
| 449 | 0x5eb00c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x211, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x211, 4) | inferred |
| 450 | 0x5eb00c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x211, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x211, 4) | inferred |
| 451 | 0x5eb010 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffee0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffee0, 8) | inferred |
| 452 | 0x5eb014 | (ram, 0x320820, 8)((unique, 0x23700, 8)) |  | (ram, 0x320820, 8), (unique, 0x23700, 8) | inferred |
| 453 | 0x5eb014 | (stack, 0xfffffffffffffed0, 8) = indirect((stack, 0xfffffffffffffed0, 8), (const, 0x21a, 4)) | (stack, 0xfffffffffffffed0, 8) | (stack, 0xfffffffffffffed0, 8), (const, 0x21a, 4) | inferred |
| 454 | 0x5eb014 | (stack, 0xfffffffffffffed8, 4) = indirect((stack, 0xfffffffffffffed8, 4), (const, 0x21a, 4)) | (stack, 0xfffffffffffffed8, 4) | (stack, 0xfffffffffffffed8, 4), (const, 0x21a, 4) | inferred |
| 455 | 0x5eb014 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x21a, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x21a, 4) | inferred |
| 456 | 0x5eb014 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x21a, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x21a, 4) | inferred |
| 457 | 0x5eb03c | return  |  | (const, 0x0, 8) | inferred |
| 458 | 0x5eb040 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 459 | 0x5eb040 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 460 | 0x5eb044 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 461 | 0x5eb048 | if ((register, 0x108, 1)) goto (ram, 0x5eae6c, 1) |  | (ram, 0x5eae6c, 1), (register, 0x108, 1) | inferred |
| 462 | 0x5eb04c | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 463 | 0x5eb04c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 464 | 0x5eb050 | branch((ram, 0x5eae6c, 1)) |  | (ram, 0x5eae6c, 1) | inferred |
| 465 | 0x5eb054 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 466 | 0x5eb054 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x180, 8) | inferred |
| 467 | 0x5eb058 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x40a8, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 468 | 0x5eb05c | if ((register, 0x108, 1)) goto (ram, 0x5eb068, 1) |  | (ram, 0x5eb068, 1), (register, 0x108, 1) | inferred |
| 469 | 0x5eb060 | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 470 | 0x5eb060 | (unique, 0xbc00, 8) = ptrsub((register, 0x40c8, 8), (const, 0x6, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x6, 8) | inferred |
| 471 | 0x5eb064 | branch((ram, 0x5eae6c, 1)) |  | (ram, 0x5eae6c, 1) | inferred |
| 472 | 0x5eb068 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 473 | 0x5eb06c | branch((ram, 0x5eae60, 1)) |  | (ram, 0x5eae60, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -352 | local_160 | undefined4 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined8 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 27 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x5ead74\n0x5eadc4"]
    BB1["Block 1\n0x5eadc8\n0x5eadd4"]
    BB2["Block 2\n0x5eadd8\n0x5eade4"]
    BB3["Block 3\n0x5eae68\n0x5eae68"]
    BB4["Block 4\n0x5eade8\n0x5eadf8"]
    BB5["Block 5\n0x5eb040\n0x5eb048"]
    BB6["Block 6\n0x5eb04c\n0x5eb050"]
    BB7["Block 7\n0x5eadfc\n0x5eae0c"]
    BB8["Block 8\n0x5eae10\n0x5eae24"]
    BB9["Block 9\n0x5eae28\n0x5eae5c"]
    BB10["Block 10\n0x5eb054\n0x5eb05c"]
    BB11["Block 11\n0x5eb068\n0x5eb06c"]
    BB12["Block 12\n0x5eae60\n0x5eae64"]
    BB13["Block 13\n0x5eb060\n0x5eb064"]
    BB14["Block 14\n0x5eae6c\n0x5eae90"]
    BB15["Block 15\n0x5eae94\n0x5eaea8"]
    BB16["Block 16\n0x5eaeac\n0x5eaf14"]
    BB17["Block 17\n0x5eaf18\n0x5eaf24"]
    BB18["Block 18\n0x5eaf28\n0x5eaf40"]
    BB19["Block 19\n0x5eaf44\n0x5eaf5c"]
    BB20["Block 20\n0x5eaf60\n0x5eaf7c"]
    BB21["Block 21\n0x5eaf80\n0x5eaf90"]
    BB22["Block 22\n0x5eaf94\n0x5eafac"]
    BB23["Block 23\n0x5eafb0\n0x5eafdc"]
    BB24["Block 24\n0x5eafe0\n0x5eafe0"]
    BB25["Block 25\n0x5eafe4\n0x5eaff8"]
    BB26["Block 26\n0x5eaffc\n0x5eb03c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB14
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB14
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB14
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB13
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB21
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB20
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB20
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ead74 | 0x5eadc4 | 0 | 2 |
| 1 | 0x5eadc8 | 0x5eadd4 | 1 | 2 |
| 2 | 0x5eadd8 | 0x5eade4 | 1 | 2 |
| 3 | 0x5eae68 | 0x5eae68 | 3 | 1 |
| 4 | 0x5eade8 | 0x5eadf8 | 1 | 2 |
| 5 | 0x5eb040 | 0x5eb048 | 1 | 2 |
| 6 | 0x5eb04c | 0x5eb050 | 1 | 1 |
| 7 | 0x5eadfc | 0x5eae0c | 1 | 2 |
| 8 | 0x5eae10 | 0x5eae24 | 1 | 1 |
| 9 | 0x5eae28 | 0x5eae5c | 2 | 2 |
| 10 | 0x5eb054 | 0x5eb05c | 1 | 2 |
| 11 | 0x5eb068 | 0x5eb06c | 1 | 1 |
| 12 | 0x5eae60 | 0x5eae64 | 2 | 1 |
| 13 | 0x5eb060 | 0x5eb064 | 2 | 1 |
| 14 | 0x5eae6c | 0x5eae90 | 4 | 2 |
| 15 | 0x5eae94 | 0x5eaea8 | 1 | 1 |
| 16 | 0x5eaeac | 0x5eaf14 | 2 | 2 |
| 17 | 0x5eaf18 | 0x5eaf24 | 1 | 2 |
| 18 | 0x5eaf28 | 0x5eaf40 | 1 | 2 |
| 19 | 0x5eaf44 | 0x5eaf5c | 1 | 1 |
| 20 | 0x5eaf60 | 0x5eaf7c | 2 | 1 |
| 21 | 0x5eaf80 | 0x5eaf90 | 3 | 2 |
| 22 | 0x5eaf94 | 0x5eafac | 1 | 2 |
| 23 | 0x5eafb0 | 0x5eafdc | 1 | 1 |
| 24 | 0x5eafe0 | 0x5eafe0 | 3 | 2 |
| 25 | 0x5eafe4 | 0x5eaff8 | 1 | 1 |
| 26 | 0x5eaffc | 0x5eb03c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 27 | **Edges:** 41

```mermaid
flowchart TD
    BB0["Block 0\n0x5ead74\n0x5eadc7"]
    BB1["Block 1\n0x5eadc8\n0x5eadd7"]
    BB2["Block 2\n0x5eadd8\n0x5eade7"]
    BB3["Block 3\n0x5eade8\n0x5eadfb"]
    BB4["Block 4\n0x5eadfc\n0x5eae0f"]
    BB5["Block 5\n0x5eae10\n0x5eae27"]
    BB6["Block 6\n0x5eae28\n0x5eae5f"]
    BB7["Block 7\n0x5eae60\n0x5eae67"]
    BB8["Block 8\n0x5eae68\n0x5eae6b"]
    BB9["Block 9\n0x5eae6c\n0x5eae93"]
    BB10["Block 10\n0x5eae94\n0x5eaeab"]
    BB11["Block 11\n0x5eaeac\n0x5eaf17"]
    BB12["Block 12\n0x5eaf18\n0x5eaf27"]
    BB13["Block 13\n0x5eaf28\n0x5eaf43"]
    BB14["Block 14\n0x5eaf44\n0x5eaf5f"]
    BB15["Block 15\n0x5eaf60\n0x5eaf7f"]
    BB16["Block 16\n0x5eaf80\n0x5eaf93"]
    BB17["Block 17\n0x5eaf94\n0x5eafaf"]
    BB18["Block 18\n0x5eafb0\n0x5eafdf"]
    BB19["Block 19\n0x5eafe0\n0x5eafe3"]
    BB20["Block 20\n0x5eafe4\n0x5eaffb"]
    BB21["Block 21\n0x5eaffc\n0x5eb03f"]
    BB22["Block 22\n0x5eb040\n0x5eb04b"]
    BB23["Block 23\n0x5eb04c\n0x5eb053"]
    BB24["Block 24\n0x5eb054\n0x5eb05f"]
    BB25["Block 25\n0x5eb060\n0x5eb067"]
    BB26["Block 26\n0x5eb068\n0x5eb06f"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB22
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB24
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB25
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB15
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB22 -->|"CONDITIONAL JUMP"| BB9
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB9
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB9
    BB26 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ead74 | 0x5eadc7 | 21 |
| 1 | 0x5eadc8 | 0x5eadd7 | 4 |
| 2 | 0x5eadd8 | 0x5eade7 | 4 |
| 3 | 0x5eade8 | 0x5eadfb | 5 |
| 4 | 0x5eadfc | 0x5eae0f | 5 |
| 5 | 0x5eae10 | 0x5eae27 | 6 |
| 6 | 0x5eae28 | 0x5eae5f | 14 |
| 7 | 0x5eae60 | 0x5eae67 | 2 |
| 8 | 0x5eae68 | 0x5eae6b | 1 |
| 9 | 0x5eae6c | 0x5eae93 | 10 |
| 10 | 0x5eae94 | 0x5eaeab | 6 |
| 11 | 0x5eaeac | 0x5eaf17 | 27 |
| 12 | 0x5eaf18 | 0x5eaf27 | 4 |
| 13 | 0x5eaf28 | 0x5eaf43 | 7 |
| 14 | 0x5eaf44 | 0x5eaf5f | 7 |
| 15 | 0x5eaf60 | 0x5eaf7f | 8 |
| 16 | 0x5eaf80 | 0x5eaf93 | 5 |
| 17 | 0x5eaf94 | 0x5eafaf | 7 |
| 18 | 0x5eafb0 | 0x5eafdf | 12 |
| 19 | 0x5eafe0 | 0x5eafe3 | 1 |
| 20 | 0x5eafe4 | 0x5eaffb | 6 |
| 21 | 0x5eaffc | 0x5eb03f | 17 |
| 22 | 0x5eb040 | 0x5eb04b | 3 |
| 23 | 0x5eb04c | 0x5eb053 | 2 |
| 24 | 0x5eb054 | 0x5eb05f | 3 |
| 25 | 0x5eb060 | 0x5eb067 | 2 |
| 26 | 0x5eb068 | 0x5eb06f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 9 | 13 |
| 0 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 17 | 20 |
| 16 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 24 | 25 |
| 24 | 26 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | height | float |
| parameter | strength | float |
| parameter | direction | float |
| parameter | bMakeSpin | bool |
| parameter | this | CPhysical * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x324040, 8) |
| global_write | addr: (unique, 0x1000079b, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x324040, 8) |
| call_arg | callee: (ram, 0x32f9d0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32d220, 8) |
| call_arg | callee: (ram, 0x32b610, 8) |
| call_arg | callee: (ram, 0x31c330, 8) |
| call_arg | callee: (ram, 0x325610, 8) |
| call_arg | callee: (ram, 0x31a790, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x325af0, 8) |
| call_arg | callee: (ram, 0x323730, 8) |
| call_arg | callee: (ram, 0x320820, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32b1e0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000629, 8) |
| global_write | addr: (unique, 0x10000641, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100004cf, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000691, 8) |

## Call Graph

```mermaid
flowchart LR
    DettachEntityFromEntity["DettachEntityFromEntity"]
    DettachEntityFromEntity_caller["DettachEntityFromEntity"]
    DettachEntityFromEntity_caller --> DettachEntityFromEntity
    PositionAttachedEntity_caller["PositionAttachedEntity"]
    PositionAttachedEntity_caller --> DettachEntityFromEntity
    GetColModel_callee["GetColModel"]
    DettachEntityFromEntity -->|"call"| GetColModel_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DettachEntityFromEntity -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DettachEntityFromEntity -->|"call"| UpdateMatrix_callee
    GetColModel_callee["GetColModel"]
    DettachEntityFromEntity -->|"call"| GetColModel_callee
    ProcessColModels_callee["ProcessColModels"]
    DettachEntityFromEntity -->|"call"| ProcessColModels_callee
    ResetOrientation_callee["ResetOrientation"]
    DettachEntityFromEntity -->|"call"| ResetOrientation_callee
    RotateZ_callee["RotateZ"]
    DettachEntityFromEntity -->|"call"| RotateZ_callee
    RotateX_callee["RotateX"]
    DettachEntityFromEntity -->|"call"| RotateX_callee
    AllocateMatrix_callee["AllocateMatrix"]
    DettachEntityFromEntity -->|"call"| AllocateMatrix_callee
    UpdateMatrix_callee["UpdateMatrix"]
    DettachEntityFromEntity -->|"call"| UpdateMatrix_callee
    operator__callee["operator="]
    DettachEntityFromEntity -->|"call"| operator__callee
    operator__callee["operator*"]
    DettachEntityFromEntity -->|"call"| operator__callee
    operator__callee["operator="]
    DettachEntityFromEntity -->|"call"| operator__callee
    _CMatrix_callee["~CMatrix"]
    DettachEntityFromEntity -->|"call"| _CMatrix_callee
    Remove_callee["Remove"]
    DettachEntityFromEntity -->|"call"| Remove_callee
    None_callee[""]
    DettachEntityFromEntity --->|"indirect"| None_callee
    Add_callee["Add"]
    DettachEntityFromEntity -->|"call"| Add_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    DettachEntityFromEntity -->|"call"| ApplyTurnForce_callee
    _CMatrix_callee["~CMatrix"]
    DettachEntityFromEntity -->|"call"| _CMatrix_callee
    _CMatrix_callee["~CMatrix"]
    DettachEntityFromEntity -->|"call"| _CMatrix_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DettachEntityFromEntity` | `CPhysical` | `0x3221a0` |
| `PositionAttachedEntity` | `CPhysical` | `0x5ea028` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetColModel` | `CEntity` | `0x324040` | `0x5eadec` | No | Yes | GetColModel |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5eae14` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5eae20` | No | Yes | UpdateMatrix |
| `GetColModel` | `CEntity` | `0x324040` | `0x5eae2c` | No | Yes | GetColModel |
| `ProcessColModels` | `CCollision` | `0x32f9d0` | `0x5eae54` | No | Yes | ProcessColModels |
| `ResetOrientation` | `CMatrix` | `0x32d220` | `0x5eae70` | No | Yes | ResetOrientation |
| `RotateZ` | `CMatrix` | `0x32b610` | `0x5eae7c` | No | Yes | RotateZ |
| `RotateX` | `CMatrix` | `0x31c330` | `0x5eae88` | No | Yes | RotateX |
| `AllocateMatrix` | `CPlaceable` | `0x325610` | `0x5eae98` | No | Yes | AllocateMatrix |
| `UpdateMatrix` | `CSimpleTransform` | `0x31a790` | `0x5eaea4` | No | Yes | UpdateMatrix |
| `operator=` | `CMatrix` | `0x323730` | `0x5eaeb0` | No | Yes | operator= |
| `operator*` | `—` | `0x325af0` | `0x5eaec0` | No | Yes | operator* |
| `operator=` | `CMatrix` | `0x323730` | `0x5eaecc` | No | Yes | operator= |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5eaed4` | No | Yes | ~CMatrix |
| `Remove` | `CWorld` | `0x32e6a0` | `0x5eaee4` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5eaef8` | Yes | No |  |
| `Add` | `CWorld` | `0x32b1e0` | `0x5eaf0c` | No | Yes | Add |
| `ApplyTurnForce` | `CPhysical` | `0x5e0e28` | `0x5eaff8` | No | No |  |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5eb00c` | No | Yes | ~CMatrix |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x5eb014` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942180` | — | — | DATA | No | Yes |
| `0x3221ac` | CPhysical::DettachEntityFromEntity | CPhysical | COMPUTED_CALL | Yes | Yes |
| `0x878f10` | — | — | INDIRECTION | No | Yes |
| `0x8d1ef0` | — | — | DATA | No | Yes |
| `0x5ea440` | CPhysical::PositionAttachedEntity | CPhysical | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CPhysical`

```mermaid
classDiagram
    class CPhysical {
        CEntity super_CEntity
        float m_fPrevDistFromCam
        UInt32 m_LastCollisionTime
        CPhysicalFlags m_nPhysicalFlags
        CVector m_vecMoveSpeed
        CanPhysicalBeDamaged()
        GetHasCollidedWith()
        AddToMovingList()
        ApplySpringDampening()
        GetLightingFromCol()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ffb8`
