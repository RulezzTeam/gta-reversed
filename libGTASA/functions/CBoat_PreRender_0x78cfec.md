# Function: `PreRender`

> **Qualified Name:** `CBoat::PreRender`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78cfec` |
| **Signature** | `void PreRender(CBoat * this)` |
| **Return Type** | `void` |
| **Namespace** | `CBoat` |
| **Class** | `CBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 344 |
| **Body Range** | `0x78cfec` .. `0x78d54b` |

## Function Metadata

**Comment:**

boat.cpp:318
DWARF DIE: 110f0e9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void PreRender(CBoat * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78cfec
 * Qualified namespace: CBoat
 * Class / struct (namespace): CBoat
 * Signature: void PreRender(CBoat * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PreRender @ 0x31c1f0 | CVehicle
 * CALLEE: SetComponentRotation @ 0x32e6d0 | CVehicle
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * CALLEE: SetComponentAtomicAlpha @ 0x3267a0 | CVehicle
 * CALLEE: Attach @ 0x32fee0 | CMatrix
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: Process @ 0x3296c0 | CDoor
 * CALLEE: SetRotate @ 0x319cb0 | CMatrix
 * CALLEE: UpdateRW @ 0x326b30 | CMatrix
 * CALLEE: GetFirstObject @ 0x32e6f0 | (global)
 * CALLEE: ? @ (register, 0x40a0, 8) | (global)
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: RwMatrixUpdate @ 0x325bf0 | (global)
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: Play @ 0x31b460 | FxSystem_c
 * CALLEE: SetLocalParticles @ 0x32c550 | FxSystem_c
 * CALLEE: CopyParentMatrix @ 0x32ade0 | FxSystem_c
 * CALLEE: GetPlayStatus @ 0x321b50 | FxSystem_c
 * CALLEE: Stop @ 0x32bed0 | FxSystem_c
 * CALLEE: SetMatrix @ 0x31b450 | FxSystem_c
 * CALLEE: SetConstTime @ 0x32b990 | FxSystem_c
 * CALLEE: DoBoatSplashes @ 0x31d1f0 | CVehicle
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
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
 * TYPE: uint | uint
 * TYPE: RwObject * | RwObject
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: short | short
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: float | float
 * TYPE: long | long
 * TYPE: RwFrame * * | RwFrame
 * TYPE: void * | void
 * TYPE: undefined * | undefined
 * TYPE: CBoat * | CBoat
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* boat.cpp:318
   DWARF DIE: 110f0e9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void PreRender(CBoat * this) */

void __thiscall CBoat::PreRender(CBoat *this)

{
  uint nAlpha;
  RwReal RVar1;
  CPhysicalFlags CVar2;
  RwReal RVar3;
  int32 iVar4;
  RwObject *pRVar5;
  FxSystem_c *pFVar6;
  RwMatrix *pRVar7;
  short sVar8;
  code *pcVar9;
  int nAlpha_00;
  RwMatrix *matrix;
  long lVar10;
  long lVar11;
  RwFrame **ppRVar12;
  FxSystem_c **ppFVar13;
  void *pvVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  CVector CVar26;
  CVector local_f0;
  RwV3d local_e0;
  CVector local_d0;
  CMatrix CStack_c0;
  RpAtomic *local_68;
  
                    /* Unresolved local var: RpAtomic * pRotorAtomic@[???]
                       Unresolved local var: float fRotationDirn@[???]
                       Unresolved local var: int32 nCompMoving@[???]
                       Unresolved local var: int32 nCompStatic@[???]
                       Unresolved local var: int nPropAlpha@[???]
                       Unresolved local var: CMatrix matrix@[???]
                       Unresolved local var: CVector posn@[???]
                       Unresolved local var: float fVelMag@[???]
                       Unresolved local var: RpAtomic * * ppAtomicData@[???] */
  CVehicle::PreRender(&this->super_CVehicle);
  (this->super_CVehicle).super_CPhysical.m_lightingFromCollision = 0.5;
                    /* Begin: inline void CMatrix(CMatrix * this) */
  CStack_c0.m_pRwMat = (RwMatrix *)0x0;
  CStack_c0.m_owner = 0;
  local_68 = (RpAtomic *)0x0;
  CVehicle::SetComponentRotation
            (&this->super_CVehicle,this->m_aBoatNodes[3],2,-(this->super_CVehicle).m_fSteerAngle,
             true);
  CVehicle::SetComponentRotation
            (&this->super_CVehicle,this->m_aBoatNodes[6],2,-(this->super_CVehicle).m_fSteerAngle,
             true);
  CVehicle::SetComponentRotation
            (&this->super_CVehicle,this->m_aBoatNodes[7],2,-(this->super_CVehicle).m_fSteerAngle,
             true);
                    /* Begin: inline float GetTimeStep(void) */
  fVar16 = this->m_fEngineSpeed;
  fVar15 = this->m_fPropellerAngle + CTimer::ms_fTimeStep * fVar16;
  fVar16 = (float)NEON_fminnm((fVar16 + fVar16) / 0.3926991,0x3f800000);
  nAlpha_00 = (int)(255.0 - fVar16 * 255.0);
  this->m_fPropellerAngle = fVar15;
  if (6.2831855 < fVar15) {
    do {
      fVar15 = fVar15 + -6.2831855;
    } while (6.2831855 < fVar15);
    this->m_fPropellerAngle = fVar15;
  }
  nAlpha = 0x96U - nAlpha_00 & ((int)(0x96U - nAlpha_00) >> 0x1f ^ 0xffffffffU);
  if (this->m_aBoatNodes[8] != (RwFrame *)0x0) {
    CVehicle::SetComponentRotation
              (&this->super_CVehicle,this->m_aBoatNodes[8],1,fVar15 + fVar15,true);
    local_68 = (RpAtomic *)0x0;
    RwFrameForAllObjects(this->m_aBoatNodes[8],GetCurrentAtomicObjectCB,&local_68);
    if (local_68 != (RpAtomic *)0x0) {
      CVehicle::SetComponentAtomicAlpha(local_68,nAlpha_00);
    }
  }
  if (this->m_aBoatNodes[9] != (RwFrame *)0x0) {
    CVehicle::SetComponentRotation
              (&this->super_CVehicle,this->m_aBoatNodes[9],1,-this->m_fPropellerAngle,true);
    local_68 = (RpAtomic *)0x0;
    RwFrameForAllObjects(this->m_aBoatNodes[9],GetCurrentAtomicObjectCB,&local_68);
    if (local_68 != (RpAtomic *)0x0) {
      CVehicle::SetComponentAtomicAlpha(local_68,nAlpha);
    }
  }
  if (this->m_aBoatNodes[10] != (RwFrame *)0x0) {
    CVehicle::SetComponentRotation
              (&this->super_CVehicle,this->m_aBoatNodes[10],1,this->m_fPropellerAngle * -2.0,true);
    local_68 = (RpAtomic *)0x0;
    RwFrameForAllObjects(this->m_aBoatNodes[10],GetCurrentAtomicObjectCB,&local_68);
    if (local_68 != (RpAtomic *)0x0) {
      CVehicle::SetComponentAtomicAlpha(local_68,nAlpha_00);
    }
  }
  if (this->m_aBoatNodes[0xb] != (RwFrame *)0x0) {
    CVehicle::SetComponentRotation
              (&this->super_CVehicle,this->m_aBoatNodes[0xb],1,this->m_fPropellerAngle,true);
    local_68 = (RpAtomic *)0x0;
    RwFrameForAllObjects(this->m_aBoatNodes[0xb],GetCurrentAtomicObjectCB,&local_68);
    if (local_68 != (RpAtomic *)0x0) {
      CVehicle::SetComponentAtomicAlpha(local_68,nAlpha);
    }
  }
  sVar8 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
  if (sVar8 == 0x1e4) {
    if (this->m_aBoatNodes[4] == (RwFrame *)0x0) {
      sVar8 = 0x1e4;
    }
    else {
                    /* Begin: lexical_block_3
                       Unresolved local var: float[3] orien@[DW_OP_breg31(sp): +16]
                       Unresolved local var: CVector vecDoorOffset@[???] */
      CMatrix::Attach(&CStack_c0,&this->m_aBoatNodes[4]->modelling,false);
      local_d0.super_RwV3d.x = CStack_c0.tx;
      local_d0.super_RwV3d.y = CStack_c0.ty;
      local_e0.z = 0.0;
      local_e0.x = 0.0;
      local_e0.y = 0.0;
      local_d0.super_RwV3d.z = CStack_c0.tz;
      CVar26 = Multiply3x3((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.
                           m_pMat,&local_d0);
      local_f0.super_RwV3d.z = CVar26.super_RwV3d.z;
      local_f0.super_RwV3d.y = CVar26.super_RwV3d.y;
      local_f0.super_RwV3d.x = CVar26.super_RwV3d.x;
      CDoor::Process(&this->BoatDoor,&this->super_CVehicle,&this->m_vecOldMoveSpeed,
                     &this->m_vecOldTurnSpeed,&local_f0);
      (&local_e0.x)[(this->BoatDoor).m_nAxis] = (this->BoatDoor).m_fAngle;
      CMatrix::SetRotate(&CStack_c0,local_e0.x,local_e0.y,local_e0.z);
                    /* Begin: inline void Translate(CMatrix * this, CVector * v) */
                    /* Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
      CStack_c0.tx = local_d0.super_RwV3d.x + CStack_c0.tx;
      CStack_c0.ty = local_d0.super_RwV3d.y + CStack_c0.ty;
      CStack_c0.tz = local_d0.super_RwV3d.z + CStack_c0.tz;
      CMatrix::UpdateRW(&CStack_c0);
      sVar8 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex;
    }
  }
  if (((int)sVar8 - 0x1aeU < 0x19) && ((1 << (ulong)((int)sVar8 - 0x1aeU & 0x1f) & 0x1800001U) != 0)
     ) {
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
    if ((this->m_aBoatNodes[1] != (RwFrame *)0x0) &&
       (CVehicle::SetComponentRotation
                  (&this->super_CVehicle,this->m_aBoatNodes[1],2,this->m_fScan,true),
       CCheat::m_aCheatsActive[0x22] != '\0')) {
      pRVar5 = GetFirstObject(this->m_aBoatNodes[1]);
      pcVar9 = *(code **)(pRVar5 + 7);
      GetFirstObject(this->m_aBoatNodes[1]);
      (*pcVar9)();
    }
    this->m_fScan = this->m_fScan + CTimer::ms_fTimeStep * 0.02;
  }
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar17 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
  fVar18 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.x;
  fVar19 = (this->super_CVehicle).super_CPhysical.m_vecMoveFriction.super_RwV3d.z;
  fVar20 = (this->super_CVehicle).super_CPhysical.m_vecTurnFriction.super_RwV3d.x;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
  fVar21 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y;
  fVar22 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z;
  fVar23 = (this->super_CVehicle).super_CPhysical.m_vecTurnFriction.super_RwV3d.y;
  fVar25 = (this->super_CVehicle).super_CPhysical.m_vecTurnFriction.super_RwV3d.z;
  fVar15 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
  fVar16 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
  fVar24 = (this->super_CVehicle).super_CPhysical.m_vecMoveFriction.super_RwV3d.y;
  lVar10 = 0;
  lVar11 = 0;
  (this->m_vecOldMoveSpeed).super_RwV3d.x =
       fVar15 + (this->super_CVehicle).super_CPhysical.m_vecMoveFriction.super_RwV3d.x;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
  (this->m_vecOldMoveSpeed).super_RwV3d.y = fVar16 + fVar24;
                    /* Begin: inline float Sqrt(float f) */
  fVar15 = SQRT(fVar16 * fVar16 + fVar15 * fVar15 + fVar17 * fVar17);
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: int32 i@[???] */
  ppRVar12 = this->m_aBoatNodes + 8;
  fVar15 = (float)NEON_fminnm(fVar15 + fVar15,0x3f800000);
  (this->m_vecOldMoveSpeed).super_RwV3d.z = fVar17 + fVar19;
  (this->m_vecOldTurnSpeed).super_RwV3d.x = fVar18 + fVar20;
  (this->m_vecOldTurnSpeed).super_RwV3d.y = fVar21 + fVar23;
  (this->m_vecOldTurnSpeed).super_RwV3d.z = fVar22 + fVar25;
  do {
                    /* Begin: lexical_block_10_0
                       Unresolved local var: RwMatrix * pParentMat@[???]
                       Unresolved local var: RwV3d propPos@[???]
                       Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
    pRVar5 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_pRwObject;
    if (pRVar5 == (RwObject *)0x0) {
      matrix = (RwMatrix *)0x0;
      ppFVar13 = this->m_fxSysProp + lVar11;
      goto LAB_0078d478;
    }
    pvVar14 = pRVar5->parent;
    ppFVar13 = (FxSystem_c **)((long)this->m_fxSysProp + lVar10);
    pFVar6 = *ppFVar13;
    matrix = (RwMatrix *)((long)pvVar14 + 0x20);
    if (pFVar6 == (FxSystem_c *)0x0) {
      if (*ppRVar12 == (RwFrame *)0x0) {
LAB_0078d478:
        pFVar6 = *ppFVar13;
      }
      else {
        local_e0.x = 0.0;
        local_e0.y = 0.0;
                    /* Begin: lexical_block_10_0_1
                       Unresolved local var: CVector offset@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
        local_e0.z = 0.0;
        pRVar7 = RwFrameGetLTM(*ppRVar12);
        RVar1 = (pRVar7->pos).z;
        *(undefined8 *)((long)pvVar14 + 0x50) = *(undefined8 *)&pRVar7->pos;
        *(RwReal *)((long)pvVar14 + 0x58) = RVar1;
        RwMatrixUpdate(matrix);
        pFVar6 = FxManager_c::CreateFxSystem(&g_fxMan,"boat_prop",&local_e0,matrix,'\0');
        *ppFVar13 = pFVar6;
        if (pFVar6 == (FxSystem_c *)0x0) goto LAB_0078d478;
        FxSystem_c::Play(pFVar6);
        FxSystem_c::SetLocalParticles(*ppFVar13,'\x01');
        FxSystem_c::CopyParentMatrix(*ppFVar13);
        pFVar6 = *ppFVar13;
      }
      if (pFVar6 != (FxSystem_c *)0x0) goto LAB_0078d480;
    }
    else {
LAB_0078d480:
      CVar2 = (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags;
      iVar4 = FxSystem_c::GetPlayStatus(pFVar6);
      if (((uint)CVar2 >> 8 & 1) == 0) {
        if (iVar4 == 0) {
          FxSystem_c::Stop(*ppFVar13);
        }
      }
      else {
        if (iVar4 == 1) {
          FxSystem_c::Play(*ppFVar13);
        }
        pRVar7 = RwFrameGetLTM(*ppRVar12);
        RVar3 = (pRVar7->pos).y;
        RVar1 = (pRVar7->pos).z;
        (matrix->pos).x = (pRVar7->pos).x;
        (matrix->pos).y = RVar3;
        (matrix->pos).z = RVar1;
        RwMatrixUpdate(matrix);
        FxSystem_c::SetMatrix(*ppFVar13,matrix);
        FxSystem_c::SetConstTime(*ppFVar13,'\x01',fVar15);
      }
    }
    lVar10 = lVar10 + 8;
    lVar11 = lVar11 + 1;
    ppRVar12 = ppRVar12 + 2;
    if (lVar10 == 0x10) {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar15 = (this->m_fxBuoyancyForce).super_RwV3d.y;
      fVar16 = (this->m_fxBuoyancyForce).super_RwV3d.x;
      fVar17 = (this->m_fxBuoyancyForce).super_RwV3d.z;
      CVehicle::DoBoatSplashes
                (&this->super_CVehicle,SQRT(fVar15 * fVar15 + fVar16 * fVar16 + fVar17 * fVar17));
      CMatrix::~CMatrix(&CStack_c0);
      return;
    }
  } while( true );
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78cfec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x78d014` | **CALL** | `` | `(ram, 0x31c1f0, 8), (unique, 0x10000c0a, 8)` | Direct function call |
| 2 | `0x78d014` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x78d014` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x78d014` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x78d014` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x78d014` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x78d014` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x78d014` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x78d014` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x78d014` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x78d014` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x78d014` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x78d014` | **PTRSUB** | `(unique, 0x10000c0a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 14 | `0x78d01c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 15 | `0x78d01c` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x78d01c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x78d01c` | **PTRSUB** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x78d01c` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(unique, 0x10000220, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x78d01c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000071a, 8), (const, 0x188, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x78d020` | **COPY** | `(stack, 0xffffffffffffff80, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x78d024` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 22 | `0x78d028` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x78d02c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 24 | `0x78d02c` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x78d02c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000230, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x78d030` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x78d030` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x78d030` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000240, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x78d03c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 30 | `0x78d044` | **CALL** | `` | `(ram, 0x32e6d0, 8), (unique, 0x10000c12, 8), (register, 0x4008, 8), (...` | Direct function call |
| 31 | `0x78d044` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x78d044` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x78d044` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x78d044` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x78d044` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x78d044` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x78d044` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x78d044` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x78d044` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x78d044` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x78d044` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x78d044` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x78d044` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x78d044` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x78d044` | **PTRSUB** | `(unique, 0x10000c12, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 46 | `0x78d048` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 47 | `0x78d048` | **PTRSUB** | `(unique, 0x10000250, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x78d048` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000250, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x78d04c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x78d04c` | **PTRSUB** | `(unique, 0x10000260, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x78d04c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000260, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 52 | `0x78d058` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 53 | `0x78d060` | **CALL** | `` | `(ram, 0x32e6d0, 8), (unique, 0x10000c1a, 8), (register, 0x4008, 8), (...` | Direct function call |
| 54 | `0x78d060` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x78d060` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x78d060` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x78d060` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x78d060` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x78d060` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x78d060` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x78d060` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x78d060` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x78d060` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x78d060` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x78d060` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x78d060` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x78d060` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x78d060` | **PTRSUB** | `(unique, 0x10000c1a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 69 | `0x78d064` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x78d064` | **PTRSUB** | `(unique, 0x10000270, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x78d064` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000270, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x78d068` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 73 | `0x78d068` | **PTRSUB** | `(unique, 0x10000280, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x78d068` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000280, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 75 | `0x78d074` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 76 | `0x78d07c` | **CALL** | `` | `(ram, 0x32e6d0, 8), (unique, 0x10000c22, 8), (register, 0x4008, 8), (...` | Direct function call |
| 77 | `0x78d07c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x78d07c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x78d07c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x78d07c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x78d07c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x78d07c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x78d07c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x78d07c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x78d07c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x78d07c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x78d07c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x78d07c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x78d07c` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x78d07c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x78d07c` | **PTRSUB** | `(unique, 0x10000c22, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 92 | `0x78d084` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 93 | `0x78d084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x75c, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x78d090` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 95 | `0x78d090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x78d0a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 97 | `0x78d0a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 98 | `0x78d0b0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point addition |
| 99 | `0x78d0b4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3ec90fdb, 4)` | Floating-point division |
| 100 | `0x78d0bc` | **CALLOTHER** | `(unique, 0x10000c2a, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 101 | `0x78d0bc` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000c2a, 4)` | Type cast without changing bit representation |
| 102 | `0x78d0c0` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5040, 4), (const, 0x437f0000, 4)` | Floating-point multiplication |
| 103 | `0x78d0c0` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(const, 0x437f0000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 104 | `0x78d0c8` | **TRUNC** | `(register, 0x40a8, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 105 | `0x78d0cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 106 | `0x78d0cc` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x78d0cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x78d0cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x78d0d0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40c90fdb, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 110 | `0x78d0d0` | **CBRANCH** | `` | `(ram, 0x78d0ec, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 111 | `0x78d0dc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0c90fdb, 4)` | Floating-point addition |
| 112 | `0x78d0dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x78d0e4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40c90fdb, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 114 | `0x78d0e4` | **CBRANCH** | `` | `(ram, 0x78d0dc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 115 | `0x78d0e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 116 | `0x78d0e8` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x78d0e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x78d0e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x78d0ec` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 120 | `0x78d0ec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x78d0ec` | **MULTIEQUAL** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (ram, 0xa76902, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x78d0ec` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x78d0ec` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x78d0ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002b0, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x78d0f4` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x96, 4), (register, 0x40a8, 4)` | Integer subtraction |
| 126 | `0x78d0f8` | **INT_SRIGHT** | `(unique, 0x8100, 4)` | `(unique, 0x10000c2e, 4), (const, 0x1f, 4)` | Signed (arithmetic) right bit shift |
| 127 | `0x78d0f8` | **INT_XOR** | `(unique, 0x2b700, 4)` | `(unique, 0x8100, 4), (const, 0xffffffff, 4)` | Bitwise exclusive OR |
| 128 | `0x78d0f8` | **INT_AND** | `(unique, 0x2b900, 4)` | `(unique, 0x79a00, 4), (unique, 0x2b700, 4)` | Bitwise AND |
| 129 | `0x78d0f8` | **CAST** | `(unique, 0x10000c2e, 4)` | `(unique, 0x79a00, 4)` | Type cast without changing bit representation |
| 130 | `0x78d0fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 131 | `0x78d0fc` | **CBRANCH** | `` | `(ram, 0x78d13c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x78d100` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 133 | `0x78d110` | **CALL** | `` | `(ram, 0x32e6d0, 8), (unique, 0x10000c32, 8), (register, 0x4008, 8), (...` | Direct function call |
| 134 | `0x78d110` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x78d110` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x78d110` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x78d110` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x78d110` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x78d110` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x78d110` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x78d110` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x78d110` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x78d110` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x78d110` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x78d110` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x78d110` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x78d110` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x78d110` | **PTRSUB** | `(unique, 0x10000c32, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x78d114` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 150 | `0x78d11c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 151 | `0x78d11c` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x78d11c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002c0, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x78d124` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x78d128` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001e8, 8), (...` | Direct function call |
| 155 | `0x78d128` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x78d128` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x78d128` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x78d128` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x78d128` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x78d128` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x78d128` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x78d128` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x78d128` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x78d128` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x78d128` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x78d128` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x78d128` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x78d128` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x78d128` | **PTRSUB** | `(unique, 0x100001e8, 8)` | `(const, 0x0, 8), (const, 0x76e4f0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x78d130` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 171 | `0x78d130` | **CBRANCH** | `` | `(ram, 0x78d13c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 172 | `0x78d138` | **CALL** | `` | `(ram, 0x3267a0, 8), (stack, 0xffffffffffffff98, 8), (register, 0x40a8...` | Direct function call |
| 173 | `0x78d138` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x78d138` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x78d138` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x78d138` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x78d138` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x78d138` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x78d138` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x78d138` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x78d138` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x78d138` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x78d138` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x78d138` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x78d138` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x78d138` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x78d13c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 188 | `0x78d13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x78d13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x78d13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x78d13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x78d13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x78d13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x78d13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x78d13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x78d13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x78d13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x78d13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x78d13c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x78d13c` | **MULTIEQUAL** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa76902, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x78d13c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x78d13c` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x78d13c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002d8, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 204 | `0x78d140` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 205 | `0x78d140` | **CBRANCH** | `` | `(ram, 0x78d184, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 206 | `0x78d144` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 207 | `0x78d144` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x78d154` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 209 | `0x78d158` | **CALL** | `` | `(ram, 0x32e6d0, 8), (unique, 0x10000c3a, 8), (register, 0x4008, 8), (...` | Direct function call |
| 210 | `0x78d158` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x78d158` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x78d158` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x78d158` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x78d158` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x78d158` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x78d158` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x78d158` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x78d158` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x78d158` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x78d158` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x78d158` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x78d158` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x78d158` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x78d158` | **PTRSUB** | `(unique, 0x10000c3a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 225 | `0x78d15c` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 226 | `0x78d164` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 227 | `0x78d164` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x78d164` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002f0, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 229 | `0x78d16c` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x78d170` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001f0, 8), (...` | Direct function call |
| 231 | `0x78d170` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x78d170` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x78d170` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x78d170` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x78d170` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x78d170` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x78d170` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x78d170` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x78d170` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x78d170` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x78d170` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x78d170` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x78d170` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x78d170` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x78d170` | **PTRSUB** | `(unique, 0x100001f0, 8)` | `(const, 0x0, 8), (const, 0x76e4f0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x78d178` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 247 | `0x78d178` | **CBRANCH** | `` | `(ram, 0x78d184, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 248 | `0x78d180` | **CALL** | `` | `(ram, 0x3267a0, 8), (stack, 0xffffffffffffff98, 8), (unique, 0x2b900, 4)` | Direct function call |
| 249 | `0x78d180` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x78d180` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x78d180` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x78d180` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x78d180` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x78d180` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x78d180` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x78d180` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x78d180` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x78d180` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x78d180` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x78d180` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x78d180` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x78d180` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x78d184` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 264 | `0x78d184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x78d184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x78d184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x78d184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x78d184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x78d184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x78d184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x78d184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x78d184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x78d184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x78d184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x78d184` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x78d184` | **MULTIEQUAL** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa76902, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x78d184` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x78d184` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x78d184` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000308, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 280 | `0x78d188` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 281 | `0x78d188` | **CBRANCH** | `` | `(ram, 0x78d1d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 282 | `0x78d18c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 283 | `0x78d18c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x78d19c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point multiplication |
| 285 | `0x78d1a4` | **CALL** | `` | `(ram, 0x32e6d0, 8), (unique, 0x10000c42, 8), (register, 0x4008, 8), (...` | Direct function call |
| 286 | `0x78d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x78d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x78d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x78d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x78d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x78d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x78d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x78d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x78d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x78d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x78d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x78d1a4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x78d1a4` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x78d1a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x78d1a4` | **PTRSUB** | `(unique, 0x10000c42, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 301 | `0x78d1a8` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 302 | `0x78d1b0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 303 | `0x78d1b0` | **PTRSUB** | `(unique, 0x10000320, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x78d1b0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000320, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 305 | `0x78d1b8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x78d1bc` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001f8, 8), (...` | Direct function call |
| 307 | `0x78d1bc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x78d1bc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x78d1bc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x78d1bc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x78d1bc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x78d1bc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x78d1bc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x78d1bc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x78d1bc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x78d1bc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x78d1bc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x78d1bc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x78d1bc` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x78d1bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x78d1bc` | **PTRSUB** | `(unique, 0x100001f8, 8)` | `(const, 0x0, 8), (const, 0x76e4f0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x78d1c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 323 | `0x78d1c4` | **CBRANCH** | `` | `(ram, 0x78d1d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 324 | `0x78d1cc` | **CALL** | `` | `(ram, 0x3267a0, 8), (stack, 0xffffffffffffff98, 8), (register, 0x40a8...` | Direct function call |
| 325 | `0x78d1cc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x78d1cc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x78d1cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x78d1cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x78d1cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x78d1cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x78d1cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x78d1cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x78d1cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x78d1cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x78d1cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x78d1cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x78d1cc` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x78d1cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x160, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x78d1d0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 340 | `0x78d1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x78d1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x78d1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x78d1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x78d1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x78d1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x78d1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x78d1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x78d1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x78d1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x78d1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x78d1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x78d1d0` | **MULTIEQUAL** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa76902, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x78d1d0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x78d1d0` | **PTRSUB** | `(unique, 0x10000338, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x78d1d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000338, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x78d1d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 357 | `0x78d1d4` | **CBRANCH** | `` | `(ram, 0x78d214, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 358 | `0x78d1d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 359 | `0x78d1d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x760, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x78d1e8` | **CALL** | `` | `(ram, 0x32e6d0, 8), (unique, 0x10000c4a, 8), (register, 0x4008, 8), (...` | Direct function call |
| 361 | `0x78d1e8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x78d1e8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x78d1e8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x78d1e8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x78d1e8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x78d1e8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x78d1e8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x78d1e8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x78d1e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x78d1e8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x78d1e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x78d1e8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x78d1e8` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x78d1e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x78d1e8` | **PTRSUB** | `(unique, 0x10000c4a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 376 | `0x78d1ec` | **COPY** | `(stack, 0xffffffffffffff98, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 377 | `0x78d1f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 378 | `0x78d1f4` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x78d1f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000350, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 380 | `0x78d1fc` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff98, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x78d200` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000200, 8), (...` | Direct function call |
| 382 | `0x78d200` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x78d200` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x78d200` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x78d200` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x78d200` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x78d200` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x78d200` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x78d200` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x78d200` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x78d200` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x78d200` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x78d200` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x78d200` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x78d200` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x78d200` | **PTRSUB** | `(unique, 0x10000200, 8)` | `(const, 0x0, 8), (const, 0x76e4f0, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x78d208` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff98, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 398 | `0x78d208` | **CBRANCH** | `` | `(ram, 0x78d214, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 399 | `0x78d210` | **CALL** | `` | `(ram, 0x3267a0, 8), (stack, 0xffffffffffffff98, 8), (unique, 0x2b900, 4)` | Direct function call |
| 400 | `0x78d210` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x78d210` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x78d210` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x78d210` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x78d210` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x78d210` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x78d210` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x78d210` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x78d210` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x78d210` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x78d210` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x78d210` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x78d210` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x78d210` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x182, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x78d214` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 415 | `0x78d214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x78d214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x78d214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x78d214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x78d214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x78d214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x78d214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x78d214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x78d214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x78d214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x78d214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x78d214` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x78d214` | **MULTIEQUAL** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa76902, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x78d214` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x78d214` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x78d214` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(unique, 0x10000368, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x78d214` | **PTRSUB** | `(unique, 0x100009b2, 8)` | `(unique, 0x1000079a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x78d214` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009b2, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x78d218` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x1e4, 2)` | Integer equality comparison (==) |
| 434 | `0x78d21c` | **CBRANCH** | `` | `(ram, 0x78d2dc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 435 | `0x78d220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 436 | `0x78d220` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x78d220` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000378, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 438 | `0x78d224` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 439 | `0x78d224` | **CBRANCH** | `` | `(ram, 0x78d2d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 440 | `0x78d228` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x78d22c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x78d234` | **CALL** | `` | `(ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 443 | `0x78d234` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x78d234` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x78d234` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x78d234` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x78d234` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x78d234` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x78d234` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x78d234` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x78d23c` | **COPY** | `(unique, 0x100001d8, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 452 | `0x78d23c` | **COPY** | `(unique, 0x100001dc, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 453 | `0x78d240` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 454 | `0x78d244` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 455 | `0x78d244` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 456 | `0x78d244` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 457 | `0x78d248` | **COPY** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff78, 4)` | Direct copy/assignment of a value |
| 458 | `0x78d250` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 459 | `0x78d250` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x78d250` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(unique, 0x10000398, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x78d250` | **PTRSUB** | `(unique, 0x100009c2, 8)` | `(unique, 0x100007b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x78d250` | **PTRSUB** | `(unique, 0x10000ada, 8)` | `(unique, 0x100009c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x78d250` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ada, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x78d254` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x78d258` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 466 | `0x78d258` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 467 | `0x78d258` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 468 | `0x78d258` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 469 | `0x78d258` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x78d258` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x78d258` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x78d258` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x78d258` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x78d258` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x78d258` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x78d258` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x78d258` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x78d258` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x100001d8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x78d258` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x100001dc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x78d258` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x78d258` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x78d25c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x7c8, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x78d260` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x78d264` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x80c, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x78d278` | **CALL** | `` | `(ram, 0x3296c0, 8), (unique, 0x23700, 8), (unique, 0x10000c52, 8), (u...` | Direct function call |
| 486 | `0x78d278` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(register, 0x5000, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x78d278` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(register, 0x5020, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x78d278` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(register, 0x5040, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x78d278` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x78d278` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x78d278` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x78d278` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x78d278` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x78d278` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x78d278` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x78d278` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x78d278` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x78d278` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x78d278` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x78d278` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x78d278` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x78d278` | **PTRSUB** | `(unique, 0x10000c52, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 503 | `0x78d27c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 504 | `0x78d27c` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(register, 0x4000, 8), (const, 0x7c8, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x78d27c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003c8, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x78d280` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 507 | `0x78d280` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 508 | `0x78d280` | **PTRSUB** | `(unique, 0x100003d8, 8)` | `(register, 0x4000, 8), (const, 0x7c8, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x78d280` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d8, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x78d288` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x78d28c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 512 | `0x78d28c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x78d28c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x78d28c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x78d28c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x78d28c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x78d28c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x78d28c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x78d28c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x78d28c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x78d28c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x78d28c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x78d28c` | **PTRSUB** | `(unique, 0x10000400, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x78d28c` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(unique, 0x10000400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x78d28c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100007d2, 8), (register, 0x4048, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 526 | `0x78d290` | **SUBPIECE** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 527 | `0x78d290` | **SUBPIECE** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff20, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 528 | `0x78d298` | **CALL** | `` | `(ram, 0x319cb0, 8), (unique, 0x23700, 8), (stack, 0xffffffffffffff20,...` | Direct function call |
| 529 | `0x78d298` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x78d298` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x78d298` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x78d298` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x78d298` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x78d298` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x78d298` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x78d298` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x78d298` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x78d298` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x78d298` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x78d298` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x78d298` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x78d298` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x78d298` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x78d298` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x78d2a4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x78d2a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff70, 4)` | Floating-point addition |
| 547 | `0x78d2b8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff74, 4)` | Floating-point addition |
| 548 | `0x78d2c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff78, 4)` | Floating-point addition |
| 549 | `0x78d2cc` | **CALL** | `` | `(ram, 0x326b30, 8), (unique, 0x23700, 8)` | Direct function call |
| 550 | `0x78d2cc` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x78d2cc` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x78d2cc` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x78d2cc` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x78d2cc` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x78d2cc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x78d2cc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x78d2cc` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x5000, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x78d2cc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5000, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x78d2cc` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x78d2cc` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x78d2cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x78d2cc` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x78d2cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x78d2d0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 565 | `0x78d2d0` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x78d2d0` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(unique, 0x10000418, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x78d2d0` | **PTRSUB** | `(unique, 0x100009da, 8)` | `(unique, 0x100007e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x78d2d0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009da, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x78d2d4` | **BRANCH** | `` | `(ram, 0x78d2dc, 1)` | Unconditional jump to target address |
| 570 | `0x78d2d8` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1e4, 2)` | Direct copy/assignment of a value |
| 571 | `0x78d2dc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 572 | `0x78d2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 573 | `0x78d2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 574 | `0x78d2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 575 | `0x78d2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 576 | `0x78d2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x78d2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x78d2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x78d2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x78d2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x78d2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 582 | `0x78d2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 583 | `0x78d2dc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x78d2dc` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (unique, 0x4a500, 2), (register, 0x4040, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x78d2dc` | **MULTIEQUAL** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa76902, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x78d2dc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x78d2e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x7cb00, 4), (const, 0x1ae, 4)` | Integer subtraction |
| 588 | `0x78d2e8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x19, 4)` | Unsigned integer less-than (<) |
| 589 | `0x78d2e8` | **CBRANCH** | `` | `(ram, 0x78d360, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 590 | `0x78d2f0` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 591 | `0x78d2f0` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 592 | `0x78d2f0` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 593 | `0x78d2fc` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0x1800001, 4)` | Bitwise AND |
| 594 | `0x78d300` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 595 | `0x78d300` | **CBRANCH** | `` | `(ram, 0x78d360, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 596 | `0x78d304` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 597 | `0x78d304` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x78d304` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000428, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 599 | `0x78d308` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 600 | `0x78d308` | **CBRANCH** | `` | `(ram, 0x78d348, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 601 | `0x78d30c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 602 | `0x78d30c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x78d31c` | **CALL** | `` | `(ram, 0x32e6d0, 8), (unique, 0x10000c5a, 8), (register, 0x4008, 8), (...` | Direct function call |
| 604 | `0x78d31c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x78d31c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x78d31c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x78d31c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x78d31c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x78d31c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x78d31c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x78d31c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x78d31c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x78d31c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x78d31c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x78d31c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x78d31c` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x78d31c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x282, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x78d31c` | **PTRSUB** | `(unique, 0x10000c5a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 619 | `0x78d32c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa76902, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 620 | `0x78d32c` | **CBRANCH** | `` | `(ram, 0x78d348, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 621 | `0x78d330` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 622 | `0x78d330` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x78d330` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000440, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x78d334` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 625 | `0x78d334` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x78d334` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x78d334` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x78d334` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x78d334` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x78d334` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x78d334` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x78d334` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x78d334` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x78d334` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x78d334` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x78d334` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x78d334` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x78d334` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x78d338` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c62, 8)` | Load value from memory address |
| 640 | `0x78d338` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x7, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 641 | `0x78d338` | **CAST** | `(unique, 0x10000c62, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 642 | `0x78d33c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 643 | `0x78d33c` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x78d33c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000458, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 645 | `0x78d340` | **CALL** | `` | `(ram, 0x32e6f0, 8), (register, 0x4000, 8)` | Direct function call |
| 646 | `0x78d340` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x78d340` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x78d340` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x78d340` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x78d340` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x78d340` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x78d340` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x78d340` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x78d340` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x78d340` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x78d340` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x78d340` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x78d340` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x78d340` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x294, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x78d344` | **CALLIND** | `` | `(register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 661 | `0x78d344` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x78d344` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x78d344` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x78d344` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x78d344` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x78d344` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x78d344` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x78d344` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x78d344` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x78d344` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x78d344` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x78d344` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x78d344` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x78d344` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x78d348` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x78d348` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x78d348` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x78d348` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x78d348` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x78d348` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x78d348` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 682 | `0x78d348` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x78d348` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x78d348` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x78d348` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x78d348` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x78d348` | **MULTIEQUAL** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa76902, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 688 | `0x78d348` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x78d350` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 690 | `0x78d350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x78d358` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ca3d70a, 4)` | Floating-point multiplication |
| 692 | `0x78d358` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 693 | `0x78d35c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 694 | `0x78d35c` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x78d35c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x78d35c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x78d360` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 698 | `0x78d360` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000080a, 8)` | Load value from memory address |
| 699 | `0x78d360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x78d360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x78d360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 702 | `0x78d360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 703 | `0x78d360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 704 | `0x78d360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 705 | `0x78d360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 706 | `0x78d360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 707 | `0x78d360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 708 | `0x78d360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 709 | `0x78d360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 710 | `0x78d360` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 711 | `0x78d360` | **MULTIEQUAL** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa76902, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 712 | `0x78d360` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 713 | `0x78d360` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x78d360` | **PTRSUB** | `(unique, 0x10000488, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x78d360` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x78d360` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(unique, 0x10000498, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x78d360` | **PTRSUB** | `(unique, 0x10000812, 8)` | `(unique, 0x10000478, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x78d360` | **PTRSUB** | `(unique, 0x10000822, 8)` | `(unique, 0x10000488, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x78d360` | **PTRSUB** | `(unique, 0x100009ea, 8)` | `(unique, 0x10000812, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 720 | `0x78d360` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000822, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x78d360` | **PTRSUB** | `(unique, 0x10000af2, 8)` | `(unique, 0x100009ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x78d360` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000af2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x78d364` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 724 | `0x78d364` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000832, 8)` | Load value from memory address |
| 725 | `0x78d364` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x78d364` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x78d364` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x78d364` | **PTRSUB** | `(unique, 0x10000832, 8)` | `(unique, 0x100004c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x78d364` | **PTRSUB** | `(unique, 0x1000083a, 8)` | `(unique, 0x100004a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x78d364` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(unique, 0x100004b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x78d364` | **PTRSUB** | `(unique, 0x10000a02, 8)` | `(unique, 0x1000083a, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x78d364` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000084a, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x78d364` | **PTRSUB** | `(unique, 0x10000b02, 8)` | `(unique, 0x10000a02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x78d364` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b02, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 735 | `0x78d368` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 736 | `0x78d368` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 737 | `0x78d368` | **PTRSUB** | `(unique, 0x100004c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x78d368` | **PTRSUB** | `(unique, 0x100004d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x78d368` | **PTRSUB** | `(unique, 0x1000085a, 8)` | `(unique, 0x100004c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x78d368` | **PTRSUB** | `(unique, 0x1000086a, 8)` | `(unique, 0x100004d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 741 | `0x78d368` | **PTRSUB** | `(unique, 0x10000a1a, 8)` | `(unique, 0x1000085a, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x78d368` | **PTRSUB** | `(unique, 0x10000a2a, 8)` | `(unique, 0x1000086a, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x78d368` | **PTRSUB** | `(unique, 0x10000b12, 8)` | `(unique, 0x10000a1a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x78d368` | **PTRSUB** | `(unique, 0x10000b22, 8)` | `(unique, 0x10000a2a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x78d368` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b12, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x78d368` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b22, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x78d36c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 748 | `0x78d36c` | **LOAD** | `(register, 0x5220, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 749 | `0x78d36c` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 750 | `0x78d36c` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x78d36c` | **PTRSUB** | `(unique, 0x1000087a, 8)` | `(unique, 0x100004e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x78d36c` | **PTRSUB** | `(unique, 0x1000088a, 8)` | `(unique, 0x100004f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x78d36c` | **PTRSUB** | `(unique, 0x10000a3a, 8)` | `(unique, 0x1000087a, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x78d36c` | **PTRSUB** | `(unique, 0x10000a4a, 8)` | `(unique, 0x1000088a, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x78d36c` | **PTRSUB** | `(unique, 0x10000b32, 8)` | `(unique, 0x10000a3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x78d36c` | **PTRSUB** | `(unique, 0x10000b42, 8)` | `(unique, 0x10000a4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x78d36c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b32, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x78d36c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b42, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x78d370` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000089a, 8)` | Load value from memory address |
| 760 | `0x78d370` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 761 | `0x78d370` | **PTRSUB** | `(unique, 0x10000508, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x78d370` | **PTRSUB** | `(unique, 0x10000518, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x78d370` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x78d370` | **PTRSUB** | `(unique, 0x1000089a, 8)` | `(unique, 0x10000518, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x78d370` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(unique, 0x10000508, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x78d370` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(unique, 0x10000520, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x78d370` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100008a2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x78d370` | **PTRSUB** | `(unique, 0x10000a62, 8)` | `(unique, 0x100008b2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x78d370` | **PTRSUB** | `(unique, 0x10000b52, 8)` | `(unique, 0x10000a62, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x78d370` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b52, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x78d374` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 772 | `0x78d37c` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x5200, 4)` | Floating-point addition |
| 773 | `0x78d380` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c2, 8)` | Load value from memory address |
| 774 | `0x78d380` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 775 | `0x78d380` | **PTRSUB** | `(unique, 0x10000530, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x78d380` | **PTRSUB** | `(unique, 0x10000540, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x78d380` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x78d380` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(unique, 0x10000540, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x78d380` | **PTRSUB** | `(unique, 0x100008ca, 8)` | `(unique, 0x10000530, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x78d380` | **PTRSUB** | `(unique, 0x100008da, 8)` | `(unique, 0x10000548, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x78d380` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100008ca, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 782 | `0x78d380` | **PTRSUB** | `(unique, 0x10000a7a, 8)` | `(unique, 0x100008da, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 783 | `0x78d380` | **PTRSUB** | `(unique, 0x10000b62, 8)` | `(unique, 0x10000a7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 784 | `0x78d380` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b62, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 785 | `0x78d388` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 786 | `0x78d38c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 787 | `0x78d390` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 788 | `0x78d394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100008ea, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 789 | `0x78d394` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x78d394` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x30b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x78d394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x78d394` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x78d394` | **PTRSUB** | `(unique, 0x100008ea, 8)` | `(unique, 0x10000560, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x78d398` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5200, 4)` | Floating-point addition |
| 795 | `0x78d39c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 796 | `0x78d3a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 797 | `0x78d3a0` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x78d3a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x78d3a0` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x78d3a0` | **PTRSUB** | `(unique, 0x100008f2, 8)` | `(unique, 0x10000568, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 801 | `0x78d3a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 802 | `0x78d3a4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 803 | `0x78d3a4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 804 | `0x78d3ac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 805 | `0x78d3ac` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 806 | `0x78d3b0` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 807 | `0x78d3b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 808 | `0x78d3b8` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x5220, 4)` | Floating-point addition |
| 809 | `0x78d3bc` | **PTRSUB** | `(unique, 0x10000578, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x78d3bc` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000578, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 811 | `0x78d3c4` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point addition |
| 812 | `0x78d3c8` | **CALLOTHER** | `(unique, 0x10000c6a, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 813 | `0x78d3c8` | **CAST** | `(register, 0x5100, 4)` | `(unique, 0x10000c6a, 4)` | Type cast without changing bit representation |
| 814 | `0x78d3d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5080, 4)` | Store value to memory address |
| 815 | `0x78d3d0` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x78d3d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x78d3d0` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(register, 0x4000, 8), (const, 0x800, 8)` | Pointer subtraction or struct field offset access |
| 818 | `0x78d3d0` | **PTRSUB** | `(unique, 0x1000090a, 8)` | `(unique, 0x10000590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x78d3d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000090a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x78d3d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000091a, 8), (register, 0x5060, 4)` | Store value to memory address |
| 821 | `0x78d3d4` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x78d3d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x78d3d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80c, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x78d3d4` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x78d3d4` | **PTRSUB** | `(unique, 0x1000091a, 8)` | `(unique, 0x100005a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x78d3d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 827 | `0x78d3d8` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x78d3d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x78d3d8` | **PTRSUB** | `(unique, 0x100005b0, 8)` | `(register, 0x4000, 8), (const, 0x80c, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x78d3d8` | **PTRSUB** | `(unique, 0x10000922, 8)` | `(unique, 0x100005b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x78d3d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000922, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x78d3dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50e0, 4)` | Store value to memory address |
| 833 | `0x78d3dc` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x78d3dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x34f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x78d3dc` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(register, 0x4000, 8), (const, 0x80c, 8)` | Pointer subtraction or struct field offset access |
| 836 | `0x78d3dc` | **PTRSUB** | `(unique, 0x10000932, 8)` | `(unique, 0x100005c0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x78d3dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000932, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x78d3e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 839 | `0x78d3e0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x78d3e0` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x78d3e0` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x78d3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x78d3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x78d3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x78d3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x78d3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x78d3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x78d3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x78d3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x78d3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x78d3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x78d3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x78d3e0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 854 | `0x78d3e0` | **MULTIEQUAL** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (ram, 0xa76902, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 855 | `0x78d3e0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 856 | `0x78d3e0` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x78d3e0` | **PTRSUB** | `(unique, 0x10000942, 8)` | `(unique, 0x100005d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x78d3e0` | **PTRSUB** | `(unique, 0x10000aaa, 8)` | `(unique, 0x10000942, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x78d3e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aaa, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x78d3e4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 861 | `0x78d3e4` | **CBRANCH** | `` | `(ram, 0x78d46c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 862 | `0x78d3e8` | **LOAD** | `(register, 0x40e0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 863 | `0x78d3e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x78d3ec` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(register, 0x4000, 8), (const, 0x818, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x78d3ec` | **INT_ADD** | `(unique, 0x10000c76, 8)` | `(unique, 0x10000c6e, 8), (register, 0x40b8, 8)` | Integer addition |
| 866 | `0x78d3ec` | **CAST** | `(unique, 0x10000c6e, 8)` | `(unique, 0x100005f0, 8)` | Type cast without changing bit representation |
| 867 | `0x78d3ec` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000c76, 8)` | Type cast without changing bit representation |
| 868 | `0x78d3f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 869 | `0x78d3f4` | **INT_ADD** | `(unique, 0x10000c86, 8)` | `(unique, 0x10000c7e, 8), (const, 0x20, 8)` | Integer addition |
| 870 | `0x78d3f4` | **CAST** | `(unique, 0x10000c7e, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 871 | `0x78d3f4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c86, 8)` | Type cast without changing bit representation |
| 872 | `0x78d3f8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 873 | `0x78d3f8` | **CBRANCH** | `` | `(ram, 0x78d480, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 874 | `0x78d3fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 875 | `0x78d400` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 876 | `0x78d400` | **CBRANCH** | `` | `(ram, 0x78d478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 877 | `0x78d404` | **PIECE** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)` | Concatenate two values into a larger one |
| 878 | `0x78d404` | **COPY** | `(stack, 0xffffffffffffff20, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 879 | `0x78d404` | **COPY** | `(stack, 0xffffffffffffff24, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 880 | `0x78d408` | **COPY** | `(stack, 0xffffffffffffff28, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 881 | `0x78d40c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 882 | `0x78d40c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x78d40c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x78d40c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x78d40c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x78d40c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x78d40c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x78d40c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x78d40c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x78d40c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x78d40c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x78d40c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x78d40c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x78d40c` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x78d40c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x373, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x78d410` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c8e, 8)` | Load value from memory address |
| 897 | `0x78d410` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x78d410` | **CAST** | `(unique, 0x10000c8e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 899 | `0x78d414` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 900 | `0x78d414` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x78d414` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000608, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x78d41c` | **INT_ADD** | `(unique, 0x10000c9e, 8)` | `(unique, 0x10000c96, 8), (const, 0x50, 8)` | Integer addition |
| 903 | `0x78d41c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 904 | `0x78d41c` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x78d41c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x78d41c` | **CAST** | `(unique, 0x10000c96, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 907 | `0x78d41c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000c9e, 8)` | Type cast without changing bit representation |
| 908 | `0x78d420` | **INT_ADD** | `(unique, 0x10000cae, 8)` | `(unique, 0x10000ca6, 8), (const, 0x58, 8)` | Integer addition |
| 909 | `0x78d420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 910 | `0x78d420` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x78d420` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x78d420` | **CAST** | `(unique, 0x10000ca6, 8)` | `(register, 0x40e0, 8)` | Type cast without changing bit representation |
| 913 | `0x78d420` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000cae, 8)` | Type cast without changing bit representation |
| 914 | `0x78d424` | **CALL** | `` | `(ram, 0x325bf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 915 | `0x78d424` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x78d424` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x78d424` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x78d424` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x78d424` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x78d424` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x78d424` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x78d424` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x78d424` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x78d424` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x78d424` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x78d424` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x78d424` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x78d424` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x78d428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x78d43c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x10000210, 8), (unique, 0x10000208, 8),...` | Direct function call |
| 931 | `0x78d43c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x78d43c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x78d43c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x78d43c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x78d43c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x78d43c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x78d43c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x78d43c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x78d43c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x78d43c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x78d43c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x78d43c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x78d43c` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x78d43c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x78d43c` | **COPY** | `(unique, 0x10000208, 8)` | `(const, 0x861a14, 8)` | Direct copy/assignment of a value |
| 946 | `0x78d43c` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 947 | `0x78d440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (register, 0x4000, 8)` | Store value to memory address |
| 948 | `0x78d440` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x78d440` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x78d444` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 951 | `0x78d444` | **CBRANCH** | `` | `(ram, 0x78d478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 952 | `0x78d448` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 953 | `0x78d448` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x78d448` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x78d448` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x78d448` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x78d448` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x78d448` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x78d448` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x78d448` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x78d448` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x78d448` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x78d448` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x78d448` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x78d448` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x78d448` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x393, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x78d44c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 968 | `0x78d454` | **CALL** | `` | `(ram, 0x32c550, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 969 | `0x78d454` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x78d454` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x78d454` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x78d454` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x78d454` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x78d454` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x78d454` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x78d454` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x78d454` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x78d454` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x78d454` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x78d454` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x78d454` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x78d454` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x78d458` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 984 | `0x78d45c` | **CALL** | `` | `(ram, 0x32ade0, 8), (register, 0x4000, 8)` | Direct function call |
| 985 | `0x78d45c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x78d45c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x78d45c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x78d45c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x78d45c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x78d45c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x78d45c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x78d45c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x78d45c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x78d45c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x78d45c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x78d45c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x78d45c` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x78d45c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x39c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x78d460` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 1000 | `0x78d470` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1001 | `0x78d474` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(register, 0x4000, 8), (const, 0x818, 8)` | Pointer subtraction or struct field offset access |
| 1002 | `0x78d474` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000630, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1003 | `0x78d478` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 1004 | `0x78d478` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x40b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x78d478` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x24100, 8), (unique, 0x24100, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x78d478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x78d478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x78d478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x78d478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x78d478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x78d478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x78d478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x78d478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x78d478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x78d478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x78d478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x78d478` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x78d478` | **MULTIEQUAL** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa76902, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x78d478` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x78d47c` | **INT_NOTEQUAL** | `(unique, 0x100006c8, 1)` | `(unique, 0x100006c0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1021 | `0x78d47c` | **CBRANCH** | `` | `(ram, 0x78d4e8, 1), (unique, 0x100006c8, 1)` | Conditional branch based on boolean condition |
| 1022 | `0x78d47c` | **MULTIEQUAL** | `(unique, 0x100006c0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x78d47c` | **MULTIEQUAL** | `(unique, 0x100006c9, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x78d47c` | **MULTIEQUAL** | `(unique, 0x100006d1, 8)` | `(register, 0x40d8, 8), (unique, 0x24100, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x78d47c` | **MULTIEQUAL** | `(unique, 0x100006d9, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x78d47c` | **MULTIEQUAL** | `(unique, 0x100006dd, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x78d47c` | **MULTIEQUAL** | `(unique, 0x100006e1, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x78d47c` | **MULTIEQUAL** | `(unique, 0x100006e5, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x78d47c` | **MULTIEQUAL** | `(unique, 0x100006ed, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x78d47c` | **MULTIEQUAL** | `(unique, 0x100006f1, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x78d47c` | **MULTIEQUAL** | `(unique, 0x100006f5, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x78d47c` | **MULTIEQUAL** | `(unique, 0x100006f9, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x78d47c` | **MULTIEQUAL** | `(unique, 0x100006fd, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x78d47c` | **MULTIEQUAL** | `(unique, 0x10000701, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x78d47c` | **MULTIEQUAL** | `(unique, 0x10000709, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x78d47c` | **MULTIEQUAL** | `(unique, 0x1000070d, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x78d47c` | **MULTIEQUAL** | `(unique, 0x10000715, 1)` | `(ram, 0xa76902, 1), (ram, 0xa76902, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x78d47c` | **MULTIEQUAL** | `(unique, 0x10000716, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x78d480` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1040 | `0x78d480` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x100006c0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x78d480` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(unique, 0x23700, 8), (unique, 0x100006c9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x78d480` | **MULTIEQUAL** | `(register, 0x40d8, 8)` | `(unique, 0x24100, 8), (unique, 0x100006d1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x78d480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (unique, 0x100006d9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x78d480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (unique, 0x100006dd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x78d480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (unique, 0x100006e1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x78d480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (unique, 0x100006e5, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x78d480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (unique, 0x100006ed, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x78d480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (unique, 0x100006f1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x78d480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (unique, 0x100006f5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x78d480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (unique, 0x100006f9, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x78d480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (unique, 0x100006fd, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x78d480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (unique, 0x10000701, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x78d480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (unique, 0x10000709, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x78d480` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (unique, 0x1000070d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x78d480` | **MULTIEQUAL** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (unique, 0x10000715, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x78d480` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10000716, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x78d480` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1058 | `0x78d480` | **PTRSUB** | `(unique, 0x10000962, 8)` | `(unique, 0x10000640, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1059 | `0x78d480` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000962, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1060 | `0x78d484` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x321b50, 8), (register, 0x4000, 8)` | Direct function call |
| 1061 | `0x78d484` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x78d484` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x78d484` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x78d484` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x78d484` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x78d484` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x78d484` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x78d484` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x78d484` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x78d484` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x78d484` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x78d484` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x78d484` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x78d484` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x78d488` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000cb6, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1076 | `0x78d488` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1077 | `0x78d488` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1078 | `0x78d488` | **CBRANCH** | `` | `(ram, 0x78d49c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1079 | `0x78d488` | **CAST** | `(unique, 0x10000cb6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1080 | `0x78d48c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1081 | `0x78d48c` | **CBRANCH** | `` | `(ram, 0x78d4e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1082 | `0x78d490` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 1083 | `0x78d494` | **CALL** | `` | `(ram, 0x32bed0, 8), (register, 0x4000, 8)` | Direct function call |
| 1084 | `0x78d494` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x78d494` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x78d494` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x78d494` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x78d494` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x78d494` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x78d494` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x78d494` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x78d494` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x78d494` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x78d494` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x78d494` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x78d494` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x78d494` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x430, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x78d498` | **BRANCH** | `` | `(ram, 0x78d4e8, 1)` | Unconditional jump to target address |
| 1099 | `0x78d49c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1100 | `0x78d4a0` | **CBRANCH** | `` | `(ram, 0x78d4ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1101 | `0x78d4a4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 1102 | `0x78d4a8` | **CALL** | `` | `(ram, 0x31b460, 8), (register, 0x4000, 8)` | Direct function call |
| 1103 | `0x78d4a8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x78d4a8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x78d4a8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x78d4a8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x78d4a8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x78d4a8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x78d4a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x78d4a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x78d4a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x78d4a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x78d4a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x78d4a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x78d4a8` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x78d4a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x441, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x78d4ac` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 1118 | `0x78d4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x78d4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x78d4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x78d4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x78d4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x78d4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x78d4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x78d4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x78d4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x78d4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x78d4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x78d4ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x78d4ac` | **MULTIEQUAL** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (ram, 0xa76902, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x78d4ac` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x78d4b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 1133 | `0x78d4b0` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x78d4b0` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x78d4b0` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x78d4b0` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x78d4b0` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x78d4b0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x78d4b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x78d4b0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x78d4b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x78d4b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x78d4b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x78d4b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x78d4b0` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x78d4b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x78d4b4` | **PTRSUB** | `(unique, 0x10000bc2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x78d4b4` | **PTRSUB** | `(unique, 0x10000bca, 8)` | `(unique, 0x10000bc2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x78d4b4` | **PTRSUB** | `(unique, 0x10000bd2, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x78d4b4` | **PTRSUB** | `(unique, 0x10000bda, 8)` | `(unique, 0x10000bd2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x78d4b4` | **LOAD** | `(unique, 0x10000be2, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bca, 8)` | Load value from memory address |
| 1152 | `0x78d4b4` | **LOAD** | `(unique, 0x10000be6, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bda, 8)` | Load value from memory address |
| 1153 | `0x78d4b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1154 | `0x78d4b8` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x78d4b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000658, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x78d4c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bf2, 8), (unique, 0x10000be2, 4)` | Store value to memory address |
| 1157 | `0x78d4c0` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x78d4c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x44d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x78d4c0` | **PTRSUB** | `(unique, 0x10000bea, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x78d4c0` | **PTRSUB** | `(unique, 0x10000bf2, 8)` | `(unique, 0x10000bea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x78d4c0` | **PTRSUB** | `(unique, 0x10000bfa, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x78d4c0` | **PTRSUB** | `(unique, 0x10000c02, 8)` | `(unique, 0x10000bfa, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x78d4c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c02, 8), (unique, 0x10000be6, 4)` | Store value to memory address |
| 1164 | `0x78d4c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1165 | `0x78d4c4` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x78d4c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x78d4c4` | **PTRSUB** | `(unique, 0x10000670, 8)` | `(register, 0x40b0, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1168 | `0x78d4c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000670, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x78d4c8` | **CALL** | `` | `(ram, 0x325bf0, 8), (register, 0x40b0, 8)` | Direct function call |
| 1170 | `0x78d4c8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x78d4c8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x78d4c8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x78d4c8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x78d4c8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x78d4c8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x78d4c8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x78d4c8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x78d4c8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x78d4c8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x78d4c8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x78d4c8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x78d4c8` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x78d4c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x451, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x78d4cc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 1185 | `0x78d4d4` | **CALL** | `` | `(ram, 0x31b450, 8), (register, 0x4000, 8), (register, 0x40b0, 8)` | Direct function call |
| 1186 | `0x78d4d4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x78d4d4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x78d4d4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x78d4d4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x78d4d4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x78d4d4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x78d4d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x78d4d4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x78d4d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x78d4d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x78d4d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x78d4d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x78d4d4` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x78d4d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x456, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x78d4d8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x40d8, 8)` | Load value from memory address |
| 1201 | `0x78d4e4` | **CALL** | `` | `(ram, 0x32b990, 8), (register, 0x4000, 8), (const, 0x1, 1), (register...` | Direct function call |
| 1202 | `0x78d4e4` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x78d4e4` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x78d4e4` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x78d4e4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x78d4e4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x78d4e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x78d4e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x78d4e4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x78d4e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x78d4e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x78d4e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x78d4e4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x78d4e4` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x78d4e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x45e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x78d4e8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Integer addition |
| 1217 | `0x78d4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x78d4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x78d4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x78d4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x78d4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x78d4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x78d4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x78d4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x78d4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x78d4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x78d4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x78d4e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x78d4e8` | **MULTIEQUAL** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa76902, 1), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x78d4e8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (unique, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x78d4ec` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 1232 | `0x78d4f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x10, 8)` | Integer equality comparison (==) |
| 1233 | `0x78d4f4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1234 | `0x78d4f8` | **CBRANCH** | `` | `(ram, 0x78d3e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1235 | `0x78d4fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1236 | `0x78d4fc` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(register, 0x4000, 8), (const, 0x828, 8)` | Pointer subtraction or struct field offset access |
| 1237 | `0x78d4fc` | **PTRSUB** | `(unique, 0x10000982, 8)` | `(unique, 0x10000688, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1238 | `0x78d4fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000982, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1239 | `0x78d500` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000992, 8)` | Load value from memory address |
| 1240 | `0x78d500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x828, 8)` | Pointer subtraction or struct field offset access |
| 1241 | `0x78d500` | **PTRSUB** | `(unique, 0x100006a0, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x78d500` | **PTRSUB** | `(unique, 0x10000992, 8)` | `(unique, 0x100006a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1243 | `0x78d504` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1244 | `0x78d504` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(register, 0x4000, 8), (const, 0x828, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x78d504` | **PTRSUB** | `(unique, 0x1000099a, 8)` | `(unique, 0x100006a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x78d504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000099a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1247 | `0x78d50c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1248 | `0x78d510` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1249 | `0x78d510` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1250 | `0x78d514` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1251 | `0x78d514` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1252 | `0x78d518` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1253 | `0x78d51c` | **CALL** | `` | `(ram, 0x31d1f0, 8), (unique, 0x10000cba, 8), (register, 0x5000, 4)` | Direct function call |
| 1254 | `0x78d51c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x78d51c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x78d51c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x78d51c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x78d51c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x78d51c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x78d51c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x78d51c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x78d51c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x78d51c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x78d51c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x78d51c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x78d51c` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x78d51c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x78d51c` | **PTRSUB** | `(unique, 0x10000cba, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1269 | `0x78d520` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1270 | `0x78d524` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 1271 | `0x78d524` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x78d524` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x78d524` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x78d524` | **INDIRECT** | `(stack, 0xffffffffffffff20, 8)` | `(stack, 0xffffffffffffff20, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x78d524` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x78d524` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x78d524` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x78d524` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x78d524` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x78d524` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x78d524` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x78d524` | **INDIRECT** | `(stack, 0xffffffffffffff98, 8)` | `(stack, 0xffffffffffffff98, 8), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x78d524` | **INDIRECT** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x78d524` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x78d548` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1286 | `0x78d548` | **COPY** | `(ram, 0xa76902, 1)` | `(ram, 0xa76902, 1)` | Direct copy/assignment of a value |
| 1287 | `0x78d548` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| TRUNC | P-code operation |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_SRIGHT | Signed (arithmetic) right bit shift |
| INT_XOR | Bitwise exclusive OR |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_SQRT | Floating-point square root |
| INT_ADD | Integer addition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CStack_c0 | (unique, 0x10000701, 8) | ? | — | 5968 | 7125 | 1157 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 56 | 5928 | 5872 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5928 | 5929 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5929 | 5930 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5930 | 5979 | 49 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5931 | 5932 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5932 | 5979 | 47 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5933 | 5979 | 46 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5934 | 5979 | 45 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5934 | 5935 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5935 | 5978 | 43 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5936 | 5978 | 42 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5937 | 5978 | 41 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5937 | 5938 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5938 | 5977 | 39 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5939 | 5977 | 38 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5940 | 5977 | 37 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5940 | 5941 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5941 | 5976 | 35 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5942 | 5976 | 34 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5943 | 5976 | 33 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5943 | 5944 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5944 | 5945 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5945 | 5967 | 22 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5946 | 5967 | 21 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5946 | 5947 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5947 | 5975 | 28 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5948 | 5975 | 27 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5948 | 5972 | 24 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5949 | 5950 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5950 | 5951 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5951 | 5972 | 21 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5972 | 5973 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5973 | 5974 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5952 | 5974 | 22 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5952 | 5953 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5953 | 5954 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5954 | 5971 | 17 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5955 | 5956 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5956 | 5957 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5957 | 7125 | 1168 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5971 | 7125 | 1154 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5958 | 5968 | 10 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5958 | 5970 | 12 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5964 | 5969 | 5 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5959 | 5970 | 11 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5960 | 5970 | 10 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5960 | 5961 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5961 | 5962 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5962 | 5963 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5963 | 5969 | 6 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5965 | 5974 | 9 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5965 | 5966 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | ? | — | 5966 | 5966 | 0 |
| nAlpha | (unique, 0x2b900, 4) | ? | — | 237 | 386 | 149 |
| pRVar5 | (register, 0x4000, 8) | ? | — | 654 | 7034 | 6380 |
| pRVar5 | (register, 0x4040, 8) | ? | — | 849 | 7084 | 6235 |
| pFVar6 | (unique, 0x100006c0, 8) | ? | — | 1121 | 7112 | 5991 |
| pFVar6 | (register, 0x4000, 8) | ? | — | 1061 | 1902 | 841 |
| pFVar6 | (register, 0x4000, 8) | ? | — | 862 | 1902 | 1040 |
| pFVar6 | (register, 0x4000, 8) | ? | — | 1120 | 7112 | 5992 |
| pFVar6 | (register, 0x4000, 8) | ? | — | 926 | 7112 | 6186 |
| pFVar6 | (register, 0x4000, 8) | ? | — | 909 | 915 | 6 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 883 | 7089 | 6206 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 1093 | 7287 | 6194 |
| sVar8 | (unique, 0x4a500, 2) | ? | — | 388 | 6791 | 6403 |
| sVar8 | (unique, 0x4a500, 2) | ? | — | 594 | 6791 | 6197 |
| sVar8 | (register, 0x4040, 2) | ? | — | 598 | 6791 | 6193 |
| sVar8 | (register, 0x4040, 2) | ? | — | 6791 | 6792 | 1 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 887 | 893 | 6 |
| RVar1 | (unique, 0x48f00, 4) | ? | — | 1097 | 1103 | 6 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 1058 | 7319 | 6261 |
| RVar3 | (unique, 0x10000be6, 4) | ? | — | 7290 | 7295 | 5 |
| iVar4 | (register, 0x4000, 4) | ? | — | 1061 | 1079 | 18 |
| local_f0 | (unique, 0x100006d9, 4) | ? | — | 5433 | 7116 | 1683 |
| local_f0 | (register, 0x5000, 4) | ? | — | 1225 | 5410 | 4185 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5392 | 5392 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5392 | 5393 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5393 | 5394 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5394 | 5395 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5395 | 5444 | 49 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5396 | 5397 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5397 | 5444 | 47 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5398 | 5444 | 46 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5399 | 5444 | 45 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5399 | 5400 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5400 | 5443 | 43 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5401 | 5443 | 42 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5402 | 5443 | 41 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5402 | 5403 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5403 | 5442 | 39 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5404 | 5442 | 38 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5405 | 5442 | 37 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5405 | 5406 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5406 | 5441 | 35 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5407 | 5441 | 34 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5440 | 5441 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5410 | 5411 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5411 | 5412 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5412 | 5440 | 28 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5413 | 5440 | 27 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5413 | 5437 | 24 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5414 | 5415 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5415 | 5416 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5416 | 5437 | 21 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5437 | 5438 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5438 | 5439 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5417 | 5439 | 22 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5417 | 5418 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5418 | 5419 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5419 | 5436 | 17 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5420 | 5421 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5421 | 5422 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5422 | 7116 | 1694 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5436 | 7116 | 1680 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5423 | 5433 | 10 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5423 | 5435 | 12 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5429 | 5434 | 5 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5424 | 5435 | 11 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5425 | 5435 | 10 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5425 | 5426 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5426 | 5427 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5427 | 5428 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5428 | 5434 | 6 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5430 | 5439 | 9 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5430 | 5431 | 1 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 5431 | 5431 | 0 |
| local_d0 | (unique, 0x100001d8, 4) | ? | — | 6801 | 6803 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6799 | 6801 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6797 | 6799 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 6795 | 6797 | 2 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 552 | 6795 | 6243 |
| local_e0 | (unique, 0x100006e5, 8) | ? | — | 5594 | 7119 | 1525 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5553 | 5553 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5553 | 5554 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5554 | 5555 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5555 | 5556 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5556 | 5605 | 49 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5557 | 5558 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5558 | 5605 | 47 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5559 | 5605 | 46 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5560 | 5605 | 45 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5560 | 5561 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5561 | 5604 | 43 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5562 | 5604 | 42 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5563 | 5604 | 41 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5563 | 5564 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5564 | 5603 | 39 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5565 | 5603 | 38 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5566 | 5603 | 37 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5566 | 5567 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5567 | 5602 | 35 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5568 | 5602 | 34 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5601 | 5602 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5570 | 7279 | 1709 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5570 | 5571 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5571 | 5593 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5551 | 5593 | 42 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5572 | 5573 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5573 | 5601 | 28 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5574 | 5601 | 27 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5574 | 5598 | 24 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5575 | 5576 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5576 | 5577 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5577 | 5598 | 21 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5598 | 5599 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5599 | 5600 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5594 | 5600 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5578 | 7282 | 1704 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5578 | 5579 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5579 | 5580 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5580 | 5597 | 17 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5581 | 5582 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5582 | 5583 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5583 | 7119 | 1536 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5597 | 7119 | 1522 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5584 | 5594 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5584 | 5596 | 12 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5590 | 5595 | 5 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5585 | 5596 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5586 | 5596 | 10 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5586 | 5587 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5587 | 5588 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5588 | 5589 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5589 | 5595 | 6 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5591 | 5600 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5591 | 5592 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | ? | — | 5592 | 5592 | 0 |
| local_68 | (unique, 0x1000070d, 8) | ? | — | 6127 | 7127 | 1000 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 63 | 6087 | 6024 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6087 | 6088 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6088 | 6089 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6089 | 6138 | 49 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6090 | 6090 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 254 | 6091 | 5837 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 265 | 6138 | 5873 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6092 | 6138 | 46 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6093 | 6138 | 45 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6093 | 6093 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 293 | 6094 | 5801 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 304 | 6137 | 5833 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6095 | 6137 | 42 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6096 | 6137 | 41 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6096 | 6096 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 337 | 6097 | 5760 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 348 | 6136 | 5788 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6098 | 6136 | 38 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6099 | 6136 | 37 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6099 | 6099 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 371 | 6100 | 5729 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 382 | 6135 | 5753 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6101 | 6135 | 34 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6102 | 6135 | 33 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6102 | 6103 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6103 | 6104 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6104 | 6126 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6105 | 6126 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6105 | 6106 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6106 | 6134 | 28 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6107 | 6134 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6107 | 6131 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6108 | 6109 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6109 | 6110 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6110 | 6131 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6131 | 6132 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6132 | 6133 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6111 | 6133 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6111 | 6112 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6112 | 6113 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6113 | 6130 | 17 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6114 | 6115 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6115 | 6116 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6116 | 7127 | 1011 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6130 | 7127 | 997 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6117 | 6127 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6117 | 6129 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6123 | 6128 | 5 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6118 | 6129 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6119 | 6129 | 10 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6119 | 6120 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6120 | 6121 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6121 | 6122 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6122 | 6128 | 6 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6124 | 6133 | 9 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6124 | 6125 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 8) | ? | — | 6125 | 6125 | 0 |
| fVar23 | (register, 0x5200, 4) | ? | — | 724 | 753 | 29 |
| fVar24 | (register, 0x5200, 4) | ? | — | 765 | 780 | 15 |
| fVar25 | (register, 0x5220, 4) | ? | — | 730 | 808 | 78 |
| CVar26 | (VARIABLE, 0x0, 12) | ? | — | 449 | 1225 | 776 |
| lVar11 | (unique, 0x23700, 8) | ? | — | 940 | 2342 | 1402 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 940 | 7202 | 6262 |
| lVar11 | (register, 0x40c0, 8) | ? | — | 772 | 2342 | 1570 |
| ppRVar12 | (unique, 0x23700, 8) | ? | — | 2343 | 7191 | 4848 |
| ppRVar12 | (unique, 0x23700, 8) | ? | — | 2343 | 7104 | 4761 |
| ppRVar12 | (register, 0x40c8, 8) | ? | — | 873 | 7104 | 6231 |
| ppFVar13 | (unique, 0x23700, 8) | ? | — | 2344 | 7202 | 4858 |
| ppFVar13 | (unique, 0x24100, 8) | ? | — | 862 | 7311 | 6449 |
| ppFVar13 | (unique, 0x100006d1, 8) | ? | — | 2345 | 7115 | 4770 |
| ppFVar13 | (register, 0x40d8, 8) | ? | — | 1070 | 2345 | 1275 |
| ppFVar13 | (register, 0x40d8, 8) | ? | — | 1120 | 7115 | 5995 |
| pvVar14 | (register, 0x40e0, 8) | ? | — | 853 | 7317 | 6464 |
| pcVar9 | (register, 0x40a0, 8) | ? | — | 656 | 663 | 7 |
| this | (register, 0x4000, 8) | ? | — | 6964 | 7320 | 356 |
| nAlpha_00 | (register, 0x40a8, 4) | ? | — | 192 | 352 | 160 |
| matrix | (unique, 0x23700, 8) | ? | — | 895 | 7313 | 6418 |
| matrix | (unique, 0x100006c9, 8) | ? | — | 2338 | 7114 | 4776 |
| matrix | (register, 0x40b0, 8) | ? | — | 1105 | 7293 | 6188 |
| matrix | (register, 0x40b0, 8) | ? | — | 2337 | 7114 | 4777 |
| matrix | (register, 0x40b0, 8) | ? | — | 1131 | 2337 | 1206 |
| lVar10 | (unique, 0x23700, 8) | ? | — | 933 | 2341 | 1408 |
| lVar10 | (register, 0x40b8, 8) | ? | — | 933 | 7087 | 6154 |
| lVar10 | (register, 0x40b8, 8) | ? | — | 771 | 2341 | 1570 |
| fVar19 | (register, 0x5080, 4) | ? | — | 700 | 827 | 127 |
| fVar20 | (register, 0x50a0, 4) | ? | — | 706 | 747 | 41 |
| fVar21 | (register, 0x50c0, 4) | ? | — | 712 | 753 | 41 |
| fVar22 | (register, 0x50e0, 4) | ? | — | 718 | 808 | 90 |
| fVar15 | (register, 0x5000, 4) | ? | — | 206 | 5290 | 5084 |
| fVar15 | (register, 0x5000, 4) | ? | — | 241 | 5289 | 5048 |
| fVar15 | (register, 0x5000, 4) | ? | — | 155 | 5290 | 5135 |
| fVar15 | (register, 0x5000, 4) | ? | — | 206 | 5290 | 5084 |
| fVar15 | (register, 0x5000, 4) | ? | — | 736 | 792 | 56 |
| fVar15 | (register, 0x5000, 4) | ? | — | 798 | 803 | 5 |
| fVar15 | (register, 0x5000, 4) | ? | — | 964 | 982 | 18 |
| fVar15 | (register, 0x5100, 4) | ? | — | 1118 | 7309 | 6191 |
| fVar16 | (register, 0x5020, 4) | ? | — | 742 | 785 | 43 |
| fVar16 | (register, 0x5020, 4) | ? | — | 970 | 987 | 17 |
| fVar16 | (register, 0x5040, 4) | ? | — | 120 | 162 | 42 |
| fVar16 | (register, 0x5040, 4) | ? | — | 178 | 7300 | 7122 |
| fVar17 | (register, 0x5040, 4) | ? | — | 688 | 827 | 139 |
| fVar17 | (register, 0x5040, 4) | ? | — | 976 | 989 | 13 |
| fVar18 | (register, 0x5060, 4) | ? | — | 694 | 747 | 53 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBoat * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| CStack_c0 | (unique, 0x10000701, 8) | 0x78d47c | MULTIEQUAL@0x78d480, MULTIEQUAL@0x78d4e8 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x78d13c | INDIRECT@0x78d158, MULTIEQUAL@0x78d184 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x78d184 | INDIRECT@0x78d1a4, MULTIEQUAL@0x78d1d0 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x78d1d0 | INDIRECT@0x78d1e8, MULTIEQUAL@0x78d214 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x78d214 | INDIRECT@0x78d234, MULTIEQUAL@0x78d2dc, MULTIEQUAL@0x78d2dc |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x78d2dc | INDIRECT@0x78d31c, MULTIEQUAL@0x78d348, MULTIEQUAL@0x78d360, MULTIEQUAL@0x78d360 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x78d348 | MULTIEQUAL@0x78d360 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x78d360 | MULTIEQUAL@0x78d3e0 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x78d3e0 | INDIRECT@0x78d40c, MULTIEQUAL@0x78d478, MULTIEQUAL@0x78d478, MULTIEQUAL@0x78d480 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x78d478 | MULTIEQUAL@0x78d47c |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x78d480 | INDIRECT@0x78d484 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x78d4ac | INDIRECT@0x78d4b0 |
| CStack_c0 | (stack, 0xffffffffffffff80, 8) | 0x78d4e8 | MULTIEQUAL@0x78d3e0, INDIRECT@0x78d51c |
| pFVar6 | (unique, 0x100006c0, 8) | 0x78d47c | INT_NOTEQUAL@0x78d47c, MULTIEQUAL@0x78d480 |
| pFVar6 | (register, 0x4000, 8) | 0x78d480 | CALL@0x78d484 |
| sVar8 | (register, 0x4040, 2) | 0x78d2dc | INT_SEXT@0x78d2dc |
| local_f0 | (unique, 0x100006d9, 4) | 0x78d47c | MULTIEQUAL@0x78d480, MULTIEQUAL@0x78d4e8 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x78d13c | INDIRECT@0x78d158, MULTIEQUAL@0x78d184 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x78d184 | INDIRECT@0x78d1a4, MULTIEQUAL@0x78d1d0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x78d1d0 | INDIRECT@0x78d1e8, MULTIEQUAL@0x78d214 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x78d214 | MULTIEQUAL@0x78d2dc, MULTIEQUAL@0x78d2dc |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x78d2dc | INDIRECT@0x78d31c, MULTIEQUAL@0x78d348, MULTIEQUAL@0x78d360, MULTIEQUAL@0x78d360 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x78d348 | MULTIEQUAL@0x78d360 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x78d360 | MULTIEQUAL@0x78d3e0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x78d3e0 | INDIRECT@0x78d40c, MULTIEQUAL@0x78d478, MULTIEQUAL@0x78d478, MULTIEQUAL@0x78d480 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x78d478 | MULTIEQUAL@0x78d47c |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x78d480 | INDIRECT@0x78d484 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x78d4ac | INDIRECT@0x78d4b0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x78d4e8 | MULTIEQUAL@0x78d3e0, INDIRECT@0x78d51c |
| local_e0 | (unique, 0x100006e5, 8) | 0x78d47c | MULTIEQUAL@0x78d480, MULTIEQUAL@0x78d4e8 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78d13c | INDIRECT@0x78d158, MULTIEQUAL@0x78d184 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78d184 | INDIRECT@0x78d1a4, MULTIEQUAL@0x78d1d0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78d1d0 | INDIRECT@0x78d1e8, MULTIEQUAL@0x78d214 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78d214 | MULTIEQUAL@0x78d2dc, MULTIEQUAL@0x78d2dc |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78d2dc | INDIRECT@0x78d31c, MULTIEQUAL@0x78d348, MULTIEQUAL@0x78d360, MULTIEQUAL@0x78d360 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78d348 | MULTIEQUAL@0x78d360 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78d360 | MULTIEQUAL@0x78d3e0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78d3e0 | MULTIEQUAL@0x78d478, MULTIEQUAL@0x78d478, MULTIEQUAL@0x78d480 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78d478 | MULTIEQUAL@0x78d47c |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78d480 | INDIRECT@0x78d484 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78d4ac | INDIRECT@0x78d4b0 |
| local_e0 | (stack, 0xffffffffffffff20, 8) | 0x78d4e8 | MULTIEQUAL@0x78d3e0, INDIRECT@0x78d51c |
| local_68 | (unique, 0x1000070d, 8) | 0x78d47c | MULTIEQUAL@0x78d480, MULTIEQUAL@0x78d4e8 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x78d13c | INDIRECT@0x78d158, MULTIEQUAL@0x78d184 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x78d184 | INDIRECT@0x78d1a4, MULTIEQUAL@0x78d1d0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x78d1d0 | INDIRECT@0x78d1e8, MULTIEQUAL@0x78d214 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x78d214 | INDIRECT@0x78d234, MULTIEQUAL@0x78d2dc, MULTIEQUAL@0x78d2dc |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x78d2dc | INDIRECT@0x78d31c, MULTIEQUAL@0x78d348, MULTIEQUAL@0x78d360, MULTIEQUAL@0x78d360 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x78d348 | MULTIEQUAL@0x78d360 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x78d360 | MULTIEQUAL@0x78d3e0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x78d3e0 | INDIRECT@0x78d40c, MULTIEQUAL@0x78d478, MULTIEQUAL@0x78d478, MULTIEQUAL@0x78d480 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x78d478 | MULTIEQUAL@0x78d47c |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x78d480 | INDIRECT@0x78d484 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x78d4ac | INDIRECT@0x78d4b0 |
| local_68 | (stack, 0xffffffffffffff98, 8) | 0x78d4e8 | MULTIEQUAL@0x78d3e0, INDIRECT@0x78d51c |
| lVar11 | (register, 0x40c0, 8) | 0x78d3e0 | PTRADD@0x78d474, INT_ADD@0x78d4ec |
| ppRVar12 | (register, 0x40c8, 8) | 0x78d3e0 | LOAD@0x78d3fc, LOAD@0x78d4ac, PTRADD@0x78d4f4 |
| ppFVar13 | (unique, 0x100006d1, 8) | 0x78d47c | MULTIEQUAL@0x78d480 |
| ppFVar13 | (register, 0x40d8, 8) | 0x78d480 | LOAD@0x78d4a4, LOAD@0x78d4cc, LOAD@0x78d4d8, LOAD@0x78d490 |
| ppFVar13 | (register, 0x40d8, 8) | 0x78d478 | LOAD@0x78d478, MULTIEQUAL@0x78d47c |
| matrix | (unique, 0x100006c9, 8) | 0x78d47c | MULTIEQUAL@0x78d480 |
| matrix | (register, 0x40b0, 8) | 0x78d480 | PTRSUB@0x78d4c0, PTRSUB@0x78d4c0, PTRSUB@0x78d4c4, CALL@0x78d4c8, CALL@0x78d4d4 |
| matrix | (register, 0x40b0, 8) | 0x78d478 | MULTIEQUAL@0x78d47c |
| lVar10 | (register, 0x40b8, 8) | 0x78d3e0 | INT_ADD@0x78d3ec, INT_ADD@0x78d4e8 |
| fVar15 | (register, 0x5000, 4) | 0x78d0dc | FLOAT_ADD@0x78d0dc |
| fVar15 | (register, 0x5000, 4) | 0x78d0ec | FLOAT_ADD@0x78d100, FLOAT_ADD@0x78d100 |

### SSA Def-Use Graph

Nodes: 292 | Edges: 807

## Decompiler AST

Nodes: 2619 | Edges: 2618

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78cfec | — |
| block_1 | BlockNode | B1 | 0x78d0dc | — |
| block_2 | BlockNode | B2 | 0x78d0e8 | — |
| block_3 | BlockNode | B3 | 0x78d0ec | — |
| block_4 | BlockNode | B4 | 0x78d100 | — |
| block_5 | BlockNode | B5 | 0x78d134 | — |
| block_6 | BlockNode | B6 | 0x78d13c | — |
| block_7 | BlockNode | B7 | 0x78d144 | — |
| block_8 | BlockNode | B8 | 0x78d17c | — |
| block_9 | BlockNode | B9 | 0x78d184 | — |
| block_10 | BlockNode | B10 | 0x78d18c | — |
| block_11 | BlockNode | B11 | 0x78d1c8 | — |
| block_12 | BlockNode | B12 | 0x78d1d0 | — |
| block_13 | BlockNode | B13 | 0x78d1d8 | — |
| block_14 | BlockNode | B14 | 0x78d20c | — |
| block_15 | BlockNode | B15 | 0x78d214 | — |
| block_16 | BlockNode | B16 | 0x78d220 | — |
| block_17 | BlockNode | B17 | 0x78d2d8 | — |
| block_18 | BlockNode | B18 | 0x78d228 | — |
| block_19 | BlockNode | B19 | 0x78d2dc | — |
| block_20 | BlockNode | B20 | 0x78d2ec | — |
| block_21 | BlockNode | B21 | 0x78d304 | — |
| block_22 | BlockNode | B22 | 0x78d30c | — |
| block_23 | BlockNode | B23 | 0x78d330 | — |
| block_24 | BlockNode | B24 | 0x78d348 | — |
| block_25 | BlockNode | B25 | 0x78d360 | — |
| block_26 | BlockNode | B26 | 0x78d3e0 | — |
| block_27 | BlockNode | B27 | 0x78d46c | — |
| block_28 | BlockNode | B28 | 0x78d3e8 | — |
| block_29 | BlockNode | B29 | 0x78d3fc | — |
| block_30 | BlockNode | B30 | 0x78d404 | — |
| block_31 | BlockNode | B31 | 0x78d478 | — |
| block_32 | BlockNode | B32 | 0x78d448 | — |
| block_33 | BlockNode | B33 | 0x78d47c | — |
| block_34 | BlockNode | B34 | 0x78d480 | — |
| block_35 | BlockNode | B35 | 0x78d49c | — |
| block_36 | BlockNode | B36 | 0x78d4a4 | — |
| block_37 | BlockNode | B37 | 0x78d4ac | — |
| block_38 | BlockNode | B38 | 0x78d48c | — |
| block_39 | BlockNode | B39 | 0x78d490 | — |
| block_40 | BlockNode | B40 | 0x78d4e8 | — |
| block_41 | BlockNode | B41 | 0x78d4fc | — |
| stmt_0 | StmtNode | assignment | 0x78cfec | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | — | — |
| stmt_2 | StmtNode | call | 0x78d014 | 1 |
| expr_3 | ExprNode | None (ram, 0x31c1f0, 8), (unique, 0x10000c0a, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x78d014 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x30, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x78d014 | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x30, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x78d014 | 4 |
| expr_9 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x78d014 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x78d014 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x78d014 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x78d014 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x78d014 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x30, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x78d014 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x30, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x78d014 | 11 |
| expr_23 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x78d014 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x78d014 | 13 |
| expr_27 | ExprNode | (unique, 0x10000c0a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_28 | StmtNode | store | 0x78d01c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x78d01c | 15 |
| expr_31 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x78d01c | 16 |
| expr_33 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x78d01c | 17 |
| expr_35 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x78d01c | 18 |
| expr_37 | ExprNode | (unique, 0x1000071a, 8) (unique, 0x10000220, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x78d01c | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000071a, 8), (const, 0x188, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x78d020 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff80, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x78d024 | 21 |
| expr_43 | ExprNode | (stack, 0xffffffffffffff88, 4) (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x78d028 | 22 |
| expr_45 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | load | 0x78d02c | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x78d02c | 24 |
| expr_49 | ExprNode | (unique, 0x10000230, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x78d02c | 25 |
| expr_51 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000230, 8), (const, 0x600, 8) | — | — |
| stmt_52 | StmtNode | load | 0x78d030 | 26 |
| expr_53 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x78d030 | 27 |
| expr_55 | ExprNode | (unique, 0x10000240, 8) (register, 0x4000, 8), (const, 0x768, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x78d030 | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000240, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x78d03c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | call | 0x78d044 | 30 |
| expr_61 | ExprNode | None (ram, 0x32e6d0, 8), (unique, 0x10000c12, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_62 | StmtNode | assignment | 0x78d044 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x51, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x78d044 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x51, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x78d044 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x51, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x78d044 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x51, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x78d044 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x51, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x78d044 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x51, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x78d044 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x51, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x78d044 | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x51, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x78d044 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x51, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x78d044 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x51, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x78d044 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x51, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x78d044 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x51, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x78d044 | 43 |
| expr_87 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0x51, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x78d044 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x51, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x78d044 | 45 |
| expr_91 | ExprNode | (unique, 0x10000c12, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | load | 0x78d048 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x78d048 | 47 |
| expr_95 | ExprNode | (unique, 0x10000250, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x78d048 | 48 |
| expr_97 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000250, 8), (const, 0x600, 8) | — | — |
| stmt_98 | StmtNode | load | 0x78d04c | 49 |
| expr_99 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x78d04c | 50 |
| expr_101 | ExprNode | (unique, 0x10000260, 8) (register, 0x4000, 8), (const, 0x768, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x78d04c | 51 |
| expr_103 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000260, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x78d058 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | call | 0x78d060 | 53 |
| expr_107 | ExprNode | None (ram, 0x32e6d0, 8), (unique, 0x10000c1a, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_108 | StmtNode | assignment | 0x78d060 | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x63, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x78d060 | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x63, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x78d060 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x63, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x78d060 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x63, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x78d060 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x63, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x78d060 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x63, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x78d060 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x63, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x78d060 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x63, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x78d060 | 62 |
| expr_125 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x63, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x78d060 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x63, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x78d060 | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x63, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x78d060 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x63, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x78d060 | 66 |
| expr_133 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0x63, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x78d060 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x63, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x78d060 | 68 |
| expr_137 | ExprNode | (unique, 0x10000c1a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_138 | StmtNode | load | 0x78d064 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x78d064 | 70 |
| expr_141 | ExprNode | (unique, 0x10000270, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x78d064 | 71 |
| expr_143 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000270, 8), (const, 0x600, 8) | — | — |
| stmt_144 | StmtNode | load | 0x78d068 | 72 |
| expr_145 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x78d068 | 73 |
| expr_147 | ExprNode | (unique, 0x10000280, 8) (register, 0x4000, 8), (const, 0x768, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x78d068 | 74 |
| expr_149 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000280, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x78d074 | 75 |
| expr_151 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_152 | StmtNode | call | 0x78d07c | 76 |
| expr_153 | ExprNode | None (ram, 0x32e6d0, 8), (unique, 0x10000c22, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_154 | StmtNode | assignment | 0x78d07c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x75, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x78d07c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x75, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x78d07c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x75, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x78d07c | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x75, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x78d07c | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x75, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x78d07c | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x75, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x78d07c | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x75, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x78d07c | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x75, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x78d07c | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x75, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x78d07c | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x75, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x78d07c | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x75, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x78d07c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x75, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x78d07c | 89 |
| expr_179 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0x75, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x78d07c | 90 |
| expr_181 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x75, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x78d07c | 91 |
| expr_183 | ExprNode | (unique, 0x10000c22, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | load | 0x78d084 | 92 |
| expr_185 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x78d084 | 93 |
| expr_187 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x75c, 8) | — | — |
| stmt_188 | StmtNode | load | 0x78d090 | 94 |
| expr_189 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x78d090 | 95 |
| expr_191 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x760, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x78d0a8 | 96 |
| expr_193 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (register, 0x5040, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x78d0a8 | 97 |
| expr_195 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x78d0b0 | 98 |
| expr_197 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x78d0b4 | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x3ec90fdb, 4) | — | — |
| stmt_200 | StmtNode | call | 0x78d0bc | 100 |
| expr_201 | ExprNode | (unique, 0x10000c2a, 4) (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f... | — | — |
| stmt_202 | StmtNode | assignment | 0x78d0bc | 101 |
| expr_203 | ExprNode | (register, 0x5040, 4) (unique, 0x10000c2a, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x78d0c0 | 102 |
| expr_205 | ExprNode | (unique, 0x190f00, 4) (register, 0x5040, 4), (const, 0x437f0000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x78d0c0 | 103 |
| expr_207 | ExprNode | (register, 0x5040, 4) (const, 0x437f0000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x78d0c8 | 104 |
| expr_209 | ExprNode | (register, 0x40a8, 4) (register, 0x5040, 4) | — | — |
| stmt_210 | StmtNode | store | 0x78d0cc | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x78d0cc | 106 |
| expr_213 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0xc3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x78d0cc | 107 |
| expr_215 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x78d0cc | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x760, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x78d0d0 | 109 |
| expr_219 | ExprNode | (unique, 0x2b00, 1) (const, 0x40c90fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x78d0d0 | 110 |
| expr_221 | ExprNode | None (ram, 0x78d0ec, 1), (unique, 0x2b00, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x78d0dc | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0c90fdb, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x78d0dc | 112 |
| expr_225 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x78d0e4 | 113 |
| expr_227 | ExprNode | (unique, 0x2800, 1) (const, 0x40c90fdb, 4), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x78d0e4 | 114 |
| expr_229 | ExprNode | None (ram, 0x78d0dc, 1), (unique, 0x2800, 1) | — | — |
| stmt_230 | StmtNode | store | 0x78d0e8 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x78d0e8 | 116 |
| expr_233 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0xe4, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x78d0e8 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe4, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x78d0e8 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x760, 8) | — | — |
| stmt_238 | StmtNode | load | 0x78d0ec | 119 |
| expr_239 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x78d0ec | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x78d0ec | 121 |
| expr_243 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (ram, 0xa76902, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x78d0ec | 122 |
| expr_245 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x78d0ec | 123 |
| expr_247 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8), (const, 0x768, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x78d0ec | 124 |
| expr_249 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002b0, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x78d0f4 | 125 |
| expr_251 | ExprNode | (unique, 0x79a00, 4) (const, 0x96, 4), (register, 0x40a8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x78d0f8 | 126 |
| expr_253 | ExprNode | (unique, 0x8100, 4) (unique, 0x10000c2e, 4), (const, 0x1f, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x78d0f8 | 127 |
| expr_255 | ExprNode | (unique, 0x2b700, 4) (unique, 0x8100, 4), (const, 0xffffffff, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x78d0f8 | 128 |
| expr_257 | ExprNode | (unique, 0x2b900, 4) (unique, 0x79a00, 4), (unique, 0x2b700, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x78d0f8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000c2e, 4) (unique, 0x79a00, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x78d0fc | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x78d0fc | 131 |
| expr_263 | ExprNode | None (ram, 0x78d13c, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x78d100 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | call | 0x78d110 | 133 |
| expr_267 | ExprNode | None (ram, 0x32e6d0, 8), (unique, 0x10000c32, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_268 | StmtNode | assignment | 0x78d110 | 134 |
| expr_269 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0xfa, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x78d110 | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0xfa, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x78d110 | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0xfa, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x78d110 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0xfa, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x78d110 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0xfa, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x78d110 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0xfa, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x78d110 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0xfa, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x78d110 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0xfa, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x78d110 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xfa, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x78d110 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0xfa, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x78d110 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xfa, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x78d110 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0xfa, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x78d110 | 146 |
| expr_293 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0xfa, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x78d110 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xfa, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x78d110 | 148 |
| expr_297 | ExprNode | (unique, 0x10000c32, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x78d114 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | load | 0x78d11c | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x78d11c | 151 |
| expr_303 | ExprNode | (unique, 0x100002c0, 8) (register, 0x4000, 8), (const, 0x768, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x78d11c | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c0, 8), (const, 0x8, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x78d124 | 153 |
| expr_307 | ExprNode | (register, 0x4010, 8) (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_308 | StmtNode | call | 0x78d128 | 154 |
| expr_309 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001e8, 8), (reg... | — | — |
| stmt_310 | StmtNode | assignment | 0x78d128 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x106, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x78d128 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x106, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x78d128 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x106, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x78d128 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x106, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x78d128 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x106, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x78d128 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x106, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x78d128 | 161 |
| expr_323 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x106, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x78d128 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x106, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x78d128 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x106, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x78d128 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x106, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x78d128 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x106, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x78d128 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x106, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x78d128 | 167 |
| expr_335 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0x106, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x78d128 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x106, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x78d128 | 169 |
| expr_339 | ExprNode | (unique, 0x100001e8, 8) (const, 0x0, 8), (const, 0x76e4f0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x78d130 | 170 |
| expr_341 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x78d130 | 171 |
| expr_343 | ExprNode | None (ram, 0x78d13c, 1), (unique, 0x31600, 1) | — | — |
| stmt_344 | StmtNode | call | 0x78d138 | 172 |
| expr_345 | ExprNode | None (ram, 0x3267a0, 8), (stack, 0xffffffffffffff98, 8), (register, 0x40a8, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x78d138 | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x10d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x78d138 | 174 |
| expr_349 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x10d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x78d138 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x10d, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x78d138 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x10d, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x78d138 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x10d, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x78d138 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x10d, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x78d138 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x10d, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x78d138 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x10d, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x78d138 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x10d, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x78d138 | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x10d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x78d138 | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x10d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x78d138 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x10d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x78d138 | 185 |
| expr_371 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0x10d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x78d138 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x10d, 4) | — | — |
| stmt_374 | StmtNode | load | 0x78d13c | 187 |
| expr_375 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x78d13c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x78d13c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x78d13c | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x78d13c | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (stack, 0xffff... | — | — |
| stmt_384 | StmtNode | assignment | 0x78d13c | 192 |
| expr_385 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (stack, 0xffff... | — | — |
| stmt_386 | StmtNode | assignment | 0x78d13c | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (stack, 0xffff... | — | — |
| stmt_388 | StmtNode | assignment | 0x78d13c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x78d13c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x78d13c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x78d13c | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (stack, 0xffff... | — | — |
| stmt_396 | StmtNode | assignment | 0x78d13c | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x78d13c | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x78d13c | 200 |
| expr_401 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa76902, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x78d13c | 201 |
| expr_403 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x78d13c | 202 |
| expr_405 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4000, 8), (const, 0x768, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x78d13c | 203 |
| expr_407 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002d8, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x78d140 | 204 |
| expr_409 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | branch | 0x78d140 | 205 |
| expr_411 | ExprNode | None (ram, 0x78d184, 1), (unique, 0x31600, 1) | — | — |
| stmt_412 | StmtNode | load | 0x78d144 | 206 |
| expr_413 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x78d144 | 207 |
| expr_415 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x760, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x78d154 | 208 |
| expr_417 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_418 | StmtNode | call | 0x78d158 | 209 |
| expr_419 | ExprNode | None (ram, 0x32e6d0, 8), (unique, 0x10000c3a, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_420 | StmtNode | assignment | 0x78d158 | 210 |
| expr_421 | ExprNode | (stack, 0xffffffffffffff10, 4) (stack, 0xffffffffffffff10, 4), (const, 0x121, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x78d158 | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff14, 4) (stack, 0xffffffffffffff14, 4), (const, 0x121, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x78d158 | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffff18, 4) (stack, 0xffffffffffffff18, 4), (const, 0x121, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x78d158 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffff20, 8) (stack, 0xffffffffffffff20, 8), (const, 0x121, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x78d158 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffff28, 4) (stack, 0xffffffffffffff28, 4), (const, 0x121, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x78d158 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffff38, 4) (stack, 0xffffffffffffff38, 4), (const, 0x121, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x78d158 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x121, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x78d158 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x121, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x78d158 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x121, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x78d158 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff80, 8), (const, 0x121, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x78d158 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x121, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x78d158 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff98, 8) (stack, 0xffffffffffffff98, 8), (const, 0x121, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x78d158 | 222 |
| expr_445 | ExprNode | (ram, 0xa76902, 1) (ram, 0xa76902, 1), (const, 0x121, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x78d158 | 223 |
| expr_447 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x121, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x78d158 | 224 |
| expr_449 | ExprNode | (unique, 0x10000c3a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x78d15c | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffff98, 8) (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | load | 0x78d164 | 226 |
| expr_453 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x78d164 | 227 |
| expr_455 | ExprNode | (unique, 0x100002f0, 8) (register, 0x4000, 8), (const, 0x768, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x78d164 | 228 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78cfec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff10, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff10, 8) | inferred |
| 1 | 0x78d014 | (ram, 0x31c1f0, 8)((unique, 0x10000c0a, 8)) |  | (ram, 0x31c1f0, 8), (unique, 0x10000c0a, 8) | inferred |
| 2 | 0x78d014 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x30, 4) | inferred |
| 3 | 0x78d014 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x30, 4) | inferred |
| 4 | 0x78d014 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x30, 4) | inferred |
| 5 | 0x78d014 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x30, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x30, 4) | inferred |
| 6 | 0x78d014 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x30, 4) | inferred |
| 7 | 0x78d014 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x30, 4) | inferred |
| 8 | 0x78d014 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x30, 4) | inferred |
| 9 | 0x78d014 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x30, 4) | inferred |
| 10 | 0x78d014 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x30, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x30, 4) | inferred |
| 11 | 0x78d014 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x30, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x30, 4) | inferred |
| 12 | 0x78d014 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x30, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x30, 4) | inferred |
| 13 | 0x78d014 | (unique, 0x10000c0a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c0a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 14 | 0x78d01c | *((unique, 0xc000, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f000000, 4) | exact |
| 15 | 0x78d01c | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x35, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x35, 4) | inferred |
| 16 | 0x78d01c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x35, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x35, 4) | inferred |
| 17 | 0x78d01c | (unique, 0x10000220, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000220, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x78d01c | (unique, 0x1000071a, 8) = ptrsub((unique, 0x10000220, 8), (const, 0x0, 8)) | (unique, 0x1000071a, 8) | (unique, 0x10000220, 8), (const, 0x0, 8) | inferred |
| 19 | 0x78d01c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000071a, 8), (const, 0x188, 8)) | (unique, 0xc000, 8) | (unique, 0x1000071a, 8), (const, 0x188, 8) | inferred |
| 20 | 0x78d020 | (stack, 0xffffffffffffff80, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff80, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x78d024 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 22 | 0x78d028 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x78d02c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 24 | 0x78d02c | (unique, 0x10000230, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x78d02c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (unique, 0x10000230, 8), (const, 0x600, 8) | inferred |
| 26 | 0x78d030 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x78d030 | (unique, 0x10000240, 8) = ptrsub((register, 0x4000, 8), (const, 0x768, 8)) | (unique, 0x10000240, 8) | (register, 0x4000, 8), (const, 0x768, 8) | inferred |
| 28 | 0x78d030 | (unique, 0xc200, 8) = ptradd((unique, 0x10000240, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000240, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 29 | 0x78d03c | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 30 | 0x78d044 | (ram, 0x32e6d0, 8)((unique, 0x10000c12, 8), (register, 0x4008, 8), (const, 0x2, 4), (register, 0x5000, 4), (const, 0x1, 1)) |  | (ram, 0x32e6d0, 8), (unique, 0x10000c12, 8), (register, 0x4008, 8),... | inferred |
| 31 | 0x78d044 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x51, 4) | inferred |
| 32 | 0x78d044 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x51, 4) | inferred |
| 33 | 0x78d044 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x51, 4) | inferred |
| 34 | 0x78d044 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x51, 4) | inferred |
| 35 | 0x78d044 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x51, 4) | inferred |
| 36 | 0x78d044 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x51, 4) | inferred |
| 37 | 0x78d044 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x51, 4) | inferred |
| 38 | 0x78d044 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x51, 4) | inferred |
| 39 | 0x78d044 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x51, 4) | inferred |
| 40 | 0x78d044 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x51, 4) | inferred |
| 41 | 0x78d044 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x51, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x51, 4) | inferred |
| 42 | 0x78d044 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x51, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x51, 4) | inferred |
| 43 | 0x78d044 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x51, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x51, 4) | inferred |
| 44 | 0x78d044 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x51, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x51, 4) | inferred |
| 45 | 0x78d044 | (unique, 0x10000c12, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c12, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 46 | 0x78d048 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 47 | 0x78d048 | (unique, 0x10000250, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000250, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x78d048 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000250, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (unique, 0x10000250, 8), (const, 0x600, 8) | inferred |
| 49 | 0x78d04c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x78d04c | (unique, 0x10000260, 8) = ptrsub((register, 0x4000, 8), (const, 0x768, 8)) | (unique, 0x10000260, 8) | (register, 0x4000, 8), (const, 0x768, 8) | inferred |
| 51 | 0x78d04c | (unique, 0xc200, 8) = ptradd((unique, 0x10000260, 8), (const, 0x6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000260, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 52 | 0x78d058 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 53 | 0x78d060 | (ram, 0x32e6d0, 8)((unique, 0x10000c1a, 8), (register, 0x4008, 8), (const, 0x2, 4), (register, 0x5000, 4), (const, 0x1, 1)) |  | (ram, 0x32e6d0, 8), (unique, 0x10000c1a, 8), (register, 0x4008, 8),... | inferred |
| 54 | 0x78d060 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x63, 4) | inferred |
| 55 | 0x78d060 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x63, 4) | inferred |
| 56 | 0x78d060 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x63, 4) | inferred |
| 57 | 0x78d060 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x63, 4) | inferred |
| 58 | 0x78d060 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x63, 4) | inferred |
| 59 | 0x78d060 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x63, 4) | inferred |
| 60 | 0x78d060 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x63, 4) | inferred |
| 61 | 0x78d060 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x63, 4) | inferred |
| 62 | 0x78d060 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x63, 4) | inferred |
| 63 | 0x78d060 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x63, 4) | inferred |
| 64 | 0x78d060 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x63, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x63, 4) | inferred |
| 65 | 0x78d060 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x63, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x63, 4) | inferred |
| 66 | 0x78d060 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x63, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x63, 4) | inferred |
| 67 | 0x78d060 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x63, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x63, 4) | inferred |
| 68 | 0x78d060 | (unique, 0x10000c1a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c1a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 69 | 0x78d064 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x78d064 | (unique, 0x10000270, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000270, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x78d064 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000270, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (unique, 0x10000270, 8), (const, 0x600, 8) | inferred |
| 72 | 0x78d068 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 73 | 0x78d068 | (unique, 0x10000280, 8) = ptrsub((register, 0x4000, 8), (const, 0x768, 8)) | (unique, 0x10000280, 8) | (register, 0x4000, 8), (const, 0x768, 8) | inferred |
| 74 | 0x78d068 | (unique, 0xc200, 8) = ptradd((unique, 0x10000280, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000280, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 75 | 0x78d074 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 76 | 0x78d07c | (ram, 0x32e6d0, 8)((unique, 0x10000c22, 8), (register, 0x4008, 8), (const, 0x2, 4), (register, 0x5000, 4), (const, 0x1, 1)) |  | (ram, 0x32e6d0, 8), (unique, 0x10000c22, 8), (register, 0x4008, 8),... | inferred |
| 77 | 0x78d07c | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x75, 4) | inferred |
| 78 | 0x78d07c | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x75, 4) | inferred |
| 79 | 0x78d07c | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x75, 4) | inferred |
| 80 | 0x78d07c | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x75, 4) | inferred |
| 81 | 0x78d07c | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x75, 4) | inferred |
| 82 | 0x78d07c | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x75, 4) | inferred |
| 83 | 0x78d07c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x75, 4) | inferred |
| 84 | 0x78d07c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x75, 4) | inferred |
| 85 | 0x78d07c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x75, 4) | inferred |
| 86 | 0x78d07c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x75, 4) | inferred |
| 87 | 0x78d07c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x75, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x75, 4) | inferred |
| 88 | 0x78d07c | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x75, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x75, 4) | inferred |
| 89 | 0x78d07c | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x75, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x75, 4) | inferred |
| 90 | 0x78d07c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x75, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x75, 4) | inferred |
| 91 | 0x78d07c | (unique, 0x10000c22, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c22, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 92 | 0x78d084 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 93 | 0x78d084 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x75c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x75c, 8) | inferred |
| 94 | 0x78d090 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 95 | 0x78d090 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x760, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x760, 8) | inferred |
| 96 | 0x78d0a8 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (register, 0x5040, 4) | inferred |
| 97 | 0x78d0a8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 98 | 0x78d0b0 | (register, 0x5040, 4) = float_add((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 99 | 0x78d0b4 | (register, 0x5040, 4) = float_div((register, 0x5040, 4), (const, 0x3ec90fdb, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3ec90fdb, 4) | inferred |
| 100 | 0x78d0bc | (unique, 0x10000c2a, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (const, 0x3f800000, 4)) | (unique, 0x10000c2a, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (const, 0x3f800000, 4) | inferred |
| 101 | 0x78d0bc | (register, 0x5040, 4) = cast((unique, 0x10000c2a, 4)) | (register, 0x5040, 4) | (unique, 0x10000c2a, 4) | inferred |
| 102 | 0x78d0c0 | (unique, 0x190f00, 4) = float_mult((register, 0x5040, 4), (const, 0x437f0000, 4)) | (unique, 0x190f00, 4) | (register, 0x5040, 4), (const, 0x437f0000, 4) | inferred |
| 103 | 0x78d0c0 | (register, 0x5040, 4) = float_sub((const, 0x437f0000, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (const, 0x437f0000, 4), (unique, 0x190f00, 4) | inferred |
| 104 | 0x78d0c8 | (register, 0x40a8, 4) = trunc((register, 0x5040, 4)) | (register, 0x40a8, 4) | (register, 0x5040, 4) | inferred |
| 105 | 0x78d0cc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 106 | 0x78d0cc | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0xc3, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0xc3, 4) | inferred |
| 107 | 0x78d0cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc3, 4) | inferred |
| 108 | 0x78d0cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x760, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x760, 8) | inferred |
| 109 | 0x78d0d0 | (unique, 0x2b00, 1) = float_less((const, 0x40c90fdb, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x40c90fdb, 4), (register, 0x5000, 4) | inferred |
| 110 | 0x78d0d0 | if ((unique, 0x2b00, 1)) goto (ram, 0x78d0ec, 1) |  | (ram, 0x78d0ec, 1), (unique, 0x2b00, 1) | inferred |
| 111 | 0x78d0dc | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0c90fdb, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0c90fdb, 4) | inferred |
| 112 | 0x78d0dc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x78d0e4 | (unique, 0x2800, 1) = float_less((const, 0x40c90fdb, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x40c90fdb, 4), (register, 0x5000, 4) | inferred |
| 114 | 0x78d0e4 | if ((unique, 0x2800, 1)) goto (ram, 0x78d0dc, 1) |  | (ram, 0x78d0dc, 1), (unique, 0x2800, 1) | inferred |
| 115 | 0x78d0e8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 116 | 0x78d0e8 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0xe4, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0xe4, 4) | inferred |
| 117 | 0x78d0e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe4, 4) | inferred |
| 118 | 0x78d0e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x760, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x760, 8) | inferred |
| 119 | 0x78d0ec | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 120 | 0x78d0ec | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 121 | 0x78d0ec | (ram, 0xa76902, 1) = phi((ram, 0xa76902, 1), (ram, 0xa76902, 1)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (ram, 0xa76902, 1) | inferred |
| 122 | 0x78d0ec | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 123 | 0x78d0ec | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x768, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x768, 8) | inferred |
| 124 | 0x78d0ec | (unique, 0xc200, 8) = ptradd((unique, 0x100002b0, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002b0, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 125 | 0x78d0f4 | (unique, 0x79a00, 4) = (const, 0x96, 4) - (register, 0x40a8, 4) | (unique, 0x79a00, 4) | (const, 0x96, 4), (register, 0x40a8, 4) | exact |
| 126 | 0x78d0f8 | (unique, 0x8100, 4) = int_sright((unique, 0x10000c2e, 4), (const, 0x1f, 4)) | (unique, 0x8100, 4) | (unique, 0x10000c2e, 4), (const, 0x1f, 4) | inferred |
| 127 | 0x78d0f8 | (unique, 0x2b700, 4) = int_xor((unique, 0x8100, 4), (const, 0xffffffff, 4)) | (unique, 0x2b700, 4) | (unique, 0x8100, 4), (const, 0xffffffff, 4) | inferred |
| 128 | 0x78d0f8 | (unique, 0x2b900, 4) = int_and((unique, 0x79a00, 4), (unique, 0x2b700, 4)) | (unique, 0x2b900, 4) | (unique, 0x79a00, 4), (unique, 0x2b700, 4) | inferred |
| 129 | 0x78d0f8 | (unique, 0x10000c2e, 4) = cast((unique, 0x79a00, 4)) | (unique, 0x10000c2e, 4) | (unique, 0x79a00, 4) | inferred |
| 130 | 0x78d0fc | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 131 | 0x78d0fc | if ((unique, 0x31600, 1)) goto (ram, 0x78d13c, 1) |  | (ram, 0x78d13c, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x78d100 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 133 | 0x78d110 | (ram, 0x32e6d0, 8)((unique, 0x10000c32, 8), (register, 0x4008, 8), (const, 0x1, 4), (register, 0x5000, 4), (const, 0x1, 1)) |  | (ram, 0x32e6d0, 8), (unique, 0x10000c32, 8), (register, 0x4008, 8),... | inferred |
| 134 | 0x78d110 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0xfa, 4) | inferred |
| 135 | 0x78d110 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0xfa, 4) | inferred |
| 136 | 0x78d110 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0xfa, 4) | inferred |
| 137 | 0x78d110 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0xfa, 4) | inferred |
| 138 | 0x78d110 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0xfa, 4) | inferred |
| 139 | 0x78d110 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0xfa, 4) | inferred |
| 140 | 0x78d110 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0xfa, 4) | inferred |
| 141 | 0x78d110 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0xfa, 4) | inferred |
| 142 | 0x78d110 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xfa, 4) | inferred |
| 143 | 0x78d110 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0xfa, 4) | inferred |
| 144 | 0x78d110 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xfa, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xfa, 4) | inferred |
| 145 | 0x78d110 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0xfa, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0xfa, 4) | inferred |
| 146 | 0x78d110 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0xfa, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0xfa, 4) | inferred |
| 147 | 0x78d110 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xfa, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xfa, 4) | inferred |
| 148 | 0x78d110 | (unique, 0x10000c32, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c32, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 149 | 0x78d114 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 150 | 0x78d11c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 151 | 0x78d11c | (unique, 0x100002c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x768, 8)) | (unique, 0x100002c0, 8) | (register, 0x4000, 8), (const, 0x768, 8) | inferred |
| 152 | 0x78d11c | (unique, 0xc200, 8) = ptradd((unique, 0x100002c0, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c0, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 153 | 0x78d124 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 154 | 0x78d128 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x100001e8, 8), (register, 0x4010, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001e8, 8),... | inferred |
| 155 | 0x78d128 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x106, 4) | inferred |
| 156 | 0x78d128 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x106, 4) | inferred |
| 157 | 0x78d128 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x106, 4) | inferred |
| 158 | 0x78d128 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x106, 4) | inferred |
| 159 | 0x78d128 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x106, 4) | inferred |
| 160 | 0x78d128 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x106, 4) | inferred |
| 161 | 0x78d128 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x106, 4) | inferred |
| 162 | 0x78d128 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x106, 4) | inferred |
| 163 | 0x78d128 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x106, 4) | inferred |
| 164 | 0x78d128 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x106, 4) | inferred |
| 165 | 0x78d128 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x106, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x106, 4) | inferred |
| 166 | 0x78d128 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x106, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x106, 4) | inferred |
| 167 | 0x78d128 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x106, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x106, 4) | inferred |
| 168 | 0x78d128 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x106, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x106, 4) | inferred |
| 169 | 0x78d128 | (unique, 0x100001e8, 8) = ptrsub((const, 0x0, 8), (const, 0x76e4f0, 8)) | (unique, 0x100001e8, 8) | (const, 0x0, 8), (const, 0x76e4f0, 8) | inferred |
| 170 | 0x78d130 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 171 | 0x78d130 | if ((unique, 0x31600, 1)) goto (ram, 0x78d13c, 1) |  | (ram, 0x78d13c, 1), (unique, 0x31600, 1) | inferred |
| 172 | 0x78d138 | (ram, 0x3267a0, 8)((stack, 0xffffffffffffff98, 8), (register, 0x40a8, 4)) |  | (ram, 0x3267a0, 8), (stack, 0xffffffffffffff98, 8), (register, 0x40... | inferred |
| 173 | 0x78d138 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x10d, 4) | inferred |
| 174 | 0x78d138 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x10d, 4) | inferred |
| 175 | 0x78d138 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x10d, 4) | inferred |
| 176 | 0x78d138 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x10d, 4) | inferred |
| 177 | 0x78d138 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x10d, 4) | inferred |
| 178 | 0x78d138 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x10d, 4) | inferred |
| 179 | 0x78d138 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x10d, 4) | inferred |
| 180 | 0x78d138 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x10d, 4) | inferred |
| 181 | 0x78d138 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x10d, 4) | inferred |
| 182 | 0x78d138 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x10d, 4) | inferred |
| 183 | 0x78d138 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x10d, 4) | inferred |
| 184 | 0x78d138 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x10d, 4) | inferred |
| 185 | 0x78d138 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x10d, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x10d, 4) | inferred |
| 186 | 0x78d138 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x10d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x10d, 4) | inferred |
| 187 | 0x78d13c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 188 | 0x78d13c | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 189 | 0x78d13c | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (st... | inferred |
| 190 | 0x78d13c | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 191 | 0x78d13c | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 192 | 0x78d13c | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 193 | 0x78d13c | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 194 | 0x78d13c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 195 | 0x78d13c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 196 | 0x78d13c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 197 | 0x78d13c | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 198 | 0x78d13c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 199 | 0x78d13c | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 200 | 0x78d13c | (ram, 0xa76902, 1) = phi((ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa76902, 1)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa76902, 1) | inferred |
| 201 | 0x78d13c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 202 | 0x78d13c | (unique, 0x100002d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x768, 8)) | (unique, 0x100002d8, 8) | (register, 0x4000, 8), (const, 0x768, 8) | inferred |
| 203 | 0x78d13c | (unique, 0xc200, 8) = ptradd((unique, 0x100002d8, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002d8, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 204 | 0x78d140 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 205 | 0x78d140 | if ((unique, 0x31600, 1)) goto (ram, 0x78d184, 1) |  | (ram, 0x78d184, 1), (unique, 0x31600, 1) | inferred |
| 206 | 0x78d144 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 207 | 0x78d144 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x760, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x760, 8) | inferred |
| 208 | 0x78d154 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 209 | 0x78d158 | (ram, 0x32e6d0, 8)((unique, 0x10000c3a, 8), (register, 0x4008, 8), (const, 0x1, 4), (register, 0x5000, 4), (const, 0x1, 1)) |  | (ram, 0x32e6d0, 8), (unique, 0x10000c3a, 8), (register, 0x4008, 8),... | inferred |
| 210 | 0x78d158 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x121, 4) | inferred |
| 211 | 0x78d158 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x121, 4) | inferred |
| 212 | 0x78d158 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x121, 4) | inferred |
| 213 | 0x78d158 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x121, 4) | inferred |
| 214 | 0x78d158 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x121, 4) | inferred |
| 215 | 0x78d158 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x121, 4) | inferred |
| 216 | 0x78d158 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x121, 4) | inferred |
| 217 | 0x78d158 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x121, 4) | inferred |
| 218 | 0x78d158 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x121, 4) | inferred |
| 219 | 0x78d158 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x121, 4) | inferred |
| 220 | 0x78d158 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x121, 4) | inferred |
| 221 | 0x78d158 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x121, 4) | inferred |
| 222 | 0x78d158 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x121, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x121, 4) | inferred |
| 223 | 0x78d158 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x121, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x121, 4) | inferred |
| 224 | 0x78d158 | (unique, 0x10000c3a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c3a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 225 | 0x78d15c | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 226 | 0x78d164 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 227 | 0x78d164 | (unique, 0x100002f0, 8) = ptrsub((register, 0x4000, 8), (const, 0x768, 8)) | (unique, 0x100002f0, 8) | (register, 0x4000, 8), (const, 0x768, 8) | inferred |
| 228 | 0x78d164 | (unique, 0xc200, 8) = ptradd((unique, 0x100002f0, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f0, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 229 | 0x78d16c | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 230 | 0x78d170 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x100001f0, 8), (register, 0x4010, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001f0, 8),... | inferred |
| 231 | 0x78d170 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x12d, 4) | inferred |
| 232 | 0x78d170 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x12d, 4) | inferred |
| 233 | 0x78d170 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x12d, 4) | inferred |
| 234 | 0x78d170 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x12d, 4) | inferred |
| 235 | 0x78d170 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x12d, 4) | inferred |
| 236 | 0x78d170 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x12d, 4) | inferred |
| 237 | 0x78d170 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x12d, 4) | inferred |
| 238 | 0x78d170 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x12d, 4) | inferred |
| 239 | 0x78d170 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x12d, 4) | inferred |
| 240 | 0x78d170 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x12d, 4) | inferred |
| 241 | 0x78d170 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x12d, 4) | inferred |
| 242 | 0x78d170 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x12d, 4) | inferred |
| 243 | 0x78d170 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x12d, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x12d, 4) | inferred |
| 244 | 0x78d170 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x12d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x12d, 4) | inferred |
| 245 | 0x78d170 | (unique, 0x100001f0, 8) = ptrsub((const, 0x0, 8), (const, 0x76e4f0, 8)) | (unique, 0x100001f0, 8) | (const, 0x0, 8), (const, 0x76e4f0, 8) | inferred |
| 246 | 0x78d178 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 247 | 0x78d178 | if ((unique, 0x31600, 1)) goto (ram, 0x78d184, 1) |  | (ram, 0x78d184, 1), (unique, 0x31600, 1) | inferred |
| 248 | 0x78d180 | (ram, 0x3267a0, 8)((stack, 0xffffffffffffff98, 8), (unique, 0x2b900, 4)) |  | (ram, 0x3267a0, 8), (stack, 0xffffffffffffff98, 8), (unique, 0x2b90... | inferred |
| 249 | 0x78d180 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x134, 4) | inferred |
| 250 | 0x78d180 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x134, 4) | inferred |
| 251 | 0x78d180 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x134, 4) | inferred |
| 252 | 0x78d180 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x134, 4) | inferred |
| 253 | 0x78d180 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x134, 4) | inferred |
| 254 | 0x78d180 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x134, 4) | inferred |
| 255 | 0x78d180 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x134, 4) | inferred |
| 256 | 0x78d180 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x134, 4) | inferred |
| 257 | 0x78d180 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x134, 4) | inferred |
| 258 | 0x78d180 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x134, 4) | inferred |
| 259 | 0x78d180 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x134, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x134, 4) | inferred |
| 260 | 0x78d180 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x134, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x134, 4) | inferred |
| 261 | 0x78d180 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x134, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x134, 4) | inferred |
| 262 | 0x78d180 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x134, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x134, 4) | inferred |
| 263 | 0x78d184 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 264 | 0x78d184 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 265 | 0x78d184 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (st... | inferred |
| 266 | 0x78d184 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 267 | 0x78d184 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 268 | 0x78d184 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 269 | 0x78d184 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 270 | 0x78d184 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 271 | 0x78d184 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 272 | 0x78d184 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 273 | 0x78d184 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 274 | 0x78d184 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 275 | 0x78d184 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 276 | 0x78d184 | (ram, 0xa76902, 1) = phi((ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa76902, 1)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa76902, 1) | inferred |
| 277 | 0x78d184 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 278 | 0x78d184 | (unique, 0x10000308, 8) = ptrsub((register, 0x4000, 8), (const, 0x768, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8), (const, 0x768, 8) | inferred |
| 279 | 0x78d184 | (unique, 0xc200, 8) = ptradd((unique, 0x10000308, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000308, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 280 | 0x78d188 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 281 | 0x78d188 | if ((unique, 0x31600, 1)) goto (ram, 0x78d1d0, 1) |  | (ram, 0x78d1d0, 1), (unique, 0x31600, 1) | inferred |
| 282 | 0x78d18c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 283 | 0x78d18c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x760, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x760, 8) | inferred |
| 284 | 0x78d19c | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0000000, 4) | inferred |
| 285 | 0x78d1a4 | (ram, 0x32e6d0, 8)((unique, 0x10000c42, 8), (register, 0x4008, 8), (const, 0x1, 4), (register, 0x5000, 4), (const, 0x1, 1)) |  | (ram, 0x32e6d0, 8), (unique, 0x10000c42, 8), (register, 0x4008, 8),... | inferred |
| 286 | 0x78d1a4 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x14d, 4) | inferred |
| 287 | 0x78d1a4 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x14d, 4) | inferred |
| 288 | 0x78d1a4 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x14d, 4) | inferred |
| 289 | 0x78d1a4 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x14d, 4) | inferred |
| 290 | 0x78d1a4 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x14d, 4) | inferred |
| 291 | 0x78d1a4 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x14d, 4) | inferred |
| 292 | 0x78d1a4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x14d, 4) | inferred |
| 293 | 0x78d1a4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x14d, 4) | inferred |
| 294 | 0x78d1a4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x14d, 4) | inferred |
| 295 | 0x78d1a4 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x14d, 4) | inferred |
| 296 | 0x78d1a4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x14d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x14d, 4) | inferred |
| 297 | 0x78d1a4 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x14d, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x14d, 4) | inferred |
| 298 | 0x78d1a4 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x14d, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x14d, 4) | inferred |
| 299 | 0x78d1a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x14d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x14d, 4) | inferred |
| 300 | 0x78d1a4 | (unique, 0x10000c42, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c42, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 301 | 0x78d1a8 | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 302 | 0x78d1b0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 303 | 0x78d1b0 | (unique, 0x10000320, 8) = ptrsub((register, 0x4000, 8), (const, 0x768, 8)) | (unique, 0x10000320, 8) | (register, 0x4000, 8), (const, 0x768, 8) | inferred |
| 304 | 0x78d1b0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000320, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000320, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 305 | 0x78d1b8 | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 306 | 0x78d1bc | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x100001f8, 8), (register, 0x4010, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x100001f8, 8),... | inferred |
| 307 | 0x78d1bc | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x159, 4) | inferred |
| 308 | 0x78d1bc | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x159, 4) | inferred |
| 309 | 0x78d1bc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x159, 4) | inferred |
| 310 | 0x78d1bc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x159, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x159, 4) | inferred |
| 311 | 0x78d1bc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x159, 4) | inferred |
| 312 | 0x78d1bc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x159, 4) | inferred |
| 313 | 0x78d1bc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x159, 4) | inferred |
| 314 | 0x78d1bc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x159, 4) | inferred |
| 315 | 0x78d1bc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x159, 4) | inferred |
| 316 | 0x78d1bc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x159, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x159, 4) | inferred |
| 317 | 0x78d1bc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x159, 4) | inferred |
| 318 | 0x78d1bc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x159, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x159, 4) | inferred |
| 319 | 0x78d1bc | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x159, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x159, 4) | inferred |
| 320 | 0x78d1bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x159, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x159, 4) | inferred |
| 321 | 0x78d1bc | (unique, 0x100001f8, 8) = ptrsub((const, 0x0, 8), (const, 0x76e4f0, 8)) | (unique, 0x100001f8, 8) | (const, 0x0, 8), (const, 0x76e4f0, 8) | inferred |
| 322 | 0x78d1c4 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 323 | 0x78d1c4 | if ((unique, 0x31600, 1)) goto (ram, 0x78d1d0, 1) |  | (ram, 0x78d1d0, 1), (unique, 0x31600, 1) | inferred |
| 324 | 0x78d1cc | (ram, 0x3267a0, 8)((stack, 0xffffffffffffff98, 8), (register, 0x40a8, 4)) |  | (ram, 0x3267a0, 8), (stack, 0xffffffffffffff98, 8), (register, 0x40... | inferred |
| 325 | 0x78d1cc | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x160, 4) | inferred |
| 326 | 0x78d1cc | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x160, 4) | inferred |
| 327 | 0x78d1cc | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x160, 4) | inferred |
| 328 | 0x78d1cc | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x160, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x160, 4) | inferred |
| 329 | 0x78d1cc | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x160, 4) | inferred |
| 330 | 0x78d1cc | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x160, 4) | inferred |
| 331 | 0x78d1cc | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x160, 4) | inferred |
| 332 | 0x78d1cc | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x160, 4) | inferred |
| 333 | 0x78d1cc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x160, 4) | inferred |
| 334 | 0x78d1cc | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x160, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x160, 4) | inferred |
| 335 | 0x78d1cc | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x160, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x160, 4) | inferred |
| 336 | 0x78d1cc | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x160, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x160, 4) | inferred |
| 337 | 0x78d1cc | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x160, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x160, 4) | inferred |
| 338 | 0x78d1cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x160, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x160, 4) | inferred |
| 339 | 0x78d1d0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 340 | 0x78d1d0 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 341 | 0x78d1d0 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (st... | inferred |
| 342 | 0x78d1d0 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 343 | 0x78d1d0 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 344 | 0x78d1d0 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 345 | 0x78d1d0 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 346 | 0x78d1d0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 347 | 0x78d1d0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 348 | 0x78d1d0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 349 | 0x78d1d0 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 350 | 0x78d1d0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 351 | 0x78d1d0 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 352 | 0x78d1d0 | (ram, 0xa76902, 1) = phi((ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa76902, 1)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa76902, 1) | inferred |
| 353 | 0x78d1d0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 354 | 0x78d1d0 | (unique, 0x10000338, 8) = ptrsub((register, 0x4000, 8), (const, 0x768, 8)) | (unique, 0x10000338, 8) | (register, 0x4000, 8), (const, 0x768, 8) | inferred |
| 355 | 0x78d1d0 | (unique, 0xc200, 8) = ptradd((unique, 0x10000338, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000338, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 356 | 0x78d1d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 357 | 0x78d1d4 | if ((unique, 0x31600, 1)) goto (ram, 0x78d214, 1) |  | (ram, 0x78d214, 1), (unique, 0x31600, 1) | inferred |
| 358 | 0x78d1d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 359 | 0x78d1d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x760, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x760, 8) | inferred |
| 360 | 0x78d1e8 | (ram, 0x32e6d0, 8)((unique, 0x10000c4a, 8), (register, 0x4008, 8), (const, 0x1, 4), (register, 0x5000, 4), (const, 0x1, 1)) |  | (ram, 0x32e6d0, 8), (unique, 0x10000c4a, 8), (register, 0x4008, 8),... | inferred |
| 361 | 0x78d1e8 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x16f, 4) | inferred |
| 362 | 0x78d1e8 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x16f, 4) | inferred |
| 363 | 0x78d1e8 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x16f, 4) | inferred |
| 364 | 0x78d1e8 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x16f, 4) | inferred |
| 365 | 0x78d1e8 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x16f, 4) | inferred |
| 366 | 0x78d1e8 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x16f, 4) | inferred |
| 367 | 0x78d1e8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x16f, 4) | inferred |
| 368 | 0x78d1e8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x16f, 4) | inferred |
| 369 | 0x78d1e8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x16f, 4) | inferred |
| 370 | 0x78d1e8 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x16f, 4) | inferred |
| 371 | 0x78d1e8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x16f, 4) | inferred |
| 372 | 0x78d1e8 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x16f, 4) | inferred |
| 373 | 0x78d1e8 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x16f, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x16f, 4) | inferred |
| 374 | 0x78d1e8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x16f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x16f, 4) | inferred |
| 375 | 0x78d1e8 | (unique, 0x10000c4a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c4a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 376 | 0x78d1ec | (stack, 0xffffffffffffff98, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff98, 8) | (const, 0x0, 8) | inferred |
| 377 | 0x78d1f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 378 | 0x78d1f4 | (unique, 0x10000350, 8) = ptrsub((register, 0x4000, 8), (const, 0x768, 8)) | (unique, 0x10000350, 8) | (register, 0x4000, 8), (const, 0x768, 8) | inferred |
| 379 | 0x78d1f4 | (unique, 0xc200, 8) = ptradd((unique, 0x10000350, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000350, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 380 | 0x78d1fc | (register, 0x4010, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff98, 8)) | (register, 0x4010, 8) | (register, 0x8, 8), (const, 0xffffffffffffff98, 8) | inferred |
| 381 | 0x78d200 | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x10000200, 8), (register, 0x4010, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000200, 8),... | inferred |
| 382 | 0x78d200 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x17b, 4) | inferred |
| 383 | 0x78d200 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x17b, 4) | inferred |
| 384 | 0x78d200 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x17b, 4) | inferred |
| 385 | 0x78d200 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x17b, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x17b, 4) | inferred |
| 386 | 0x78d200 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x17b, 4) | inferred |
| 387 | 0x78d200 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x17b, 4) | inferred |
| 388 | 0x78d200 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x17b, 4) | inferred |
| 389 | 0x78d200 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x17b, 4) | inferred |
| 390 | 0x78d200 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x17b, 4) | inferred |
| 391 | 0x78d200 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x17b, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x17b, 4) | inferred |
| 392 | 0x78d200 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x17b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x17b, 4) | inferred |
| 393 | 0x78d200 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x17b, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x17b, 4) | inferred |
| 394 | 0x78d200 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x17b, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x17b, 4) | inferred |
| 395 | 0x78d200 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17b, 4) | inferred |
| 396 | 0x78d200 | (unique, 0x10000200, 8) = ptrsub((const, 0x0, 8), (const, 0x76e4f0, 8)) | (unique, 0x10000200, 8) | (const, 0x0, 8), (const, 0x76e4f0, 8) | inferred |
| 397 | 0x78d208 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffff98, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffff98, 8), (const, 0x0, 8) | inferred |
| 398 | 0x78d208 | if ((unique, 0x31600, 1)) goto (ram, 0x78d214, 1) |  | (ram, 0x78d214, 1), (unique, 0x31600, 1) | inferred |
| 399 | 0x78d210 | (ram, 0x3267a0, 8)((stack, 0xffffffffffffff98, 8), (unique, 0x2b900, 4)) |  | (ram, 0x3267a0, 8), (stack, 0xffffffffffffff98, 8), (unique, 0x2b90... | inferred |
| 400 | 0x78d210 | (stack, 0xffffffffffffff10, 4) = indirect((stack, 0xffffffffffffff10, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (const, 0x182, 4) | inferred |
| 401 | 0x78d210 | (stack, 0xffffffffffffff14, 4) = indirect((stack, 0xffffffffffffff14, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (const, 0x182, 4) | inferred |
| 402 | 0x78d210 | (stack, 0xffffffffffffff18, 4) = indirect((stack, 0xffffffffffffff18, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (const, 0x182, 4) | inferred |
| 403 | 0x78d210 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x182, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x182, 4) | inferred |
| 404 | 0x78d210 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x182, 4) | inferred |
| 405 | 0x78d210 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x182, 4) | inferred |
| 406 | 0x78d210 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x182, 4) | inferred |
| 407 | 0x78d210 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x182, 4) | inferred |
| 408 | 0x78d210 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x182, 4) | inferred |
| 409 | 0x78d210 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x182, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x182, 4) | inferred |
| 410 | 0x78d210 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x182, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x182, 4) | inferred |
| 411 | 0x78d210 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x182, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x182, 4) | inferred |
| 412 | 0x78d210 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x182, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x182, 4) | inferred |
| 413 | 0x78d210 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x182, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x182, 4) | inferred |
| 414 | 0x78d214 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 415 | 0x78d214 | (stack, 0xffffffffffffff10, 4) = phi((stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)) | (stack, 0xffffffffffffff10, 4) | (stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4), (st... | inferred |
| 416 | 0x78d214 | (stack, 0xffffffffffffff14, 4) = phi((stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)) | (stack, 0xffffffffffffff14, 4) | (stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4), (st... | inferred |
| 417 | 0x78d214 | (stack, 0xffffffffffffff18, 4) = phi((stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)) | (stack, 0xffffffffffffff18, 4) | (stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4), (st... | inferred |
| 418 | 0x78d214 | (stack, 0xffffffffffffff20, 8) = phi((stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (stack, 0xffffffffffffff20, 8), (st... | inferred |
| 419 | 0x78d214 | (stack, 0xffffffffffffff28, 4) = phi((stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4), (st... | inferred |
| 420 | 0x78d214 | (stack, 0xffffffffffffff38, 4) = phi((stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4), (st... | inferred |
| 421 | 0x78d214 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 422 | 0x78d214 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 423 | 0x78d214 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 424 | 0x78d214 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8), (st... | inferred |
| 425 | 0x78d214 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 426 | 0x78d214 | (stack, 0xffffffffffffff98, 8) = phi((stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (stack, 0xffffffffffffff98, 8), (st... | inferred |
| 427 | 0x78d214 | (ram, 0xa76902, 1) = phi((ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa76902, 1)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (ram, 0xa76902, 1), (ram, 0xa76902, 1) | inferred |
| 428 | 0x78d214 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 429 | 0x78d214 | (unique, 0x10000368, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 430 | 0x78d214 | (unique, 0x1000079a, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x0, 8)) | (unique, 0x1000079a, 8) | (unique, 0x10000368, 8), (const, 0x0, 8) | inferred |
| 431 | 0x78d214 | (unique, 0x100009b2, 8) = ptrsub((unique, 0x1000079a, 8), (const, 0x0, 8)) | (unique, 0x100009b2, 8) | (unique, 0x1000079a, 8), (const, 0x0, 8) | inferred |
| 432 | 0x78d214 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100009b2, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100009b2, 8), (const, 0x32, 8) | inferred |
| 433 | 0x78d218 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x1e4, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x1e4, 2) | inferred |
| 434 | 0x78d21c | if ((register, 0x108, 1)) goto (ram, 0x78d2dc, 1) |  | (ram, 0x78d2dc, 1), (register, 0x108, 1) | inferred |
| 435 | 0x78d220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 436 | 0x78d220 | (unique, 0x10000378, 8) = ptrsub((register, 0x4000, 8), (const, 0x768, 8)) | (unique, 0x10000378, 8) | (register, 0x4000, 8), (const, 0x768, 8) | inferred |
| 437 | 0x78d220 | (unique, 0xc200, 8) = ptradd((unique, 0x10000378, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000378, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 438 | 0x78d224 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 439 | 0x78d224 | if ((unique, 0x31600, 1)) goto (ram, 0x78d2d8, 1) |  | (ram, 0x78d2d8, 1), (unique, 0x31600, 1) | inferred |
| 440 | 0x78d228 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 441 | 0x78d22c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 442 | 0x78d234 | (ram, 0x32fee0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 1)) |  | (ram, 0x32fee0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (co... | inferred |
| 443 | 0x78d234 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1a7, 4) | inferred |
| 444 | 0x78d234 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1a7, 4) | inferred |
| 445 | 0x78d234 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1a7, 4) | inferred |
| 446 | 0x78d234 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1a7, 4) | inferred |
| 447 | 0x78d234 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1a7, 4) | inferred |
| 448 | 0x78d234 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1a7, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1a7, 4) | inferred |
| 449 | 0x78d234 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x1a7, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x1a7, 4) | inferred |
| 450 | 0x78d234 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a7, 4) | inferred |
| 451 | 0x78d23c | (unique, 0x100001d8, 4) = copy((stack, 0xffffffffffffff70, 4)) | (unique, 0x100001d8, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 452 | 0x78d23c | (unique, 0x100001dc, 4) = copy((stack, 0xffffffffffffff74, 4)) | (unique, 0x100001dc, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 453 | 0x78d240 | (stack, 0xffffffffffffff28, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff28, 4) | (const, 0x0, 4) | inferred |
| 454 | 0x78d244 | (stack, 0xffffffffffffff20, 8) = piece((stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff20, 4) | inferred |
| 455 | 0x78d244 | (stack, 0xffffffffffffff20, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff20, 4) | (const, 0x0, 4) | inferred |
| 456 | 0x78d244 | (stack, 0xffffffffffffff24, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff24, 4) | (const, 0x0, 4) | inferred |
| 457 | 0x78d248 | (stack, 0xffffffffffffff38, 4) = copy((stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff78, 4) | inferred |
| 458 | 0x78d250 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 459 | 0x78d250 | (unique, 0x10000398, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 460 | 0x78d250 | (unique, 0x100007b2, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x0, 8)) | (unique, 0x100007b2, 8) | (unique, 0x10000398, 8), (const, 0x0, 8) | inferred |
| 461 | 0x78d250 | (unique, 0x100009c2, 8) = ptrsub((unique, 0x100007b2, 8), (const, 0x0, 8)) | (unique, 0x100009c2, 8) | (unique, 0x100007b2, 8), (const, 0x0, 8) | inferred |
| 462 | 0x78d250 | (unique, 0x10000ada, 8) = ptrsub((unique, 0x100009c2, 8), (const, 0x0, 8)) | (unique, 0x10000ada, 8) | (unique, 0x100009c2, 8), (const, 0x0, 8) | inferred |
| 463 | 0x78d250 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ada, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ada, 8), (const, 0x18, 8) | inferred |
| 464 | 0x78d254 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff30, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff30, 8) | inferred |
| 465 | 0x78d258 | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 466 | 0x78d258 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 467 | 0x78d258 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 468 | 0x78d258 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 469 | 0x78d258 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1c1, 4) | inferred |
| 470 | 0x78d258 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1c1, 4) | inferred |
| 471 | 0x78d258 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1c1, 4) | inferred |
| 472 | 0x78d258 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1c1, 4) | inferred |
| 473 | 0x78d258 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1c1, 4) | inferred |
| 474 | 0x78d258 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1c1, 4) | inferred |
| 475 | 0x78d258 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1c1, 4) | inferred |
| 476 | 0x78d258 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1c1, 4) | inferred |
| 477 | 0x78d258 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1c1, 4) | inferred |
| 478 | 0x78d258 | (stack, 0xffffffffffffff30, 4) = indirect((unique, 0x100001d8, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff30, 4) | (unique, 0x100001d8, 4), (const, 0x1c1, 4) | inferred |
| 479 | 0x78d258 | (stack, 0xffffffffffffff34, 4) = indirect((unique, 0x100001dc, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff34, 4) | (unique, 0x100001dc, 4), (const, 0x1c1, 4) | inferred |
| 480 | 0x78d258 | (ram, 0xa76902, 1) = indirect((ram, 0xa76902, 1), (const, 0x1c1, 4)) | (ram, 0xa76902, 1) | (ram, 0xa76902, 1), (const, 0x1c1, 4) | inferred |
| 481 | 0x78d258 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c1, 4) | inferred |
| 482 | 0x78d25c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x7c8, 8) | inferred |
| 483 | 0x78d260 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x800, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x800, 8) | inferred |
| 484 | 0x78d264 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x80c, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x80c, 8) | inferred |
| 485 | 0x78d278 | (ram, 0x3296c0, 8)((unique, 0x23700, 8), (unique, 0x10000c52, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (register, 0x8, 8)) |  | (ram, 0x3296c0, 8), (unique, 0x23700, 8), (unique, 0x10000c52, 8), ... | inferred |
| 486 | 0x78d278 | (stack, 0xffffffffffffff10, 4) = indirect((register, 0x5000, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff10, 4) | (register, 0x5000, 4), (const, 0x1e0, 4) | inferred |
| 487 | 0x78d278 | (stack, 0xffffffffffffff14, 4) = indirect((register, 0x5020, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff14, 4) | (register, 0x5020, 4), (const, 0x1e0, 4) | inferred |
| 488 | 0x78d278 | (stack, 0xffffffffffffff18, 4) = indirect((register, 0x5040, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff18, 4) | (register, 0x5040, 4), (const, 0x1e0, 4) | inferred |
| 489 | 0x78d278 | (stack, 0xffffffffffffff20, 8) = indirect((stack, 0xffffffffffffff20, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff20, 8) | (stack, 0xffffffffffffff20, 8), (const, 0x1e0, 4) | inferred |
| 490 | 0x78d278 | (stack, 0xffffffffffffff28, 4) = indirect((stack, 0xffffffffffffff28, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff28, 4) | (stack, 0xffffffffffffff28, 4), (const, 0x1e0, 4) | inferred |
| 491 | 0x78d278 | (stack, 0xffffffffffffff38, 4) = indirect((stack, 0xffffffffffffff38, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff38, 4) | (stack, 0xffffffffffffff38, 4), (const, 0x1e0, 4) | inferred |
| 492 | 0x78d278 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x1e0, 4) | inferred |
| 493 | 0x78d278 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x1e0, 4) | inferred |
| 494 | 0x78d278 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1e0, 4) | inferred |
| 495 | 0x78d278 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1e0, 4) | inferred |
| 496 | 0x78d278 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1e0, 4) | inferred |
| 497 | 0x78d278 | (stack, 0xffffffffffffff98, 8) = indirect((stack, 0xffffffffffffff98, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff98, 8) | (stack, 0xffffffffffffff98, 8), (const, 0x1e0, 4) | inferred |
| 498 | 0x78d278 | (stack, 0xffffffffffffff30, 4) = indirect((stack, 0xffffffffffffff30, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff30, 4) | (stack, 0xffffffffffffff30, 4), (const, 0x1e0, 4) | inferred |
| 499 | 0x78d278 | (stack, 0xffffffffffffff34, 4) = indirect((stack, 0xffffffffffffff34, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff34, 4) | (stack, 0xffffffffffffff34, 4), (const, 0x1e0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined8 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 42 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x78cfec\n0x78d0d0"]
    BB1["Block 1\n0x78d0dc\n0x78d0e4"]
    BB2["Block 2\n0x78d0e8\n0x78d0e8"]
    BB3["Block 3\n0x78d0ec\n0x78d0fc"]
    BB4["Block 4\n0x78d100\n0x78d130"]
    BB5["Block 5\n0x78d134\n0x78d138"]
    BB6["Block 6\n0x78d13c\n0x78d140"]
    BB7["Block 7\n0x78d144\n0x78d178"]
    BB8["Block 8\n0x78d17c\n0x78d180"]
    BB9["Block 9\n0x78d184\n0x78d188"]
    BB10["Block 10\n0x78d18c\n0x78d1c4"]
    BB11["Block 11\n0x78d1c8\n0x78d1cc"]
    BB12["Block 12\n0x78d1d0\n0x78d1d4"]
    BB13["Block 13\n0x78d1d8\n0x78d208"]
    BB14["Block 14\n0x78d20c\n0x78d210"]
    BB15["Block 15\n0x78d214\n0x78d21c"]
    BB16["Block 16\n0x78d220\n0x78d224"]
    BB17["Block 17\n0x78d2d8\n0x78d2d8"]
    BB18["Block 18\n0x78d228\n0x78d2d4"]
    BB19["Block 19\n0x78d2dc\n0x78d2e8"]
    BB20["Block 20\n0x78d2ec\n0x78d300"]
    BB21["Block 21\n0x78d304\n0x78d308"]
    BB22["Block 22\n0x78d30c\n0x78d32c"]
    BB23["Block 23\n0x78d330\n0x78d344"]
    BB24["Block 24\n0x78d348\n0x78d35c"]
    BB25["Block 25\n0x78d360\n0x78d3dc"]
    BB26["Block 26\n0x78d3e0\n0x78d3e4"]
    BB27["Block 27\n0x78d46c\n0x78d474"]
    BB28["Block 28\n0x78d3e8\n0x78d3f8"]
    BB29["Block 29\n0x78d3fc\n0x78d400"]
    BB30["Block 30\n0x78d404\n0x78d444"]
    BB31["Block 31\n0x78d478\n0x78d47c"]
    BB32["Block 32\n0x78d448\n0x78d464"]
    BB33["Block 33\n0x78d47c\n0x78d47c"]
    BB34["Block 34\n0x78d480\n0x78d488"]
    BB35["Block 35\n0x78d49c\n0x78d4a0"]
    BB36["Block 36\n0x78d4a4\n0x78d4a8"]
    BB37["Block 37\n0x78d4ac\n0x78d4e4"]
    BB38["Block 38\n0x78d48c\n0x78d48c"]
    BB39["Block 39\n0x78d490\n0x78d498"]
    BB40["Block 40\n0x78d4e8\n0x78d4f8"]
    BB41["Block 41\n0x78d4fc\n0x78d548"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB25
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB24
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB31
    BB28 -->|"branch false"| BB34
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB40
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB38
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB40
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB26
    BB40 -->|"branch true"| BB41
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78cfec | 0x78d0d0 | 0 | 2 |
| 1 | 0x78d0dc | 0x78d0e4 | 2 | 2 |
| 2 | 0x78d0e8 | 0x78d0e8 | 1 | 1 |
| 3 | 0x78d0ec | 0x78d0fc | 2 | 2 |
| 4 | 0x78d100 | 0x78d130 | 1 | 2 |
| 5 | 0x78d134 | 0x78d138 | 1 | 1 |
| 6 | 0x78d13c | 0x78d140 | 3 | 2 |
| 7 | 0x78d144 | 0x78d178 | 1 | 2 |
| 8 | 0x78d17c | 0x78d180 | 1 | 1 |
| 9 | 0x78d184 | 0x78d188 | 3 | 2 |
| 10 | 0x78d18c | 0x78d1c4 | 1 | 2 |
| 11 | 0x78d1c8 | 0x78d1cc | 1 | 1 |
| 12 | 0x78d1d0 | 0x78d1d4 | 3 | 2 |
| 13 | 0x78d1d8 | 0x78d208 | 1 | 2 |
| 14 | 0x78d20c | 0x78d210 | 1 | 1 |
| 15 | 0x78d214 | 0x78d21c | 3 | 2 |
| 16 | 0x78d220 | 0x78d224 | 1 | 2 |
| 17 | 0x78d2d8 | 0x78d2d8 | 1 | 1 |
| 18 | 0x78d228 | 0x78d2d4 | 1 | 1 |
| 19 | 0x78d2dc | 0x78d2e8 | 3 | 2 |
| 20 | 0x78d2ec | 0x78d300 | 1 | 2 |
| 21 | 0x78d304 | 0x78d308 | 1 | 2 |
| 22 | 0x78d30c | 0x78d32c | 1 | 2 |
| 23 | 0x78d330 | 0x78d344 | 1 | 1 |
| 24 | 0x78d348 | 0x78d35c | 3 | 1 |
| 25 | 0x78d360 | 0x78d3dc | 3 | 1 |
| 26 | 0x78d3e0 | 0x78d3e4 | 2 | 2 |
| 27 | 0x78d46c | 0x78d474 | 1 | 1 |
| 28 | 0x78d3e8 | 0x78d3f8 | 1 | 2 |
| 29 | 0x78d3fc | 0x78d400 | 1 | 2 |
| 30 | 0x78d404 | 0x78d444 | 1 | 2 |
| 31 | 0x78d478 | 0x78d47c | 3 | 1 |
| 32 | 0x78d448 | 0x78d464 | 1 | 1 |
| 33 | 0x78d47c | 0x78d47c | 2 | 2 |
| 34 | 0x78d480 | 0x78d488 | 2 | 2 |
| 35 | 0x78d49c | 0x78d4a0 | 1 | 2 |
| 36 | 0x78d4a4 | 0x78d4a8 | 1 | 1 |
| 37 | 0x78d4ac | 0x78d4e4 | 2 | 1 |
| 38 | 0x78d48c | 0x78d48c | 1 | 2 |
| 39 | 0x78d490 | 0x78d498 | 1 | 1 |
| 40 | 0x78d4e8 | 0x78d4f8 | 4 | 2 |
| 41 | 0x78d4fc | 0x78d548 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 68

```mermaid
flowchart TD
    BB0["Block 0\n0x78cfec\n0x78d0d3"]
    BB1["Block 1\n0x78d0d4\n0x78d0db"]
    BB2["Block 2\n0x78d0dc\n0x78d0e7"]
    BB3["Block 3\n0x78d0e8\n0x78d0eb"]
    BB4["Block 4\n0x78d0ec\n0x78d0ff"]
    BB5["Block 5\n0x78d100\n0x78d133"]
    BB6["Block 6\n0x78d134\n0x78d13b"]
    BB7["Block 7\n0x78d13c\n0x78d143"]
    BB8["Block 8\n0x78d144\n0x78d17b"]
    BB9["Block 9\n0x78d17c\n0x78d183"]
    BB10["Block 10\n0x78d184\n0x78d18b"]
    BB11["Block 11\n0x78d18c\n0x78d1c7"]
    BB12["Block 12\n0x78d1c8\n0x78d1cf"]
    BB13["Block 13\n0x78d1d0\n0x78d1d7"]
    BB14["Block 14\n0x78d1d8\n0x78d20b"]
    BB15["Block 15\n0x78d20c\n0x78d213"]
    BB16["Block 16\n0x78d214\n0x78d21f"]
    BB17["Block 17\n0x78d220\n0x78d227"]
    BB18["Block 18\n0x78d228\n0x78d2d7"]
    BB19["Block 19\n0x78d2d8\n0x78d2db"]
    BB20["Block 20\n0x78d2dc\n0x78d2eb"]
    BB21["Block 21\n0x78d2ec\n0x78d303"]
    BB22["Block 22\n0x78d304\n0x78d30b"]
    BB23["Block 23\n0x78d30c\n0x78d32f"]
    BB24["Block 24\n0x78d330\n0x78d347"]
    BB25["Block 25\n0x78d348\n0x78d35f"]
    BB26["Block 26\n0x78d360\n0x78d3df"]
    BB27["Block 27\n0x78d3e0\n0x78d3e7"]
    BB28["Block 28\n0x78d3e8\n0x78d3fb"]
    BB29["Block 29\n0x78d3fc\n0x78d403"]
    BB30["Block 30\n0x78d404\n0x78d447"]
    BB31["Block 31\n0x78d448\n0x78d467"]
    BB32["Block 32\n0x78d468\n0x78d46b"]
    BB33["Block 33\n0x78d46c\n0x78d477"]
    BB34["Block 34\n0x78d478\n0x78d47f"]
    BB35["Block 35\n0x78d480\n0x78d48b"]
    BB36["Block 36\n0x78d48c\n0x78d48f"]
    BB37["Block 37\n0x78d490\n0x78d49b"]
    BB38["Block 38\n0x78d49c\n0x78d4a3"]
    BB39["Block 39\n0x78d4a4\n0x78d4ab"]
    BB40["Block 40\n0x78d4ac\n0x78d4e7"]
    BB41["Block 41\n0x78d4e8\n0x78d4fb"]
    BB42["Block 42\n0x78d4fc\n0x78d54b"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB13
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB20
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB35
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB41
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB41
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB38
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB41
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB41
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB27
    BB41 -->|"FALL THROUGH"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78cfec | 0x78d0d3 | 58 |
| 1 | 0x78d0d4 | 0x78d0db | 2 |
| 2 | 0x78d0dc | 0x78d0e7 | 3 |
| 3 | 0x78d0e8 | 0x78d0eb | 1 |
| 4 | 0x78d0ec | 0x78d0ff | 5 |
| 5 | 0x78d100 | 0x78d133 | 13 |
| 6 | 0x78d134 | 0x78d13b | 2 |
| 7 | 0x78d13c | 0x78d143 | 2 |
| 8 | 0x78d144 | 0x78d17b | 14 |
| 9 | 0x78d17c | 0x78d183 | 2 |
| 10 | 0x78d184 | 0x78d18b | 2 |
| 11 | 0x78d18c | 0x78d1c7 | 15 |
| 12 | 0x78d1c8 | 0x78d1cf | 2 |
| 13 | 0x78d1d0 | 0x78d1d7 | 2 |
| 14 | 0x78d1d8 | 0x78d20b | 13 |
| 15 | 0x78d20c | 0x78d213 | 2 |
| 16 | 0x78d214 | 0x78d21f | 3 |
| 17 | 0x78d220 | 0x78d227 | 2 |
| 18 | 0x78d228 | 0x78d2d7 | 44 |
| 19 | 0x78d2d8 | 0x78d2db | 1 |
| 20 | 0x78d2dc | 0x78d2eb | 4 |
| 21 | 0x78d2ec | 0x78d303 | 6 |
| 22 | 0x78d304 | 0x78d30b | 2 |
| 23 | 0x78d30c | 0x78d32f | 9 |
| 24 | 0x78d330 | 0x78d347 | 6 |
| 25 | 0x78d348 | 0x78d35f | 6 |
| 26 | 0x78d360 | 0x78d3df | 32 |
| 27 | 0x78d3e0 | 0x78d3e7 | 2 |
| 28 | 0x78d3e8 | 0x78d3fb | 5 |
| 29 | 0x78d3fc | 0x78d403 | 2 |
| 30 | 0x78d404 | 0x78d447 | 17 |
| 31 | 0x78d448 | 0x78d467 | 8 |
| 32 | 0x78d468 | 0x78d46b | 1 |
| 33 | 0x78d46c | 0x78d477 | 3 |
| 34 | 0x78d478 | 0x78d47f | 2 |
| 35 | 0x78d480 | 0x78d48b | 3 |
| 36 | 0x78d48c | 0x78d48f | 1 |
| 37 | 0x78d490 | 0x78d49b | 3 |
| 38 | 0x78d49c | 0x78d4a3 | 2 |
| 39 | 0x78d4a4 | 0x78d4ab | 2 |
| 40 | 0x78d4ac | 0x78d4e7 | 15 |
| 41 | 0x78d4e8 | 0x78d4fb | 5 |
| 42 | 0x78d4fc | 0x78d54b | 20 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 15 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 19 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 26 | 31 |
| 30 | 32 |
| 26 | 33 |
| 26 | 34 |
| 34 | 35 |
| 35 | 36 |
| 35 | 37 |
| 34 | 38 |
| 38 | 39 |
| 26 | 40 |
| 40 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBoat * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31c1f0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e6d0, 8) |
| call_arg | callee: (ram, 0x32e6d0, 8) |
| call_arg | callee: (ram, 0x32e6d0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32e6d0, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x3267a0, 8) |
| call_arg | callee: (ram, 0x32e6d0, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x3267a0, 8) |
| call_arg | callee: (ram, 0x32e6d0, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x3267a0, 8) |
| call_arg | callee: (ram, 0x32e6d0, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x3267a0, 8) |
| call_arg | callee: (ram, 0x32fee0, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x3296c0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x319cb0, 8) |
| call_arg | callee: (ram, 0x326b30, 8) |
| call_arg | callee: (ram, 0x32e6d0, 8) |
| call_arg | callee: (ram, 0x32e6f0, 8) |
| call_arg | callee: (ram, 0x32e6f0, 8) |
| call_arg | callee: (register, 0x40a0, 8) |

## Call Graph

```mermaid
flowchart LR
    PreRender["PreRender"]
    PreRender_callee["PreRender"]
    PreRender -->|"call"| PreRender_callee
    SetComponentRotation_callee["SetComponentRotation"]
    PreRender -->|"call"| SetComponentRotation_callee
    SetComponentRotation_callee["SetComponentRotation"]
    PreRender -->|"call"| SetComponentRotation_callee
    SetComponentRotation_callee["SetComponentRotation"]
    PreRender -->|"call"| SetComponentRotation_callee
    None_callee[""]
    PreRender -->|"call"| None_callee
    SetComponentRotation_callee["SetComponentRotation"]
    PreRender -->|"call"| SetComponentRotation_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    PreRender -->|"call"| RwFrameForAllObjects_callee
    SetComponentAtomicAlpha_callee["SetComponentAtomicAlpha"]
    PreRender -->|"call"| SetComponentAtomicAlpha_callee
    SetComponentRotation_callee["SetComponentRotation"]
    PreRender -->|"call"| SetComponentRotation_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    PreRender -->|"call"| RwFrameForAllObjects_callee
    SetComponentAtomicAlpha_callee["SetComponentAtomicAlpha"]
    PreRender -->|"call"| SetComponentAtomicAlpha_callee
    SetComponentRotation_callee["SetComponentRotation"]
    PreRender -->|"call"| SetComponentRotation_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    PreRender -->|"call"| RwFrameForAllObjects_callee
    SetComponentAtomicAlpha_callee["SetComponentAtomicAlpha"]
    PreRender -->|"call"| SetComponentAtomicAlpha_callee
    SetComponentRotation_callee["SetComponentRotation"]
    PreRender -->|"call"| SetComponentRotation_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    PreRender -->|"call"| RwFrameForAllObjects_callee
    SetComponentAtomicAlpha_callee["SetComponentAtomicAlpha"]
    PreRender -->|"call"| SetComponentAtomicAlpha_callee
    Attach_callee["Attach"]
    PreRender -->|"call"| Attach_callee
    Multiply3x3_callee["Multiply3x3"]
    PreRender -->|"call"| Multiply3x3_callee
    Process_callee["Process"]
    PreRender -->|"call"| Process_callee
    SetRotate_callee["SetRotate"]
    PreRender -->|"call"| SetRotate_callee
    UpdateRW_callee["UpdateRW"]
    PreRender -->|"call"| UpdateRW_callee
    SetComponentRotation_callee["SetComponentRotation"]
    PreRender -->|"call"| SetComponentRotation_callee
    GetFirstObject_callee["GetFirstObject"]
    PreRender -->|"call"| GetFirstObject_callee
    GetFirstObject_callee["GetFirstObject"]
    PreRender -->|"call"| GetFirstObject_callee
    None_callee[""]
    PreRender --->|"indirect"| None_callee
    None_callee[""]
    PreRender -->|"call"| None_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    PreRender -->|"call"| RwFrameGetLTM_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    PreRender -->|"call"| RwMatrixUpdate_callee
    CreateFxSystem_callee["CreateFxSystem"]
    PreRender -->|"call"| CreateFxSystem_callee
    Play_callee["Play"]
    PreRender -->|"call"| Play_callee
    SetLocalParticles_callee["SetLocalParticles"]
    PreRender -->|"call"| SetLocalParticles_callee
    CopyParentMatrix_callee["CopyParentMatrix"]
    PreRender -->|"call"| CopyParentMatrix_callee
    GetPlayStatus_callee["GetPlayStatus"]
    PreRender -->|"call"| GetPlayStatus_callee
    Stop_callee["Stop"]
    PreRender -->|"call"| Stop_callee
    Play_callee["Play"]
    PreRender -->|"call"| Play_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    PreRender -->|"call"| RwFrameGetLTM_callee
    RwMatrixUpdate_callee["RwMatrixUpdate"]
    PreRender -->|"call"| RwMatrixUpdate_callee
    SetMatrix_callee["SetMatrix"]
    PreRender -->|"call"| SetMatrix_callee
    SetConstTime_callee["SetConstTime"]
    PreRender -->|"call"| SetConstTime_callee
    DoBoatSplashes_callee["DoBoatSplashes"]
    PreRender -->|"call"| DoBoatSplashes_callee
    _CMatrix_callee["~CMatrix"]
    PreRender -->|"call"| _CMatrix_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PreRender` | `CVehicle` | `0x31c1f0` | `0x78d014` | No | Yes | PreRender |
| `SetComponentRotation` | `CVehicle` | `0x32e6d0` | `0x78d044` | No | Yes | SetComponentRotation |
| `SetComponentRotation` | `CVehicle` | `0x32e6d0` | `0x78d060` | No | Yes | SetComponentRotation |
| `SetComponentRotation` | `CVehicle` | `0x32e6d0` | `0x78d07c` | No | Yes | SetComponentRotation |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x78d0bc` | No | No |  |
| `SetComponentRotation` | `CVehicle` | `0x32e6d0` | `0x78d110` | No | Yes | SetComponentRotation |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x78d128` | No | Yes | RwFrameForAllObjects |
| `SetComponentAtomicAlpha` | `CVehicle` | `0x3267a0` | `0x78d138` | No | Yes | SetComponentAtomicAlpha |
| `SetComponentRotation` | `CVehicle` | `0x32e6d0` | `0x78d158` | No | Yes | SetComponentRotation |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x78d170` | No | Yes | RwFrameForAllObjects |
| `SetComponentAtomicAlpha` | `CVehicle` | `0x3267a0` | `0x78d180` | No | Yes | SetComponentAtomicAlpha |
| `SetComponentRotation` | `CVehicle` | `0x32e6d0` | `0x78d1a4` | No | Yes | SetComponentRotation |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x78d1bc` | No | Yes | RwFrameForAllObjects |
| `SetComponentAtomicAlpha` | `CVehicle` | `0x3267a0` | `0x78d1cc` | No | Yes | SetComponentAtomicAlpha |
| `SetComponentRotation` | `CVehicle` | `0x32e6d0` | `0x78d1e8` | No | Yes | SetComponentRotation |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x78d200` | No | Yes | RwFrameForAllObjects |
| `SetComponentAtomicAlpha` | `CVehicle` | `0x3267a0` | `0x78d210` | No | Yes | SetComponentAtomicAlpha |
| `Attach` | `CMatrix` | `0x32fee0` | `0x78d234` | No | Yes | Attach |
| `Multiply3x3` | `—` | `0x31b400` | `0x78d258` | No | Yes | Multiply3x3 |
| `Process` | `CDoor` | `0x3296c0` | `0x78d278` | No | Yes | Process |
| `SetRotate` | `CMatrix` | `0x319cb0` | `0x78d298` | No | Yes | SetRotate |
| `UpdateRW` | `CMatrix` | `0x326b30` | `0x78d2cc` | No | Yes | UpdateRW |
| `SetComponentRotation` | `CVehicle` | `0x32e6d0` | `0x78d31c` | No | Yes | SetComponentRotation |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x78d334` | No | Yes | GetFirstObject |
| `GetFirstObject` | `—` | `0x32e6f0` | `0x78d340` | No | Yes | GetFirstObject |
| `(register, 0x40a0, 8)` | `—` | `(register, 0x40a0, 8)` | `0x78d344` | Yes | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x78d3c8` | No | No |  |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x78d40c` | No | Yes | RwFrameGetLTM |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x78d424` | No | Yes | RwMatrixUpdate |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x78d43c` | No | Yes | CreateFxSystem |
| `Play` | `FxSystem_c` | `0x31b460` | `0x78d448` | No | Yes | Play |
| `SetLocalParticles` | `FxSystem_c` | `0x32c550` | `0x78d454` | No | Yes | SetLocalParticles |
| `CopyParentMatrix` | `FxSystem_c` | `0x32ade0` | `0x78d45c` | No | Yes | CopyParentMatrix |
| `GetPlayStatus` | `FxSystem_c` | `0x321b50` | `0x78d484` | No | Yes | GetPlayStatus |
| `Stop` | `FxSystem_c` | `0x32bed0` | `0x78d494` | No | Yes | Stop |
| `Play` | `FxSystem_c` | `0x31b460` | `0x78d4a8` | No | Yes | Play |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x78d4b0` | No | Yes | RwFrameGetLTM |
| `RwMatrixUpdate` | `—` | `0x325bf0` | `0x78d4c8` | No | Yes | RwMatrixUpdate |
| `SetMatrix` | `FxSystem_c` | `0x31b450` | `0x78d4d4` | No | Yes | SetMatrix |
| `SetConstTime` | `FxSystem_c` | `0x32b990` | `0x78d4e4` | No | Yes | SetConstTime |
| `DoBoatSplashes` | `CVehicle` | `0x31d1f0` | `0x78d51c` | No | Yes | DoBoatSplashes |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x78d524` | No | Yes | ~CMatrix |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884ed0` | — | — | INDIRECTION | No | Yes |
| `0x904338` | — | — | DATA | No | Yes |
| `0x93c330` | — | — | DATA | No | Yes |

## Class Context: `CBoat`

```mermaid
classDiagram
    class CBoat {
        CVehicle super_CVehicle
        float m_fScan
        float m_fEngineSpeed
        float m_fPropellerAngle
        CBoatFlags m_nBoatFlags
        AddWakePoint()
        CBoat()
        FillBoatList()
        CBoat()
        virtual ~CBoat()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93c290`
