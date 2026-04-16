# Function: `ProcessControl`

> **Qualified Name:** `CObject::ProcessControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63c790` |
| **Signature** | `void ProcessControl(CObject * this)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 492 |
| **Body Range** | `0x63c790` .. `0x63cf3f` |

## Function Metadata

**Comment:**

Object.cpp:591
DWARF DIE: b9e99a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessControl(CObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63c790
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void ProcessControl(CObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ProcessBuoyancy @ 0x322380 | cBuoyancy
 * CALLEE: ApplyMoveForce @ 0x3229c0 | CPhysical
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: ProcessControl @ 0x32e360 | CPhysical
 * CALLEE: ReportDoorMovement @ 0x32c4f0 | CAudioEngine
 * CALLEE: ResetDoorAngle @ 0x63f3f0 | CObject
 * CALLEE: IsCarriedByRope @ 0x3224d0 | CRopes
 * CALLEE: ObjectDamage @ 0x63cf40 | CObject
 * CALLEE: GetSpeed @ 0x324de0 | CPhysical
 * CALLEE: AttachEntityToEntity @ 0x32f050 | CPhysical
 * TYPE: undefined4 | undefined4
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
 * TYPE: float | float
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
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CMatrix * | CMatrix
 * TYPE: /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   " | /DWARF/Entity.h/CEntity/CFlags
pack()
Structure CFlags {
   0   uint32:1(0)   1   bUsesCollision   ""
   0   uint32:1(1)   1   bCollisionProcessed   ""
   0   uint32:1(2)   1   bIsStatic   ""
   0   uint32:1(3)   1   bHasContacted   ""
   0   uint32:1(4)   1   bIsStuck   ""
   0   uint32:1(5)   1   bIsInSafePosition   ""
   0   uint32:1(6)   1   bWasPostponed   ""
   0   uint32:1(7)   1   bIsVisible   ""
   1   uint32:1(0)   1   bIsBIGBuilding   ""
   1   uint32:1(1)   1   bRenderDamaged   ""
   1   uint32:1(2)   1   bStreamingDontDelete   ""
   1   uint32:1(3)   1   bRemoveFromWorld   ""
   1   uint32:1(4)   1   bHasHitWall   ""
   1   uint32:1(5)   1   bImBeingRendered   ""
   1   uint32:1(6)   1   bDrawLast   ""
   1   uint32:1(7)   1   bDistanceFade   ""
   2   uint32:1(0)   1   bDontCastShadowsOn   ""
   2   uint32:1(1)   1   bOffscreen   ""
   2   uint32:1(2)   1   bIsStaticWaitingForCollision   ""
   2   uint32:1(3)   1   bDontStream   ""
   2   uint32:1(4)   1   bUnderwater   ""
   2   uint32:1(5)   1   bHasPreRenderEffects   ""
   2   uint32:1(6)   1   bIsTempBuilding   ""
   2   uint32:1(7)   1   bDontUpdateHierarchy   ""
   3   uint32:1(0)   1   bHasRoadsignText   ""
   3   uint32:1(1)   1   bDisplayedSuperLowLOD   ""
   3   uint32:1(2)   1   bIsProcObject   ""
   3   uint32:1(3)   1   bBackfaceCulled   ""
   3   uint32:1(4)   1   bLightObject   ""
   3   uint32:1(5)   1   bUnimportantStream   ""
   3   uint32:1(6)   1   bTunnel   ""
   3   uint32:1(7)   1   bTunnelTransition   ""
   4   uint32   4   bdummy   ""
}
Length: 8 Alignment: 4
 * TYPE: CEntity * | CEntity
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: _func_int * * | _func_int
 * TYPE: CVector * | CVector
 * TYPE: CPhysical * | CPhysical
 * TYPE: CObject * | CObject
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: /DWARF/Object.h/CObject/CObjectFlags
pack()
Structure CObjectFlags {
   0   uint32:1(0)   1   bIsPic | /DWARF/Object.h/CObject/CObjectFlags
pack()
Structure CObjectFlags {
   0   uint32:1(0)   1   bIsPickUp   ""
   0   uint32:1(1)   1   bNoPickUpEffects   ""
   0   uint32:1(2)   1   bPickUpCostsMoney   ""
   0   uint32:1(3)   1   bPickUpOutOfStock   ""
   0   uint32:1(4)   1   bGlassShattered   ""
   0   uint32:1(5)   1   bGlassBrokenAltogether   ""
   0   uint32:1(6)   1   bHasExploded   ""
   0   uint32:1(7)   1   bParentIsACar   ""
   1   uint32:1(0)   1   bLampPostCollision   ""
   1   uint32:1(1)   1   bCanBeTargettedByPlayer   ""
   1   uint32:1(2)   1   bHasBeenShattered   ""
   1   uint32:1(3)   1   bTrainNearby   ""
   1   uint32:1(4)   1   bHasBeenPhotographed   ""
   1   uint32:1(5)   1   bIsStealable   ""
   1   uint32:1(6)   1   bWasDoorLocked   ""
   1   uint32:1(7)   1   bDoorOpenedEnough   ""
   2   uint32:1(0)   1   bReferencedCollision   ""
   2   uint32:1(1)   1   bScaled   ""
   2   uint32:1(2)   1   bWinchCanPickMeUp   ""
   2   uint32:1(3)   1   bLandedOnMovingCol   ""
   2   uint32:2(4)   1   ScriptBrainStatus   ""
   2   uint32:1(6)   1   bFadeOut   ""
   2   uint32:1(7)   1   bCalculateLighting   ""
   3   uint32:1(0)   1   bEnableDisabledAttractors   ""
   3   uint32:1(1)   1   bDoPreRenderButDontRender   ""
}
Length: 4 Alignment: 4
 * TYPE: short | short
 * TYPE: byte | byte
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Object.cpp:591
   DWARF DIE: b9e99a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessControl(CObject * this) */

void __thiscall CObject::ProcessControl(CObject *this)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  CPhysicalFlags CVar3;
  RwReal RVar4;
  CObjectFlags CVar5;
  byte bVar6;
  short sVar7;
  RwReal RVar8;
  RwReal RVar9;
  bool bVar10;
  bool bVar11;
  int iVar12;
  uint uVar13;
  CFlags CVar14;
  CMatrix *pCVar15;
  CEntity *pCVar16;
  CMatrix *pCVar17;
  _func_int **pp_Var18;
  CBaseModelInfo *pCVar19;
  CPhysical *this_00;
  CVector *pCVar20;
  CVector *pCVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  float fVar27;
  undefined4 uVar28;
  float fVar29;
  undefined4 uVar30;
  float fVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  CVector vecForce;
  CVector CVar37;
  CVector vecOffset;
  RwV3d local_70;
  RwV3d local_60;
  
                    /* Unresolved local var: float DOOR_PHYSICS_SPRING_ANGLE_LIMIT@[???]
                       Unresolved local var: float DOOR_PHYSICS_SPRING_ROT_SPEED_LIMIT@[???]
                       Unresolved local var: float DOOR_PHYSICS_SPRING_ROT_FORCE@[???]
                       Unresolved local var: bool bIsAnimated@[???]
                       Unresolved local var: CBaseModelInfo * pModelInfo@[???]
                       Unresolved local var: CVector BuoyancyForce@[???]
                       Unresolved local var: CVector CentreOfBuoyancy@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar19 = CModelInfo::ms_modelInfoPtrs[(this->super_CPhysical).super_CEntity.m_nModelIndex];
  iVar12 = (*pCVar19->_vptr_CBaseModelInfo[10])(pCVar19);
  if ((iVar12 == 2) && ((pCVar19->m_flags & 0x100) != 0)) {
    bVar10 = (this->super_CPhysical).super_CEntity.m_pRwObject != (RwObject *)0x0;
  }
  else {
    bVar10 = false;
  }
  if (((0.0 < (this->super_CPhysical).m_fDamageImpulseMagnitude) &&
      (((byte)(this->m_nObjectFlags).field_0x2 >> 3 & 1) != 0)) &&
     ((this->super_CPhysical).m_pAttachToEntity == (CEntity *)0x0)) {
                    /* Begin: inline bool IsMIMagnet(UInt32 MI) */
    sVar7 = (this->super_CPhysical).super_CEntity.m_nModelIndex;
    if ((((((uint)MI_CRANE_MAGNET != (int)sVar7) && ((uint)MI_CRANE_HARNESS != (int)sVar7)) &&
         (((uint)MI_MINI_MAGNET != (int)sVar7 &&
          (((uint)MI_WRECKING_BALL != (int)sVar7 &&
           (((uint)(this->super_CPhysical).m_nPhysicalFlags & 0x60) == 0)))))) &&
        (pCVar16 = (this->super_CPhysical).m_pDamageEntity, pCVar16 != (CEntity *)0x0)) &&
       (((sVar7 = pCVar16->m_nModelIndex, sVar7 == 0x212 || (sVar7 == 0x196)) &&
        (bVar11 = CRopes::IsCarriedByRope(&this->super_CPhysical), !bVar11)))) {
      if ((this->m_nCollisionDamageEffect != '\0') &&
         (fVar22 = (this->super_CPhysical).m_fDamageImpulseMagnitude, 5.0 < fVar22)) {
        ObjectDamage(this,fVar22,&(this->super_CPhysical).m_vecDamagePos,
                     &(this->super_CPhysical).m_vecDamageNormal,
                     (this->super_CPhysical).m_pDamageEntity,WEAPONTYPE_RAMMEDBYCAR);
      }
      if (0.3 < (this->super_CPhysical).m_vecDamageNormal.super_RwV3d.z) {
                    /* Begin: lexical_block_9
                       Unresolved local var: CVehicle * pCar@[???]
                       Unresolved local var: CVector vecOffset@[???]
                       Unresolved local var: CVector vecSpeed@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar15 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        this_00 = (CPhysical *)(this->super_CPhysical).m_pDamageEntity;
        (this->super_CPhysical).m_nNoOfStaticFrames = '\0';
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar17 = (this_00->super_CEntity).super_CPlaceable.m_pMat;
        pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar15 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar15->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        pCVar2 = &(this_00->super_CEntity).super_CPlaceable.m_transform;
        if (pCVar17 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar17->tx;
        }
        CVar37.super_RwV3d.x =
             (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
        CVar37.super_RwV3d.y =
             (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y;
        CVar37.super_RwV3d.z =
             (pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z;
        CVar37 = CPhysical::GetSpeed(this_00,CVar37);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar24 = CVar37.super_RwV3d.x - (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
        fVar22 = CVar37.super_RwV3d.y - (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        fVar23 = CVar37.super_RwV3d.z - (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        if ((fVar22 * fVar22 + fVar24 * fVar24 + fVar23 * fVar23 < 0.0001) &&
           (fVar23 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x,
           fVar22 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y,
           fVar24 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z,
           fVar22 * fVar22 + fVar23 * fVar23 + fVar24 * fVar24 < 0.0001)) {
          CPhysical::AttachEntityToEntity
                    (&this->super_CPhysical,(CEntity *)this_00,(CVector *)0x0,(RtQuat *)0x0);
                    /* Begin: inline void SetElasticity(CPhysical * this, float fElasticity) */
          (this->super_CPhysical).m_fElasticity = 0.2;
        }
      }
    }
  }
                    /* Begin: inline bool GetIsStuck(CEntity * this) */
  CVar14 = (this->super_CPhysical).super_CEntity.m_nFlags;
  this->m_nObjectFlags = (CObjectFlags)((uint)this->m_nObjectFlags & 0xfff7ffff);
  if ((((ulong)CVar14 & 0x40014) == 0) &&
     (CVar3 = (this->super_CPhysical).m_nPhysicalFlags, ((uint)CVar3 & 0xe0) == 0)) {
    pCVar20 = &(this->super_CPhysical).m_vecMoveSpeed;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator/(CVector * v, float f)
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline float GetTimeStep(void) */
    uVar26 = (this->super_CPhysical).m_vecAverageMoveSpeed.super_RwV3d.y;
    uVar28 = (this->super_CPhysical).m_vecAverageMoveSpeed.super_RwV3d.z;
    uVar30 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    uVar32 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar31 = ((this->super_CPhysical).m_vecAverageMoveSpeed.super_RwV3d.x + (pCVar20->super_RwV3d).x
             ) * 0.5;
    fVar23 = ((float)uVar26 + (float)uVar30) * 0.5;
    fVar25 = ((float)uVar28 + (float)uVar32) * 0.5;
    (this->super_CPhysical).m_vecAverageMoveSpeed.super_RwV3d.x = fVar31;
    (this->super_CPhysical).m_vecAverageMoveSpeed.super_RwV3d.y = fVar23;
    (this->super_CPhysical).m_vecAverageMoveSpeed.super_RwV3d.z = fVar25;
    pCVar21 = &(this->super_CPhysical).m_vecTurnSpeed;
    uVar33 = (this->super_CPhysical).m_vecAverageTurnSpeed.super_RwV3d.y;
    uVar34 = (this->super_CPhysical).m_vecAverageTurnSpeed.super_RwV3d.z;
    uVar35 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y;
    uVar36 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z;
                    /* Begin: inline CVector operator/(CVector * v, float f)
                       Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar22 = ((this->super_CPhysical).m_vecAverageTurnSpeed.super_RwV3d.x + (pCVar21->super_RwV3d).x
             ) * 0.5;
    fVar27 = ((float)uVar33 + (float)uVar35) * 0.5;
    fVar29 = ((float)uVar34 + (float)uVar36) * 0.5;
    (this->super_CPhysical).m_vecAverageTurnSpeed.super_RwV3d.x = fVar22;
    (this->super_CPhysical).m_vecAverageTurnSpeed.super_RwV3d.y = fVar27;
    (this->super_CPhysical).m_vecAverageTurnSpeed.super_RwV3d.z = fVar29;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar24 = CTimer::ms_fTimeStep * 0.003 * CTimer::ms_fTimeStep * 0.003;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if ((fVar24 <= fVar23 * fVar23 + fVar31 * fVar31 + fVar25 * fVar25) ||
       (fVar24 <= fVar27 * fVar27 + fVar22 * fVar22 + fVar29 * fVar29)) {
      (this->super_CPhysical).m_nNoOfStaticFrames = '\0';
    }
    else {
      bVar6 = (this->super_CPhysical).m_nNoOfStaticFrames + 1;
      (this->super_CPhysical).m_nNoOfStaticFrames = bVar6;
      if ((10 < bVar6) && (((uint)CVar3 >> 0x19 & 1) == 0)) {
        (this->super_CPhysical).m_nNoOfStaticFrames = '\n';
        if (!bVar10) {
          (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[5])(this,1);
        }
        (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
        (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
        (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
        (this->super_CPhysical).m_vecMoveFriction.super_RwV3d.z =
             (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
        RVar4 = (pCVar20->super_RwV3d).x;
        RVar8 = (pCVar20->super_RwV3d).y;
        (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x = 0.0;
        (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = 0.0;
        (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = 0.0;
        (this->super_CPhysical).m_vecMoveFriction.super_RwV3d.x = RVar4;
        (this->super_CPhysical).m_vecMoveFriction.super_RwV3d.y = RVar8;
        (this->super_CPhysical).m_vecTurnFriction.super_RwV3d.z =
             (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z;
        RVar4 = (pCVar21->super_RwV3d).y;
        (this->super_CPhysical).m_vecTurnFriction.super_RwV3d.x = (pCVar21->super_RwV3d).x;
        (this->super_CPhysical).m_vecTurnFriction.super_RwV3d.y = RVar4;
        return;
      }
    }
  }
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
  if (((ulong)CVar14 & 0x40004) == 0) {
    CPhysical::ProcessControl(&this->super_CPhysical);
  }
  if (bVar10) {
    (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[5])(this,0);
  }
  bVar10 = cBuoyancy::ProcessBuoyancy
                     (&mod_Buoyancy,&this->super_CPhysical,
                      (this->super_CPhysical).m_fBuoyancyConstant,(CVector *)&local_60,
                      (CVector *)&local_70);
  if (bVar10) {
                    /* Begin: lexical_block_20
                       Unresolved local var: float fPow@[???] */
    pp_Var18 = (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
    (this->super_CPhysical).m_nPhysicalFlags =
         (CPhysicalFlags)((uint)(this->super_CPhysical).m_nPhysicalFlags | 0x8000100);
    (*pp_Var18[5])(this,0);
    CPhysical::ApplyMoveForce(&this->super_CPhysical,(CVector)local_70);
    CPhysical::ApplyTurnForce(&this->super_CPhysical,(CVector)local_70,(CVector)local_60);
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
    fVar22 = powf(0.97,CTimer::ms_fTimeStep);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar23 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar24 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    fVar25 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x;
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    fVar27 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y;
    fVar29 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x =
         fVar22 * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar22 * fVar23;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar22 * fVar24;
    (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x = fVar22 * fVar25;
    (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = fVar22 * fVar27;
    (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = fVar22 * fVar29;
  }
  else if ((int)(this->super_CPhysical).super_CEntity.m_nModelIndex != (uint)MI_BUOY) {
    (this->super_CPhysical).m_nPhysicalFlags =
         (CPhysicalFlags)((uint)(this->super_CPhysical).m_nPhysicalFlags & 0xf7ffffff);
  }
  if ((((this->m_pObjectInfo->m_causesExplosion != '\0') &&
       ((*(byte *)&this->m_nObjectFlags >> 6 & 1) != 0)) &&
      (*(char *)&(this->super_CPhysical).super_CEntity.m_nFlags < '\0')) &&
     (uVar13 = rand(), (uVar13 & 0x1f) == 10)) {
    CVar3 = (this->super_CPhysical).m_nPhysicalFlags;
    CVar14 = (this->super_CPhysical).super_CEntity.m_nFlags;
    pp_Var18 = (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, float x, float y, float z)
                        */
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
    (this->super_CPhysical).super_CEntity.m_nFlags = (CFlags)((ulong)CVar14 & 0xffffffffffffff7e);
    (this->super_CPhysical).m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar3 & 0xff7ffffd | 0x800000)
    ;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
    (*pp_Var18[9])(this);
  }
  if ((int)(this->super_CPhysical).super_CEntity.m_nModelIndex == (uint)MI_RCBOMB) {
    pCVar15 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v) */
    fVar22 = (this->super_CPhysical).m_fTurnMass * -0.05;
    vecForce.super_RwV3d.x = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x * fVar22;
    vecForce.super_RwV3d.y = fVar22 * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    vecForce.super_RwV3d.z = fVar22 * (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    vecOffset.super_RwV3d.x = -pCVar15->xy;
    vecOffset.super_RwV3d.y = -pCVar15->yy;
    vecOffset.super_RwV3d.z = -pCVar15->zy;
    CPhysical::ApplyTurnForce(&this->super_CPhysical,vecForce,vecOffset);
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    fVar23 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar24 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar25 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    fVar22 = powf((fVar24 * fVar24 + fVar23 * fVar23 + fVar25 * fVar25) * -0.2 + 1.0,
                  CTimer::ms_fTimeStep);
                    /* Begin: inline CVector * operator*=(CVector * this, float f) */
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = fVar23 * fVar22;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = fVar22 * fVar24;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = fVar22 * fVar25;
    CVar14 = (this->super_CPhysical).super_CEntity.m_nFlags;
    if ((CVar14._0_4_ >> 8 & 1) != 0) goto LAB_0063cbdc;
LAB_0063cbf8:
    bVar6 = *(byte *)&(this->super_CPhysical).m_nPhysicalFlags;
  }
  else {
    CVar14 = (this->super_CPhysical).super_CEntity.m_nFlags;
    if ((CVar14._0_4_ >> 8 & 1) == 0) goto LAB_0063cbf8;
LAB_0063cbdc:
                    /* Begin: inline void SetIsInSafePosition(CEntity * this, bool
                       bIsInSafePosition) */
    CVar14 = (CFlags)((ulong)CVar14 | 0x20);
    (this->super_CPhysical).super_CEntity.m_nFlags = CVar14;
    bVar6 = *(byte *)&(this->super_CPhysical).m_nPhysicalFlags;
  }
  if ((bVar6 >> 5 & 1) == 0) {
    return;
  }
  fVar22 = this->m_fOriginalAngle;
  if (fVar22 <= -1000.0) {
    return;
  }
                    /* Begin: lexical_block_32 - Disjoint
                       Unresolved local var: float fSwingSpring@[???]
                       Begin: inline float GetHeading(CPlaceable * this) */
  pCVar15 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  if (pCVar15 == (CMatrix *)0x0) {
    fVar23 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
  }
  else {
                    /* Begin: inline float ATan2(float y, float x) */
    fVar23 = atan2f(-pCVar15->xy,pCVar15->yy);
  }
  if (fVar23 <= fVar22 + 3.1415927) {
    if (fVar23 < fVar22 + -3.1415927) {
      fVar24 = 6.2831855;
      goto LAB_0063cc7c;
    }
  }
  else {
    fVar24 = -6.2831855;
LAB_0063cc7c:
    fVar23 = fVar23 + fVar24;
  }
  fVar22 = fVar22 - fVar23;
  if (0.5235988 < ABS(fVar22)) {
    this->m_nObjectFlags = (CObjectFlags)((uint)this->m_nObjectFlags | 0x8000);
  }
  fVar23 = 0.3;
  if (0.3 < fVar22) {
LAB_0063ccd0:
    fVar22 = fVar23;
    fVar24 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z;
    fVar23 = fVar22;
    if (0.02 <= fVar24) {
LAB_0063ccec:
      fVar23 = fVar22;
      if (0.0 <= fVar22) goto LAB_0063cd30;
      goto LAB_0063ccf8;
    }
  }
  else {
    fVar23 = -0.3;
    if (-0.3 <= fVar22) {
      fVar23 = fVar22;
      if (0.0 < fVar22) goto LAB_0063ccd0;
      goto LAB_0063ccec;
    }
LAB_0063ccf8:
    fVar24 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z;
    if (fVar24 <= -0.02) goto LAB_0063cd30;
  }
                    /* Begin: inline float GetTimeStep(void) */
  (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z =
       fVar24 + CTimer::ms_fTimeStep * fVar23 * 0.002;
LAB_0063cd30:
  if ((fVar23 != 0.0) && (((byte)(this->m_nObjectFlags).field_0x1 >> 6 & 1) != 0)) {
    CAudioEngine::ReportDoorMovement(&AudioEngine,&this->super_CPhysical);
    CVar14 = (this->super_CPhysical).super_CEntity.m_nFlags;
  }
  if (((ABS(fVar23) < 0.01) && (((ulong)CVar14 & 0x40014) == 0)) &&
     ((((byte)(this->m_nObjectFlags).field_0x1 >> 6 & 1) != 0 ||
      (ABS((this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z) < 0.01)))) {
    (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[5])(this,1);
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
    (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
    RVar8 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    RVar9 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    RVar4 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    CVar5 = this->m_nObjectFlags;
    (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x = 0.0;
    (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = 0.0;
    (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = 0.0;
    (this->super_CPhysical).m_vecMoveFriction.super_RwV3d.x = RVar8;
    (this->super_CPhysical).m_vecMoveFriction.super_RwV3d.y = RVar9;
    (this->super_CPhysical).m_vecMoveFriction.super_RwV3d.z = RVar4;
    RVar4 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x;
    RVar8 = (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y;
    (this->super_CPhysical).m_vecTurnFriction.super_RwV3d.z = 0.0;
    (this->super_CPhysical).m_vecTurnFriction.super_RwV3d.x = RVar4;
    (this->super_CPhysical).m_vecTurnFriction.super_RwV3d.y = RVar8;
    if ((~(uint)CVar5 & 0xc000) == 0) {
                    /* Begin: inline void LockDoor(CObject * this) */
      CVar3 = (this->super_CPhysical).m_nPhysicalFlags;
      this->m_nObjectFlags = (CObjectFlags)((uint)CVar5 & 0xffff7fff);
      (this->super_CPhysical).m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar3 | 0xc);
      ResetDoorAngle(this);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63c790` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x63c7b8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x63c7b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x63c7b8` | **PTRSUB** | `(unique, 0x100002b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63c7b8` | **PTRSUB** | `(unique, 0x10000c55, 8)` | `(unique, 0x100002b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63c7b8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000c55, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x63c7c0` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x63c7c0` | **PTRSUB** | `(unique, 0x10000290, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x63c7c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000290, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x63c7c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c65, 8)` | Load value from memory address |
| 10 | `0x63c7c4` | **PTRSUB** | `(unique, 0x10000c65, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x63c7cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x63c7cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x63c7d0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a0, 8)` | Indirect (virtual/computed) function call |
| 14 | `0x63c7d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 12)` | `(stack, 0xffffffffffffff90, 12), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x63c7d0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 12)` | `(stack, 0xffffffffffffffa0, 12), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x63c7d0` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x63c7d0` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x63c7d0` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x63c7d0` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x63c7d0` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x63c7d0` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x63c7d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x63c7d4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 24 | `0x63c7d8` | **CBRANCH** | `` | `(ram, 0x63c7e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 25 | `0x63c7dc` | **LOAD** | `(unique, 0x100018a2, 2)` | `(const, 0x1b1, 4), (unique, 0x10000c6d, 8)` | Load value from memory address |
| 26 | `0x63c7dc` | **PTRSUB** | `(unique, 0x10000c6d, 8)` | `(register, 0x40a0, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x63c7e0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001dc, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 28 | `0x63c7e0` | **CBRANCH** | `` | `(ram, 0x63c7ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 29 | `0x63c7e0` | **INT_AND** | `(unique, 0x100001dc, 1)` | `(unique, 0x100018a2, 2), (const, 0x100, 2)` | Bitwise AND |
| 30 | `0x63c7e4` | **COPY** | `(unique, 0x10000245, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 31 | `0x63c7e8` | **BRANCH** | `` | `(ram, 0x63c7f8, 1)` | Unconditional jump to target address |
| 32 | `0x63c7ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x63c7ec` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x63c7ec` | **PTRSUB** | `(unique, 0x10000c7d, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x63c7ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c7d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x63c7f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 37 | `0x63c7f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x63c7f8` | **MULTIEQUAL** | `(unique, 0x10000242, 1)` | `(unique, 0x10000245, 1), (register, 0x108, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x63c7f8` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x63c7f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002d8, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x63c800` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 42 | `0x63c800` | **CBRANCH** | `` | `(ram, 0x63c874, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 43 | `0x63c804` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 44 | `0x63c804` | **PTRSUB** | `(unique, 0x100002e8, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x63c804` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e8, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x63c808` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001de, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x63c808` | **CBRANCH** | `` | `(ram, 0x63c874, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 48 | `0x63c808` | **INT_RIGHT** | `(unique, 0x100001dd, 1)` | `(unique, 0x10001d84, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 49 | `0x63c808` | **INT_AND** | `(unique, 0x100001de, 1)` | `(unique, 0x100001dd, 1), (const, 0x1, 1)` | Bitwise AND |
| 50 | `0x63c808` | **CAST** | `(unique, 0x10001d84, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 51 | `0x63c80c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x63c80c` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x63c80c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002f8, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x63c810` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 55 | `0x63c810` | **CBRANCH** | `` | `(ram, 0x63c874, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 56 | `0x63c818` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 57 | `0x63c818` | **PTRSUB** | `(unique, 0x10000308, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x63c818` | **PTRSUB** | `(unique, 0x10000ca5, 8)` | `(unique, 0x10000308, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x63c818` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000ca5, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x63c824` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 61 | `0x63c824` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 62 | `0x63c824` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862d8, 2)` | Zero-extend integer to a larger bit-width |
| 63 | `0x63c828` | **CBRANCH** | `` | `(ram, 0x63c874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x63c838` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 65 | `0x63c838` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862d6, 2)` | Zero-extend integer to a larger bit-width |
| 66 | `0x63c83c` | **CBRANCH** | `` | `(ram, 0x63c874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x63c84c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 68 | `0x63c84c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 69 | `0x63c84c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862f8, 2)` | Zero-extend integer to a larger bit-width |
| 70 | `0x63c850` | **CBRANCH** | `` | `(ram, 0x63c874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 71 | `0x63c860` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | Integer inequality comparison (!=) |
| 72 | `0x63c860` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862e6, 2)` | Zero-extend integer to a larger bit-width |
| 73 | `0x63c864` | **CBRANCH** | `` | `(ram, 0x63c874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x63c868` | **LOAD** | `(unique, 0x100018a4, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 75 | `0x63c868` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x63c868` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000318, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x63c86c` | **INT_AND** | `(unique, 0x10000207, 1)` | `(unique, 0x10001d85, 4), (const, 0x60, 4)` | Bitwise AND |
| 78 | `0x63c86c` | **CAST** | `(unique, 0x10001d85, 4)` | `(unique, 0x100018a4, 4)` | Type cast without changing bit representation |
| 79 | `0x63c870` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000207, 1), (const, 0x0, 4)` | Integer equality comparison (==) |
| 80 | `0x63c870` | **CBRANCH** | `` | `(ram, 0x63ce10, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 81 | `0x63c874` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 82 | `0x63c874` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 12)` | `(stack, 0xffffffffffffff90, 12), (stack, 0xffffffffffffff90, 12), (st...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x63c874` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 12)` | `(stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12), (st...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x63c874` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x63c874` | **MULTIEQUAL** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x63c874` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x63c874` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x63c874` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x63c874` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x63c874` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x63c874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x63c878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x63c878` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x63c878` | **PTRSUB** | `(unique, 0x10000cbd, 8)` | `(unique, 0x10000330, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x63c878` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000cbd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x63c884` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10001db9, 4), (const, 0xfff7ffff, 4)` | Bitwise AND |
| 97 | `0x63c884` | **CAST** | `(unique, 0x10001db9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 98 | `0x63c888` | **INT_AND** | `(register, 0x4050, 8)` | `(unique, 0x10001dbd, 8), (const, 0x40014, 8)` | Bitwise AND |
| 99 | `0x63c888` | **CAST** | `(unique, 0x10001dbd, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 100 | `0x63c88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001dc5, 4)` | Store value to memory address |
| 101 | `0x63c88c` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x63c88c` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x63c88c` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x63c88c` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x63c88c` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x63c88c` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x63c88c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x63c88c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x63c88c` | **CAST** | `(unique, 0x10001dc5, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 110 | `0x63c890` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 111 | `0x63c890` | **CBRANCH** | `` | `(ram, 0x63c9c0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 112 | `0x63c894` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 113 | `0x63c894` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x63c894` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000348, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x63c898` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10001dc9, 4), (const, 0xe0, 4)` | Bitwise AND |
| 116 | `0x63c898` | **CAST** | `(unique, 0x10001dc9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 117 | `0x63c89c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 118 | `0x63c89c` | **CBRANCH** | `` | `(ram, 0x63c9c0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 119 | `0x63c8a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cd5, 8)` | Load value from memory address |
| 120 | `0x63c8a4` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x63c8a4` | **PTRSUB** | `(unique, 0x10000368, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x63c8a4` | **PTRSUB** | `(unique, 0x10000cd5, 8)` | `(unique, 0x10000368, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x63c8a4` | **PTRSUB** | `(register, 0x40b0, 8)` | `(unique, 0x10000358, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x63c8b4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ce5, 8)` | Load value from memory address |
| 125 | `0x63c8b4` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x63c8b4` | **PTRSUB** | `(unique, 0x10000380, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x63c8b4` | **PTRSUB** | `(unique, 0x10000ce5, 8)` | `(unique, 0x10000380, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x63c8b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000370, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x63c8b8` | **PTRSUB** | `(unique, 0x100018a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x63c8b8` | **PTRSUB** | `(unique, 0x100018b0, 8)` | `(unique, 0x100018a8, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x63c8b8` | **PTRSUB** | `(unique, 0x100018b8, 8)` | `(unique, 0x100018b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x63c8b8` | **PTRSUB** | `(unique, 0x100018c0, 8)` | `(unique, 0x100018b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x63c8b8` | **PTRSUB** | `(unique, 0x100018c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x63c8b8` | **PTRSUB** | `(unique, 0x100018d0, 8)` | `(unique, 0x100018c8, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x63c8b8` | **PTRSUB** | `(unique, 0x100018d8, 8)` | `(unique, 0x100018d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x63c8b8` | **PTRSUB** | `(unique, 0x100018e0, 8)` | `(unique, 0x100018d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x63c8b8` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100018c0, 8)` | Load value from memory address |
| 138 | `0x63c8b8` | **LOAD** | `(register, 0x5044, 4)` | `(const, 0x1b1, 4), (unique, 0x100018e0, 8)` | Load value from memory address |
| 139 | `0x63c8bc` | **PTRSUB** | `(unique, 0x100018e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x63c8bc` | **PTRSUB** | `(unique, 0x100018f0, 8)` | `(unique, 0x100018e8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x63c8bc` | **PTRSUB** | `(unique, 0x100018f8, 8)` | `(unique, 0x100018f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x63c8bc` | **PTRSUB** | `(unique, 0x10001900, 8)` | `(unique, 0x100018f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x63c8bc` | **PTRSUB** | `(unique, 0x10001908, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x63c8bc` | **PTRSUB** | `(unique, 0x10001910, 8)` | `(unique, 0x10001908, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x63c8bc` | **PTRSUB** | `(unique, 0x10001918, 8)` | `(unique, 0x10001910, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x63c8bc` | **PTRSUB** | `(unique, 0x10001920, 8)` | `(unique, 0x10001918, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x63c8bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001900, 8)` | Load value from memory address |
| 148 | `0x63c8bc` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10001920, 8)` | Load value from memory address |
| 149 | `0x63c8c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 150 | `0x63c8c8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x10001dcd, 4), (unique, 0x10001dd1, 4)` | Floating-point addition |
| 151 | `0x63c8c8` | **FLOAT_ADD** | `(register, 0x5024, 4)` | `(unique, 0x10001dd5, 4), (unique, 0x10001dd9, 4)` | Floating-point addition |
| 152 | `0x63c8c8` | **CAST** | `(unique, 0x10001dcd, 4)` | `(register, 0x5040, 4)` | Type cast without changing bit representation |
| 153 | `0x63c8c8` | **CAST** | `(unique, 0x10001dd1, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 154 | `0x63c8c8` | **CAST** | `(unique, 0x10001dd5, 4)` | `(register, 0x5044, 4)` | Type cast without changing bit representation |
| 155 | `0x63c8c8` | **CAST** | `(unique, 0x10001dd9, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 156 | `0x63c8cc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 157 | `0x63c8d0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 158 | `0x63c8d0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 159 | `0x63c8d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d15, 8), (register, 0x5060, 4)` | Store value to memory address |
| 160 | `0x63c8d4` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x63c8d4` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x63c8d4` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x63c8d4` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x63c8d4` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x63c8d4` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x63c8d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x107, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x63c8d4` | **PTRSUB** | `(unique, 0x100003a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x63c8d4` | **PTRSUB** | `(unique, 0x100003b8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x63c8d4` | **PTRSUB** | `(unique, 0x10000d15, 8)` | `(unique, 0x100003b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x63c8d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a8, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x63c8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001940, 8), (register, 0x5020, 4)` | Store value to memory address |
| 172 | `0x63c8d8` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x63c8d8` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x63c8d8` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x63c8d8` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x63c8d8` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x63c8d8` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x63c8d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x63c8d8` | **PTRSUB** | `(unique, 0x10001928, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x63c8d8` | **PTRSUB** | `(unique, 0x10001930, 8)` | `(unique, 0x10001928, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x63c8d8` | **PTRSUB** | `(unique, 0x10001938, 8)` | `(unique, 0x10001930, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x63c8d8` | **PTRSUB** | `(unique, 0x10001940, 8)` | `(unique, 0x10001938, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x63c8d8` | **PTRSUB** | `(unique, 0x10001948, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x63c8d8` | **PTRSUB** | `(unique, 0x10001950, 8)` | `(unique, 0x10001948, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x63c8d8` | **PTRSUB** | `(unique, 0x10001958, 8)` | `(unique, 0x10001950, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x63c8d8` | **PTRSUB** | `(unique, 0x10001960, 8)` | `(unique, 0x10001958, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x63c8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001960, 8), (register, 0x5024, 4)` | Store value to memory address |
| 188 | `0x63c8dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d35, 8)` | Load value from memory address |
| 189 | `0x63c8dc` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x63c8dc` | **PTRSUB** | `(unique, 0x100003e0, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x63c8dc` | **PTRSUB** | `(unique, 0x10000d35, 8)` | `(unique, 0x100003e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x63c8dc` | **PTRSUB** | `(register, 0x40b8, 8)` | `(unique, 0x100003d0, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x63c8e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d45, 8)` | Load value from memory address |
| 194 | `0x63c8e0` | **PTRSUB** | `(unique, 0x100003e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x63c8e0` | **PTRSUB** | `(unique, 0x100003f8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x63c8e0` | **PTRSUB** | `(unique, 0x10000d45, 8)` | `(unique, 0x100003f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x63c8e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003e8, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x63c8e4` | **PTRSUB** | `(unique, 0x10001968, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x63c8e4` | **PTRSUB** | `(unique, 0x10001970, 8)` | `(unique, 0x10001968, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x63c8e4` | **PTRSUB** | `(unique, 0x10001978, 8)` | `(unique, 0x10001970, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x63c8e4` | **PTRSUB** | `(unique, 0x10001980, 8)` | `(unique, 0x10001978, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x63c8e4` | **PTRSUB** | `(unique, 0x10001988, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x63c8e4` | **PTRSUB** | `(unique, 0x10001990, 8)` | `(unique, 0x10001988, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x63c8e4` | **PTRSUB** | `(unique, 0x10001998, 8)` | `(unique, 0x10001990, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x63c8e4` | **PTRSUB** | `(unique, 0x100019a0, 8)` | `(unique, 0x10001998, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x63c8e4` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10001980, 8)` | Load value from memory address |
| 207 | `0x63c8e4` | **LOAD** | `(register, 0x50c4, 4)` | `(const, 0x1b1, 4), (unique, 0x100019a0, 8)` | Load value from memory address |
| 208 | `0x63c8e8` | **PTRSUB** | `(unique, 0x100019a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x63c8e8` | **PTRSUB** | `(unique, 0x100019b0, 8)` | `(unique, 0x100019a8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x63c8e8` | **PTRSUB** | `(unique, 0x100019b8, 8)` | `(unique, 0x100019b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x63c8e8` | **PTRSUB** | `(unique, 0x100019c0, 8)` | `(unique, 0x100019b8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x63c8e8` | **PTRSUB** | `(unique, 0x100019c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x63c8e8` | **PTRSUB** | `(unique, 0x100019d0, 8)` | `(unique, 0x100019c8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x63c8e8` | **PTRSUB** | `(unique, 0x100019d8, 8)` | `(unique, 0x100019d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x63c8e8` | **PTRSUB** | `(unique, 0x100019e0, 8)` | `(unique, 0x100019d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x63c8e8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x100019c0, 8)` | Load value from memory address |
| 217 | `0x63c8e8` | **LOAD** | `(register, 0x50e4, 4)` | `(const, 0x1b1, 4), (unique, 0x100019e0, 8)` | Load value from memory address |
| 218 | `0x63c8f0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point addition |
| 219 | `0x63c8f4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 220 | `0x63c8f8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10001ddd, 4), (unique, 0x10001de1, 4)` | Floating-point addition |
| 221 | `0x63c8f8` | **FLOAT_ADD** | `(register, 0x5044, 4)` | `(unique, 0x10001de5, 4), (unique, 0x10001de9, 4)` | Floating-point addition |
| 222 | `0x63c8f8` | **CAST** | `(unique, 0x10001ddd, 4)` | `(register, 0x50c0, 4)` | Type cast without changing bit representation |
| 223 | `0x63c8f8` | **CAST** | `(unique, 0x10001de1, 4)` | `(register, 0x50e0, 4)` | Type cast without changing bit representation |
| 224 | `0x63c8f8` | **CAST** | `(unique, 0x10001de5, 4)` | `(register, 0x50c4, 4)` | Type cast without changing bit representation |
| 225 | `0x63c8f8` | **CAST** | `(unique, 0x10001de9, 4)` | `(register, 0x50e4, 4)` | Type cast without changing bit representation |
| 226 | `0x63c8fc` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 227 | `0x63c8fc` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 228 | `0x63c900` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d75, 8), (register, 0x5000, 4)` | Store value to memory address |
| 229 | `0x63c900` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x63c900` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x63c900` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x63c900` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x63c900` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x63c900` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x63c900` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x63c900` | **PTRSUB** | `(unique, 0x10000420, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x63c900` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x63c900` | **PTRSUB** | `(unique, 0x10000d75, 8)` | `(unique, 0x10000430, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x63c900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000420, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x63c904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a00, 8), (register, 0x5040, 4)` | Store value to memory address |
| 241 | `0x63c904` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x63c904` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x63c904` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x63c904` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x63c904` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x63c904` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x63c904` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x63c904` | **PTRSUB** | `(unique, 0x100019e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x63c904` | **PTRSUB** | `(unique, 0x100019f0, 8)` | `(unique, 0x100019e8, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x63c904` | **PTRSUB** | `(unique, 0x100019f8, 8)` | `(unique, 0x100019f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x63c904` | **PTRSUB** | `(unique, 0x10001a00, 8)` | `(unique, 0x100019f8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x63c904` | **PTRSUB** | `(unique, 0x10001a08, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x63c904` | **PTRSUB** | `(unique, 0x10001a10, 8)` | `(unique, 0x10001a08, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x63c904` | **PTRSUB** | `(unique, 0x10001a18, 8)` | `(unique, 0x10001a10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x63c904` | **PTRSUB** | `(unique, 0x10001a20, 8)` | `(unique, 0x10001a18, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x63c904` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a20, 8), (register, 0x5044, 4)` | Store value to memory address |
| 257 | `0x63c914` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 258 | `0x63c914` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 259 | `0x63c918` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 260 | `0x63c918` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 261 | `0x63c920` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5024, 4)` | Floating-point addition |
| 262 | `0x63c924` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b449ba6, 4)` | Floating-point multiplication |
| 263 | `0x63c928` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 264 | `0x63c92c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 265 | `0x63c930` | **CBRANCH** | `` | `(ram, 0x63c9bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 266 | `0x63c934` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 267 | `0x63c934` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (register, 0x5044, 4)` | Floating-point multiplication |
| 268 | `0x63c938` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 269 | `0x63c938` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 270 | `0x63c940` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5044, 4)` | Floating-point addition |
| 271 | `0x63c944` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 272 | `0x63c948` | **CBRANCH** | `` | `(ram, 0x63c9bc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 273 | `0x63c94c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 274 | `0x63c94c` | **PTRSUB** | `(unique, 0x10000448, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x63c94c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000448, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x63c950` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 277 | `0x63c958` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xa, 1), (unique, 0x22f00, 1)` | Unsigned integer less-than (<) |
| 278 | `0x63c95c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 279 | `0x63c95c` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x63c95c` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x63c95c` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x63c95c` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x63c95c` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x63c95c` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x63c95c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x63c95c` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x63c95c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000458, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x63c960` | **CBRANCH** | `` | `(ram, 0x63c9c0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 289 | `0x63c964` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10001ded, 4), (const, 0x19, 4)` | Unsigned (logical) right bit shift |
| 290 | `0x63c964` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 291 | `0x63c964` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 292 | `0x63c964` | **CBRANCH** | `` | `(ram, 0x63c9c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 293 | `0x63c964` | **CAST** | `(unique, 0x10001ded, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 294 | `0x63c96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1)` | Store value to memory address |
| 295 | `0x63c96c` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x63c96c` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x63c96c` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x63c96c` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x63c96c` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x63c96c` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x63c96c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x63c96c` | **PTRSUB** | `(unique, 0x10000468, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x63c96c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000468, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x63c970` | **CBRANCH** | `` | `(ram, 0x63c988, 1), (unique, 0x10000246, 1)` | Conditional branch based on boolean condition |
| 305 | `0x63c970` | **BOOL_NEGATE** | `(unique, 0x10000246, 1)` | `(unique, 0x10000242, 1)` | Boolean NOT (logical negation) |
| 306 | `0x63c974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100016fb, 8)` | Load value from memory address |
| 307 | `0x63c974` | **PTRSUB** | `(unique, 0x10000478, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x63c974` | **PTRSUB** | `(unique, 0x10000dad, 8)` | `(unique, 0x10000478, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x63c974` | **PTRSUB** | `(unique, 0x1000139b, 8)` | `(unique, 0x10000dad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x63c974` | **PTRSUB** | `(unique, 0x100016fb, 8)` | `(unique, 0x1000139b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x63c980` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 312 | `0x63c980` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x63c984` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Indirect (virtual/computed) function call |
| 314 | `0x63c984` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x63c984` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x63c984` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x63c984` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x63c984` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x63c984` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x63c984` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x63c988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a40, 8), (const, 0x0, 4)` | Store value to memory address |
| 322 | `0x63c988` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x63c988` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x63c988` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x63c988` | **MULTIEQUAL** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (ram, 0x986270, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x63c988` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x63c988` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x63c988` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x63c988` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x63c988` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x63c988` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x63c988` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x63c988` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x63c988` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x63c988` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x63c988` | **PTRSUB** | `(unique, 0x10001a28, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x63c988` | **PTRSUB** | `(unique, 0x10001a30, 8)` | `(unique, 0x10001a28, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x63c988` | **PTRSUB** | `(unique, 0x10001a38, 8)` | `(unique, 0x10001a30, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x63c988` | **PTRSUB** | `(unique, 0x10001a40, 8)` | `(unique, 0x10001a38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x63c988` | **PTRSUB** | `(unique, 0x10001a48, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x63c988` | **PTRSUB** | `(unique, 0x10001a50, 8)` | `(unique, 0x10001a48, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x63c988` | **PTRSUB** | `(unique, 0x10001a58, 8)` | `(unique, 0x10001a50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x63c988` | **PTRSUB** | `(unique, 0x10001a60, 8)` | `(unique, 0x10001a58, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x63c988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a60, 8), (const, 0x0, 4)` | Store value to memory address |
| 345 | `0x63c98c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 346 | `0x63c98c` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x63c98c` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x63c98c` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x63c98c` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x63c98c` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x63c98c` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x63c98c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x63c98c` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x63c98c` | **PTRSUB** | `(unique, 0x10000dbd, 8)` | `(unique, 0x10000498, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x63c98c` | **PTRSUB** | `(unique, 0x100013a3, 8)` | `(unique, 0x10000dbd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x63c98c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x63c990` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 358 | `0x63c990` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x63c990` | **PTRSUB** | `(unique, 0x10000dcd, 8)` | `(unique, 0x100004a8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x63c990` | **PTRSUB** | `(unique, 0x100013b3, 8)` | `(unique, 0x10000dcd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x63c990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x63c994` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 363 | `0x63c994` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x63c994` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x63c994` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x63c994` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x63c994` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x63c994` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x63c994` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x63c994` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x63c994` | **PTRSUB** | `(unique, 0x10000ddd, 8)` | `(unique, 0x100004b8, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x63c994` | **PTRSUB** | `(unique, 0x100013c3, 8)` | `(unique, 0x10000ddd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x63c994` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013c3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x63c998` | **PTRSUB** | `(unique, 0x10001aa8, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x63c998` | **PTRSUB** | `(unique, 0x10001ab0, 8)` | `(unique, 0x10001aa8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x63c998` | **PTRSUB** | `(unique, 0x10001ab8, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x63c998` | **PTRSUB** | `(unique, 0x10001ac0, 8)` | `(unique, 0x10001ab8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x63c998` | **LOAD** | `(unique, 0x10001ac8, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ab0, 8)` | Load value from memory address |
| 379 | `0x63c998` | **LOAD** | `(unique, 0x10001acc, 4)` | `(const, 0x1b1, 4), (unique, 0x10001ac0, 8)` | Load value from memory address |
| 380 | `0x63c99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a80, 8), (const, 0x0, 4)` | Store value to memory address |
| 381 | `0x63c99c` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x63c99c` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x63c99c` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x63c99c` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x63c99c` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x63c99c` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x63c99c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x63c99c` | **PTRSUB** | `(unique, 0x10001a68, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x63c99c` | **PTRSUB** | `(unique, 0x10001a70, 8)` | `(unique, 0x10001a68, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x63c99c` | **PTRSUB** | `(unique, 0x10001a78, 8)` | `(unique, 0x10001a70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x63c99c` | **PTRSUB** | `(unique, 0x10001a80, 8)` | `(unique, 0x10001a78, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x63c99c` | **PTRSUB** | `(unique, 0x10001a88, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x63c99c` | **PTRSUB** | `(unique, 0x10001a90, 8)` | `(unique, 0x10001a88, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x63c99c` | **PTRSUB** | `(unique, 0x10001a98, 8)` | `(unique, 0x10001a90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x63c99c` | **PTRSUB** | `(unique, 0x10001aa0, 8)` | `(unique, 0x10001a98, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x63c99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001aa0, 8), (const, 0x0, 4)` | Store value to memory address |
| 397 | `0x63c9a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 398 | `0x63c9a0` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x63c9a0` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x63c9a0` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x63c9a0` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x63c9a0` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x63c9a0` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x63c9a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x63c9a0` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x63c9a0` | **PTRSUB** | `(unique, 0x10000df5, 8)` | `(unique, 0x100004e8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x63c9a0` | **PTRSUB** | `(unique, 0x100013d3, 8)` | `(unique, 0x10000df5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x63c9a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x63c9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ae8, 8), (unique, 0x10001ac8, 4)` | Store value to memory address |
| 410 | `0x63c9a4` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x63c9a4` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x63c9a4` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x63c9a4` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x63c9a4` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x63c9a4` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x63c9a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x63c9a4` | **PTRSUB** | `(unique, 0x10001ad0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x63c9a4` | **PTRSUB** | `(unique, 0x10001ad8, 8)` | `(unique, 0x10001ad0, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x63c9a4` | **PTRSUB** | `(unique, 0x10001ae0, 8)` | `(unique, 0x10001ad8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x63c9a4` | **PTRSUB** | `(unique, 0x10001ae8, 8)` | `(unique, 0x10001ae0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x63c9a4` | **PTRSUB** | `(unique, 0x10001af0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x63c9a4` | **PTRSUB** | `(unique, 0x10001af8, 8)` | `(unique, 0x10001af0, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x63c9a4` | **PTRSUB** | `(unique, 0x10001b00, 8)` | `(unique, 0x10001af8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x63c9a4` | **PTRSUB** | `(unique, 0x10001b08, 8)` | `(unique, 0x10001b00, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x63c9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b08, 8), (unique, 0x10001acc, 4)` | Store value to memory address |
| 426 | `0x63c9a8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 427 | `0x63c9a8` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x63c9a8` | **PTRSUB** | `(unique, 0x10000e0d, 8)` | `(unique, 0x10000510, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x63c9a8` | **PTRSUB** | `(unique, 0x100013e3, 8)` | `(unique, 0x10000e0d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x63c9a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x63c9ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 432 | `0x63c9ac` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x63c9ac` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x63c9ac` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x63c9ac` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x63c9ac` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x63c9ac` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x63c9ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x63c9ac` | **PTRSUB** | `(unique, 0x10000520, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x63c9ac` | **PTRSUB** | `(unique, 0x10000e1d, 8)` | `(unique, 0x10000520, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x63c9ac` | **PTRSUB** | `(unique, 0x100013f3, 8)` | `(unique, 0x10000e1d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x63c9ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100013f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x63c9b0` | **PTRSUB** | `(unique, 0x10001b10, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x63c9b0` | **PTRSUB** | `(unique, 0x10001b18, 8)` | `(unique, 0x10001b10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x63c9b0` | **PTRSUB** | `(unique, 0x10001b20, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x63c9b0` | **PTRSUB** | `(unique, 0x10001b28, 8)` | `(unique, 0x10001b20, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x63c9b0` | **LOAD** | `(unique, 0x10001b30, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b18, 8)` | Load value from memory address |
| 448 | `0x63c9b0` | **LOAD** | `(unique, 0x10001b34, 4)` | `(const, 0x1b1, 4), (unique, 0x10001b28, 8)` | Load value from memory address |
| 449 | `0x63c9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b50, 8), (unique, 0x10001b30, 4)` | Store value to memory address |
| 450 | `0x63c9b4` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x63c9b4` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x63c9b4` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x63c9b4` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x63c9b4` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x63c9b4` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x63c9b4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x63c9b4` | **PTRSUB** | `(unique, 0x10001b38, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x63c9b4` | **PTRSUB** | `(unique, 0x10001b40, 8)` | `(unique, 0x10001b38, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x63c9b4` | **PTRSUB** | `(unique, 0x10001b48, 8)` | `(unique, 0x10001b40, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x63c9b4` | **PTRSUB** | `(unique, 0x10001b50, 8)` | `(unique, 0x10001b48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x63c9b4` | **PTRSUB** | `(unique, 0x10001b58, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x63c9b4` | **PTRSUB** | `(unique, 0x10001b60, 8)` | `(unique, 0x10001b58, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x63c9b4` | **PTRSUB** | `(unique, 0x10001b68, 8)` | `(unique, 0x10001b60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x63c9b4` | **PTRSUB** | `(unique, 0x10001b70, 8)` | `(unique, 0x10001b68, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x63c9b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b70, 8), (unique, 0x10001b34, 4)` | Store value to memory address |
| 466 | `0x63c9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 467 | `0x63c9bc` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x63c9bc` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x63c9bc` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x63c9bc` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x63c9bc` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x63c9bc` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x63c9bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x622, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x63c9bc` | **PTRSUB** | `(unique, 0x10000550, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x63c9bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000550, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x63c9c0` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x63c9c0` | **MULTIEQUAL** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x63c9c0` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x63c9c0` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x63c9c0` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x63c9c0` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x63c9c0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x63c9c4` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10001df1, 8), (const, 0x40004, 8)` | Bitwise AND |
| 484 | `0x63c9c4` | **CAST** | `(unique, 0x10001df1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 485 | `0x63c9c8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 486 | `0x63c9c8` | **CBRANCH** | `` | `(ram, 0x63cc2c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 487 | `0x63c9d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001733, 8)` | Load value from memory address |
| 488 | `0x63c9d0` | **PTRSUB** | `(unique, 0x10000560, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x63c9d0` | **PTRSUB** | `(unique, 0x10000e3d, 8)` | `(unique, 0x10000560, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x63c9d0` | **PTRSUB** | `(unique, 0x10001403, 8)` | `(unique, 0x10000e3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x63c9d0` | **PTRSUB** | `(unique, 0x10001733, 8)` | `(unique, 0x10001403, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x63c9dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 493 | `0x63c9dc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 494 | `0x63c9e0` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 495 | `0x63c9e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 12)` | `(unique, 0x10000c10, 12), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x63c9e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 12)` | `(unique, 0x10000c1c, 12), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x63c9e0` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(unique, 0x10000c28, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x63c9e0` | **INDIRECT** | `(ram, 0x986270, 2)` | `(unique, 0x10000c2a, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x63c9e0` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(unique, 0x10000c2c, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x63c9e0` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(unique, 0x10000c2e, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x63c9e0` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(unique, 0x10000c30, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x63c9e0` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(unique, 0x10000c32, 2), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x63c9e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000c34, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x63c9e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 12)` | `(unique, 0x10000c10, 12), (stack, 0xffffffffffffff90, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x63c9e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 12)` | `(unique, 0x10000c1c, 12), (stack, 0xffffffffffffffa0, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x63c9e4` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(unique, 0x10000c28, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x63c9e4` | **MULTIEQUAL** | `(ram, 0x986270, 2)` | `(unique, 0x10000c2a, 2), (ram, 0x986270, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x63c9e4` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(unique, 0x10000c2c, 2), (ram, 0x9862d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x63c9e4` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(unique, 0x10000c2e, 2), (ram, 0x9862d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 510 | `0x63c9e4` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(unique, 0x10000c30, 2), (ram, 0x9862e6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x63c9e4` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(unique, 0x10000c32, 2), (ram, 0x9862f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x63c9e4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000c34, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 513 | `0x63c9e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 514 | `0x63c9e8` | **PTRSUB** | `(unique, 0x10000568, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x63c9e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000568, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x63c9f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x63c9fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322380, 8), (unique, 0x100002a0, 8), (unique, 0x10001e01, 8),...` | Direct function call |
| 518 | `0x63c9fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 12)` | `(stack, 0xffffffffffffff90, 12), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x63c9fc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 12)` | `(stack, 0xffffffffffffffa0, 12), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x63c9fc` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x63c9fc` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x63c9fc` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x63c9fc` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x63c9fc` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x63c9fc` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x63c9fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x63c9fc` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(const, 0x0, 8), (const, 0xda6760, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x63c9fc` | **PTRSUB** | `(unique, 0x10001e01, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 529 | `0x63c9fc` | **CAST** | `(unique, 0x10001e09, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 530 | `0x63c9fc` | **CAST** | `(unique, 0x10001e11, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 531 | `0x63ca00` | **CBRANCH** | `` | `(ram, 0x63caa0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 532 | `0x63ca04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 533 | `0x63ca04` | **PTRSUB** | `(unique, 0x10000580, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x63ca04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000580, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x63ca08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000173b, 8)` | Load value from memory address |
| 536 | `0x63ca08` | **PTRSUB** | `(unique, 0x10000590, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x63ca08` | **PTRSUB** | `(unique, 0x10000e55, 8)` | `(unique, 0x10000590, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x63ca08` | **PTRSUB** | `(unique, 0x1000140b, 8)` | `(unique, 0x10000e55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x63ca08` | **PTRSUB** | `(unique, 0x1000173b, 8)` | `(unique, 0x1000140b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x63ca14` | **INT_OR** | `(unique, 0x5a100, 4)` | `(unique, 0x10001e21, 4), (const, 0x8000100, 4)` | Bitwise OR |
| 541 | `0x63ca14` | **CAST** | `(unique, 0x10001e21, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 542 | `0x63ca18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001e25, 4)` | Store value to memory address |
| 543 | `0x63ca18` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x63ca18` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x63ca18` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x63ca18` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x63ca18` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x63ca18` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x63ca18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x243, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x63ca18` | **PTRSUB** | `(unique, 0x10000598, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x63ca18` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000598, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x63ca18` | **CAST** | `(unique, 0x10001e25, 4)` | `(unique, 0x5a100, 4)` | Type cast without changing bit representation |
| 553 | `0x63ca1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 554 | `0x63ca1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x63ca28` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 556 | `0x63ca28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 12)` | `(stack, 0xffffffffffffff90, 12), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x63ca28` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 12)` | `(stack, 0xffffffffffffffa0, 12), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x63ca28` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x63ca28` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x63ca28` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x63ca28` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x63ca28` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x63ca28` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x63ca28` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x63ca38` | **CALL** | `` | `(ram, 0x3229c0, 8), (unique, 0x10001e29, 8), (unique, 0x10001e31, 12)` | Direct function call |
| 566 | `0x63ca38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 12)` | `(stack, 0xffffffffffffff90, 12), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x63ca38` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 12)` | `(stack, 0xffffffffffffffa0, 12), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x63ca38` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x63ca38` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x63ca38` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x63ca38` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x63ca38` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x63ca38` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x63ca38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x260, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x63ca38` | **PTRSUB** | `(unique, 0x10001e29, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 576 | `0x63ca38` | **CAST** | `(unique, 0x10001e31, 12)` | `(stack, 0xffffffffffffff90, 12)` | Type cast without changing bit representation |
| 577 | `0x63ca50` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10001e3d, 8), (unique, 0x10001e45, 12)...` | Direct function call |
| 578 | `0x63ca50` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x63ca50` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x63ca50` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x63ca50` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x63ca50` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x63ca50` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x63ca50` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x63ca50` | **PTRSUB** | `(unique, 0x10001e3d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 586 | `0x63ca50` | **CAST** | `(unique, 0x10001e45, 12)` | `(stack, 0xffffffffffffff90, 12)` | Type cast without changing bit representation |
| 587 | `0x63ca50` | **CAST** | `(unique, 0x10001e51, 12)` | `(stack, 0xffffffffffffffa0, 12)` | Type cast without changing bit representation |
| 588 | `0x63ca68` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f7851ec, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 589 | `0x63ca68` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x63ca68` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x63ca68` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x63ca68` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x63ca68` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x63ca68` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x63ca68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x63ca6c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e65, 8)` | Load value from memory address |
| 597 | `0x63ca6c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 598 | `0x63ca6c` | **PTRSUB** | `(unique, 0x100005a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x63ca6c` | **PTRSUB** | `(unique, 0x100005b8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x63ca6c` | **PTRSUB** | `(unique, 0x100005c0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x63ca6c` | **PTRSUB** | `(unique, 0x10000e65, 8)` | `(unique, 0x100005b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x63ca6c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100005a8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x63ca6c` | **PTRSUB** | `(unique, 0x10000e75, 8)` | `(unique, 0x100005c0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x63ca6c` | **PTRSUB** | `(unique, 0x10001413, 8)` | `(unique, 0x10000e75, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x63ca6c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001413, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x63ca70` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 607 | `0x63ca70` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e85, 8)` | Load value from memory address |
| 608 | `0x63ca70` | **PTRSUB** | `(unique, 0x100005d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x63ca70` | **PTRSUB** | `(unique, 0x100005e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x63ca70` | **PTRSUB** | `(unique, 0x100005f0, 8)` | `(unique, 0x1a2300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x63ca70` | **PTRSUB** | `(unique, 0x10000e85, 8)` | `(unique, 0x100005f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x63ca70` | **PTRSUB** | `(unique, 0x10000e8d, 8)` | `(unique, 0x100005d0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x63ca70` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005e0, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x63ca70` | **PTRSUB** | `(unique, 0x10001423, 8)` | `(unique, 0x10000e8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 615 | `0x63ca70` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001423, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 616 | `0x63ca74` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 617 | `0x63ca74` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 618 | `0x63ca74` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x63ca74` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x63ca74` | **PTRSUB** | `(unique, 0x10000ea5, 8)` | `(unique, 0x100005f8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x63ca74` | **PTRSUB** | `(unique, 0x10000eb5, 8)` | `(unique, 0x10000608, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x63ca74` | **PTRSUB** | `(unique, 0x10001433, 8)` | `(unique, 0x10000ea5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x63ca74` | **PTRSUB** | `(unique, 0x10001443, 8)` | `(unique, 0x10000eb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x63ca74` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001433, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x63ca74` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001443, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x63ca78` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 627 | `0x63ca7c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 628 | `0x63ca80` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 629 | `0x63ca84` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 630 | `0x63ca88` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 631 | `0x63ca8c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 632 | `0x63ca90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ec5, 8), (register, 0x5020, 4)` | Store value to memory address |
| 633 | `0x63ca90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 634 | `0x63ca90` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x63ca90` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x63ca90` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x63ca90` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x63ca90` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x63ca90` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x63ca90` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x63ca90` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x63ca90` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x63ca90` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x63ca90` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x63ca90` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x63ca90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2dd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x63ca90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x63ca90` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x63ca90` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x63ca90` | **PTRSUB** | `(unique, 0x10000630, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x63ca90` | **PTRSUB** | `(unique, 0x10000ec5, 8)` | `(unique, 0x10000628, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x63ca90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000618, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x63ca90` | **PTRSUB** | `(unique, 0x10000ed5, 8)` | `(unique, 0x10000630, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x63ca90` | **PTRSUB** | `(unique, 0x10001453, 8)` | `(unique, 0x10000ed5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x63ca90` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001453, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x63ca94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5060, 4)` | Store value to memory address |
| 657 | `0x63ca94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ee5, 8), (register, 0x5080, 4)` | Store value to memory address |
| 658 | `0x63ca94` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x63ca94` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x63ca94` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x63ca94` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x63ca94` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x63ca94` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x63ca94` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x63ca94` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x63ca94` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x63ca94` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x63ca94` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x63ca94` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x63ca94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x63ca94` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x63ca94` | **PTRSUB** | `(unique, 0x10000640, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x63ca94` | **PTRSUB** | `(unique, 0x10000650, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x63ca94` | **PTRSUB** | `(unique, 0x10000660, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 675 | `0x63ca94` | **PTRSUB** | `(unique, 0x10000ee5, 8)` | `(unique, 0x10000660, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x63ca94` | **PTRSUB** | `(unique, 0x10000eed, 8)` | `(unique, 0x10000640, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x63ca94` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000650, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x63ca94` | **PTRSUB** | `(unique, 0x10001463, 8)` | `(unique, 0x10000eed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x63ca94` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001463, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 680 | `0x63ca98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x50a0, 4)` | Store value to memory address |
| 681 | `0x63ca98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5000, 4)` | Store value to memory address |
| 682 | `0x63ca98` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x63ca98` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x63ca98` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x63ca98` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x63ca98` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x63ca98` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x63ca98` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x63ca98` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x63ca98` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x63ca98` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x63ca98` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x63ca98` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x63ca98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x63ca98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x63ca98` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x63ca98` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x63ca98` | **PTRSUB** | `(unique, 0x10000f05, 8)` | `(unique, 0x10000668, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x63ca98` | **PTRSUB** | `(unique, 0x10000f15, 8)` | `(unique, 0x10000678, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x63ca98` | **PTRSUB** | `(unique, 0x10001473, 8)` | `(unique, 0x10000f05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x63ca98` | **PTRSUB** | `(unique, 0x10001483, 8)` | `(unique, 0x10000f15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x63ca98` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10001473, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x63ca98` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001483, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x63ca9c` | **BRANCH** | `` | `(ram, 0x63cac4, 1)` | Unconditional jump to target address |
| 705 | `0x63caa4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 706 | `0x63caa4` | **PTRSUB** | `(unique, 0x10000688, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x63caa4` | **PTRSUB** | `(unique, 0x10000f25, 8)` | `(unique, 0x10000688, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x63caa4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000f25, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x63cab0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 710 | `0x63cab0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 711 | `0x63cab0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x98624a, 2)` | Zero-extend integer to a larger bit-width |
| 712 | `0x63cab4` | **CBRANCH** | `` | `(ram, 0x63cac4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 713 | `0x63cab8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 714 | `0x63cab8` | **PTRSUB** | `(unique, 0x10000698, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x63cab8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000698, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x63cabc` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10001e19, 4), (const, 0xf7ffffff, 4)` | Bitwise AND |
| 717 | `0x63cabc` | **CAST** | `(unique, 0x10001e19, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 718 | `0x63cac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001e1d, 4)` | Store value to memory address |
| 719 | `0x63cac0` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x63cac0` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x63cac0` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x63cac0` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x63cac0` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x63cac0` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x63cac0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x618, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x63cac0` | **PTRSUB** | `(unique, 0x100006a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x63cac0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006a8, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x63cac0` | **CAST** | `(unique, 0x10001e1d, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 729 | `0x63cac4` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x63cac4` | **MULTIEQUAL** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x63cac4` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 732 | `0x63cac4` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 733 | `0x63cac4` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x63cac4` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x63cac4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x63cac4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x63cac8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 738 | `0x63cacc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 739 | `0x63cacc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x63cad0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 741 | `0x63cad0` | **CBRANCH** | `` | `(ram, 0x63cb30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 742 | `0x63cad4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001e5d, 8)` | Load value from memory address |
| 743 | `0x63cad4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x63cad4` | **CAST** | `(unique, 0x10001e5d, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 745 | `0x63cad8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001f8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 746 | `0x63cad8` | **CBRANCH** | `` | `(ram, 0x63cb30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 747 | `0x63cad8` | **INT_RIGHT** | `(unique, 0x100001f7, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 748 | `0x63cad8` | **INT_AND** | `(unique, 0x100001f8, 1)` | `(unique, 0x100001f7, 1), (const, 0x1, 1)` | Bitwise AND |
| 749 | `0x63cadc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001e65, 8)` | Load value from memory address |
| 750 | `0x63cadc` | **PTRSUB** | `(unique, 0x100006d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x63cadc` | **PTRSUB** | `(unique, 0x10000f45, 8)` | `(unique, 0x100006d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 752 | `0x63cadc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f45, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x63cadc` | **CAST** | `(unique, 0x10001e65, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 754 | `0x63cae0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 755 | `0x63cae0` | **CBRANCH** | `` | `(ram, 0x63cb30, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 756 | `0x63cae4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 757 | `0x63cae4` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x63cae4` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x63cae4` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x63cae4` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x63cae4` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x63cae4` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x63cae4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x308, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x63cae8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 765 | `0x63caec` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 766 | `0x63caf0` | **CBRANCH** | `` | `(ram, 0x63cb30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 767 | `0x63caf4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 768 | `0x63caf4` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x63caf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006e0, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x63caf8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 771 | `0x63caf8` | **PTRSUB** | `(unique, 0x100006f0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x63caf8` | **PTRSUB** | `(unique, 0x10000f5d, 8)` | `(unique, 0x100006f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x63caf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f5d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x63cb04` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10001783, 8)` | Load value from memory address |
| 775 | `0x63cb04` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x63cb04` | **PTRSUB** | `(unique, 0x10000f6d, 8)` | `(unique, 0x10000700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x63cb04` | **PTRSUB** | `(unique, 0x100014ab, 8)` | `(unique, 0x10000f6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x63cb04` | **PTRSUB** | `(unique, 0x10001783, 8)` | `(unique, 0x100014ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x63cb0c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x10001e6d, 4), (const, 0xff7ffffd, 4)` | Bitwise AND |
| 780 | `0x63cb0c` | **CAST** | `(unique, 0x10001e6d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 781 | `0x63cb10` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10001e71, 8), (const, 0xffffffffffffff7e, 8)` | Bitwise AND |
| 782 | `0x63cb10` | **CAST** | `(unique, 0x10001e71, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 783 | `0x63cb14` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24900, 4), (const, 0x800000, 4)` | Bitwise OR |
| 784 | `0x63cb18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b90, 8), (const, 0x0, 4)` | Store value to memory address |
| 785 | `0x63cb18` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x63cb18` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x63cb18` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x63cb18` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x63cb18` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x63cb18` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x63cb18` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x63cb18` | **PTRSUB** | `(unique, 0x10001b78, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x63cb18` | **PTRSUB** | `(unique, 0x10001b80, 8)` | `(unique, 0x10001b78, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x63cb18` | **PTRSUB** | `(unique, 0x10001b88, 8)` | `(unique, 0x10001b80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x63cb18` | **PTRSUB** | `(unique, 0x10001b90, 8)` | `(unique, 0x10001b88, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x63cb18` | **PTRSUB** | `(unique, 0x10001b98, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x63cb18` | **PTRSUB** | `(unique, 0x10001ba0, 8)` | `(unique, 0x10001b98, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 798 | `0x63cb18` | **PTRSUB** | `(unique, 0x10001ba8, 8)` | `(unique, 0x10001ba0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x63cb18` | **PTRSUB** | `(unique, 0x10001bb0, 8)` | `(unique, 0x10001ba8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 800 | `0x63cb18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bb0, 8), (const, 0x0, 4)` | Store value to memory address |
| 801 | `0x63cb1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001e79, 8)` | Store value to memory address |
| 802 | `0x63cb1c` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x63cb1c` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x63cb1c` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x63cb1c` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x63cb1c` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x63cb1c` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x63cb1c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x63cb1c` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x63cb1c` | **PTRSUB** | `(unique, 0x10000f85, 8)` | `(unique, 0x10000718, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x63cb1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f85, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x63cb1c` | **CAST** | `(unique, 0x10001e79, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 813 | `0x63cb20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10001e81, 4)` | Store value to memory address |
| 814 | `0x63cb20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f95, 8), (const, 0x0, 4)` | Store value to memory address |
| 815 | `0x63cb20` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x63cb20` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x63cb20` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x63cb20` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x63cb20` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x63cb20` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x63cb20` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x63cb20` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x63cb20` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x63cb20` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x63cb20` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x63cb20` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x63cb20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x332, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x63cb20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x63cb20` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x63cb20` | **PTRSUB** | `(unique, 0x10000738, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x63cb20` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(unique, 0x73e00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x63cb20` | **PTRSUB** | `(unique, 0x10000f95, 8)` | `(unique, 0x10000748, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x63cb20` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000728, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x63cb20` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000738, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 835 | `0x63cb20` | **CAST** | `(unique, 0x10001e81, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 836 | `0x63cb24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 837 | `0x63cb24` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4060, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 838 | `0x63cb2c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 839 | `0x63cb2c` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x63cb2c` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x63cb2c` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x63cb2c` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x63cb2c` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x63cb2c` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x63cb2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x63cb30` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x63cb30` | **MULTIEQUAL** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x63cb30` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x63cb30` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 850 | `0x63cb30` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 851 | `0x63cb30` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 852 | `0x63cb30` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 853 | `0x63cb34` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 854 | `0x63cb34` | **PTRSUB** | `(unique, 0x10000750, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 855 | `0x63cb34` | **PTRSUB** | `(unique, 0x10000fad, 8)` | `(unique, 0x10000750, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 856 | `0x63cb34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000fad, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x63cb40` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 858 | `0x63cb40` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 859 | `0x63cb40` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x986270, 2)` | Zero-extend integer to a larger bit-width |
| 860 | `0x63cb44` | **CBRANCH** | `` | `(ram, 0x63cbf0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 861 | `0x63cb50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 862 | `0x63cb50` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 863 | `0x63cb50` | **PTRSUB** | `(unique, 0x10000fbd, 8)` | `(unique, 0x10000760, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x63cb50` | **PTRSUB** | `(unique, 0x100014d3, 8)` | `(unique, 0x10000fbd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x63cb50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100014d3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x63cb54` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 867 | `0x63cb54` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 868 | `0x63cb54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000770, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x63cb58` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fd5, 8)` | Load value from memory address |
| 870 | `0x63cb58` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 871 | `0x63cb58` | **PTRSUB** | `(unique, 0x10000780, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x63cb58` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x63cb58` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x63cb58` | **PTRSUB** | `(unique, 0x10000fd5, 8)` | `(unique, 0x10000790, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x63cb58` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000780, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x63cb58` | **PTRSUB** | `(unique, 0x10000fe5, 8)` | `(unique, 0x10000798, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 877 | `0x63cb58` | **PTRSUB** | `(unique, 0x100014e3, 8)` | `(unique, 0x10000fe5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 878 | `0x63cb58` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100014e3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x63cb5c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 880 | `0x63cb5c` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x63cb5c` | **PTRSUB** | `(unique, 0x10000ff5, 8)` | `(unique, 0x100007a8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 882 | `0x63cb5c` | **PTRSUB** | `(unique, 0x100014f3, 8)` | `(unique, 0x10000ff5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x63cb5c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100014f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 884 | `0x63cb60` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 885 | `0x63cb60` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 886 | `0x63cb60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 887 | `0x63cb60` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x63cb64` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 889 | `0x63cb64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x63cb68` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5000, 4), (const, 0xbd4ccccd, 4)` | Floating-point multiplication |
| 891 | `0x63cb6c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 892 | `0x63cb70` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 893 | `0x63cb74` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 894 | `0x63cb78` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x50a0, 4)` | Floating-point negation (unary minus) |
| 895 | `0x63cb7c` | **FLOAT_NEG** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4)` | Floating-point negation (unary minus) |
| 896 | `0x63cb80` | **FLOAT_NEG** | `(register, 0x50a0, 4)` | `(register, 0x5200, 4)` | Floating-point negation (unary minus) |
| 897 | `0x63cb88` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10001e85, 8), (VARIABLE, 0x0, 12), (VA...` | Direct function call |
| 898 | `0x63cb88` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 899 | `0x63cb88` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 900 | `0x63cb88` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 901 | `0x63cb88` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 902 | `0x63cb88` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x63cb88` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x63cb88` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x63cb88` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x63cb88` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x63cb88` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x63cb88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x63cb88` | **PTRSUB** | `(unique, 0x10001e85, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 910 | `0x63cb90` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10001005, 8)` | Load value from memory address |
| 911 | `0x63cb90` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 912 | `0x63cb90` | **PTRSUB** | `(unique, 0x100007d0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x63cb90` | **PTRSUB** | `(unique, 0x100007e0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x63cb90` | **PTRSUB** | `(unique, 0x100007e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 915 | `0x63cb90` | **PTRSUB** | `(unique, 0x10001005, 8)` | `(unique, 0x100007e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 916 | `0x63cb90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007d0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x63cb90` | **PTRSUB** | `(unique, 0x10001015, 8)` | `(unique, 0x100007e8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 918 | `0x63cb90` | **PTRSUB** | `(unique, 0x10001503, 8)` | `(unique, 0x10001015, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x63cb90` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001503, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x63cb94` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 921 | `0x63cb94` | **PTRSUB** | `(unique, 0x100007f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 922 | `0x63cb94` | **PTRSUB** | `(unique, 0x10001025, 8)` | `(unique, 0x100007f8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x63cb94` | **PTRSUB** | `(unique, 0x10001513, 8)` | `(unique, 0x10001025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 924 | `0x63cb94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001513, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 925 | `0x63cba4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 926 | `0x63cbac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 927 | `0x63cbac` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 928 | `0x63cbb0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 929 | `0x63cbb0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 930 | `0x63cbb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0xbe4ccccd, 4)` | Floating-point multiplication |
| 931 | `0x63cbb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 932 | `0x63cbbc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (register, 0x5000, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 933 | `0x63cbbc` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x63cbbc` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x63cbbc` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x63cbbc` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x63cbbc` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x63cbbc` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x63cbbc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x63cbc0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 941 | `0x63cbc4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 942 | `0x63cbc8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 943 | `0x63cbcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001035, 8), (register, 0x5020, 4)` | Store value to memory address |
| 944 | `0x63cbcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5040, 4)` | Store value to memory address |
| 945 | `0x63cbcc` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x63cbcc` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x63cbcc` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x63cbcc` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x63cbcc` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x63cbcc` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x63cbcc` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x63cbcc` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x63cbcc` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x63cbcc` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x63cbcc` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x63cbcc` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x63cbcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x63cbcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x63cbcc` | **PTRSUB** | `(unique, 0x10000808, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x63cbcc` | **PTRSUB** | `(unique, 0x10000818, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x63cbcc` | **PTRSUB** | `(unique, 0x10000820, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x63cbcc` | **PTRSUB** | `(unique, 0x10001035, 8)` | `(unique, 0x10000818, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x63cbcc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000808, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x63cbcc` | **PTRSUB** | `(unique, 0x10001045, 8)` | `(unique, 0x10000820, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x63cbcc` | **PTRSUB** | `(unique, 0x10001523, 8)` | `(unique, 0x10001045, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x63cbcc` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10001523, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x63cbd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 968 | `0x63cbd0` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x63cbd0` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x63cbd0` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x63cbd0` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x63cbd0` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x63cbd0` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x63cbd0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x63cbd0` | **PTRSUB** | `(unique, 0x10000830, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x63cbd0` | **PTRSUB** | `(unique, 0x10001055, 8)` | `(unique, 0x10000830, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x63cbd0` | **PTRSUB** | `(unique, 0x10001533, 8)` | `(unique, 0x10001055, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x63cbd0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001533, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x63cbd4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 980 | `0x63cbd4` | **PTRSUB** | `(unique, 0x10000840, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x63cbd4` | **PTRSUB** | `(unique, 0x10001065, 8)` | `(unique, 0x10000840, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x63cbd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001065, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 983 | `0x63cbd8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x40a8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 984 | `0x63cbd8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 985 | `0x63cbd8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 986 | `0x63cbd8` | **CBRANCH** | `` | `(ram, 0x63cbf8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 987 | `0x63cbd8` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 988 | `0x63cbdc` | **INT_OR** | `(unique, 0x10001e9d, 8)` | `(unique, 0x10001e95, 8), (const, 0x20, 8)` | Bitwise OR |
| 989 | `0x63cbdc` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x63cbdc` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x63cbdc` | **MULTIEQUAL** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (ram, 0x986270, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x63cbdc` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x63cbdc` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x63cbdc` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x63cbdc` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x63cbdc` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x63cbdc` | **CAST** | `(unique, 0x10001e95, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 998 | `0x63cbdc` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x10001e9d, 8)` | Type cast without changing bit representation |
| 999 | `0x63cbe0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 1000 | `0x63cbe0` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x63cbe0` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x63cbe0` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x63cbe0` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x63cbe0` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x63cbe0` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x63cbe0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x63cbe0` | **PTRSUB** | `(unique, 0x10000850, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x63cbe0` | **PTRSUB** | `(unique, 0x10001075, 8)` | `(unique, 0x10000850, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x63cbe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001075, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x63cbe4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001ea5, 8)` | Load value from memory address |
| 1011 | `0x63cbe4` | **PTRSUB** | `(unique, 0x10000860, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x63cbe4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000860, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x63cbe4` | **CAST** | `(unique, 0x10001ea5, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1014 | `0x63cbf0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1015 | `0x63cbf0` | **PTRSUB** | `(unique, 0x10000870, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1016 | `0x63cbf0` | **PTRSUB** | `(unique, 0x1000108d, 8)` | `(unique, 0x10000870, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x63cbf0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000108d, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1018 | `0x63cbf4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x40a8, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 1019 | `0x63cbf4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 1020 | `0x63cbf4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1021 | `0x63cbf4` | **CBRANCH** | `` | `(ram, 0x63cbdc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1022 | `0x63cbf4` | **SUBPIECE** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1023 | `0x63cbf8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001e8d, 8)` | Load value from memory address |
| 1024 | `0x63cbf8` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x63cbf8` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x63cbf8` | **MULTIEQUAL** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (ram, 0x986270, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x63cbf8` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x63cbf8` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x63cbf8` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x63cbf8` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x63cbf8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x63cbf8` | **PTRSUB** | `(unique, 0x10000880, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1033 | `0x63cbf8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000880, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1034 | `0x63cbf8` | **CAST** | `(unique, 0x10001e8d, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1035 | `0x63cbfc` | **INT_EQUAL** | `(unique, 0x10000c38, 1)` | `(unique, 0x10000c53, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1036 | `0x63cbfc` | **CBRANCH** | `` | `(ram, 0x63cdf0, 1), (unique, 0x10000c38, 1)` | Conditional branch based on boolean condition |
| 1037 | `0x63cbfc` | **INT_RIGHT** | `(unique, 0x10000c54, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1038 | `0x63cbfc` | **INT_AND** | `(unique, 0x10000c53, 1)` | `(unique, 0x10000c54, 1), (const, 0x1, 1)` | Bitwise AND |
| 1039 | `0x63cbfc` | **MULTIEQUAL** | `(unique, 0x10000c39, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x63cbfc` | **MULTIEQUAL** | `(unique, 0x10000c41, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x63cbfc` | **MULTIEQUAL** | `(unique, 0x10000c43, 2)` | `(ram, 0x986270, 2), (ram, 0x986270, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x63cbfc` | **MULTIEQUAL** | `(unique, 0x10000c45, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x63cbfc` | **MULTIEQUAL** | `(unique, 0x10000c47, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x63cbfc` | **MULTIEQUAL** | `(unique, 0x10000c49, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x63cbfc` | **MULTIEQUAL** | `(unique, 0x10000c4b, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x63cbfc` | **MULTIEQUAL** | `(unique, 0x10000c4d, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x63cbfc` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x63cc04` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1049 | `0x63cc04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1bc, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x63cc10` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0xc47a0000, 4)` | Floating-point less-than-or-equal |
| 1051 | `0x63cc10` | **CBRANCH** | `` | `(ram, 0x63cdf0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1052 | `0x63cc14` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1053 | `0x63cc14` | **PTRSUB** | `(unique, 0x10000898, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1054 | `0x63cc14` | **PTRSUB** | `(unique, 0x100010a5, 8)` | `(unique, 0x10000898, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1055 | `0x63cc14` | **PTRSUB** | `(unique, 0x1000155b, 8)` | `(unique, 0x100010a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1056 | `0x63cc14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000155b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x63cc18` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1058 | `0x63cc18` | **CBRANCH** | `` | `(ram, 0x63cc3c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1059 | `0x63cc1c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1060 | `0x63cc1c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1061 | `0x63cc1c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1062 | `0x63cc1c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1063 | `0x63cc20` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 1064 | `0x63cc24` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 1065 | `0x63cc24` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(unique, 0x10000c41, 2), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x63cc24` | **INDIRECT** | `(ram, 0x986270, 2)` | `(unique, 0x10000c43, 2), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x63cc24` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(unique, 0x10000c45, 2), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x63cc24` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(unique, 0x10000c47, 2), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x63cc24` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(unique, 0x10000c49, 2), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x63cc24` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(unique, 0x10000c4b, 2), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x63cc24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000c4d, 4), (const, 0x436, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x63cc28` | **BRANCH** | `` | `(ram, 0x63cc40, 1)` | Unconditional jump to target address |
| 1073 | `0x63cc30` | **CALL** | `` | `(ram, 0x32e360, 8), (unique, 0x10001df9, 8)` | Direct function call |
| 1074 | `0x63cc30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 12)` | `(stack, 0xffffffffffffff90, 12), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x63cc30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 12)` | `(stack, 0xffffffffffffffa0, 12), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x63cc30` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x63cc30` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x63cc30` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x63cc30` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x63cc30` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x63cc30` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x63cc30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x61b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x63cc30` | **PTRSUB** | `(unique, 0x10001df9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1084 | `0x63cc34` | **CBRANCH** | `` | `(ram, 0x63c9d0, 1), (unique, 0x10000242, 1)` | Conditional branch based on boolean condition |
| 1085 | `0x63cc34` | **MULTIEQUAL** | `(unique, 0x10000c10, 12)` | `(stack, 0xffffffffffffff90, 12), (stack, 0xffffffffffffff90, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x63cc34` | **MULTIEQUAL** | `(unique, 0x10000c1c, 12)` | `(stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12)` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x63cc34` | **MULTIEQUAL** | `(unique, 0x10000c28, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x63cc34` | **MULTIEQUAL** | `(unique, 0x10000c2a, 2)` | `(ram, 0x986270, 2), (ram, 0x986270, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x63cc34` | **MULTIEQUAL** | `(unique, 0x10000c2c, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x63cc34` | **MULTIEQUAL** | `(unique, 0x10000c2e, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x63cc34` | **MULTIEQUAL** | `(unique, 0x10000c30, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x63cc34` | **MULTIEQUAL** | `(unique, 0x10000c32, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x63cc34` | **MULTIEQUAL** | `(unique, 0x10000c34, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x63cc3c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1095 | `0x63cc3c` | **PTRSUB** | `(unique, 0x100008b8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1096 | `0x63cc3c` | **PTRSUB** | `(unique, 0x100010b5, 8)` | `(unique, 0x100008b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x63cc3c` | **PTRSUB** | `(unique, 0x1000156b, 8)` | `(unique, 0x100010b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1098 | `0x63cc3c` | **PTRSUB** | `(unique, 0x100017d3, 8)` | `(unique, 0x1000156b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x63cc3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100017d3, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1100 | `0x63cc40` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x63cc40` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (unique, 0x10000c41, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x63cc40` | **MULTIEQUAL** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (unique, 0x10000c43, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x63cc40` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (unique, 0x10000c45, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x63cc40` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (unique, 0x10000c47, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x63cc40` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (unique, 0x10000c49, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x63cc40` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (unique, 0x10000c4b, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x63cc40` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x10000c4d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x63cc48` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 1109 | `0x63cc50` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1110 | `0x63cc50` | **CBRANCH** | `` | `(ram, 0x63cc60, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1111 | `0x63cc58` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 1112 | `0x63cc5c` | **BRANCH** | `` | `(ram, 0x63cc7c, 1)` | Unconditional jump to target address |
| 1113 | `0x63cc68` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0xc0490fdb, 4)` | Floating-point addition |
| 1114 | `0x63cc6c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1115 | `0x63cc70` | **CBRANCH** | `` | `(ram, 0x63cc80, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1116 | `0x63cc78` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 1117 | `0x63cc7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1118 | `0x63cc7c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1119 | `0x63cc80` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1120 | `0x63cc88` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1121 | `0x63cc8c` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 1122 | `0x63cc94` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f060a92, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1123 | `0x63cc94` | **CBRANCH** | `` | `(ram, 0x63cca4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1124 | `0x63cc98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1125 | `0x63cc98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x63cc9c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10001ead, 4), (const, 0x8000, 4)` | Bitwise OR |
| 1127 | `0x63cc9c` | **CAST** | `(unique, 0x10001ead, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1128 | `0x63cca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001eb1, 4)` | Store value to memory address |
| 1129 | `0x63cca0` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x63cca0` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x63cca0` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x63cca0` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x63cca0` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x63cca0` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x63cca0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x486, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x63cca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x63cca0` | **CAST** | `(unique, 0x10001eb1, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 1138 | `0x63cca4` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1139 | `0x63cca4` | **MULTIEQUAL** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (ram, 0x986270, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1140 | `0x63cca4` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1141 | `0x63cca4` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x63cca4` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1143 | `0x63cca4` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1144 | `0x63cca4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1145 | `0x63cca8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 1146 | `0x63ccb0` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1147 | `0x63ccb0` | **CBRANCH** | `` | `(ram, 0x63ccd0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1148 | `0x63ccb0` | **COPY** | `(unique, 0x10001d78, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1149 | `0x63ccb8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xbe99999a, 4)` | Direct copy/assignment of a value |
| 1150 | `0x63ccbc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xbe99999a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1151 | `0x63ccc0` | **CBRANCH** | `` | `(ram, 0x63ccf8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1152 | `0x63ccc0` | **COPY** | `(unique, 0x10001d68, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1153 | `0x63cccc` | **CBRANCH** | `` | `(ram, 0x63ccec, 1), (unique, 0x1000022c, 1)` | Conditional branch based on boolean condition |
| 1154 | `0x63cccc` | **FLOAT_LESS** | `(unique, 0x1000022c, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1155 | `0x63cccc` | **COPY** | `(unique, 0x10001d7c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1156 | `0x63ccd0` | **MULTIEQUAL** | `(unique, 0x10001d80, 4)` | `(unique, 0x10001d78, 4), (unique, 0x10001d7c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x63ccd0` | **COPY** | `(register, 0x5100, 4)` | `(unique, 0x10001d80, 4)` | Direct copy/assignment of a value |
| 1158 | `0x63ccd8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1159 | `0x63ccd8` | **PTRSUB** | `(unique, 0x100008d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1160 | `0x63ccd8` | **PTRSUB** | `(unique, 0x100010c5, 8)` | `(unique, 0x100008d8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x63ccd8` | **PTRSUB** | `(unique, 0x1000157b, 8)` | `(unique, 0x100010c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x63ccd8` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000157b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x63cce0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3ca3d70a, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1164 | `0x63cce4` | **CBRANCH** | `` | `(ram, 0x63cd10, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1165 | `0x63cce4` | **COPY** | `(unique, 0x10001d74, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1166 | `0x63ccec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x63ccec` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1168 | `0x63ccf4` | **CBRANCH** | `` | `(ram, 0x63cd30, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1169 | `0x63ccf4` | **COPY** | `(unique, 0x10001d6c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1170 | `0x63ccf8` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10001d68, 4), (unique, 0x10001d6c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x63cd00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1172 | `0x63cd00` | **PTRSUB** | `(unique, 0x100008e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1173 | `0x63cd00` | **PTRSUB** | `(unique, 0x100010d5, 8)` | `(unique, 0x100008e8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1174 | `0x63cd00` | **PTRSUB** | `(unique, 0x1000158b, 8)` | `(unique, 0x100010d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1175 | `0x63cd00` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000158b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x63cd0c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xbca3d70a, 4)` | Floating-point less-than-or-equal |
| 1177 | `0x63cd0c` | **CBRANCH** | `` | `(ram, 0x63cd30, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1178 | `0x63cd10` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10001d74, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x63cd10` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x63cd10` | **PTRSUB** | `(unique, 0x100008f8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x63cd10` | **PTRSUB** | `(unique, 0x100010e5, 8)` | `(unique, 0x100008f8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x63cd10` | **PTRSUB** | `(unique, 0x1000159b, 8)` | `(unique, 0x100010e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x63cd10` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x1000159b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x63cd20` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (const, 0x3b03126f, 4)` | Floating-point multiplication |
| 1185 | `0x63cd28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1186 | `0x63cd28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1187 | `0x63cd2c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1188 | `0x63cd2c` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x63cd2c` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x63cd2c` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x63cd2c` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x63cd2c` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x63cd2c` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x63cd2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x63cd30` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10001d6c, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x63cd30` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1197 | `0x63cd30` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x63cd30` | **MULTIEQUAL** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x63cd30` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x63cd30` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x63cd30` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x63cd30` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x63cd30` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x63cd34` | **CBRANCH** | `` | `(ram, 0x63cd54, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1205 | `0x63cd38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1206 | `0x63cd38` | **PTRSUB** | `(unique, 0x10000908, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x63cd38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000908, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1208 | `0x63cd3c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000204, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1209 | `0x63cd3c` | **CBRANCH** | `` | `(ram, 0x63cd54, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1210 | `0x63cd3c` | **INT_RIGHT** | `(unique, 0x10000203, 1)` | `(unique, 0x10001eb5, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 1211 | `0x63cd3c` | **INT_AND** | `(unique, 0x10000204, 1)` | `(unique, 0x10000203, 1), (const, 0x1, 1)` | Bitwise AND |
| 1212 | `0x63cd3c` | **CAST** | `(unique, 0x10001eb5, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1213 | `0x63cd4c` | **CALL** | `` | `(ram, 0x32c4f0, 8), (unique, 0x10000298, 8), (unique, 0x10001eb6, 8)` | Direct function call |
| 1214 | `0x63cd4c` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x63cd4c` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x63cd4c` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x63cd4c` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x63cd4c` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x63cd4c` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x63cd4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x548, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x63cd4c` | **PTRSUB** | `(unique, 0x10000298, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x63cd4c` | **PTRSUB** | `(unique, 0x10001eb6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1223 | `0x63cd50` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1224 | `0x63cd50` | **PTRSUB** | `(unique, 0x10000918, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x63cd50` | **PTRSUB** | `(unique, 0x100010fd, 8)` | `(unique, 0x10000918, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1226 | `0x63cd50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100010fd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x63cd54` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10000c39, 8), (unique, 0x10000c39, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x63cd54` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x63cd54` | **MULTIEQUAL** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x63cd54` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x63cd54` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x63cd54` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1233 | `0x63cd54` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x63cd54` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x63cd5c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5100, 4)` | Floating-point absolute value |
| 1236 | `0x63cd60` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 1237 | `0x63cd64` | **CBRANCH** | `` | `(ram, 0x63cdf0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1238 | `0x63cd68` | **INT_AND** | `(register, 0x4040, 8)` | `(unique, 0x10001ebe, 8), (const, 0x40014, 8)` | Bitwise AND |
| 1239 | `0x63cd68` | **CAST** | `(unique, 0x10001ebe, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 1240 | `0x63cd6c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1241 | `0x63cd6c` | **CBRANCH** | `` | `(ram, 0x63cdf0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1242 | `0x63cd70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1243 | `0x63cd70` | **PTRSUB** | `(unique, 0x10000928, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 1244 | `0x63cd70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000928, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1245 | `0x63cd74` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000206, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1246 | `0x63cd74` | **CBRANCH** | `` | `(ram, 0x63cd88, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1247 | `0x63cd74` | **INT_RIGHT** | `(unique, 0x10000205, 1)` | `(unique, 0x10001ec6, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 1248 | `0x63cd74` | **INT_AND** | `(unique, 0x10000206, 1)` | `(unique, 0x10000205, 1), (const, 0x1, 1)` | Bitwise AND |
| 1249 | `0x63cd74` | **CAST** | `(unique, 0x10001ec6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1250 | `0x63cd78` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1251 | `0x63cd78` | **PTRSUB** | `(unique, 0x10000938, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x63cd78` | **PTRSUB** | `(unique, 0x10001115, 8)` | `(unique, 0x10000938, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x63cd78` | **PTRSUB** | `(unique, 0x100015b3, 8)` | `(unique, 0x10001115, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1254 | `0x63cd78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1255 | `0x63cd7c` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 1256 | `0x63cd80` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 1257 | `0x63cd84` | **CBRANCH** | `` | `(ram, 0x63cdf0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1258 | `0x63cd88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001803, 8)` | Load value from memory address |
| 1259 | `0x63cd88` | **PTRSUB** | `(unique, 0x10000948, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1260 | `0x63cd88` | **PTRSUB** | `(unique, 0x10001125, 8)` | `(unique, 0x10000948, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1261 | `0x63cd88` | **PTRSUB** | `(unique, 0x100015c3, 8)` | `(unique, 0x10001125, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x63cd88` | **PTRSUB** | `(unique, 0x10001803, 8)` | `(unique, 0x100015c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1263 | `0x63cd94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1264 | `0x63cd94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1265 | `0x63cd98` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8)` | Indirect (virtual/computed) function call |
| 1266 | `0x63cd98` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x63cd98` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x63cd98` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x63cd98` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x63cd98` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x63cd98` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x63cd98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x591, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x63cd9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000112d, 8), (const, 0x0, 4)` | Store value to memory address |
| 1274 | `0x63cd9c` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x63cd9c` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x63cd9c` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x63cd9c` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x63cd9c` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x63cd9c` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x63cd9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x594, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x63cd9c` | **PTRSUB** | `(unique, 0x10000950, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1282 | `0x63cd9c` | **PTRSUB** | `(unique, 0x10000960, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1283 | `0x63cd9c` | **PTRSUB** | `(unique, 0x1000112d, 8)` | `(unique, 0x10000960, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x63cd9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000950, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1285 | `0x63cda0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bd0, 8), (const, 0x0, 4)` | Store value to memory address |
| 1286 | `0x63cda0` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x63cda0` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x63cda0` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x63cda0` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x63cda0` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x63cda0` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x63cda0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x598, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x63cda0` | **PTRSUB** | `(unique, 0x10001bb8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1294 | `0x63cda0` | **PTRSUB** | `(unique, 0x10001bc0, 8)` | `(unique, 0x10001bb8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1295 | `0x63cda0` | **PTRSUB** | `(unique, 0x10001bc8, 8)` | `(unique, 0x10001bc0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x63cda0` | **PTRSUB** | `(unique, 0x10001bd0, 8)` | `(unique, 0x10001bc8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1297 | `0x63cda0` | **PTRSUB** | `(unique, 0x10001bd8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1298 | `0x63cda0` | **PTRSUB** | `(unique, 0x10001be0, 8)` | `(unique, 0x10001bd8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1299 | `0x63cda0` | **PTRSUB** | `(unique, 0x10001be8, 8)` | `(unique, 0x10001be0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1300 | `0x63cda0` | **PTRSUB** | `(unique, 0x10001bf0, 8)` | `(unique, 0x10001be8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1301 | `0x63cda0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bf0, 8), (const, 0x0, 4)` | Store value to memory address |
| 1302 | `0x63cda4` | **PTRSUB** | `(unique, 0x10001c38, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1303 | `0x63cda4` | **PTRSUB** | `(unique, 0x10001c40, 8)` | `(unique, 0x10001c38, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1304 | `0x63cda4` | **PTRSUB** | `(unique, 0x10001c48, 8)` | `(unique, 0x10001c40, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1305 | `0x63cda4` | **PTRSUB** | `(unique, 0x10001c50, 8)` | `(unique, 0x10001c48, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1306 | `0x63cda4` | **PTRSUB** | `(unique, 0x10001c58, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1307 | `0x63cda4` | **PTRSUB** | `(unique, 0x10001c60, 8)` | `(unique, 0x10001c58, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x63cda4` | **PTRSUB** | `(unique, 0x10001c68, 8)` | `(unique, 0x10001c60, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x63cda4` | **PTRSUB** | `(unique, 0x10001c70, 8)` | `(unique, 0x10001c68, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1310 | `0x63cda4` | **LOAD** | `(unique, 0x10001c78, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c50, 8)` | Load value from memory address |
| 1311 | `0x63cda4` | **LOAD** | `(unique, 0x10001c7c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001c70, 8)` | Load value from memory address |
| 1312 | `0x63cda8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1313 | `0x63cda8` | **PTRSUB** | `(unique, 0x10000990, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1314 | `0x63cda8` | **PTRSUB** | `(unique, 0x10001155, 8)` | `(unique, 0x10000990, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1315 | `0x63cda8` | **PTRSUB** | `(unique, 0x100015db, 8)` | `(unique, 0x10001155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1316 | `0x63cda8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015db, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1317 | `0x63cdac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1318 | `0x63cdac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x63cdb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001165, 8), (const, 0x0, 4)` | Store value to memory address |
| 1320 | `0x63cdb0` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x63cdb0` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x63cdb0` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x63cdb0` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x63cdb0` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x63cdb0` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x63cdb0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x63cdb0` | **PTRSUB** | `(unique, 0x100009a8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1328 | `0x63cdb0` | **PTRSUB** | `(unique, 0x100009b8, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1329 | `0x63cdb0` | **PTRSUB** | `(unique, 0x10001165, 8)` | `(unique, 0x100009b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1330 | `0x63cdb0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009a8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1331 | `0x63cdb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c10, 8), (const, 0x0, 4)` | Store value to memory address |
| 1332 | `0x63cdb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c98, 8), (unique, 0x10001c78, 4)` | Store value to memory address |
| 1333 | `0x63cdb4` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x63cdb4` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x63cdb4` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x63cdb4` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x63cdb4` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x63cdb4` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x63cdb4` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x63cdb4` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x63cdb4` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x63cdb4` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x63cdb4` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x63cdb4` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x63cdb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x63cdb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x63cdb4` | **PTRSUB** | `(unique, 0x10001bf8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1348 | `0x63cdb4` | **PTRSUB** | `(unique, 0x10001c00, 8)` | `(unique, 0x10001bf8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1349 | `0x63cdb4` | **PTRSUB** | `(unique, 0x10001c08, 8)` | `(unique, 0x10001c00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1350 | `0x63cdb4` | **PTRSUB** | `(unique, 0x10001c10, 8)` | `(unique, 0x10001c08, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1351 | `0x63cdb4` | **PTRSUB** | `(unique, 0x10001c18, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x63cdb4` | **PTRSUB** | `(unique, 0x10001c20, 8)` | `(unique, 0x10001c18, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x63cdb4` | **PTRSUB** | `(unique, 0x10001c28, 8)` | `(unique, 0x10001c20, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x63cdb4` | **PTRSUB** | `(unique, 0x10001c30, 8)` | `(unique, 0x10001c28, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x63cdb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c30, 8), (const, 0x0, 4)` | Store value to memory address |
| 1356 | `0x63cdb4` | **PTRSUB** | `(unique, 0x10001c80, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1357 | `0x63cdb4` | **PTRSUB** | `(unique, 0x10001c88, 8)` | `(unique, 0x10001c80, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x63cdb4` | **PTRSUB** | `(unique, 0x10001c90, 8)` | `(unique, 0x10001c88, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x63cdb4` | **PTRSUB** | `(unique, 0x10001c98, 8)` | `(unique, 0x10001c90, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1360 | `0x63cdb4` | **PTRSUB** | `(unique, 0x10001ca0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x63cdb4` | **PTRSUB** | `(unique, 0x10001ca8, 8)` | `(unique, 0x10001ca0, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 1362 | `0x63cdb4` | **PTRSUB** | `(unique, 0x10001cb0, 8)` | `(unique, 0x10001ca8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1363 | `0x63cdb4` | **PTRSUB** | `(unique, 0x10001cb8, 8)` | `(unique, 0x10001cb0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x63cdb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cb8, 8), (unique, 0x10001c7c, 4)` | Store value to memory address |
| 1365 | `0x63cdb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 1366 | `0x63cdb8` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x63cdb8` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x63cdb8` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x63cdb8` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x63cdb8` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x63cdb8` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x63cdb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x63cdb8` | **PTRSUB** | `(unique, 0x100009e8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1374 | `0x63cdb8` | **PTRSUB** | `(unique, 0x1000118d, 8)` | `(unique, 0x100009e8, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x63cdb8` | **PTRSUB** | `(unique, 0x100015fb, 8)` | `(unique, 0x1000118d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1376 | `0x63cdb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100015fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1377 | `0x63cdbc` | **PTRSUB** | `(unique, 0x10001cc0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x63cdbc` | **PTRSUB** | `(unique, 0x10001cc8, 8)` | `(unique, 0x10001cc0, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1379 | `0x63cdbc` | **PTRSUB** | `(unique, 0x10001cd0, 8)` | `(unique, 0x10001cc8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x63cdbc` | **PTRSUB** | `(unique, 0x10001cd8, 8)` | `(unique, 0x10001cd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1381 | `0x63cdbc` | **PTRSUB** | `(unique, 0x10001ce0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1382 | `0x63cdbc` | **PTRSUB** | `(unique, 0x10001ce8, 8)` | `(unique, 0x10001ce0, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1383 | `0x63cdbc` | **PTRSUB** | `(unique, 0x10001cf0, 8)` | `(unique, 0x10001ce8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1384 | `0x63cdbc` | **PTRSUB** | `(unique, 0x10001cf8, 8)` | `(unique, 0x10001cf0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1385 | `0x63cdbc` | **LOAD** | `(unique, 0x10001d00, 4)` | `(const, 0x1b1, 4), (unique, 0x10001cd8, 8)` | Load value from memory address |
| 1386 | `0x63cdbc` | **LOAD** | `(unique, 0x10001d04, 4)` | `(const, 0x1b1, 4), (unique, 0x10001cf8, 8)` | Load value from memory address |
| 1387 | `0x63cdc0` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x10001ec7, 4)` | Bitwise NOT (one's complement) |
| 1388 | `0x63cdc0` | **CAST** | `(unique, 0x10001ec7, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1389 | `0x63cdc4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xc000, 4)` | Bitwise AND |
| 1390 | `0x63cdc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1391 | `0x63cdc8` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x63cdc8` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x63cdc8` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x63cdc8` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x63cdc8` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x63cdc8` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x63cdc8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x63cdc8` | **PTRSUB** | `(unique, 0x10000a10, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x63cdc8` | **PTRSUB** | `(unique, 0x100011a5, 8)` | `(unique, 0x10000a10, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x63cdc8` | **PTRSUB** | `(unique, 0x1000160b, 8)` | `(unique, 0x100011a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1401 | `0x63cdc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000160b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x63cdcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d20, 8), (unique, 0x10001d00, 4)` | Store value to memory address |
| 1403 | `0x63cdcc` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x63cdcc` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x63cdcc` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x63cdcc` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x63cdcc` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x63cdcc` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x63cdcc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x63cdcc` | **PTRSUB** | `(unique, 0x10001d08, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1411 | `0x63cdcc` | **PTRSUB** | `(unique, 0x10001d10, 8)` | `(unique, 0x10001d08, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1412 | `0x63cdcc` | **PTRSUB** | `(unique, 0x10001d18, 8)` | `(unique, 0x10001d10, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1413 | `0x63cdcc` | **PTRSUB** | `(unique, 0x10001d20, 8)` | `(unique, 0x10001d18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x63cdcc` | **PTRSUB** | `(unique, 0x10001d28, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x63cdcc` | **PTRSUB** | `(unique, 0x10001d30, 8)` | `(unique, 0x10001d28, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x63cdcc` | **PTRSUB** | `(unique, 0x10001d38, 8)` | `(unique, 0x10001d30, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1417 | `0x63cdcc` | **PTRSUB** | `(unique, 0x10001d40, 8)` | `(unique, 0x10001d38, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1418 | `0x63cdcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d40, 8), (unique, 0x10001d04, 4)` | Store value to memory address |
| 1419 | `0x63cdd0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1420 | `0x63cdd0` | **CBRANCH** | `` | `(ram, 0x63cdf0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1421 | `0x63cdd4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1422 | `0x63cdd4` | **PTRSUB** | `(unique, 0x10000a38, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1423 | `0x63cdd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a38, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x63cdd8` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10001ecb, 4), (const, 0xffff7fff, 4)` | Bitwise AND |
| 1425 | `0x63cdd8` | **CAST** | `(unique, 0x10001ecb, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1426 | `0x63cde0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001ecf, 4)` | Store value to memory address |
| 1427 | `0x63cde0` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x63cde0` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x63cde0` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x63cde0` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x63cde0` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x63cde0` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x63cde0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x63cde0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x63cde0` | **CAST** | `(unique, 0x10001ecf, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 1436 | `0x63cde4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10001ed3, 4), (const, 0xc, 4)` | Bitwise OR |
| 1437 | `0x63cde4` | **CAST** | `(unique, 0x10001ed3, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 1438 | `0x63cde8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001ed7, 4)` | Store value to memory address |
| 1439 | `0x63cde8` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x63cde8` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x63cde8` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x63cde8` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x63cde8` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x63cde8` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x63cde8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x63cde8` | **PTRSUB** | `(unique, 0x10000a50, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1447 | `0x63cde8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a50, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 1448 | `0x63cde8` | **CAST** | `(unique, 0x10001ed7, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 1449 | `0x63cdec` | **CALL** | `` | `(ram, 0x63f3f0, 8), (register, 0x4000, 8)` | Direct function call |
| 1450 | `0x63cdec` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x63cdec` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x63cdec` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x63cdec` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x63cdec` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x63cdec` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x63cdec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x63cdf0` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x63cdf0` | **MULTIEQUAL** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x63cdf0` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x63cdf0` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x63cdf0` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x63cdf0` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x63cdf0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x63ce0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1465 | `0x63ce0c` | **COPY** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2)` | Direct copy/assignment of a value |
| 1466 | `0x63ce0c` | **COPY** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2)` | Direct copy/assignment of a value |
| 1467 | `0x63ce0c` | **COPY** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2)` | Direct copy/assignment of a value |
| 1468 | `0x63ce0c` | **COPY** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2)` | Direct copy/assignment of a value |
| 1469 | `0x63ce0c` | **COPY** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2)` | Direct copy/assignment of a value |
| 1470 | `0x63ce0c` | **COPY** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2)` | Direct copy/assignment of a value |
| 1471 | `0x63ce0c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1472 | `0x63ce0c` | **COPY** | `(ram, 0x98624a, 2)` | `(unique, 0x10000c41, 2)` | Direct copy/assignment of a value |
| 1473 | `0x63ce0c` | **COPY** | `(ram, 0x986270, 2)` | `(unique, 0x10000c43, 2)` | Direct copy/assignment of a value |
| 1474 | `0x63ce0c` | **COPY** | `(ram, 0x9862d6, 2)` | `(unique, 0x10000c45, 2)` | Direct copy/assignment of a value |
| 1475 | `0x63ce0c` | **COPY** | `(ram, 0x9862d8, 2)` | `(unique, 0x10000c47, 2)` | Direct copy/assignment of a value |
| 1476 | `0x63ce0c` | **COPY** | `(ram, 0x9862e6, 2)` | `(unique, 0x10000c49, 2)` | Direct copy/assignment of a value |
| 1477 | `0x63ce0c` | **COPY** | `(ram, 0x9862f8, 2)` | `(unique, 0x10000c4b, 2)` | Direct copy/assignment of a value |
| 1478 | `0x63ce0c` | **COPY** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000c4d, 4)` | Direct copy/assignment of a value |
| 1479 | `0x63ce0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1480 | `0x63ce0c` | **COPY** | `(ram, 0x98624a, 2)` | `(unique, 0x10000c41, 2)` | Direct copy/assignment of a value |
| 1481 | `0x63ce0c` | **COPY** | `(ram, 0x986270, 2)` | `(unique, 0x10000c43, 2)` | Direct copy/assignment of a value |
| 1482 | `0x63ce0c` | **COPY** | `(ram, 0x9862d6, 2)` | `(unique, 0x10000c45, 2)` | Direct copy/assignment of a value |
| 1483 | `0x63ce0c` | **COPY** | `(ram, 0x9862d8, 2)` | `(unique, 0x10000c47, 2)` | Direct copy/assignment of a value |
| 1484 | `0x63ce0c` | **COPY** | `(ram, 0x9862e6, 2)` | `(unique, 0x10000c49, 2)` | Direct copy/assignment of a value |
| 1485 | `0x63ce0c` | **COPY** | `(ram, 0x9862f8, 2)` | `(unique, 0x10000c4b, 2)` | Direct copy/assignment of a value |
| 1486 | `0x63ce0c` | **COPY** | `(ram, 0xcdc580, 4)` | `(unique, 0x10000c4d, 4)` | Direct copy/assignment of a value |
| 1487 | `0x63ce0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1488 | `0x63ce0c` | **COPY** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2)` | Direct copy/assignment of a value |
| 1489 | `0x63ce0c` | **COPY** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2)` | Direct copy/assignment of a value |
| 1490 | `0x63ce0c` | **COPY** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2)` | Direct copy/assignment of a value |
| 1491 | `0x63ce0c` | **COPY** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2)` | Direct copy/assignment of a value |
| 1492 | `0x63ce0c` | **COPY** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2)` | Direct copy/assignment of a value |
| 1493 | `0x63ce0c` | **COPY** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2)` | Direct copy/assignment of a value |
| 1494 | `0x63ce0c` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1495 | `0x63ce0c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1496 | `0x63ce10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1497 | `0x63ce10` | **PTRSUB** | `(unique, 0x10000a60, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1498 | `0x63ce10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a60, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 1499 | `0x63ce14` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1500 | `0x63ce14` | **CBRANCH** | `` | `(ram, 0x63c874, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1501 | `0x63ce18` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1502 | `0x63ce18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4040, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1503 | `0x63ce1c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x212, 2)` | Integer equality comparison (==) |
| 1504 | `0x63ce20` | **CBRANCH** | `` | `(ram, 0x63ce2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1505 | `0x63ce24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x196, 2)` | Integer equality comparison (==) |
| 1506 | `0x63ce28` | **CBRANCH** | `` | `(ram, 0x63c874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1507 | `0x63ce30` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3224d0, 8), (unique, 0x10001d89, 8)` | Direct function call |
| 1508 | `0x63ce30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 12)` | `(stack, 0xffffffffffffff90, 12), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x63ce30` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 12)` | `(stack, 0xffffffffffffffa0, 12), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x63ce30` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x63ce30` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x63ce30` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x63ce30` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x63ce30` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x63ce30` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x63ce30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x643, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x63ce30` | **PTRSUB** | `(unique, 0x10001d89, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1518 | `0x63ce34` | **CBRANCH** | `` | `(ram, 0x63c874, 1), (unique, 0x1000027e, 1)` | Conditional branch based on boolean condition |
| 1519 | `0x63ce34` | **BOOL_NEGATE** | `(unique, 0x1000027e, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1520 | `0x63ce38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1521 | `0x63ce38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 1522 | `0x63ce3c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1523 | `0x63ce3c` | **CBRANCH** | `` | `(ram, 0x63ce68, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1524 | `0x63ce40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1525 | `0x63ce40` | **PTRSUB** | `(unique, 0x10000a80, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1526 | `0x63ce40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a80, 8), (const, 0x124, 8)` | Pointer subtraction or struct field offset access |
| 1527 | `0x63ce4c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40a00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1528 | `0x63ce4c` | **CBRANCH** | `` | `(ram, 0x63ce68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1529 | `0x63ce50` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1530 | `0x63ce50` | **PTRSUB** | `(unique, 0x10000a90, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x63ce50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a90, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 1532 | `0x63ce54` | **PTRSUB** | `(unique, 0x10000aa0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1533 | `0x63ce54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000aa0, 8), (const, 0x13c, 8)` | Pointer subtraction or struct field offset access |
| 1534 | `0x63ce58` | **PTRSUB** | `(unique, 0x10000ab0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x63ce58` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000ab0, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x63ce64` | **CALL** | `` | `(ram, 0x63cf40, 8), (register, 0x4000, 8), (register, 0x5000, 4), (un...` | Direct function call |
| 1537 | `0x63ce64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 12)` | `(stack, 0xffffffffffffff90, 12), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x63ce64` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 12)` | `(stack, 0xffffffffffffffa0, 12), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x63ce64` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x63ce64` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x63ce64` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x63ce64` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x63ce64` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x63ce64` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x63ce64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x67b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x63ce68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 12)` | `(stack, 0xffffffffffffff90, 12), (stack, 0xffffffffffffff90, 12), (st...` | SSA phi-node: merge values from multiple control-flow paths |
| 1547 | `0x63ce68` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 12)` | `(stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12), (st...` | SSA phi-node: merge values from multiple control-flow paths |
| 1548 | `0x63ce68` | **MULTIEQUAL** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1549 | `0x63ce68` | **MULTIEQUAL** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x63ce68` | **MULTIEQUAL** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x63ce68` | **MULTIEQUAL** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x63ce68` | **MULTIEQUAL** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x63ce68` | **MULTIEQUAL** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x63ce68` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x63ce6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1556 | `0x63ce6c` | **PTRSUB** | `(unique, 0x10000ac0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1557 | `0x63ce6c` | **PTRSUB** | `(unique, 0x100011f5, 8)` | `(unique, 0x10000ac0, 8), (const, 0x130, 8)` | Pointer subtraction or struct field offset access |
| 1558 | `0x63ce6c` | **PTRSUB** | `(unique, 0x1000161b, 8)` | `(unique, 0x100011f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1559 | `0x63ce6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000161b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1560 | `0x63ce78` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3e99999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1561 | `0x63ce78` | **CBRANCH** | `` | `(ram, 0x63c874, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1562 | `0x63ce7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1563 | `0x63ce7c` | **PTRSUB** | `(unique, 0x10000ad0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1564 | `0x63ce7c` | **PTRSUB** | `(unique, 0x10001205, 8)` | `(unique, 0x10000ad0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1565 | `0x63ce7c` | **PTRSUB** | `(unique, 0x1000162b, 8)` | `(unique, 0x10001205, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1566 | `0x63ce7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000162b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1567 | `0x63ce80` | **LOAD** | `(unique, 0x10001d91, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1568 | `0x63ce80` | **PTRSUB** | `(unique, 0x10000ae0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1569 | `0x63ce80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ae0, 8), (const, 0x128, 8)` | Pointer subtraction or struct field offset access |
| 1570 | `0x63ce80` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10001d91, 8)` | Type cast without changing bit representation |
| 1571 | `0x63ce84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1572 | `0x63ce84` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x63ce84` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x63ce84` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x63ce84` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x63ce84` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x63ce84` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x63ce84` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x69f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x63ce84` | **PTRSUB** | `(unique, 0x10000af0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1580 | `0x63ce84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000af0, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 1581 | `0x63ce88` | **PTRSUB** | `(unique, 0x10000b00, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1582 | `0x63ce88` | **PTRSUB** | `(unique, 0x10001225, 8)` | `(unique, 0x10000b00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1583 | `0x63ce88` | **PTRSUB** | `(unique, 0x1000163b, 8)` | `(unique, 0x10001225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1584 | `0x63ce88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000163b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x63ce8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x63ce90` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1587 | `0x63ce94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1588 | `0x63ce94` | **PTRSUB** | `(unique, 0x10000b18, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1589 | `0x63ce94` | **PTRSUB** | `(unique, 0x10001235, 8)` | `(unique, 0x10000b18, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1590 | `0x63ce94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001235, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1591 | `0x63ce98` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1592 | `0x63ce98` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001d58, 8), (unique, 0x10001d60, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x63ce98` | **COPY** | `(unique, 0x10001d58, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1594 | `0x63ce98` | **COPY** | `(unique, 0x10001d60, 8)` | `(unique, 0x10001d99, 8)` | Direct copy/assignment of a value |
| 1595 | `0x63ce98` | **CAST** | `(unique, 0x10001d99, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1596 | `0x63ce9c` | **PTRSUB** | `(unique, 0x10000b28, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1597 | `0x63ce9c` | **PTRSUB** | `(unique, 0x10001245, 8)` | `(unique, 0x10000b28, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1598 | `0x63ce9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001245, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x63cea0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000165b, 8)` | Load value from memory address |
| 1600 | `0x63cea0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1601 | `0x63cea0` | **PTRSUB** | `(unique, 0x10000b38, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1602 | `0x63cea0` | **PTRSUB** | `(unique, 0x10000b40, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1603 | `0x63cea0` | **PTRSUB** | `(unique, 0x10001255, 8)` | `(unique, 0x10000b38, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1604 | `0x63cea0` | **PTRSUB** | `(unique, 0x1000125d, 8)` | `(unique, 0x10000b40, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1605 | `0x63cea0` | **PTRSUB** | `(unique, 0x1000165b, 8)` | `(unique, 0x10001255, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1606 | `0x63cea0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000125d, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1607 | `0x63cea4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1608 | `0x63cea4` | **PTRSUB** | `(unique, 0x10000b50, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1609 | `0x63cea4` | **PTRSUB** | `(unique, 0x1000126d, 8)` | `(unique, 0x10000b50, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1610 | `0x63cea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000126d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1611 | `0x63cea8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1612 | `0x63ceac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1613 | `0x63ceb0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1614 | `0x63ceb0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001d48, 8), (unique, 0x10001d50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1615 | `0x63ceb0` | **COPY** | `(unique, 0x10001d48, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1616 | `0x63ceb0` | **COPY** | `(unique, 0x10001d50, 8)` | `(unique, 0x10001da1, 8)` | Direct copy/assignment of a value |
| 1617 | `0x63ceb0` | **CAST** | `(unique, 0x10001da1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1618 | `0x63ceb4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10001673, 8)` | Load value from memory address |
| 1619 | `0x63ceb4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1620 | `0x63ceb4` | **PTRSUB** | `(unique, 0x10000b68, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1621 | `0x63ceb4` | **PTRSUB** | `(unique, 0x10000b70, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1622 | `0x63ceb4` | **PTRSUB** | `(unique, 0x1000127d, 8)` | `(unique, 0x10000b68, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1623 | `0x63ceb4` | **PTRSUB** | `(unique, 0x10001285, 8)` | `(unique, 0x10000b70, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1624 | `0x63ceb4` | **PTRSUB** | `(unique, 0x10001673, 8)` | `(unique, 0x1000127d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1625 | `0x63ceb4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001285, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1626 | `0x63ceb8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1627 | `0x63ceb8` | **PTRSUB** | `(unique, 0x10000b80, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1628 | `0x63ceb8` | **PTRSUB** | `(unique, 0x10001295, 8)` | `(unique, 0x10000b80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1629 | `0x63ceb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001295, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1630 | `0x63cec0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1631 | `0x63cec4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1632 | `0x63cec8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1633 | `0x63cecc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x324de0, 8), (register, 0x40a0, 8), (VARIABLE, 0x0, 12)` | Direct function call |
| 1634 | `0x63cecc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1635 | `0x63cecc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1636 | `0x63cecc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1637 | `0x63cecc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1638 | `0x63cecc` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1639 | `0x63cecc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 12)` | `(stack, 0xffffffffffffff90, 12), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x63cecc` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 12)` | `(stack, 0xffffffffffffffa0, 12), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x63cecc` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x63cecc` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x63cecc` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x63cecc` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x63cecc` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x63cecc` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x63cecc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x70f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x63ced0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100012a5, 8)` | Load value from memory address |
| 1649 | `0x63ced0` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1650 | `0x63ced0` | **PTRSUB** | `(unique, 0x10000b90, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1651 | `0x63ced0` | **PTRSUB** | `(unique, 0x10000ba0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1652 | `0x63ced0` | **PTRSUB** | `(unique, 0x10000ba8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1653 | `0x63ced0` | **PTRSUB** | `(unique, 0x100012a5, 8)` | `(unique, 0x10000ba0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1654 | `0x63ced0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000b90, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1655 | `0x63ced0` | **PTRSUB** | `(unique, 0x100012b5, 8)` | `(unique, 0x10000ba8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1656 | `0x63ced0` | **PTRSUB** | `(unique, 0x1000168b, 8)` | `(unique, 0x100012b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1657 | `0x63ced0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000168b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1658 | `0x63ced4` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1659 | `0x63ced4` | **PTRSUB** | `(unique, 0x10000bb8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1660 | `0x63ced4` | **PTRSUB** | `(unique, 0x100012c5, 8)` | `(unique, 0x10000bb8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1661 | `0x63ced4` | **PTRSUB** | `(unique, 0x1000169b, 8)` | `(unique, 0x100012c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1662 | `0x63ced4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000169b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1663 | `0x63cedc` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 1664 | `0x63cee0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1665 | `0x63cee8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1666 | `0x63ceec` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 1667 | `0x63cef0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1668 | `0x63cef0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1669 | `0x63cef4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1670 | `0x63cef4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1671 | `0x63cef8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x38d1b717, 4)` | Floating-point less-than |
| 1672 | `0x63cefc` | **CBRANCH** | `` | `(ram, 0x63c874, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1673 | `0x63cf00` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100012d5, 8)` | Load value from memory address |
| 1674 | `0x63cf00` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1675 | `0x63cf00` | **PTRSUB** | `(unique, 0x10000bc8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1676 | `0x63cf00` | **PTRSUB** | `(unique, 0x10000bd8, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1677 | `0x63cf00` | **PTRSUB** | `(unique, 0x10000be0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1678 | `0x63cf00` | **PTRSUB** | `(unique, 0x100012d5, 8)` | `(unique, 0x10000bd8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1679 | `0x63cf00` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000bc8, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1680 | `0x63cf00` | **PTRSUB** | `(unique, 0x100012e5, 8)` | `(unique, 0x10000be0, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1681 | `0x63cf00` | **PTRSUB** | `(unique, 0x100016ab, 8)` | `(unique, 0x100012e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1682 | `0x63cf00` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100016ab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1683 | `0x63cf04` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1684 | `0x63cf04` | **PTRSUB** | `(unique, 0x10000bf0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1685 | `0x63cf04` | **PTRSUB** | `(unique, 0x100012f5, 8)` | `(unique, 0x10000bf0, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 1686 | `0x63cf04` | **PTRSUB** | `(unique, 0x100016bb, 8)` | `(unique, 0x100012f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1687 | `0x63cf04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100016bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1688 | `0x63cf08` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1689 | `0x63cf0c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1690 | `0x63cf0c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1691 | `0x63cf10` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1692 | `0x63cf10` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1693 | `0x63cf14` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x38d1b717, 4)` | Floating-point less-than |
| 1694 | `0x63cf18` | **CBRANCH** | `` | `(ram, 0x63c874, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1695 | `0x63cf2c` | **CALL** | `` | `(ram, 0x32f050, 8), (unique, 0x10001da9, 8), (unique, 0x10001db1, 8),...` | Direct function call |
| 1696 | `0x63cf2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 12)` | `(stack, 0xffffffffffffff90, 12), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x63cf2c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 12)` | `(stack, 0xffffffffffffffa0, 12), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x63cf2c` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x63cf2c` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x63cf2c` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x63cf2c` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x63cf2c` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x63cf2c` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x63cf2c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x77d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x63cf2c` | **PTRSUB** | `(unique, 0x10001da9, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1706 | `0x63cf2c` | **CAST** | `(unique, 0x10001db1, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 1707 | `0x63cf38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3e4ccccd, 4)` | Store value to memory address |
| 1708 | `0x63cf38` | **INDIRECT** | `(ram, 0x98624a, 2)` | `(ram, 0x98624a, 2), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x63cf38` | **INDIRECT** | `(ram, 0x986270, 2)` | `(ram, 0x986270, 2), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x63cf38` | **INDIRECT** | `(ram, 0x9862d6, 2)` | `(ram, 0x9862d6, 2), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x63cf38` | **INDIRECT** | `(ram, 0x9862d8, 2)` | `(ram, 0x9862d8, 2), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x63cf38` | **INDIRECT** | `(ram, 0x9862e6, 2)` | `(ram, 0x9862e6, 2), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x63cf38` | **INDIRECT** | `(ram, 0x9862f8, 2)` | `(ram, 0x9862f8, 2), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x63cf38` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x783, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x63cf38` | **PTRSUB** | `(unique, 0x10000c00, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1716 | `0x63cf38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c00, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 1717 | `0x63cf3c` | **BRANCH** | `` | `(ram, 0x63c874, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CAST | Type cast without changing bit representation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| STORE | Store value to memory address |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_NEGATE | Bitwise NOT (one's complement) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar36 | (register, 0x50e4, 4) | ? | — | 7967 | 8122 | 155 |
| CVar37 | (VARIABLE, 0x0, 12) | ? | — | 1807 | 1993 | 186 |
| CVar37 | (VARIABLE, 0x0, 12) | ? | — | 1807 | 1994 | 187 |
| vecForce | (VARIABLE, 0x0, 12) | ? | — | 935 | 2012 | 1077 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1322 | 5910 | 4588 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1225 | 5913 | 4688 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1274 | 5910 | 4636 |
| fVar24 | (register, 0x5020, 4) | ? | — | 349 | 5716 | 5367 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1115 | 3768 | 2653 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1109 | 3768 | 2659 |
| fVar24 | (register, 0x5020, 4) | ? | — | 1509 | 3768 | 2259 |
| fVar24 | (register, 0x5060, 4) | ? | — | 1827 | 1853 | 26 |
| fVar24 | (register, 0x5060, 4) | ? | — | 1884 | 1896 | 12 |
| fVar24 | (register, 0x5060, 4) | ? | — | 679 | 712 | 33 |
| fVar24 | (register, 0x5120, 4) | ? | — | 944 | 993 | 49 |
| fVar23 | (unique, 0x10001d68, 4) | ? | — | 5864 | 8096 | 2232 |
| fVar23 | (unique, 0x10001d6c, 4) | ? | — | 5864 | 8097 | 2233 |
| fVar23 | (unique, 0x10001d74, 4) | ? | — | 5866 | 8099 | 2233 |
| fVar23 | (unique, 0x10001d78, 4) | ? | — | 5867 | 8100 | 2233 |
| fVar23 | (unique, 0x10001d7c, 4) | ? | — | 5867 | 8101 | 2234 |
| fVar23 | (unique, 0x10001d80, 4) | ? | — | 5867 | 8102 | 2235 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1127 | 5841 | 4714 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1115 | 5841 | 4726 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1105 | 5855 | 4750 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1078 | 5845 | 4767 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1515 | 5845 | 4330 |
| fVar23 | (register, 0x5020, 4) | ? | — | 257 | 327 | 70 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1848 | 1855 | 7 |
| fVar23 | (register, 0x5040, 4) | ? | — | 1872 | 1894 | 22 |
| fVar23 | (register, 0x5040, 4) | ? | — | 673 | 707 | 34 |
| fVar23 | (register, 0x5100, 4) | ? | — | 938 | 988 | 50 |
| fVar23 | (register, 0x5100, 4) | ? | — | 1362 | 5933 | 4571 |
| fVar23 | (register, 0x5100, 4) | ? | — | 5864 | 5866 | 2 |
| fVar23 | (register, 0x5100, 4) | ? | — | 1310 | 5866 | 4556 |
| uVar26 | (register, 0x5040, 4) | ? | — | 7922 | 8115 | 193 |
| fVar25 | (register, 0x5024, 4) | ? | — | 258 | 7945 | 7687 |
| fVar25 | (register, 0x5080, 4) | ? | — | 685 | 717 | 32 |
| fVar25 | (register, 0x5140, 4) | ? | — | 950 | 998 | 48 |
| uVar28 | (register, 0x5044, 4) | ? | — | 7923 | 8117 | 194 |
| fVar27 | (register, 0x5040, 4) | ? | — | 305 | 368 | 63 |
| fVar27 | (register, 0x50a0, 4) | ? | — | 691 | 722 | 31 |
| local_60 | (unique, 0x10000c1c, 12) | ? | — | 6081 | 7441 | 1360 |
| local_60 | (stack, 0xffffffffffffffa0, 12) | ? | — | 6075 | 6075 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 12) | ? | — | 6075 | 6097 | 22 |
| local_60 | (stack, 0xffffffffffffffa0, 12) | ? | — | 6080 | 7441 | 1361 |
| local_60 | (stack, 0xffffffffffffffa0, 12) | ? | — | 6081 | 6107 | 26 |
| local_60 | (stack, 0xffffffffffffffa0, 12) | ? | — | 6082 | 6107 | 25 |
| local_60 | (stack, 0xffffffffffffffa0, 12) | ? | — | 6082 | 6083 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 12) | ? | — | 6083 | 6084 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 12) | ? | — | 6084 | 8137 | 2053 |
| local_60 | (stack, 0xffffffffffffffa0, 12) | ? | — | 6080 | 7441 | 1361 |
| local_60 | (stack, 0xffffffffffffffa0, 12) | ? | — | 6076 | 6099 | 23 |
| local_60 | (stack, 0xffffffffffffffa0, 12) | ? | — | 6077 | 6099 | 22 |
| local_60 | (stack, 0xffffffffffffffa0, 12) | ? | — | 6078 | 6099 | 21 |
| local_60 | (stack, 0xffffffffffffffa0, 12) | ? | — | 6078 | 6097 | 19 |
| local_60 | (stack, 0xffffffffffffffa0, 12) | ? | — | 6079 | 6097 | 18 |
| uVar30 | (register, 0x5060, 4) | ? | — | 7933 | 8116 | 183 |
| fVar29 | (register, 0x5044, 4) | ? | — | 306 | 7978 | 7672 |
| fVar29 | (register, 0x50c0, 4) | ? | — | 697 | 727 | 30 |
| local_70 | (unique, 0x10000c10, 12) | ? | — | 6047 | 7440 | 1393 |
| local_70 | (stack, 0xffffffffffffff90, 12) | ? | — | 6041 | 6041 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 12) | ? | — | 6041 | 6063 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 12) | ? | — | 6046 | 7440 | 1394 |
| local_70 | (stack, 0xffffffffffffff90, 12) | ? | — | 6047 | 6073 | 26 |
| local_70 | (stack, 0xffffffffffffff90, 12) | ? | — | 6048 | 6073 | 25 |
| local_70 | (stack, 0xffffffffffffff90, 12) | ? | — | 6048 | 6049 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 12) | ? | — | 6049 | 8134 | 2085 |
| local_70 | (stack, 0xffffffffffffff90, 12) | ? | — | 6050 | 8136 | 2086 |
| local_70 | (stack, 0xffffffffffffff90, 12) | ? | — | 6046 | 7440 | 1394 |
| local_70 | (stack, 0xffffffffffffff90, 12) | ? | — | 6042 | 6065 | 23 |
| local_70 | (stack, 0xffffffffffffff90, 12) | ? | — | 6043 | 6065 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 12) | ? | — | 6044 | 6065 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 12) | ? | — | 6044 | 6063 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 12) | ? | — | 6045 | 6063 | 18 |
| vecOffset | (VARIABLE, 0x10, 12) | ? | — | 935 | 2024 | 1089 |
| fVar31 | (register, 0x5060, 4) | ? | — | 252 | 332 | 80 |
| uVar33 | (register, 0x50c0, 4) | ? | — | 7955 | 8119 | 164 |
| uVar32 | (register, 0x5064, 4) | ? | — | 7934 | 8118 | 184 |
| uVar35 | (register, 0x50e0, 4) | ? | — | 7966 | 8120 | 154 |
| uVar34 | (register, 0x50c4, 4) | ? | — | 7956 | 8121 | 165 |
| RVar9 | (unique, 0x10001c7c, 4) | ? | — | 8063 | 8072 | 9 |
| RVar8 | (unique, 0x10001acc, 4) | ? | — | 8002 | 8011 | 9 |
| RVar8 | (unique, 0x10001c78, 4) | ? | — | 1450 | 8062 | 6612 |
| RVar8 | (unique, 0x10001d04, 4) | ? | — | 8082 | 8091 | 9 |
| bVar11 | (register, 0x4000, 1) | ? | — | 1603 | 6530 | 4927 |
| bVar10 | (unique, 0x10000242, 1) | ? | — | 1565 | 6474 | 4909 |
| bVar10 | (unique, 0x10000245, 1) | ? | — | 6470 | 6473 | 3 |
| bVar10 | (register, 0x108, 1) | ? | — | 1932 | 6470 | 4538 |
| bVar10 | (register, 0x4000, 1) | ? | — | 561 | 566 | 5 |
| uVar13 | (register, 0x4000, 4) | ? | — | 776 | 777 | 1 |
| iVar12 | (register, 0x4000, 4) | ? | — | 53 | 59 | 6 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 1689 | 7408 | 5719 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 855 | 7303 | 6448 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 1057 | 7332 | 6275 |
| CVar14 | (unique, 0x10000c39, 8) | ? | — | 3302 | 7450 | 4148 |
| CVar14 | (register, 0x4040, 8) | ? | — | 189 | 8124 | 7935 |
| CVar14 | (register, 0x4048, 8) | ? | — | 795 | 8141 | 7346 |
| CVar14 | (register, 0x40a8, 8) | ? | — | 3302 | 8153 | 4851 |
| CVar14 | (register, 0x40a8, 8) | ? | — | 1354 | 3302 | 1948 |
| CVar14 | (register, 0x40a8, 8) | ? | — | 3305 | 8146 | 4841 |
| CVar14 | (register, 0x40a8, 8) | ? | — | 3304 | 7450 | 4146 |
| CVar14 | (register, 0x40a8, 8) | ? | — | 1010 | 3305 | 2295 |
| CVar14 | (register, 0x40a8, 8) | ? | — | 1529 | 3305 | 1776 |
| CVar14 | (register, 0x40a8, 8) | ? | — | 1018 | 8147 | 7129 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 1721 | 7418 | 5697 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1572 | 7388 | 5816 |
| pCVar19 | (register, 0x40a0, 8) | ? | — | 45 | 7466 | 7421 |
| pp_Var18 | (register, 0x4048, 8) | ? | — | 571 | 7857 | 7286 |
| pp_Var18 | (register, 0x4060, 8) | ? | — | 801 | 7858 | 7057 |
| pCVar20 | (register, 0x40b0, 8) | ? | — | 7163 | 7999 | 836 |
| this_00 | (register, 0x40a0, 8) | ? | — | 1807 | 8110 | 6303 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1615 | 1659 | 44 |
| fVar22 | (register, 0x5000, 4) | ? | — | 295 | 373 | 78 |
| fVar22 | (register, 0x5000, 4) | ? | — | 665 | 727 | 62 |
| fVar22 | (register, 0x5000, 4) | ? | — | 987 | 998 | 11 |
| fVar22 | (register, 0x5000, 4) | ? | — | 5862 | 8097 | 2235 |
| fVar22 | (register, 0x5000, 4) | ? | — | 1127 | 8101 | 6974 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1832 | 1843 | 11 |
| fVar22 | (register, 0x5020, 4) | ? | — | 1878 | 1889 | 11 |
| fVar22 | (register, 0x50e0, 4) | ? | — | 898 | 913 | 15 |
| fVar22 | (register, 0x5100, 4) | ? | — | 5862 | 8102 | 2240 |
| fVar22 | (register, 0x5100, 4) | ? | — | 1030 | 1488 | 458 |
| pCVar21 | (register, 0x40b8, 8) | ? | — | 7178 | 8014 | 836 |
| this | (register, 0x4000, 8) | ? | — | 448 | 8152 | 7704 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2285 | 7416 | 5131 |
| pCVar1 | (unique, 0x10001d58, 8) | ? | — | 2285 | 8094 | 5809 |
| pCVar1 | (unique, 0x10001d60, 8) | ? | — | 2285 | 8095 | 5810 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 202 | 8123 | 7921 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 792 | 8140 | 7348 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 1468 | 8158 | 6690 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2283 | 7422 | 5139 |
| pCVar2 | (unique, 0x10001d48, 8) | ? | — | 2283 | 8092 | 5809 |
| pCVar2 | (unique, 0x10001d50, 8) | ? | — | 2283 | 8093 | 5810 |
| CVar5 | (unique, 0x48f00, 4) | ? | — | 1439 | 8156 | 6717 |
| RVar4 | (unique, 0x48f00, 4) | ? | — | 1436 | 1452 | 16 |
| RVar4 | (unique, 0x10001ac8, 4) | ? | — | 470 | 8001 | 7531 |
| RVar4 | (unique, 0x10001b34, 4) | ? | — | 8017 | 8026 | 9 |
| RVar4 | (unique, 0x10001d00, 4) | ? | — | 1464 | 8081 | 6617 |
| sVar7 | (unique, 0x4bb00, 2) | ? | — | 113 | 3022 | 2909 |
| sVar7 | (unique, 0x4bb00, 2) | ? | — | 1576 | 1594 | 18 |
| bVar6 | (unique, 0x22f00, 1) | ? | — | 412 | 5721 | 5309 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 6025 | 7462 | 1437 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 1521 | 7462 | 5941 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 1020 | 7462 | 6442 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar24 | (register, 0x5000, 4) | 0x63cd10 | FLOAT_ADD@0x63cd28 |
| fVar24 | (register, 0x5020, 4) | 0x63cc7c | FLOAT_ADD@0x63cc7c |
| fVar23 | (unique, 0x10001d80, 4) | 0x63ccd0 | COPY@0x63ccd0 |
| fVar23 | (register, 0x5000, 4) | 0x63cc80 | FLOAT_SUB@0x63cc88 |
| fVar23 | (register, 0x5000, 4) | 0x63cc40 | FLOAT_LESSEQUAL@0x63cc50, FLOAT_LESS@0x63cc6c, FLOAT_ADD@0x63cc7c, MULTIEQUAL@0x63cc80 |
| fVar23 | (register, 0x5100, 4) | 0x63cd30 | FLOAT_NOTEQUAL@0x63cd30, FLOAT_ABS@0x63cd5c |
| fVar23 | (register, 0x5100, 4) | 0x63ccf8 | MULTIEQUAL@0x63cd10, MULTIEQUAL@0x63cd30 |
| fVar23 | (register, 0x5100, 4) | 0x63cd10 | FLOAT_MULT@0x63cd20, MULTIEQUAL@0x63cd30 |
| local_60 | (unique, 0x10000c1c, 12) | 0x63cc34 | INDIRECT@0x63c9e0, MULTIEQUAL@0x63c9e4 |
| local_60 | (stack, 0xffffffffffffffa0, 12) | 0x63c874 | INDIRECT@0x63cc30, MULTIEQUAL@0x63cc34 |
| local_60 | (stack, 0xffffffffffffffa0, 12) | 0x63c9e4 | INDIRECT@0x63c9fc |
| local_60 | (stack, 0xffffffffffffffa0, 12) | 0x63ce68 | INDIRECT@0x63cecc, MULTIEQUAL@0x63c874 |
| local_70 | (unique, 0x10000c10, 12) | 0x63cc34 | INDIRECT@0x63c9e0, MULTIEQUAL@0x63c9e4 |
| local_70 | (stack, 0xffffffffffffff90, 12) | 0x63c874 | INDIRECT@0x63cc30, MULTIEQUAL@0x63cc34 |
| local_70 | (stack, 0xffffffffffffff90, 12) | 0x63c9e4 | INDIRECT@0x63c9fc |
| local_70 | (stack, 0xffffffffffffff90, 12) | 0x63ce68 | INDIRECT@0x63cecc, MULTIEQUAL@0x63c874 |
| bVar10 | (unique, 0x10000242, 1) | 0x63c7f8 | BOOL_NEGATE@0x63c970, CBRANCH@0x63cc34 |
| CVar14 | (unique, 0x10000c39, 8) | 0x63cbfc | MULTIEQUAL@0x63cd54, MULTIEQUAL@0x63cd54 |
| CVar14 | (register, 0x40a8, 8) | 0x63cd54 | CAST@0x63cd68 |
| CVar14 | (register, 0x40a8, 8) | 0x63cbdc | CAST@0x63cbdc |
| CVar14 | (register, 0x40a8, 8) | 0x63cbf8 | MULTIEQUAL@0x63cbfc |
| fVar22 | (register, 0x5000, 4) | 0x63ccec | FLOAT_LESSEQUAL@0x63ccec, COPY@0x63ccf4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x63ce98 | PTRSUB@0x63cea0, PTRSUB@0x63cea0, PTRSUB@0x63cea4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x63ceb0 | PTRSUB@0x63ceb4, PTRSUB@0x63ceb4, PTRSUB@0x63ceb8 |
| bVar6 | (unique, 0x4a100, 1) | 0x63cbfc | INT_RIGHT@0x63cbfc |

### SSA Def-Use Graph

Nodes: 144 | Edges: 573

## Decompiler AST

Nodes: 3523 | Edges: 3522

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63c790 | — |
| block_1 | BlockNode | B1 | 0x63c7dc | — |
| block_2 | BlockNode | B2 | 0x63c7e4 | — |
| block_3 | BlockNode | B3 | 0x63c7ec | — |
| block_4 | BlockNode | B4 | 0x63c7f8 | — |
| block_5 | BlockNode | B5 | 0x63c804 | — |
| block_6 | BlockNode | B6 | 0x63c80c | — |
| block_7 | BlockNode | B7 | 0x63c814 | — |
| block_8 | BlockNode | B8 | 0x63c82c | — |
| block_9 | BlockNode | B9 | 0x63c840 | — |
| block_10 | BlockNode | B10 | 0x63c854 | — |
| block_11 | BlockNode | B11 | 0x63c868 | — |
| block_12 | BlockNode | B12 | 0x63ce10 | — |
| block_13 | BlockNode | B13 | 0x63ce18 | — |
| block_14 | BlockNode | B14 | 0x63ce24 | — |
| block_15 | BlockNode | B15 | 0x63ce2c | — |
| block_16 | BlockNode | B16 | 0x63ce38 | — |
| block_17 | BlockNode | B17 | 0x63ce40 | — |
| block_18 | BlockNode | B18 | 0x63ce50 | — |
| block_19 | BlockNode | B19 | 0x63ce68 | — |
| block_20 | BlockNode | B20 | 0x63ce7c | — |
| block_21 | BlockNode | B21 | 0x63ce98 | — |
| block_22 | BlockNode | B22 | 0x63ce98 | — |
| block_23 | BlockNode | B23 | 0x63ceb0 | — |
| block_24 | BlockNode | B24 | 0x63ceb0 | — |
| block_25 | BlockNode | B25 | 0x63cf00 | — |
| block_26 | BlockNode | B26 | 0x63cf1c | — |
| block_27 | BlockNode | B27 | 0x63c874 | — |
| block_28 | BlockNode | B28 | 0x63c894 | — |
| block_29 | BlockNode | B29 | 0x63c8a0 | — |
| block_30 | BlockNode | B30 | 0x63c934 | — |
| block_31 | BlockNode | B31 | 0x63c9bc | — |
| block_32 | BlockNode | B32 | 0x63c94c | — |
| block_33 | BlockNode | B33 | 0x63c964 | — |
| block_34 | BlockNode | B34 | 0x63c968 | — |
| block_35 | BlockNode | B35 | 0x63c974 | — |
| block_36 | BlockNode | B36 | 0x63c988 | — |
| block_37 | BlockNode | B37 | 0x63c9c0 | — |
| block_38 | BlockNode | B38 | 0x63cc2c | — |
| block_39 | BlockNode | B39 | 0x63cc34 | — |
| block_40 | BlockNode | B40 | 0x63c9d0 | — |
| block_41 | BlockNode | B41 | 0x63c9e4 | — |
| block_42 | BlockNode | B42 | 0x63caa0 | — |
| block_43 | BlockNode | B43 | 0x63cab8 | — |
| block_44 | BlockNode | B44 | 0x63ca04 | — |
| block_45 | BlockNode | B45 | 0x63cac4 | — |
| block_46 | BlockNode | B46 | 0x63cad4 | — |
| block_47 | BlockNode | B47 | 0x63cadc | — |
| block_48 | BlockNode | B48 | 0x63cae4 | — |
| block_49 | BlockNode | B49 | 0x63caf4 | — |
| block_50 | BlockNode | B50 | 0x63cb30 | — |
| block_51 | BlockNode | B51 | 0x63cbf0 | — |
| block_52 | BlockNode | B52 | 0x63cb48 | — |
| block_53 | BlockNode | B53 | 0x63cbf8 | — |
| block_54 | BlockNode | B54 | 0x63cbdc | — |
| block_55 | BlockNode | B55 | 0x63cbfc | — |
| block_56 | BlockNode | B56 | 0x63cdf0 | — |
| block_57 | BlockNode | B57 | 0x63cc00 | — |
| block_58 | BlockNode | B58 | 0x63cdf0 | — |
| block_59 | BlockNode | B59 | 0x63cc14 | — |
| block_60 | BlockNode | B60 | 0x63cc3c | — |
| block_61 | BlockNode | B61 | 0x63cc1c | — |
| block_62 | BlockNode | B62 | 0x63cc40 | — |
| block_63 | BlockNode | B63 | 0x63cc60 | — |
| block_64 | BlockNode | B64 | 0x63cc74 | — |
| block_65 | BlockNode | B65 | 0x63cc54 | — |
| block_66 | BlockNode | B66 | 0x63cc7c | — |
| block_67 | BlockNode | B67 | 0x63cc80 | — |
| block_68 | BlockNode | B68 | 0x63cc98 | — |
| block_69 | BlockNode | B69 | 0x63cca4 | — |
| block_70 | BlockNode | B70 | 0x63ccb4 | — |
| block_71 | BlockNode | B71 | 0x63ccc4 | — |
| block_72 | BlockNode | B72 | 0x63ccd0 | — |
| block_73 | BlockNode | B73 | 0x63ccec | — |
| block_74 | BlockNode | B74 | 0x63ccf8 | — |
| block_75 | BlockNode | B75 | 0x63cd10 | — |
| block_76 | BlockNode | B76 | 0x63cd30 | — |
| block_77 | BlockNode | B77 | 0x63cd38 | — |
| block_78 | BlockNode | B78 | 0x63cd40 | — |
| block_79 | BlockNode | B79 | 0x63cd54 | — |
| block_80 | BlockNode | B80 | 0x63cd68 | — |
| block_81 | BlockNode | B81 | 0x63cd70 | — |
| block_82 | BlockNode | B82 | 0x63cd78 | — |
| block_83 | BlockNode | B83 | 0x63cd88 | — |
| block_84 | BlockNode | B84 | 0x63cdd4 | — |
| block_85 | BlockNode | B85 | 0x63cdf0 | — |
| stmt_0 | StmtNode | assignment | 0x63c790 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_2 | StmtNode | load | 0x63c7b8 | 1 |
| expr_3 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63c7b8 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x63c7b8 | 3 |
| expr_7 | ExprNode | (unique, 0x100002b0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63c7b8 | 4 |
| expr_9 | ExprNode | (unique, 0x10000c55, 8) (unique, 0x100002b0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63c7b8 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000c55, 8), (const, 0x32, 8) | — | — |
| stmt_12 | StmtNode | load | 0x63c7c0 | 6 |
| expr_13 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x63c7c0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000290, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63c7c0 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000290, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | load | 0x63c7c4 | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000c65, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x63c7c4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000c65, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | load | 0x63c7cc | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x63c7cc | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_26 | StmtNode | call | 0x63c7d0 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63c7d0 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff90, 12) (stack, 0xffffffffffffff90, 12), (const, 0x35... | — | — |
| stmt_30 | StmtNode | assignment | 0x63c7d0 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffffa0, 12) (stack, 0xffffffffffffffa0, 12), (const, 0x35... | — | — |
| stmt_32 | StmtNode | assignment | 0x63c7d0 | 16 |
| expr_33 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x63c7d0 | 17 |
| expr_35 | ExprNode | (ram, 0x986270, 2) (ram, 0x986270, 2), (const, 0x35, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x63c7d0 | 18 |
| expr_37 | ExprNode | (ram, 0x9862d6, 2) (ram, 0x9862d6, 2), (const, 0x35, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x63c7d0 | 19 |
| expr_39 | ExprNode | (ram, 0x9862d8, 2) (ram, 0x9862d8, 2), (const, 0x35, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x63c7d0 | 20 |
| expr_41 | ExprNode | (ram, 0x9862e6, 2) (ram, 0x9862e6, 2), (const, 0x35, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x63c7d0 | 21 |
| expr_43 | ExprNode | (ram, 0x9862f8, 2) (ram, 0x9862f8, 2), (const, 0x35, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x63c7d0 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x35, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x63c7d4 | 23 |
| expr_47 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2, 4) | — | — |
| stmt_48 | StmtNode | branch | 0x63c7d8 | 24 |
| expr_49 | ExprNode | None (ram, 0x63c7e4, 1), (register, 0x108, 1) | — | — |
| stmt_50 | StmtNode | load | 0x63c7dc | 25 |
| expr_51 | ExprNode | (unique, 0x100018a2, 2) (const, 0x1b1, 4), (unique, 0x10000c6d, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x63c7dc | 26 |
| expr_53 | ExprNode | (unique, 0x10000c6d, 8) (register, 0x40a0, 8), (const, 0x2c, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x63c7e0 | 27 |
| expr_55 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001dc, 1), (const, 0x0, 2) | — | — |
| stmt_56 | StmtNode | branch | 0x63c7e0 | 28 |
| expr_57 | ExprNode | None (ram, 0x63c7ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x63c7e0 | 29 |
| expr_59 | ExprNode | (unique, 0x100001dc, 1) (unique, 0x100018a2, 2), (const, 0x100, 2) | — | — |
| stmt_60 | StmtNode | assignment | 0x63c7e4 | 30 |
| expr_61 | ExprNode | (unique, 0x10000245, 1) (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x63c7e8 | 31 |
| expr_63 | ExprNode | None (ram, 0x63c7f8, 1) | — | — |
| stmt_64 | StmtNode | load | 0x63c7ec | 32 |
| expr_65 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x63c7ec | 33 |
| expr_67 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63c7ec | 34 |
| expr_69 | ExprNode | (unique, 0x10000c7d, 8) (unique, 0x100002c8, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x63c7ec | 35 |
| expr_71 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000c7d, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x63c7f0 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | load | 0x63c7f8 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63c7f8 | 38 |
| expr_77 | ExprNode | (unique, 0x10000242, 1) (unique, 0x10000245, 1), (register, 0x108, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x63c7f8 | 39 |
| expr_79 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x63c7f8 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002d8, 8), (const, 0x124, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x63c800 | 41 |
| expr_83 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_84 | StmtNode | branch | 0x63c800 | 42 |
| expr_85 | ExprNode | None (ram, 0x63c874, 1), (unique, 0x2b00, 1) | — | — |
| stmt_86 | StmtNode | load | 0x63c804 | 43 |
| expr_87 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x63c804 | 44 |
| expr_89 | ExprNode | (unique, 0x100002e8, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63c804 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002e8, 8), (const, 0x2, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x63c808 | 46 |
| expr_93 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001de, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x63c808 | 47 |
| expr_95 | ExprNode | None (ram, 0x63c874, 1), (unique, 0x30c00, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x63c808 | 48 |
| expr_97 | ExprNode | (unique, 0x100001dd, 1) (unique, 0x10001d84, 1), (const, 0x3, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x63c808 | 49 |
| expr_99 | ExprNode | (unique, 0x100001de, 1) (unique, 0x100001dd, 1), (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x63c808 | 50 |
| expr_101 | ExprNode | (unique, 0x10001d84, 1) (unique, 0x4a100, 1) | — | — |
| stmt_102 | StmtNode | load | 0x63c80c | 51 |
| expr_103 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x63c80c | 52 |
| expr_105 | ExprNode | (unique, 0x100002f8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x63c80c | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002f8, 8), (const, 0x150, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x63c810 | 54 |
| expr_109 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | branch | 0x63c810 | 55 |
| expr_111 | ExprNode | None (ram, 0x63c874, 1), (unique, 0x31400, 1) | — | — |
| stmt_112 | StmtNode | load | 0x63c818 | 56 |
| expr_113 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x63c818 | 57 |
| expr_115 | ExprNode | (unique, 0x10000308, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x63c818 | 58 |
| expr_117 | ExprNode | (unique, 0x10000ca5, 8) (unique, 0x10000308, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x63c818 | 59 |
| expr_119 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000ca5, 8), (const, 0x32, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x63c824 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x63c824 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_124 | StmtNode | assignment | 0x63c824 | 62 |
| expr_125 | ExprNode | (register, 0x4048, 4) (ram, 0x9862d8, 2) | — | — |
| stmt_126 | StmtNode | branch | 0x63c828 | 63 |
| expr_127 | ExprNode | None (ram, 0x63c874, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x63c838 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x63c838 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 4) (ram, 0x9862d6, 2) | — | — |
| stmt_132 | StmtNode | branch | 0x63c83c | 66 |
| expr_133 | ExprNode | None (ram, 0x63c874, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x63c84c | 67 |
| expr_135 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x63c84c | 68 |
| expr_137 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_138 | StmtNode | assignment | 0x63c84c | 69 |
| expr_139 | ExprNode | (register, 0x4048, 4) (ram, 0x9862f8, 2) | — | — |
| stmt_140 | StmtNode | branch | 0x63c850 | 70 |
| expr_141 | ExprNode | None (ram, 0x63c874, 1), (register, 0x108, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x63c860 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x63c860 | 72 |
| expr_145 | ExprNode | (register, 0x4048, 4) (ram, 0x9862e6, 2) | — | — |
| stmt_146 | StmtNode | branch | 0x63c864 | 73 |
| expr_147 | ExprNode | None (ram, 0x63c874, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | load | 0x63c868 | 74 |
| expr_149 | ExprNode | (unique, 0x100018a4, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x63c868 | 75 |
| expr_151 | ExprNode | (unique, 0x10000318, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x63c868 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000318, 8), (const, 0x64, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x63c86c | 77 |
| expr_155 | ExprNode | (unique, 0x10000207, 1) (unique, 0x10001d85, 4), (const, 0x60, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x63c86c | 78 |
| expr_157 | ExprNode | (unique, 0x10001d85, 4) (unique, 0x100018a4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x63c870 | 79 |
| expr_159 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000207, 1), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x63c870 | 80 |
| expr_161 | ExprNode | None (ram, 0x63ce10, 1), (unique, 0x31500, 1) | — | — |
| stmt_162 | StmtNode | load | 0x63c874 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x63c874 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffff90, 12) (stack, 0xffffffffffffff90, 12), (stack, 0xff... | — | — |
| stmt_166 | StmtNode | assignment | 0x63c874 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa0, 12) (stack, 0xffffffffffffffa0, 12), (stack, 0xff... | — | — |
| stmt_168 | StmtNode | assignment | 0x63c874 | 84 |
| expr_169 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2)... | — | — |
| stmt_170 | StmtNode | assignment | 0x63c874 | 85 |
| expr_171 | ExprNode | (ram, 0x986270, 2) (ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2)... | — | — |
| stmt_172 | StmtNode | assignment | 0x63c874 | 86 |
| expr_173 | ExprNode | (ram, 0x9862d6, 2) (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2)... | — | — |
| stmt_174 | StmtNode | assignment | 0x63c874 | 87 |
| expr_175 | ExprNode | (ram, 0x9862d8, 2) (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2)... | — | — |
| stmt_176 | StmtNode | assignment | 0x63c874 | 88 |
| expr_177 | ExprNode | (ram, 0x9862e6, 2) (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2)... | — | — |
| stmt_178 | StmtNode | assignment | 0x63c874 | 89 |
| expr_179 | ExprNode | (ram, 0x9862f8, 2) (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2)... | — | — |
| stmt_180 | StmtNode | assignment | 0x63c874 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_182 | StmtNode | assignment | 0x63c874 | 91 |
| expr_183 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_184 | StmtNode | load | 0x63c878 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x63c878 | 93 |
| expr_187 | ExprNode | (unique, 0x10000330, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x63c878 | 94 |
| expr_189 | ExprNode | (unique, 0x10000cbd, 8) (unique, 0x10000330, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x63c878 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000cbd, 8), (const, 0x28, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x63c884 | 96 |
| expr_193 | ExprNode | (unique, 0x24300, 4) (unique, 0x10001db9, 4), (const, 0xfff7ffff, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x63c884 | 97 |
| expr_195 | ExprNode | (unique, 0x10001db9, 4) (unique, 0x48f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x63c888 | 98 |
| expr_197 | ExprNode | (register, 0x4050, 8) (unique, 0x10001dbd, 8), (const, 0x40014, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x63c888 | 99 |
| expr_199 | ExprNode | (unique, 0x10001dbd, 8) (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | store | 0x63c88c | 100 |
| expr_201 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001dc5, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x63c88c | 101 |
| expr_203 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0xc6, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x63c88c | 102 |
| expr_205 | ExprNode | (ram, 0x986270, 2) (ram, 0x986270, 2), (const, 0xc6, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x63c88c | 103 |
| expr_207 | ExprNode | (ram, 0x9862d6, 2) (ram, 0x9862d6, 2), (const, 0xc6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x63c88c | 104 |
| expr_209 | ExprNode | (ram, 0x9862d8, 2) (ram, 0x9862d8, 2), (const, 0xc6, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x63c88c | 105 |
| expr_211 | ExprNode | (ram, 0x9862e6, 2) (ram, 0x9862e6, 2), (const, 0xc6, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x63c88c | 106 |
| expr_213 | ExprNode | (ram, 0x9862f8, 2) (ram, 0x9862f8, 2), (const, 0xc6, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x63c88c | 107 |
| expr_215 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xc6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x63c88c | 108 |
| expr_217 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x63c88c | 109 |
| expr_219 | ExprNode | (unique, 0x10001dc5, 4) (unique, 0x24300, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x63c890 | 110 |
| expr_221 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x63c890 | 111 |
| expr_223 | ExprNode | None (ram, 0x63c9c0, 1), (unique, 0x31400, 1) | — | — |
| stmt_224 | StmtNode | load | 0x63c894 | 112 |
| expr_225 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x63c894 | 113 |
| expr_227 | ExprNode | (unique, 0x10000348, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x63c894 | 114 |
| expr_229 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000348, 8), (const, 0x64, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x63c898 | 115 |
| expr_231 | ExprNode | (unique, 0x24300, 4) (unique, 0x10001dc9, 4), (const, 0xe0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x63c898 | 116 |
| expr_233 | ExprNode | (unique, 0x10001dc9, 4) (unique, 0x48f00, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x63c89c | 117 |
| expr_235 | ExprNode | (unique, 0x31300, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x63c89c | 118 |
| expr_237 | ExprNode | None (ram, 0x63c9c0, 1), (unique, 0x31300, 1) | — | — |
| stmt_238 | StmtNode | load | 0x63c8a4 | 119 |
| expr_239 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000cd5, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x63c8a4 | 120 |
| expr_241 | ExprNode | (unique, 0x10000358, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x63c8a4 | 121 |
| expr_243 | ExprNode | (unique, 0x10000368, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x63c8a4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000cd5, 8) (unique, 0x10000368, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x63c8a4 | 123 |
| expr_247 | ExprNode | (register, 0x40b0, 8) (unique, 0x10000358, 8), (const, 0x68, 8) | — | — |
| stmt_248 | StmtNode | load | 0x63c8b4 | 124 |
| expr_249 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000ce5, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x63c8b4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000370, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x63c8b4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000380, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x63c8b4 | 127 |
| expr_255 | ExprNode | (unique, 0x10000ce5, 8) (unique, 0x10000380, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x63c8b4 | 128 |
| expr_257 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000370, 8), (const, 0x98, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x63c8b8 | 129 |
| expr_259 | ExprNode | (unique, 0x100018a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x63c8b8 | 130 |
| expr_261 | ExprNode | (unique, 0x100018b0, 8) (unique, 0x100018a8, 8), (const, 0x98, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x63c8b8 | 131 |
| expr_263 | ExprNode | (unique, 0x100018b8, 8) (unique, 0x100018b0, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x63c8b8 | 132 |
| expr_265 | ExprNode | (unique, 0x100018c0, 8) (unique, 0x100018b8, 8), (const, 0x4, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x63c8b8 | 133 |
| expr_267 | ExprNode | (unique, 0x100018c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x63c8b8 | 134 |
| expr_269 | ExprNode | (unique, 0x100018d0, 8) (unique, 0x100018c8, 8), (const, 0x98, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x63c8b8 | 135 |
| expr_271 | ExprNode | (unique, 0x100018d8, 8) (unique, 0x100018d0, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x63c8b8 | 136 |
| expr_273 | ExprNode | (unique, 0x100018e0, 8) (unique, 0x100018d8, 8), (const, 0x8, 8) | — | — |
| stmt_274 | StmtNode | load | 0x63c8b8 | 137 |
| expr_275 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100018c0, 8) | — | — |
| stmt_276 | StmtNode | load | 0x63c8b8 | 138 |
| expr_277 | ExprNode | (register, 0x5044, 4) (const, 0x1b1, 4), (unique, 0x100018e0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x63c8bc | 139 |
| expr_279 | ExprNode | (unique, 0x100018e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x63c8bc | 140 |
| expr_281 | ExprNode | (unique, 0x100018f0, 8) (unique, 0x100018e8, 8), (const, 0x68, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x63c8bc | 141 |
| expr_283 | ExprNode | (unique, 0x100018f8, 8) (unique, 0x100018f0, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x63c8bc | 142 |
| expr_285 | ExprNode | (unique, 0x10001900, 8) (unique, 0x100018f8, 8), (const, 0x4, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x63c8bc | 143 |
| expr_287 | ExprNode | (unique, 0x10001908, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x63c8bc | 144 |
| expr_289 | ExprNode | (unique, 0x10001910, 8) (unique, 0x10001908, 8), (const, 0x68, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x63c8bc | 145 |
| expr_291 | ExprNode | (unique, 0x10001918, 8) (unique, 0x10001910, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x63c8bc | 146 |
| expr_293 | ExprNode | (unique, 0x10001920, 8) (unique, 0x10001918, 8), (const, 0x8, 8) | — | — |
| stmt_294 | StmtNode | load | 0x63c8bc | 147 |
| expr_295 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x10001900, 8) | — | — |
| stmt_296 | StmtNode | load | 0x63c8bc | 148 |
| expr_297 | ExprNode | (register, 0x5064, 4) (const, 0x1b1, 4), (unique, 0x10001920, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x63c8c4 | 149 |
| expr_299 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x63c8c8 | 150 |
| expr_301 | ExprNode | (register, 0x5020, 4) (unique, 0x10001dcd, 4), (unique, 0x10001dd1, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x63c8c8 | 151 |
| expr_303 | ExprNode | (register, 0x5024, 4) (unique, 0x10001dd5, 4), (unique, 0x10001dd9, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x63c8c8 | 152 |
| expr_305 | ExprNode | (unique, 0x10001dcd, 4) (register, 0x5040, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x63c8c8 | 153 |
| expr_307 | ExprNode | (unique, 0x10001dd1, 4) (register, 0x5060, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x63c8c8 | 154 |
| expr_309 | ExprNode | (unique, 0x10001dd5, 4) (register, 0x5044, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x63c8c8 | 155 |
| expr_311 | ExprNode | (unique, 0x10001dd9, 4) (register, 0x5064, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x63c8cc | 156 |
| expr_313 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x63c8d0 | 157 |
| expr_315 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x63c8d0 | 158 |
| expr_317 | ExprNode | (register, 0x5024, 4) (register, 0x5024, 4), (const, 0x3f000000, 4) | — | — |
| stmt_318 | StmtNode | store | 0x63c8d4 | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d15, 8), (register, 0x5060, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x63c8d4 | 160 |
| expr_321 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0x107, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x63c8d4 | 161 |
| expr_323 | ExprNode | (ram, 0x986270, 2) (ram, 0x986270, 2), (const, 0x107, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x63c8d4 | 162 |
| expr_325 | ExprNode | (ram, 0x9862d6, 2) (ram, 0x9862d6, 2), (const, 0x107, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x63c8d4 | 163 |
| expr_327 | ExprNode | (ram, 0x9862d8, 2) (ram, 0x9862d8, 2), (const, 0x107, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x63c8d4 | 164 |
| expr_329 | ExprNode | (ram, 0x9862e6, 2) (ram, 0x9862e6, 2), (const, 0x107, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x63c8d4 | 165 |
| expr_331 | ExprNode | (ram, 0x9862f8, 2) (ram, 0x9862f8, 2), (const, 0x107, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x63c8d4 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x107, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x63c8d4 | 167 |
| expr_335 | ExprNode | (unique, 0x100003a8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x63c8d4 | 168 |
| expr_337 | ExprNode | (unique, 0x100003b8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x63c8d4 | 169 |
| expr_339 | ExprNode | (unique, 0x10000d15, 8) (unique, 0x100003b8, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x63c8d4 | 170 |
| expr_341 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a8, 8), (const, 0x98, 8) | — | — |
| stmt_342 | StmtNode | store | 0x63c8d8 | 171 |
| expr_343 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001940, 8), (register, 0x5020, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x63c8d8 | 172 |
| expr_345 | ExprNode | (ram, 0x98624a, 2) (ram, 0x98624a, 2), (const, 0x109, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x63c8d8 | 173 |
| expr_347 | ExprNode | (ram, 0x986270, 2) (ram, 0x986270, 2), (const, 0x109, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x63c8d8 | 174 |
| expr_349 | ExprNode | (ram, 0x9862d6, 2) (ram, 0x9862d6, 2), (const, 0x109, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x63c8d8 | 175 |
| expr_351 | ExprNode | (ram, 0x9862d8, 2) (ram, 0x9862d8, 2), (const, 0x109, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x63c8d8 | 176 |
| expr_353 | ExprNode | (ram, 0x9862e6, 2) (ram, 0x9862e6, 2), (const, 0x109, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x63c8d8 | 177 |
| expr_355 | ExprNode | (ram, 0x9862f8, 2) (ram, 0x9862f8, 2), (const, 0x109, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x63c8d8 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x109, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x63c8d8 | 179 |
| expr_359 | ExprNode | (unique, 0x10001928, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x63c8d8 | 180 |
| expr_361 | ExprNode | (unique, 0x10001930, 8) (unique, 0x10001928, 8), (const, 0x98, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x63c8d8 | 181 |
| expr_363 | ExprNode | (unique, 0x10001938, 8) (unique, 0x10001930, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x63c8d8 | 182 |
| expr_365 | ExprNode | (unique, 0x10001940, 8) (unique, 0x10001938, 8), (const, 0x4, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x63c8d8 | 183 |
| expr_367 | ExprNode | (unique, 0x10001948, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x63c8d8 | 184 |
| expr_369 | ExprNode | (unique, 0x10001950, 8) (unique, 0x10001948, 8), (const, 0x98, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x63c8d8 | 185 |
| expr_371 | ExprNode | (unique, 0x10001958, 8) (unique, 0x10001950, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x63c8d8 | 186 |
| expr_373 | ExprNode | (unique, 0x10001960, 8) (unique, 0x10001958, 8), (const, 0x8, 8) | — | — |
| stmt_374 | StmtNode | store | 0x63c8d8 | 187 |
| expr_375 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001960, 8), (register, 0x5024, 4) | — | — |
| stmt_376 | StmtNode | load | 0x63c8dc | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000d35, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x63c8dc | 189 |
| expr_379 | ExprNode | (unique, 0x100003d0, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x63c8dc | 190 |
| expr_381 | ExprNode | (unique, 0x100003e0, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x63c8dc | 191 |
| expr_383 | ExprNode | (unique, 0x10000d35, 8) (unique, 0x100003e0, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x63c8dc | 192 |
| expr_385 | ExprNode | (register, 0x40b8, 8) (unique, 0x100003d0, 8), (const, 0x74, 8) | — | — |
| stmt_386 | StmtNode | load | 0x63c8e0 | 193 |
| expr_387 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000d45, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x63c8e0 | 194 |
| expr_389 | ExprNode | (unique, 0x100003e8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x63c8e0 | 195 |
| expr_391 | ExprNode | (unique, 0x100003f8, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x63c8e0 | 196 |
| expr_393 | ExprNode | (unique, 0x10000d45, 8) (unique, 0x100003f8, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x63c8e0 | 197 |
| expr_395 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003e8, 8), (const, 0xa4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x63c8e4 | 198 |
| expr_397 | ExprNode | (unique, 0x10001968, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x63c8e4 | 199 |
| expr_399 | ExprNode | (unique, 0x10001970, 8) (unique, 0x10001968, 8), (const, 0xa4, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x63c8e4 | 200 |
| expr_401 | ExprNode | (unique, 0x10001978, 8) (unique, 0x10001970, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x63c8e4 | 201 |
| expr_403 | ExprNode | (unique, 0x10001980, 8) (unique, 0x10001978, 8), (const, 0x4, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x63c8e4 | 202 |
| expr_405 | ExprNode | (unique, 0x10001988, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x63c8e4 | 203 |
| expr_407 | ExprNode | (unique, 0x10001990, 8) (unique, 0x10001988, 8), (const, 0xa4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x63c8e4 | 204 |
| expr_409 | ExprNode | (unique, 0x10001998, 8) (unique, 0x10001990, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x63c8e4 | 205 |
| expr_411 | ExprNode | (unique, 0x100019a0, 8) (unique, 0x10001998, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | load | 0x63c8e4 | 206 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63c790 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 1 | 0x63c7b8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x63c7b8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 3 | 0x63c7b8 | (unique, 0x100002b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x63c7b8 | (unique, 0x10000c55, 8) = ptrsub((unique, 0x100002b0, 8), (const, 0x0, 8)) | (unique, 0x10000c55, 8) | (unique, 0x100002b0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x63c7b8 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000c55, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000c55, 8), (const, 0x32, 8) | inferred |
| 6 | 0x63c7c0 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x63c7c0 | (unique, 0x10000290, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000290, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 8 | 0x63c7c0 | (unique, 0xe300, 8) = ptradd((unique, 0x10000290, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000290, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x63c7c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000c65, 8) | exact |
| 10 | 0x63c7c4 | (unique, 0x10000c65, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000c65, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 11 | 0x63c7cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x63c7cc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 13 | 0x63c7d0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a0, 8) | inferred |
| 14 | 0x63c7d0 | (stack, 0xffffffffffffff90, 12) = indirect((stack, 0xffffffffffffff90, 12), (const, 0x35, 4)) | (stack, 0xffffffffffffff90, 12) | (stack, 0xffffffffffffff90, 12), (const, 0x35, 4) | inferred |
| 15 | 0x63c7d0 | (stack, 0xffffffffffffffa0, 12) = indirect((stack, 0xffffffffffffffa0, 12), (const, 0x35, 4)) | (stack, 0xffffffffffffffa0, 12) | (stack, 0xffffffffffffffa0, 12), (const, 0x35, 4) | inferred |
| 16 | 0x63c7d0 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x35, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x35, 4) | inferred |
| 17 | 0x63c7d0 | (ram, 0x986270, 2) = indirect((ram, 0x986270, 2), (const, 0x35, 4)) | (ram, 0x986270, 2) | (ram, 0x986270, 2), (const, 0x35, 4) | inferred |
| 18 | 0x63c7d0 | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x35, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x35, 4) | inferred |
| 19 | 0x63c7d0 | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x35, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x35, 4) | inferred |
| 20 | 0x63c7d0 | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x35, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x35, 4) | inferred |
| 21 | 0x63c7d0 | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x35, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x35, 4) | inferred |
| 22 | 0x63c7d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x35, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x35, 4) | inferred |
| 23 | 0x63c7d4 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2, 4) | inferred |
| 24 | 0x63c7d8 | if ((register, 0x108, 1)) goto (ram, 0x63c7e4, 1) |  | (ram, 0x63c7e4, 1), (register, 0x108, 1) | inferred |
| 25 | 0x63c7dc | (unique, 0x100018a2, 2) = *((const, 0x1b1, 4)) | (unique, 0x100018a2, 2) | (const, 0x1b1, 4), (unique, 0x10000c6d, 8) | exact |
| 26 | 0x63c7dc | (unique, 0x10000c6d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x2c, 8)) | (unique, 0x10000c6d, 8) | (register, 0x40a0, 8), (const, 0x2c, 8) | inferred |
| 27 | 0x63c7e0 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001dc, 1), (const, 0x0, 2)) | (unique, 0x30c00, 1) | (unique, 0x100001dc, 1), (const, 0x0, 2) | inferred |
| 28 | 0x63c7e0 | if ((unique, 0x30c00, 1)) goto (ram, 0x63c7ec, 1) |  | (ram, 0x63c7ec, 1), (unique, 0x30c00, 1) | inferred |
| 29 | 0x63c7e0 | (unique, 0x100001dc, 1) = int_and((unique, 0x100018a2, 2), (const, 0x100, 2)) | (unique, 0x100001dc, 1) | (unique, 0x100018a2, 2), (const, 0x100, 2) | inferred |
| 30 | 0x63c7e4 | (unique, 0x10000245, 1) = copy((const, 0x0, 1)) | (unique, 0x10000245, 1) | (const, 0x0, 1) | inferred |
| 31 | 0x63c7e8 | branch((ram, 0x63c7f8, 1)) |  | (ram, 0x63c7f8, 1) | inferred |
| 32 | 0x63c7ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x63c7ec | (unique, 0x100002c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x63c7ec | (unique, 0x10000c7d, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x10000c7d, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 35 | 0x63c7ec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000c7d, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000c7d, 8), (const, 0x20, 8) | inferred |
| 36 | 0x63c7f0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 37 | 0x63c7f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x63c7f8 | (unique, 0x10000242, 1) = phi((unique, 0x10000245, 1), (register, 0x108, 1)) | (unique, 0x10000242, 1) | (unique, 0x10000245, 1), (register, 0x108, 1) | inferred |
| 39 | 0x63c7f8 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x63c7f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x124, 8)) | (unique, 0xc000, 8) | (unique, 0x100002d8, 8), (const, 0x124, 8) | inferred |
| 41 | 0x63c800 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 42 | 0x63c800 | if ((unique, 0x2b00, 1)) goto (ram, 0x63c874, 1) |  | (ram, 0x63c874, 1), (unique, 0x2b00, 1) | inferred |
| 43 | 0x63c804 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 44 | 0x63c804 | (unique, 0x100002e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0x100002e8, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 45 | 0x63c804 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002e8, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e8, 8), (const, 0x2, 8) | inferred |
| 46 | 0x63c808 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001de, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001de, 1), (const, 0x0, 1) | inferred |
| 47 | 0x63c808 | if ((unique, 0x30c00, 1)) goto (ram, 0x63c874, 1) |  | (ram, 0x63c874, 1), (unique, 0x30c00, 1) | inferred |
| 48 | 0x63c808 | (unique, 0x100001dd, 1) = int_right((unique, 0x10001d84, 1), (const, 0x3, 4)) | (unique, 0x100001dd, 1) | (unique, 0x10001d84, 1), (const, 0x3, 4) | inferred |
| 49 | 0x63c808 | (unique, 0x100001de, 1) = int_and((unique, 0x100001dd, 1), (const, 0x1, 1)) | (unique, 0x100001de, 1) | (unique, 0x100001dd, 1), (const, 0x1, 1) | inferred |
| 50 | 0x63c808 | (unique, 0x10001d84, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001d84, 1) | (unique, 0x4a100, 1) | inferred |
| 51 | 0x63c80c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x63c80c | (unique, 0x100002f8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x63c80c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x100002f8, 8), (const, 0x150, 8) | inferred |
| 54 | 0x63c810 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 55 | 0x63c810 | if ((unique, 0x31400, 1)) goto (ram, 0x63c874, 1) |  | (ram, 0x63c874, 1), (unique, 0x31400, 1) | inferred |
| 56 | 0x63c818 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 57 | 0x63c818 | (unique, 0x10000308, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000308, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 58 | 0x63c818 | (unique, 0x10000ca5, 8) = ptrsub((unique, 0x10000308, 8), (const, 0x0, 8)) | (unique, 0x10000ca5, 8) | (unique, 0x10000308, 8), (const, 0x0, 8) | inferred |
| 59 | 0x63c818 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000ca5, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000ca5, 8), (const, 0x32, 8) | inferred |
| 60 | 0x63c824 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 61 | 0x63c824 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 62 | 0x63c824 | (register, 0x4048, 4) = int_zext((ram, 0x9862d8, 2)) | (register, 0x4048, 4) | (ram, 0x9862d8, 2) | inferred |
| 63 | 0x63c828 | if ((register, 0x108, 1)) goto (ram, 0x63c874, 1) |  | (ram, 0x63c874, 1), (register, 0x108, 1) | inferred |
| 64 | 0x63c838 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 65 | 0x63c838 | (register, 0x4048, 4) = int_zext((ram, 0x9862d6, 2)) | (register, 0x4048, 4) | (ram, 0x9862d6, 2) | inferred |
| 66 | 0x63c83c | if ((register, 0x108, 1)) goto (ram, 0x63c874, 1) |  | (ram, 0x63c874, 1), (register, 0x108, 1) | inferred |
| 67 | 0x63c84c | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 68 | 0x63c84c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 69 | 0x63c84c | (register, 0x4048, 4) = int_zext((ram, 0x9862f8, 2)) | (register, 0x4048, 4) | (ram, 0x9862f8, 2) | inferred |
| 70 | 0x63c850 | if ((register, 0x108, 1)) goto (ram, 0x63c874, 1) |  | (ram, 0x63c874, 1), (register, 0x108, 1) | inferred |
| 71 | 0x63c860 | (register, 0x108, 1) = int_notequal((register, 0x4048, 4), (register, 0x4040, 4)) | (register, 0x108, 1) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 72 | 0x63c860 | (register, 0x4048, 4) = int_zext((ram, 0x9862e6, 2)) | (register, 0x4048, 4) | (ram, 0x9862e6, 2) | inferred |
| 73 | 0x63c864 | if ((register, 0x108, 1)) goto (ram, 0x63c874, 1) |  | (ram, 0x63c874, 1), (register, 0x108, 1) | inferred |
| 74 | 0x63c868 | (unique, 0x100018a4, 4) = *((const, 0x1b1, 4)) | (unique, 0x100018a4, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 75 | 0x63c868 | (unique, 0x10000318, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 76 | 0x63c868 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x64, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000318, 8), (const, 0x64, 8) | inferred |
| 77 | 0x63c86c | (unique, 0x10000207, 1) = int_and((unique, 0x10001d85, 4), (const, 0x60, 4)) | (unique, 0x10000207, 1) | (unique, 0x10001d85, 4), (const, 0x60, 4) | inferred |
| 78 | 0x63c86c | (unique, 0x10001d85, 4) = cast((unique, 0x100018a4, 4)) | (unique, 0x10001d85, 4) | (unique, 0x100018a4, 4) | inferred |
| 79 | 0x63c870 | (unique, 0x31500, 1) = int_equal((unique, 0x10000207, 1), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x10000207, 1), (const, 0x0, 4) | inferred |
| 80 | 0x63c870 | if ((unique, 0x31500, 1)) goto (ram, 0x63ce10, 1) |  | (ram, 0x63ce10, 1), (unique, 0x31500, 1) | inferred |
| 81 | 0x63c874 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 82 | 0x63c874 | (stack, 0xffffffffffffff90, 12) = phi((stack, 0xffffffffffffff90, 12), (stack, 0xffffffffffffff90, 12), (stack, 0xffffffffffffff90, 12), (stack, 0xffffffffffffff90, 12), (stack, 0xffffffffffffff90, 12), (stack, 0xffffffffffffff90, 12), (stack, 0xffffffffffffff90, 12), (stack, 0xffffffffffffff90, 12), (stack, 0xffffffffffffff90, 12), (stack, 0xffffffffffffff90, 12), (stack, 0xffffffffffffff90, 12), (stack, 0xffffffffffffff90, 12), (stack, 0xffffffffffffff90, 12), (stack, 0xffffffffffffff90, 12), (stack, 0xffffffffffffff90, 12)) | (stack, 0xffffffffffffff90, 12) | (stack, 0xffffffffffffff90, 12), (stack, 0xffffffffffffff90, 12), (... | inferred |
| 83 | 0x63c874 | (stack, 0xffffffffffffffa0, 12) = phi((stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12)) | (stack, 0xffffffffffffffa0, 12) | (stack, 0xffffffffffffffa0, 12), (stack, 0xffffffffffffffa0, 12), (... | inferred |
| 84 | 0x63c874 | (ram, 0x98624a, 2) = phi((ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0... | inferred |
| 85 | 0x63c874 | (ram, 0x986270, 2) = phi((ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2)) | (ram, 0x986270, 2) | (ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0... | inferred |
| 86 | 0x63c874 | (ram, 0x9862d6, 2) = phi((ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0... | inferred |
| 87 | 0x63c874 | (ram, 0x9862d8, 2) = phi((ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0... | inferred |
| 88 | 0x63c874 | (ram, 0x9862e6, 2) = phi((ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0... | inferred |
| 89 | 0x63c874 | (ram, 0x9862f8, 2) = phi((ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0... | inferred |
| 90 | 0x63c874 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 91 | 0x63c874 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 92 | 0x63c878 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x63c878 | (unique, 0x10000330, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x63c878 | (unique, 0x10000cbd, 8) = ptrsub((unique, 0x10000330, 8), (const, 0x0, 8)) | (unique, 0x10000cbd, 8) | (unique, 0x10000330, 8), (const, 0x0, 8) | inferred |
| 95 | 0x63c878 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000cbd, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000cbd, 8), (const, 0x28, 8) | inferred |
| 96 | 0x63c884 | (unique, 0x24300, 4) = int_and((unique, 0x10001db9, 4), (const, 0xfff7ffff, 4)) | (unique, 0x24300, 4) | (unique, 0x10001db9, 4), (const, 0xfff7ffff, 4) | inferred |
| 97 | 0x63c884 | (unique, 0x10001db9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001db9, 4) | (unique, 0x48f00, 4) | inferred |
| 98 | 0x63c888 | (register, 0x4050, 8) = int_and((unique, 0x10001dbd, 8), (const, 0x40014, 8)) | (register, 0x4050, 8) | (unique, 0x10001dbd, 8), (const, 0x40014, 8) | inferred |
| 99 | 0x63c888 | (unique, 0x10001dbd, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001dbd, 8) | (register, 0x4040, 8) | inferred |
| 100 | 0x63c88c | *((unique, 0xc000, 8)) = (unique, 0x10001dc5, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001dc5, 4) | exact |
| 101 | 0x63c88c | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0xc6, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0xc6, 4) | inferred |
| 102 | 0x63c88c | (ram, 0x986270, 2) = indirect((ram, 0x986270, 2), (const, 0xc6, 4)) | (ram, 0x986270, 2) | (ram, 0x986270, 2), (const, 0xc6, 4) | inferred |
| 103 | 0x63c88c | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0xc6, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0xc6, 4) | inferred |
| 104 | 0x63c88c | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0xc6, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0xc6, 4) | inferred |
| 105 | 0x63c88c | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0xc6, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0xc6, 4) | inferred |
| 106 | 0x63c88c | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0xc6, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0xc6, 4) | inferred |
| 107 | 0x63c88c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc6, 4) | inferred |
| 108 | 0x63c88c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 109 | 0x63c88c | (unique, 0x10001dc5, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10001dc5, 4) | (unique, 0x24300, 4) | inferred |
| 110 | 0x63c890 | (unique, 0x31400, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 111 | 0x63c890 | if ((unique, 0x31400, 1)) goto (ram, 0x63c9c0, 1) |  | (ram, 0x63c9c0, 1), (unique, 0x31400, 1) | inferred |
| 112 | 0x63c894 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 113 | 0x63c894 | (unique, 0x10000348, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x63c894 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000348, 8), (const, 0x64, 8) | inferred |
| 115 | 0x63c898 | (unique, 0x24300, 4) = int_and((unique, 0x10001dc9, 4), (const, 0xe0, 4)) | (unique, 0x24300, 4) | (unique, 0x10001dc9, 4), (const, 0xe0, 4) | inferred |
| 116 | 0x63c898 | (unique, 0x10001dc9, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001dc9, 4) | (unique, 0x48f00, 4) | inferred |
| 117 | 0x63c89c | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 118 | 0x63c89c | if ((unique, 0x31300, 1)) goto (ram, 0x63c9c0, 1) |  | (ram, 0x63c9c0, 1), (unique, 0x31300, 1) | inferred |
| 119 | 0x63c8a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000cd5, 8) | exact |
| 120 | 0x63c8a4 | (unique, 0x10000358, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 121 | 0x63c8a4 | (unique, 0x10000368, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000368, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 122 | 0x63c8a4 | (unique, 0x10000cd5, 8) = ptrsub((unique, 0x10000368, 8), (const, 0x0, 8)) | (unique, 0x10000cd5, 8) | (unique, 0x10000368, 8), (const, 0x0, 8) | inferred |
| 123 | 0x63c8a4 | (register, 0x40b0, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x68, 8)) | (register, 0x40b0, 8) | (unique, 0x10000358, 8), (const, 0x68, 8) | inferred |
| 124 | 0x63c8b4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000ce5, 8) | exact |
| 125 | 0x63c8b4 | (unique, 0x10000370, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 126 | 0x63c8b4 | (unique, 0x10000380, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000380, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x63c8b4 | (unique, 0x10000ce5, 8) = ptrsub((unique, 0x10000380, 8), (const, 0x0, 8)) | (unique, 0x10000ce5, 8) | (unique, 0x10000380, 8), (const, 0x0, 8) | inferred |
| 128 | 0x63c8b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000370, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (unique, 0x10000370, 8), (const, 0x98, 8) | inferred |
| 129 | 0x63c8b8 | (unique, 0x100018a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100018a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 130 | 0x63c8b8 | (unique, 0x100018b0, 8) = ptrsub((unique, 0x100018a8, 8), (const, 0x98, 8)) | (unique, 0x100018b0, 8) | (unique, 0x100018a8, 8), (const, 0x98, 8) | inferred |
| 131 | 0x63c8b8 | (unique, 0x100018b8, 8) = ptrsub((unique, 0x100018b0, 8), (const, 0x0, 8)) | (unique, 0x100018b8, 8) | (unique, 0x100018b0, 8), (const, 0x0, 8) | inferred |
| 132 | 0x63c8b8 | (unique, 0x100018c0, 8) = ptrsub((unique, 0x100018b8, 8), (const, 0x4, 8)) | (unique, 0x100018c0, 8) | (unique, 0x100018b8, 8), (const, 0x4, 8) | inferred |
| 133 | 0x63c8b8 | (unique, 0x100018c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100018c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 134 | 0x63c8b8 | (unique, 0x100018d0, 8) = ptrsub((unique, 0x100018c8, 8), (const, 0x98, 8)) | (unique, 0x100018d0, 8) | (unique, 0x100018c8, 8), (const, 0x98, 8) | inferred |
| 135 | 0x63c8b8 | (unique, 0x100018d8, 8) = ptrsub((unique, 0x100018d0, 8), (const, 0x0, 8)) | (unique, 0x100018d8, 8) | (unique, 0x100018d0, 8), (const, 0x0, 8) | inferred |
| 136 | 0x63c8b8 | (unique, 0x100018e0, 8) = ptrsub((unique, 0x100018d8, 8), (const, 0x8, 8)) | (unique, 0x100018e0, 8) | (unique, 0x100018d8, 8), (const, 0x8, 8) | inferred |
| 137 | 0x63c8b8 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100018c0, 8) | exact |
| 138 | 0x63c8b8 | (register, 0x5044, 4) = *((const, 0x1b1, 4)) | (register, 0x5044, 4) | (const, 0x1b1, 4), (unique, 0x100018e0, 8) | exact |
| 139 | 0x63c8bc | (unique, 0x100018e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100018e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 140 | 0x63c8bc | (unique, 0x100018f0, 8) = ptrsub((unique, 0x100018e8, 8), (const, 0x68, 8)) | (unique, 0x100018f0, 8) | (unique, 0x100018e8, 8), (const, 0x68, 8) | inferred |
| 141 | 0x63c8bc | (unique, 0x100018f8, 8) = ptrsub((unique, 0x100018f0, 8), (const, 0x0, 8)) | (unique, 0x100018f8, 8) | (unique, 0x100018f0, 8), (const, 0x0, 8) | inferred |
| 142 | 0x63c8bc | (unique, 0x10001900, 8) = ptrsub((unique, 0x100018f8, 8), (const, 0x4, 8)) | (unique, 0x10001900, 8) | (unique, 0x100018f8, 8), (const, 0x4, 8) | inferred |
| 143 | 0x63c8bc | (unique, 0x10001908, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001908, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x63c8bc | (unique, 0x10001910, 8) = ptrsub((unique, 0x10001908, 8), (const, 0x68, 8)) | (unique, 0x10001910, 8) | (unique, 0x10001908, 8), (const, 0x68, 8) | inferred |
| 145 | 0x63c8bc | (unique, 0x10001918, 8) = ptrsub((unique, 0x10001910, 8), (const, 0x0, 8)) | (unique, 0x10001918, 8) | (unique, 0x10001910, 8), (const, 0x0, 8) | inferred |
| 146 | 0x63c8bc | (unique, 0x10001920, 8) = ptrsub((unique, 0x10001918, 8), (const, 0x8, 8)) | (unique, 0x10001920, 8) | (unique, 0x10001918, 8), (const, 0x8, 8) | inferred |
| 147 | 0x63c8bc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10001900, 8) | exact |
| 148 | 0x63c8bc | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10001920, 8) | exact |
| 149 | 0x63c8c4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 150 | 0x63c8c8 | (register, 0x5020, 4) = float_add((unique, 0x10001dcd, 4), (unique, 0x10001dd1, 4)) | (register, 0x5020, 4) | (unique, 0x10001dcd, 4), (unique, 0x10001dd1, 4) | inferred |
| 151 | 0x63c8c8 | (register, 0x5024, 4) = float_add((unique, 0x10001dd5, 4), (unique, 0x10001dd9, 4)) | (register, 0x5024, 4) | (unique, 0x10001dd5, 4), (unique, 0x10001dd9, 4) | inferred |
| 152 | 0x63c8c8 | (unique, 0x10001dcd, 4) = cast((register, 0x5040, 4)) | (unique, 0x10001dcd, 4) | (register, 0x5040, 4) | inferred |
| 153 | 0x63c8c8 | (unique, 0x10001dd1, 4) = cast((register, 0x5060, 4)) | (unique, 0x10001dd1, 4) | (register, 0x5060, 4) | inferred |
| 154 | 0x63c8c8 | (unique, 0x10001dd5, 4) = cast((register, 0x5044, 4)) | (unique, 0x10001dd5, 4) | (register, 0x5044, 4) | inferred |
| 155 | 0x63c8c8 | (unique, 0x10001dd9, 4) = cast((register, 0x5064, 4)) | (unique, 0x10001dd9, 4) | (register, 0x5064, 4) | inferred |
| 156 | 0x63c8cc | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 157 | 0x63c8d0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 158 | 0x63c8d0 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (const, 0x3f000000, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (const, 0x3f000000, 4) | inferred |
| 159 | 0x63c8d4 | *((unique, 0x10000d15, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d15, 8), (register, 0x5060, 4) | exact |
| 160 | 0x63c8d4 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x107, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x107, 4) | inferred |
| 161 | 0x63c8d4 | (ram, 0x986270, 2) = indirect((ram, 0x986270, 2), (const, 0x107, 4)) | (ram, 0x986270, 2) | (ram, 0x986270, 2), (const, 0x107, 4) | inferred |
| 162 | 0x63c8d4 | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x107, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x107, 4) | inferred |
| 163 | 0x63c8d4 | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x107, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x107, 4) | inferred |
| 164 | 0x63c8d4 | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x107, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x107, 4) | inferred |
| 165 | 0x63c8d4 | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x107, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x107, 4) | inferred |
| 166 | 0x63c8d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x107, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x107, 4) | inferred |
| 167 | 0x63c8d4 | (unique, 0x100003a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x63c8d4 | (unique, 0x100003b8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003b8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x63c8d4 | (unique, 0x10000d15, 8) = ptrsub((unique, 0x100003b8, 8), (const, 0x0, 8)) | (unique, 0x10000d15, 8) | (unique, 0x100003b8, 8), (const, 0x0, 8) | inferred |
| 170 | 0x63c8d4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a8, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a8, 8), (const, 0x98, 8) | inferred |
| 171 | 0x63c8d8 | *((unique, 0x10001940, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x10001940, 8), (register, 0x5020, 4) | exact |
| 172 | 0x63c8d8 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x109, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x109, 4) | inferred |
| 173 | 0x63c8d8 | (ram, 0x986270, 2) = indirect((ram, 0x986270, 2), (const, 0x109, 4)) | (ram, 0x986270, 2) | (ram, 0x986270, 2), (const, 0x109, 4) | inferred |
| 174 | 0x63c8d8 | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x109, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x109, 4) | inferred |
| 175 | 0x63c8d8 | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x109, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x109, 4) | inferred |
| 176 | 0x63c8d8 | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x109, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x109, 4) | inferred |
| 177 | 0x63c8d8 | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x109, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x109, 4) | inferred |
| 178 | 0x63c8d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x109, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x109, 4) | inferred |
| 179 | 0x63c8d8 | (unique, 0x10001928, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001928, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 180 | 0x63c8d8 | (unique, 0x10001930, 8) = ptrsub((unique, 0x10001928, 8), (const, 0x98, 8)) | (unique, 0x10001930, 8) | (unique, 0x10001928, 8), (const, 0x98, 8) | inferred |
| 181 | 0x63c8d8 | (unique, 0x10001938, 8) = ptrsub((unique, 0x10001930, 8), (const, 0x0, 8)) | (unique, 0x10001938, 8) | (unique, 0x10001930, 8), (const, 0x0, 8) | inferred |
| 182 | 0x63c8d8 | (unique, 0x10001940, 8) = ptrsub((unique, 0x10001938, 8), (const, 0x4, 8)) | (unique, 0x10001940, 8) | (unique, 0x10001938, 8), (const, 0x4, 8) | inferred |
| 183 | 0x63c8d8 | (unique, 0x10001948, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001948, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x63c8d8 | (unique, 0x10001950, 8) = ptrsub((unique, 0x10001948, 8), (const, 0x98, 8)) | (unique, 0x10001950, 8) | (unique, 0x10001948, 8), (const, 0x98, 8) | inferred |
| 185 | 0x63c8d8 | (unique, 0x10001958, 8) = ptrsub((unique, 0x10001950, 8), (const, 0x0, 8)) | (unique, 0x10001958, 8) | (unique, 0x10001950, 8), (const, 0x0, 8) | inferred |
| 186 | 0x63c8d8 | (unique, 0x10001960, 8) = ptrsub((unique, 0x10001958, 8), (const, 0x8, 8)) | (unique, 0x10001960, 8) | (unique, 0x10001958, 8), (const, 0x8, 8) | inferred |
| 187 | 0x63c8d8 | *((unique, 0x10001960, 8)) = (register, 0x5024, 4) |  | (const, 0x1b1, 4), (unique, 0x10001960, 8), (register, 0x5024, 4) | exact |
| 188 | 0x63c8dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000d35, 8) | exact |
| 189 | 0x63c8dc | (unique, 0x100003d0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 190 | 0x63c8dc | (unique, 0x100003e0, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x100003e0, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 191 | 0x63c8dc | (unique, 0x10000d35, 8) = ptrsub((unique, 0x100003e0, 8), (const, 0x0, 8)) | (unique, 0x10000d35, 8) | (unique, 0x100003e0, 8), (const, 0x0, 8) | inferred |
| 192 | 0x63c8dc | (register, 0x40b8, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x74, 8)) | (register, 0x40b8, 8) | (unique, 0x100003d0, 8), (const, 0x74, 8) | inferred |
| 193 | 0x63c8e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000d45, 8) | exact |
| 194 | 0x63c8e0 | (unique, 0x100003e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 195 | 0x63c8e0 | (unique, 0x100003f8, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003f8, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x63c8e0 | (unique, 0x10000d45, 8) = ptrsub((unique, 0x100003f8, 8), (const, 0x0, 8)) | (unique, 0x10000d45, 8) | (unique, 0x100003f8, 8), (const, 0x0, 8) | inferred |
| 197 | 0x63c8e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003e8, 8), (const, 0xa4, 8) | inferred |
| 198 | 0x63c8e4 | (unique, 0x10001968, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001968, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 199 | 0x63c8e4 | (unique, 0x10001970, 8) = ptrsub((unique, 0x10001968, 8), (const, 0xa4, 8)) | (unique, 0x10001970, 8) | (unique, 0x10001968, 8), (const, 0xa4, 8) | inferred |
| 200 | 0x63c8e4 | (unique, 0x10001978, 8) = ptrsub((unique, 0x10001970, 8), (const, 0x0, 8)) | (unique, 0x10001978, 8) | (unique, 0x10001970, 8), (const, 0x0, 8) | inferred |
| 201 | 0x63c8e4 | (unique, 0x10001980, 8) = ptrsub((unique, 0x10001978, 8), (const, 0x4, 8)) | (unique, 0x10001980, 8) | (unique, 0x10001978, 8), (const, 0x4, 8) | inferred |
| 202 | 0x63c8e4 | (unique, 0x10001988, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001988, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 203 | 0x63c8e4 | (unique, 0x10001990, 8) = ptrsub((unique, 0x10001988, 8), (const, 0xa4, 8)) | (unique, 0x10001990, 8) | (unique, 0x10001988, 8), (const, 0xa4, 8) | inferred |
| 204 | 0x63c8e4 | (unique, 0x10001998, 8) = ptrsub((unique, 0x10001990, 8), (const, 0x0, 8)) | (unique, 0x10001998, 8) | (unique, 0x10001990, 8), (const, 0x0, 8) | inferred |
| 205 | 0x63c8e4 | (unique, 0x100019a0, 8) = ptrsub((unique, 0x10001998, 8), (const, 0x8, 8)) | (unique, 0x100019a0, 8) | (unique, 0x10001998, 8), (const, 0x8, 8) | inferred |
| 206 | 0x63c8e4 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x10001980, 8) | exact |
| 207 | 0x63c8e4 | (register, 0x50c4, 4) = *((const, 0x1b1, 4)) | (register, 0x50c4, 4) | (const, 0x1b1, 4), (unique, 0x100019a0, 8) | exact |
| 208 | 0x63c8e8 | (unique, 0x100019a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100019a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 209 | 0x63c8e8 | (unique, 0x100019b0, 8) = ptrsub((unique, 0x100019a8, 8), (const, 0x74, 8)) | (unique, 0x100019b0, 8) | (unique, 0x100019a8, 8), (const, 0x74, 8) | inferred |
| 210 | 0x63c8e8 | (unique, 0x100019b8, 8) = ptrsub((unique, 0x100019b0, 8), (const, 0x0, 8)) | (unique, 0x100019b8, 8) | (unique, 0x100019b0, 8), (const, 0x0, 8) | inferred |
| 211 | 0x63c8e8 | (unique, 0x100019c0, 8) = ptrsub((unique, 0x100019b8, 8), (const, 0x4, 8)) | (unique, 0x100019c0, 8) | (unique, 0x100019b8, 8), (const, 0x4, 8) | inferred |
| 212 | 0x63c8e8 | (unique, 0x100019c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100019c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x63c8e8 | (unique, 0x100019d0, 8) = ptrsub((unique, 0x100019c8, 8), (const, 0x74, 8)) | (unique, 0x100019d0, 8) | (unique, 0x100019c8, 8), (const, 0x74, 8) | inferred |
| 214 | 0x63c8e8 | (unique, 0x100019d8, 8) = ptrsub((unique, 0x100019d0, 8), (const, 0x0, 8)) | (unique, 0x100019d8, 8) | (unique, 0x100019d0, 8), (const, 0x0, 8) | inferred |
| 215 | 0x63c8e8 | (unique, 0x100019e0, 8) = ptrsub((unique, 0x100019d8, 8), (const, 0x8, 8)) | (unique, 0x100019e0, 8) | (unique, 0x100019d8, 8), (const, 0x8, 8) | inferred |
| 216 | 0x63c8e8 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x100019c0, 8) | exact |
| 217 | 0x63c8e8 | (register, 0x50e4, 4) = *((const, 0x1b1, 4)) | (register, 0x50e4, 4) | (const, 0x1b1, 4), (unique, 0x100019e0, 8) | exact |
| 218 | 0x63c8f0 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 219 | 0x63c8f4 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 220 | 0x63c8f8 | (register, 0x5040, 4) = float_add((unique, 0x10001ddd, 4), (unique, 0x10001de1, 4)) | (register, 0x5040, 4) | (unique, 0x10001ddd, 4), (unique, 0x10001de1, 4) | inferred |
| 221 | 0x63c8f8 | (register, 0x5044, 4) = float_add((unique, 0x10001de5, 4), (unique, 0x10001de9, 4)) | (register, 0x5044, 4) | (unique, 0x10001de5, 4), (unique, 0x10001de9, 4) | inferred |
| 222 | 0x63c8f8 | (unique, 0x10001ddd, 4) = cast((register, 0x50c0, 4)) | (unique, 0x10001ddd, 4) | (register, 0x50c0, 4) | inferred |
| 223 | 0x63c8f8 | (unique, 0x10001de1, 4) = cast((register, 0x50e0, 4)) | (unique, 0x10001de1, 4) | (register, 0x50e0, 4) | inferred |
| 224 | 0x63c8f8 | (unique, 0x10001de5, 4) = cast((register, 0x50c4, 4)) | (unique, 0x10001de5, 4) | (register, 0x50c4, 4) | inferred |
| 225 | 0x63c8f8 | (unique, 0x10001de9, 4) = cast((register, 0x50e4, 4)) | (unique, 0x10001de9, 4) | (register, 0x50e4, 4) | inferred |
| 226 | 0x63c8fc | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (const, 0x3f000000, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x3f000000, 4) | inferred |
| 227 | 0x63c8fc | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (const, 0x3f000000, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (const, 0x3f000000, 4) | inferred |
| 228 | 0x63c900 | *((unique, 0x10000d75, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d75, 8), (register, 0x5000, 4) | exact |
| 229 | 0x63c900 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x137, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x137, 4) | inferred |
| 230 | 0x63c900 | (ram, 0x986270, 2) = indirect((ram, 0x986270, 2), (const, 0x137, 4)) | (ram, 0x986270, 2) | (ram, 0x986270, 2), (const, 0x137, 4) | inferred |
| 231 | 0x63c900 | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x137, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x137, 4) | inferred |
| 232 | 0x63c900 | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x137, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x137, 4) | inferred |
| 233 | 0x63c900 | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x137, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x137, 4) | inferred |
| 234 | 0x63c900 | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x137, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x137, 4) | inferred |
| 235 | 0x63c900 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x137, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x137, 4) | inferred |
| 236 | 0x63c900 | (unique, 0x10000420, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000420, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 237 | 0x63c900 | (unique, 0x10000430, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 238 | 0x63c900 | (unique, 0x10000d75, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x0, 8)) | (unique, 0x10000d75, 8) | (unique, 0x10000430, 8), (const, 0x0, 8) | inferred |
| 239 | 0x63c900 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000420, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000420, 8), (const, 0xa4, 8) | inferred |
| 240 | 0x63c904 | *((unique, 0x10001a00, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10001a00, 8), (register, 0x5040, 4) | exact |
| 241 | 0x63c904 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x139, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x139, 4) | inferred |
| 242 | 0x63c904 | (ram, 0x986270, 2) = indirect((ram, 0x986270, 2), (const, 0x139, 4)) | (ram, 0x986270, 2) | (ram, 0x986270, 2), (const, 0x139, 4) | inferred |
| 243 | 0x63c904 | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x139, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x139, 4) | inferred |
| 244 | 0x63c904 | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x139, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x139, 4) | inferred |
| 245 | 0x63c904 | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x139, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x139, 4) | inferred |
| 246 | 0x63c904 | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x139, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x139, 4) | inferred |
| 247 | 0x63c904 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x139, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x139, 4) | inferred |
| 248 | 0x63c904 | (unique, 0x100019e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100019e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 249 | 0x63c904 | (unique, 0x100019f0, 8) = ptrsub((unique, 0x100019e8, 8), (const, 0xa4, 8)) | (unique, 0x100019f0, 8) | (unique, 0x100019e8, 8), (const, 0xa4, 8) | inferred |
| 250 | 0x63c904 | (unique, 0x100019f8, 8) = ptrsub((unique, 0x100019f0, 8), (const, 0x0, 8)) | (unique, 0x100019f8, 8) | (unique, 0x100019f0, 8), (const, 0x0, 8) | inferred |
| 251 | 0x63c904 | (unique, 0x10001a00, 8) = ptrsub((unique, 0x100019f8, 8), (const, 0x4, 8)) | (unique, 0x10001a00, 8) | (unique, 0x100019f8, 8), (const, 0x4, 8) | inferred |
| 252 | 0x63c904 | (unique, 0x10001a08, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001a08, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 253 | 0x63c904 | (unique, 0x10001a10, 8) = ptrsub((unique, 0x10001a08, 8), (const, 0xa4, 8)) | (unique, 0x10001a10, 8) | (unique, 0x10001a08, 8), (const, 0xa4, 8) | inferred |
| 254 | 0x63c904 | (unique, 0x10001a18, 8) = ptrsub((unique, 0x10001a10, 8), (const, 0x0, 8)) | (unique, 0x10001a18, 8) | (unique, 0x10001a10, 8), (const, 0x0, 8) | inferred |
| 255 | 0x63c904 | (unique, 0x10001a20, 8) = ptrsub((unique, 0x10001a18, 8), (const, 0x8, 8)) | (unique, 0x10001a20, 8) | (unique, 0x10001a18, 8), (const, 0x8, 8) | inferred |
| 256 | 0x63c904 | *((unique, 0x10001a20, 8)) = (register, 0x5044, 4) |  | (const, 0x1b1, 4), (unique, 0x10001a20, 8), (register, 0x5044, 4) | exact |
| 257 | 0x63c914 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 258 | 0x63c914 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 259 | 0x63c918 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 260 | 0x63c918 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 261 | 0x63c920 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (register, 0x5024, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5024, 4) | inferred |
| 262 | 0x63c924 | (register, 0x5020, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3b449ba6, 4)) | (register, 0x5020, 4) | (ram, 0xcdc580, 4), (const, 0x3b449ba6, 4) | inferred |
| 263 | 0x63c928 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 264 | 0x63c92c | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 265 | 0x63c930 | if ((register, 0x100, 1)) goto (ram, 0x63c9bc, 1) |  | (ram, 0x63c9bc, 1), (register, 0x100, 1) | inferred |
| 266 | 0x63c934 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 267 | 0x63c934 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (register, 0x5044, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (register, 0x5044, 4) | inferred |
| 268 | 0x63c938 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 269 | 0x63c938 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 270 | 0x63c940 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5044, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5044, 4) | inferred |
| 271 | 0x63c944 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 272 | 0x63c948 | if ((register, 0x100, 1)) goto (ram, 0x63c9bc, 1) |  | (ram, 0x63c9bc, 1), (register, 0x100, 1) | inferred |
| 273 | 0x63c94c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 274 | 0x63c94c | (unique, 0x10000448, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000448, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 275 | 0x63c94c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000448, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000448, 8), (const, 0xe8, 8) | inferred |
| 276 | 0x63c950 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 277 | 0x63c958 | (register, 0x105, 1) = int_less((const, 0xa, 1), (unique, 0x22f00, 1)) | (register, 0x105, 1) | (const, 0xa, 1), (unique, 0x22f00, 1) | inferred |
| 278 | 0x63c95c | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 279 | 0x63c95c | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x1a7, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x1a7, 4) | inferred |
| 280 | 0x63c95c | (ram, 0x986270, 2) = indirect((ram, 0x986270, 2), (const, 0x1a7, 4)) | (ram, 0x986270, 2) | (ram, 0x986270, 2), (const, 0x1a7, 4) | inferred |
| 281 | 0x63c95c | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x1a7, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x1a7, 4) | inferred |
| 282 | 0x63c95c | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x1a7, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x1a7, 4) | inferred |
| 283 | 0x63c95c | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x1a7, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x1a7, 4) | inferred |
| 284 | 0x63c95c | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x1a7, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x1a7, 4) | inferred |
| 285 | 0x63c95c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a7, 4) | inferred |
| 286 | 0x63c95c | (unique, 0x10000458, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 287 | 0x63c95c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000458, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000458, 8), (const, 0xe8, 8) | inferred |
| 288 | 0x63c960 | if ((register, 0x105, 1)) goto (ram, 0x63c9c0, 1) |  | (ram, 0x63c9c0, 1), (register, 0x105, 1) | inferred |
| 289 | 0x63c964 | (unique, 0x30900, 4) = int_right((unique, 0x10001ded, 4), (const, 0x19, 4)) | (unique, 0x30900, 4) | (unique, 0x10001ded, 4), (const, 0x19, 4) | inferred |
| 290 | 0x63c964 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 291 | 0x63c964 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 292 | 0x63c964 | if ((unique, 0x30c00, 1)) goto (ram, 0x63c9c0, 1) |  | (ram, 0x63c9c0, 1), (unique, 0x30c00, 1) | inferred |
| 293 | 0x63c964 | (unique, 0x10001ded, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001ded, 4) | (unique, 0x48f00, 4) | inferred |
| 294 | 0x63c96c | *((unique, 0xbc00, 8)) = (const, 0xa, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xa, 1) | exact |
| 295 | 0x63c96c | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x1b2, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x1b2, 4) | inferred |
| 296 | 0x63c96c | (ram, 0x986270, 2) = indirect((ram, 0x986270, 2), (const, 0x1b2, 4)) | (ram, 0x986270, 2) | (ram, 0x986270, 2), (const, 0x1b2, 4) | inferred |
| 297 | 0x63c96c | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x1b2, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x1b2, 4) | inferred |
| 298 | 0x63c96c | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x1b2, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x1b2, 4) | inferred |
| 299 | 0x63c96c | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x1b2, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x1b2, 4) | inferred |
| 300 | 0x63c96c | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x1b2, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x1b2, 4) | inferred |
| 301 | 0x63c96c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b2, 4) | inferred |
| 302 | 0x63c96c | (unique, 0x10000468, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000468, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 303 | 0x63c96c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000468, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000468, 8), (const, 0xe8, 8) | inferred |
| 304 | 0x63c970 | if ((unique, 0x10000246, 1)) goto (ram, 0x63c988, 1) |  | (ram, 0x63c988, 1), (unique, 0x10000246, 1) | inferred |
| 305 | 0x63c970 | (unique, 0x10000246, 1) = bool_negate((unique, 0x10000242, 1)) | (unique, 0x10000246, 1) | (unique, 0x10000242, 1) | inferred |
| 306 | 0x63c974 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100016fb, 8) | exact |
| 307 | 0x63c974 | (unique, 0x10000478, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000478, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 308 | 0x63c974 | (unique, 0x10000dad, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x0, 8)) | (unique, 0x10000dad, 8) | (unique, 0x10000478, 8), (const, 0x0, 8) | inferred |
| 309 | 0x63c974 | (unique, 0x1000139b, 8) = ptrsub((unique, 0x10000dad, 8), (const, 0x0, 8)) | (unique, 0x1000139b, 8) | (unique, 0x10000dad, 8), (const, 0x0, 8) | inferred |
| 310 | 0x63c974 | (unique, 0x100016fb, 8) = ptrsub((unique, 0x1000139b, 8), (const, 0x0, 8)) | (unique, 0x100016fb, 8) | (unique, 0x1000139b, 8), (const, 0x0, 8) | inferred |
| 311 | 0x63c980 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 312 | 0x63c980 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 313 | 0x63c984 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x1, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 314 | 0x63c984 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x1c0, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x1c0, 4) | inferred |
| 315 | 0x63c984 | (ram, 0x986270, 2) = indirect((ram, 0x986270, 2), (const, 0x1c0, 4)) | (ram, 0x986270, 2) | (ram, 0x986270, 2), (const, 0x1c0, 4) | inferred |
| 316 | 0x63c984 | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x1c0, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x1c0, 4) | inferred |
| 317 | 0x63c984 | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x1c0, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x1c0, 4) | inferred |
| 318 | 0x63c984 | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x1c0, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x1c0, 4) | inferred |
| 319 | 0x63c984 | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x1c0, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x1c0, 4) | inferred |
| 320 | 0x63c984 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c0, 4) | inferred |
| 321 | 0x63c988 | *((unique, 0x10001a40, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001a40, 8), (const, 0x0, 4) | exact |
| 322 | 0x63c988 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x1c3, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x1c3, 4) | inferred |
| 323 | 0x63c988 | (ram, 0x98624a, 2) = phi((ram, 0x98624a, 2), (ram, 0x98624a, 2)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (ram, 0x98624a, 2) | inferred |
| 324 | 0x63c988 | (ram, 0x986270, 2) = indirect((ram, 0x986270, 2), (const, 0x1c3, 4)) | (ram, 0x986270, 2) | (ram, 0x986270, 2), (const, 0x1c3, 4) | inferred |
| 325 | 0x63c988 | (ram, 0x986270, 2) = phi((ram, 0x986270, 2), (ram, 0x986270, 2)) | (ram, 0x986270, 2) | (ram, 0x986270, 2), (ram, 0x986270, 2) | inferred |
| 326 | 0x63c988 | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x1c3, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x1c3, 4) | inferred |
| 327 | 0x63c988 | (ram, 0x9862d6, 2) = phi((ram, 0x9862d6, 2), (ram, 0x9862d6, 2)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (ram, 0x9862d6, 2) | inferred |
| 328 | 0x63c988 | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x1c3, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x1c3, 4) | inferred |
| 329 | 0x63c988 | (ram, 0x9862d8, 2) = phi((ram, 0x9862d8, 2), (ram, 0x9862d8, 2)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (ram, 0x9862d8, 2) | inferred |
| 330 | 0x63c988 | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x1c3, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x1c3, 4) | inferred |
| 331 | 0x63c988 | (ram, 0x9862e6, 2) = phi((ram, 0x9862e6, 2), (ram, 0x9862e6, 2)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (ram, 0x9862e6, 2) | inferred |
| 332 | 0x63c988 | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x1c3, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x1c3, 4) | inferred |
| 333 | 0x63c988 | (ram, 0x9862f8, 2) = phi((ram, 0x9862f8, 2), (ram, 0x9862f8, 2)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (ram, 0x9862f8, 2) | inferred |
| 334 | 0x63c988 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c3, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c3, 4) | inferred |
| 335 | 0x63c988 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 336 | 0x63c988 | (unique, 0x10001a28, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001a28, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 337 | 0x63c988 | (unique, 0x10001a30, 8) = ptrsub((unique, 0x10001a28, 8), (const, 0x68, 8)) | (unique, 0x10001a30, 8) | (unique, 0x10001a28, 8), (const, 0x68, 8) | inferred |
| 338 | 0x63c988 | (unique, 0x10001a38, 8) = ptrsub((unique, 0x10001a30, 8), (const, 0x0, 8)) | (unique, 0x10001a38, 8) | (unique, 0x10001a30, 8), (const, 0x0, 8) | inferred |
| 339 | 0x63c988 | (unique, 0x10001a40, 8) = ptrsub((unique, 0x10001a38, 8), (const, 0x0, 8)) | (unique, 0x10001a40, 8) | (unique, 0x10001a38, 8), (const, 0x0, 8) | inferred |
| 340 | 0x63c988 | (unique, 0x10001a48, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001a48, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 341 | 0x63c988 | (unique, 0x10001a50, 8) = ptrsub((unique, 0x10001a48, 8), (const, 0x68, 8)) | (unique, 0x10001a50, 8) | (unique, 0x10001a48, 8), (const, 0x68, 8) | inferred |
| 342 | 0x63c988 | (unique, 0x10001a58, 8) = ptrsub((unique, 0x10001a50, 8), (const, 0x0, 8)) | (unique, 0x10001a58, 8) | (unique, 0x10001a50, 8), (const, 0x0, 8) | inferred |
| 343 | 0x63c988 | (unique, 0x10001a60, 8) = ptrsub((unique, 0x10001a58, 8), (const, 0x4, 8)) | (unique, 0x10001a60, 8) | (unique, 0x10001a58, 8), (const, 0x4, 8) | inferred |
| 344 | 0x63c988 | *((unique, 0x10001a60, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001a60, 8), (const, 0x0, 4) | exact |
| 345 | 0x63c98c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 346 | 0x63c98c | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x1c6, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x1c6, 4) | inferred |
| 347 | 0x63c98c | (ram, 0x986270, 2) = indirect((ram, 0x986270, 2), (const, 0x1c6, 4)) | (ram, 0x986270, 2) | (ram, 0x986270, 2), (const, 0x1c6, 4) | inferred |
| 348 | 0x63c98c | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x1c6, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x1c6, 4) | inferred |
| 349 | 0x63c98c | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x1c6, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x1c6, 4) | inferred |
| 350 | 0x63c98c | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x1c6, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x1c6, 4) | inferred |
| 351 | 0x63c98c | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x1c6, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x1c6, 4) | inferred |
| 352 | 0x63c98c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1c6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1c6, 4) | inferred |
| 353 | 0x63c98c | (unique, 0x10000498, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 354 | 0x63c98c | (unique, 0x10000dbd, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x68, 8)) | (unique, 0x10000dbd, 8) | (unique, 0x10000498, 8), (const, 0x68, 8) | inferred |
| 355 | 0x63c98c | (unique, 0x100013a3, 8) = ptrsub((unique, 0x10000dbd, 8), (const, 0x0, 8)) | (unique, 0x100013a3, 8) | (unique, 0x10000dbd, 8), (const, 0x0, 8) | inferred |
| 356 | 0x63c98c | (unique, 0xc000, 8) = ptrsub((unique, 0x100013a3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100013a3, 8), (const, 0x8, 8) | inferred |
| 357 | 0x63c990 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 358 | 0x63c990 | (unique, 0x100004a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 359 | 0x63c990 | (unique, 0x10000dcd, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x68, 8)) | (unique, 0x10000dcd, 8) | (unique, 0x100004a8, 8), (const, 0x68, 8) | inferred |
| 360 | 0x63c990 | (unique, 0x100013b3, 8) = ptrsub((unique, 0x10000dcd, 8), (const, 0x0, 8)) | (unique, 0x100013b3, 8) | (unique, 0x10000dcd, 8), (const, 0x0, 8) | inferred |
| 361 | 0x63c990 | (unique, 0xc000, 8) = ptrsub((unique, 0x100013b3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100013b3, 8), (const, 0x8, 8) | inferred |
| 362 | 0x63c994 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 363 | 0x63c994 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x1cb, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x1cb, 4) | inferred |
| 364 | 0x63c994 | (ram, 0x986270, 2) = indirect((ram, 0x986270, 2), (const, 0x1cb, 4)) | (ram, 0x986270, 2) | (ram, 0x986270, 2), (const, 0x1cb, 4) | inferred |
| 365 | 0x63c994 | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x1cb, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x1cb, 4) | inferred |
| 366 | 0x63c994 | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x1cb, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x1cb, 4) | inferred |
| 367 | 0x63c994 | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x1cb, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x1cb, 4) | inferred |
| 368 | 0x63c994 | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x1cb, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x1cb, 4) | inferred |
| 369 | 0x63c994 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1cb, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1cb, 4) | inferred |
| 370 | 0x63c994 | (unique, 0x100004b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 371 | 0x63c994 | (unique, 0x10000ddd, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x80, 8)) | (unique, 0x10000ddd, 8) | (unique, 0x100004b8, 8), (const, 0x80, 8) | inferred |
| 372 | 0x63c994 | (unique, 0x100013c3, 8) = ptrsub((unique, 0x10000ddd, 8), (const, 0x0, 8)) | (unique, 0x100013c3, 8) | (unique, 0x10000ddd, 8), (const, 0x0, 8) | inferred |
| 373 | 0x63c994 | (unique, 0xc000, 8) = ptrsub((unique, 0x100013c3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100013c3, 8), (const, 0x8, 8) | inferred |
| 374 | 0x63c998 | (unique, 0x10001aa8, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10001aa8, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 375 | 0x63c998 | (unique, 0x10001ab0, 8) = ptrsub((unique, 0x10001aa8, 8), (const, 0x0, 8)) | (unique, 0x10001ab0, 8) | (unique, 0x10001aa8, 8), (const, 0x0, 8) | inferred |
| 376 | 0x63c998 | (unique, 0x10001ab8, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10001ab8, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 377 | 0x63c998 | (unique, 0x10001ac0, 8) = ptrsub((unique, 0x10001ab8, 8), (const, 0x4, 8)) | (unique, 0x10001ac0, 8) | (unique, 0x10001ab8, 8), (const, 0x4, 8) | inferred |
| 378 | 0x63c998 | (unique, 0x10001ac8, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001ac8, 4) | (const, 0x1b1, 4), (unique, 0x10001ab0, 8) | exact |
| 379 | 0x63c998 | (unique, 0x10001acc, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001acc, 4) | (const, 0x1b1, 4), (unique, 0x10001ac0, 8) | exact |
| 380 | 0x63c99c | *((unique, 0x10001a80, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001a80, 8), (const, 0x0, 4) | exact |
| 381 | 0x63c99c | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x1d1, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x1d1, 4) | inferred |
| 382 | 0x63c99c | (ram, 0x986270, 2) = indirect((ram, 0x986270, 2), (const, 0x1d1, 4)) | (ram, 0x986270, 2) | (ram, 0x986270, 2), (const, 0x1d1, 4) | inferred |
| 383 | 0x63c99c | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x1d1, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x1d1, 4) | inferred |
| 384 | 0x63c99c | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x1d1, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x1d1, 4) | inferred |
| 385 | 0x63c99c | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x1d1, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x1d1, 4) | inferred |
| 386 | 0x63c99c | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x1d1, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x1d1, 4) | inferred |
| 387 | 0x63c99c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d1, 4) | inferred |
| 388 | 0x63c99c | (unique, 0x10001a68, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001a68, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 389 | 0x63c99c | (unique, 0x10001a70, 8) = ptrsub((unique, 0x10001a68, 8), (const, 0x74, 8)) | (unique, 0x10001a70, 8) | (unique, 0x10001a68, 8), (const, 0x74, 8) | inferred |
| 390 | 0x63c99c | (unique, 0x10001a78, 8) = ptrsub((unique, 0x10001a70, 8), (const, 0x0, 8)) | (unique, 0x10001a78, 8) | (unique, 0x10001a70, 8), (const, 0x0, 8) | inferred |
| 391 | 0x63c99c | (unique, 0x10001a80, 8) = ptrsub((unique, 0x10001a78, 8), (const, 0x0, 8)) | (unique, 0x10001a80, 8) | (unique, 0x10001a78, 8), (const, 0x0, 8) | inferred |
| 392 | 0x63c99c | (unique, 0x10001a88, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001a88, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 393 | 0x63c99c | (unique, 0x10001a90, 8) = ptrsub((unique, 0x10001a88, 8), (const, 0x74, 8)) | (unique, 0x10001a90, 8) | (unique, 0x10001a88, 8), (const, 0x74, 8) | inferred |
| 394 | 0x63c99c | (unique, 0x10001a98, 8) = ptrsub((unique, 0x10001a90, 8), (const, 0x0, 8)) | (unique, 0x10001a98, 8) | (unique, 0x10001a90, 8), (const, 0x0, 8) | inferred |
| 395 | 0x63c99c | (unique, 0x10001aa0, 8) = ptrsub((unique, 0x10001a98, 8), (const, 0x4, 8)) | (unique, 0x10001aa0, 8) | (unique, 0x10001a98, 8), (const, 0x4, 8) | inferred |
| 396 | 0x63c99c | *((unique, 0x10001aa0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10001aa0, 8), (const, 0x0, 4) | exact |
| 397 | 0x63c9a0 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 398 | 0x63c9a0 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x1d4, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x1d4, 4) | inferred |
| 399 | 0x63c9a0 | (ram, 0x986270, 2) = indirect((ram, 0x986270, 2), (const, 0x1d4, 4)) | (ram, 0x986270, 2) | (ram, 0x986270, 2), (const, 0x1d4, 4) | inferred |
| 400 | 0x63c9a0 | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x1d4, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x1d4, 4) | inferred |
| 401 | 0x63c9a0 | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x1d4, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x1d4, 4) | inferred |
| 402 | 0x63c9a0 | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x1d4, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x1d4, 4) | inferred |
| 403 | 0x63c9a0 | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x1d4, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x1d4, 4) | inferred |
| 404 | 0x63c9a0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d4, 4) | inferred |
| 405 | 0x63c9a0 | (unique, 0x100004e8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 406 | 0x63c9a0 | (unique, 0x10000df5, 8) = ptrsub((unique, 0x100004e8, 8), (const, 0x74, 8)) | (unique, 0x10000df5, 8) | (unique, 0x100004e8, 8), (const, 0x74, 8) | inferred |
| 407 | 0x63c9a0 | (unique, 0x100013d3, 8) = ptrsub((unique, 0x10000df5, 8), (const, 0x0, 8)) | (unique, 0x100013d3, 8) | (unique, 0x10000df5, 8), (const, 0x0, 8) | inferred |
| 408 | 0x63c9a0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100013d3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100013d3, 8), (const, 0x8, 8) | inferred |
| 409 | 0x63c9a4 | *((unique, 0x10001ae8, 8)) = (unique, 0x10001ac8, 4) |  | (const, 0x1b1, 4), (unique, 0x10001ae8, 8), (unique, 0x10001ac8, 4) | exact |
| 410 | 0x63c9a4 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x1d6, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x1d6, 4) | inferred |
| 411 | 0x63c9a4 | (ram, 0x986270, 2) = indirect((ram, 0x986270, 2), (const, 0x1d6, 4)) | (ram, 0x986270, 2) | (ram, 0x986270, 2), (const, 0x1d6, 4) | inferred |
| 412 | 0x63c9a4 | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x1d6, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x1d6, 4) | inferred |
| 413 | 0x63c9a4 | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x1d6, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x1d6, 4) | inferred |
| 414 | 0x63c9a4 | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x1d6, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x1d6, 4) | inferred |
| 415 | 0x63c9a4 | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x1d6, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x1d6, 4) | inferred |
| 416 | 0x63c9a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1d6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1d6, 4) | inferred |
| 417 | 0x63c9a4 | (unique, 0x10001ad0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001ad0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 418 | 0x63c9a4 | (unique, 0x10001ad8, 8) = ptrsub((unique, 0x10001ad0, 8), (const, 0x80, 8)) | (unique, 0x10001ad8, 8) | (unique, 0x10001ad0, 8), (const, 0x80, 8) | inferred |
| 419 | 0x63c9a4 | (unique, 0x10001ae0, 8) = ptrsub((unique, 0x10001ad8, 8), (const, 0x0, 8)) | (unique, 0x10001ae0, 8) | (unique, 0x10001ad8, 8), (const, 0x0, 8) | inferred |
| 420 | 0x63c9a4 | (unique, 0x10001ae8, 8) = ptrsub((unique, 0x10001ae0, 8), (const, 0x0, 8)) | (unique, 0x10001ae8, 8) | (unique, 0x10001ae0, 8), (const, 0x0, 8) | inferred |
| 421 | 0x63c9a4 | (unique, 0x10001af0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001af0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 422 | 0x63c9a4 | (unique, 0x10001af8, 8) = ptrsub((unique, 0x10001af0, 8), (const, 0x80, 8)) | (unique, 0x10001af8, 8) | (unique, 0x10001af0, 8), (const, 0x80, 8) | inferred |
| 423 | 0x63c9a4 | (unique, 0x10001b00, 8) = ptrsub((unique, 0x10001af8, 8), (const, 0x0, 8)) | (unique, 0x10001b00, 8) | (unique, 0x10001af8, 8), (const, 0x0, 8) | inferred |
| 424 | 0x63c9a4 | (unique, 0x10001b08, 8) = ptrsub((unique, 0x10001b00, 8), (const, 0x4, 8)) | (unique, 0x10001b08, 8) | (unique, 0x10001b00, 8), (const, 0x4, 8) | inferred |
| 425 | 0x63c9a4 | *((unique, 0x10001b08, 8)) = (unique, 0x10001acc, 4) |  | (const, 0x1b1, 4), (unique, 0x10001b08, 8), (unique, 0x10001acc, 4) | exact |
| 426 | 0x63c9a8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 427 | 0x63c9a8 | (unique, 0x10000510, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 428 | 0x63c9a8 | (unique, 0x10000e0d, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x74, 8)) | (unique, 0x10000e0d, 8) | (unique, 0x10000510, 8), (const, 0x74, 8) | inferred |
| 429 | 0x63c9a8 | (unique, 0x100013e3, 8) = ptrsub((unique, 0x10000e0d, 8), (const, 0x0, 8)) | (unique, 0x100013e3, 8) | (unique, 0x10000e0d, 8), (const, 0x0, 8) | inferred |
| 430 | 0x63c9a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100013e3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100013e3, 8), (const, 0x8, 8) | inferred |
| 431 | 0x63c9ac | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 432 | 0x63c9ac | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x1db, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x1db, 4) | inferred |
| 433 | 0x63c9ac | (ram, 0x986270, 2) = indirect((ram, 0x986270, 2), (const, 0x1db, 4)) | (ram, 0x986270, 2) | (ram, 0x986270, 2), (const, 0x1db, 4) | inferred |
| 434 | 0x63c9ac | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x1db, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x1db, 4) | inferred |
| 435 | 0x63c9ac | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x1db, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x1db, 4) | inferred |
| 436 | 0x63c9ac | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x1db, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x1db, 4) | inferred |
| 437 | 0x63c9ac | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x1db, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x1db, 4) | inferred |
| 438 | 0x63c9ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1db, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1db, 4) | inferred |
| 439 | 0x63c9ac | (unique, 0x10000520, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000520, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 440 | 0x63c9ac | (unique, 0x10000e1d, 8) = ptrsub((unique, 0x10000520, 8), (const, 0x8c, 8)) | (unique, 0x10000e1d, 8) | (unique, 0x10000520, 8), (const, 0x8c, 8) | inferred |
| 441 | 0x63c9ac | (unique, 0x100013f3, 8) = ptrsub((unique, 0x10000e1d, 8), (const, 0x0, 8)) | (unique, 0x100013f3, 8) | (unique, 0x10000e1d, 8), (const, 0x0, 8) | inferred |
| 442 | 0x63c9ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100013f3, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100013f3, 8), (const, 0x8, 8) | inferred |
| 443 | 0x63c9b0 | (unique, 0x10001b10, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10001b10, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 444 | 0x63c9b0 | (unique, 0x10001b18, 8) = ptrsub((unique, 0x10001b10, 8), (const, 0x0, 8)) | (unique, 0x10001b18, 8) | (unique, 0x10001b10, 8), (const, 0x0, 8) | inferred |
| 445 | 0x63c9b0 | (unique, 0x10001b20, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10001b20, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 446 | 0x63c9b0 | (unique, 0x10001b28, 8) = ptrsub((unique, 0x10001b20, 8), (const, 0x4, 8)) | (unique, 0x10001b28, 8) | (unique, 0x10001b20, 8), (const, 0x4, 8) | inferred |
| 447 | 0x63c9b0 | (unique, 0x10001b30, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001b30, 4) | (const, 0x1b1, 4), (unique, 0x10001b18, 8) | exact |
| 448 | 0x63c9b0 | (unique, 0x10001b34, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001b34, 4) | (const, 0x1b1, 4), (unique, 0x10001b28, 8) | exact |
| 449 | 0x63c9b4 | *((unique, 0x10001b50, 8)) = (unique, 0x10001b30, 4) |  | (const, 0x1b1, 4), (unique, 0x10001b50, 8), (unique, 0x10001b30, 4) | exact |
| 450 | 0x63c9b4 | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x1e0, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x1e0, 4) | inferred |
| 451 | 0x63c9b4 | (ram, 0x986270, 2) = indirect((ram, 0x986270, 2), (const, 0x1e0, 4)) | (ram, 0x986270, 2) | (ram, 0x986270, 2), (const, 0x1e0, 4) | inferred |
| 452 | 0x63c9b4 | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x1e0, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x1e0, 4) | inferred |
| 453 | 0x63c9b4 | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x1e0, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x1e0, 4) | inferred |
| 454 | 0x63c9b4 | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x1e0, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x1e0, 4) | inferred |
| 455 | 0x63c9b4 | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x1e0, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x1e0, 4) | inferred |
| 456 | 0x63c9b4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1e0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1e0, 4) | inferred |
| 457 | 0x63c9b4 | (unique, 0x10001b38, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001b38, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 458 | 0x63c9b4 | (unique, 0x10001b40, 8) = ptrsub((unique, 0x10001b38, 8), (const, 0x8c, 8)) | (unique, 0x10001b40, 8) | (unique, 0x10001b38, 8), (const, 0x8c, 8) | inferred |
| 459 | 0x63c9b4 | (unique, 0x10001b48, 8) = ptrsub((unique, 0x10001b40, 8), (const, 0x0, 8)) | (unique, 0x10001b48, 8) | (unique, 0x10001b40, 8), (const, 0x0, 8) | inferred |
| 460 | 0x63c9b4 | (unique, 0x10001b50, 8) = ptrsub((unique, 0x10001b48, 8), (const, 0x0, 8)) | (unique, 0x10001b50, 8) | (unique, 0x10001b48, 8), (const, 0x0, 8) | inferred |
| 461 | 0x63c9b4 | (unique, 0x10001b58, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10001b58, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 462 | 0x63c9b4 | (unique, 0x10001b60, 8) = ptrsub((unique, 0x10001b58, 8), (const, 0x8c, 8)) | (unique, 0x10001b60, 8) | (unique, 0x10001b58, 8), (const, 0x8c, 8) | inferred |
| 463 | 0x63c9b4 | (unique, 0x10001b68, 8) = ptrsub((unique, 0x10001b60, 8), (const, 0x0, 8)) | (unique, 0x10001b68, 8) | (unique, 0x10001b60, 8), (const, 0x0, 8) | inferred |
| 464 | 0x63c9b4 | (unique, 0x10001b70, 8) = ptrsub((unique, 0x10001b68, 8), (const, 0x4, 8)) | (unique, 0x10001b70, 8) | (unique, 0x10001b68, 8), (const, 0x4, 8) | inferred |
| 465 | 0x63c9b4 | *((unique, 0x10001b70, 8)) = (unique, 0x10001b34, 4) |  | (const, 0x1b1, 4), (unique, 0x10001b70, 8), (unique, 0x10001b34, 4) | exact |
| 466 | 0x63c9bc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 467 | 0x63c9bc | (ram, 0x98624a, 2) = indirect((ram, 0x98624a, 2), (const, 0x622, 4)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (const, 0x622, 4) | inferred |
| 468 | 0x63c9bc | (ram, 0x986270, 2) = indirect((ram, 0x986270, 2), (const, 0x622, 4)) | (ram, 0x986270, 2) | (ram, 0x986270, 2), (const, 0x622, 4) | inferred |
| 469 | 0x63c9bc | (ram, 0x9862d6, 2) = indirect((ram, 0x9862d6, 2), (const, 0x622, 4)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (const, 0x622, 4) | inferred |
| 470 | 0x63c9bc | (ram, 0x9862d8, 2) = indirect((ram, 0x9862d8, 2), (const, 0x622, 4)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (const, 0x622, 4) | inferred |
| 471 | 0x63c9bc | (ram, 0x9862e6, 2) = indirect((ram, 0x9862e6, 2), (const, 0x622, 4)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (const, 0x622, 4) | inferred |
| 472 | 0x63c9bc | (ram, 0x9862f8, 2) = indirect((ram, 0x9862f8, 2), (const, 0x622, 4)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (const, 0x622, 4) | inferred |
| 473 | 0x63c9bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x622, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x622, 4) | inferred |
| 474 | 0x63c9bc | (unique, 0x10000550, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000550, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 475 | 0x63c9bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000550, 8), (const, 0xe8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000550, 8), (const, 0xe8, 8) | inferred |
| 476 | 0x63c9c0 | (ram, 0x98624a, 2) = phi((ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2)) | (ram, 0x98624a, 2) | (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0x98624a, 2), (ram, 0... | inferred |
| 477 | 0x63c9c0 | (ram, 0x986270, 2) = phi((ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2)) | (ram, 0x986270, 2) | (ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0x986270, 2), (ram, 0... | inferred |
| 478 | 0x63c9c0 | (ram, 0x9862d6, 2) = phi((ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2)) | (ram, 0x9862d6, 2) | (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0x9862d6, 2), (ram, 0... | inferred |
| 479 | 0x63c9c0 | (ram, 0x9862d8, 2) = phi((ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2)) | (ram, 0x9862d8, 2) | (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0x9862d8, 2), (ram, 0... | inferred |
| 480 | 0x63c9c0 | (ram, 0x9862e6, 2) = phi((ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2)) | (ram, 0x9862e6, 2) | (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0x9862e6, 2), (ram, 0... | inferred |
| 481 | 0x63c9c0 | (ram, 0x9862f8, 2) = phi((ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2)) | (ram, 0x9862f8, 2) | (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0x9862f8, 2), (ram, 0... | inferred |
| 482 | 0x63c9c0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 483 | 0x63c9c4 | (register, 0x4040, 8) = int_and((unique, 0x10001df1, 8), (const, 0x40004, 8)) | (register, 0x4040, 8) | (unique, 0x10001df1, 8), (const, 0x40004, 8) | inferred |
| 484 | 0x63c9c4 | (unique, 0x10001df1, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001df1, 8) | (register, 0x4040, 8) | inferred |
| 485 | 0x63c9c8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 486 | 0x63c9c8 | if ((unique, 0x31600, 1)) goto (ram, 0x63cc2c, 1) |  | (ram, 0x63cc2c, 1), (unique, 0x31600, 1) | inferred |
| 487 | 0x63c9d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10001733, 8) | exact |
| 488 | 0x63c9d0 | (unique, 0x10000560, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000560, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 489 | 0x63c9d0 | (unique, 0x10000e3d, 8) = ptrsub((unique, 0x10000560, 8), (const, 0x0, 8)) | (unique, 0x10000e3d, 8) | (unique, 0x10000560, 8), (const, 0x0, 8) | inferred |
| 490 | 0x63c9d0 | (unique, 0x10001403, 8) = ptrsub((unique, 0x10000e3d, 8), (const, 0x0, 8)) | (unique, 0x10001403, 8) | (unique, 0x10000e3d, 8), (const, 0x0, 8) | inferred |
| 491 | 0x63c9d0 | (unique, 0x10001733, 8) = ptrsub((unique, 0x10001403, 8), (const, 0x0, 8)) | (unique, 0x10001733, 8) | (unique, 0x10001403, 8), (const, 0x0, 8) | inferred |
| 492 | 0x63c9dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 493 | 0x63c9dc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 494 | 0x63c9e0 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 495 | 0x63c9e0 | (stack, 0xffffffffffffff90, 12) = indirect((unique, 0x10000c10, 12), (const, 0x21d, 4)) | (stack, 0xffffffffffffff90, 12) | (unique, 0x10000c10, 12), (const, 0x21d, 4) | inferred |
| 496 | 0x63c9e0 | (stack, 0xffffffffffffffa0, 12) = indirect((unique, 0x10000c1c, 12), (const, 0x21d, 4)) | (stack, 0xffffffffffffffa0, 12) | (unique, 0x10000c1c, 12), (const, 0x21d, 4) | inferred |
| 497 | 0x63c9e0 | (ram, 0x98624a, 2) = indirect((unique, 0x10000c28, 2), (const, 0x21d, 4)) | (ram, 0x98624a, 2) | (unique, 0x10000c28, 2), (const, 0x21d, 4) | inferred |
| 498 | 0x63c9e0 | (ram, 0x986270, 2) = indirect((unique, 0x10000c2a, 2), (const, 0x21d, 4)) | (ram, 0x986270, 2) | (unique, 0x10000c2a, 2), (const, 0x21d, 4) | inferred |
| 499 | 0x63c9e0 | (ram, 0x9862d6, 2) = indirect((unique, 0x10000c2c, 2), (const, 0x21d, 4)) | (ram, 0x9862d6, 2) | (unique, 0x10000c2c, 2), (const, 0x21d, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 86 | **Edges:** 140

```mermaid
flowchart TD
    BB0["Block 0\n0x63c790\n0x63c7d8"]
    BB1["Block 1\n0x63c7dc\n0x63c7e0"]
    BB2["Block 2\n0x63c7e4\n0x63c7e8"]
    BB3["Block 3\n0x63c7ec\n0x63c7f4"]
    BB4["Block 4\n0x63c7f8\n0x63c800"]
    BB5["Block 5\n0x63c804\n0x63c808"]
    BB6["Block 6\n0x63c80c\n0x63c810"]
    BB7["Block 7\n0x63c814\n0x63c828"]
    BB8["Block 8\n0x63c82c\n0x63c83c"]
    BB9["Block 9\n0x63c840\n0x63c850"]
    BB10["Block 10\n0x63c854\n0x63c864"]
    BB11["Block 11\n0x63c868\n0x63c870"]
    BB12["Block 12\n0x63ce10\n0x63ce14"]
    BB13["Block 13\n0x63ce18\n0x63ce20"]
    BB14["Block 14\n0x63ce24\n0x63ce28"]
    BB15["Block 15\n0x63ce2c\n0x63ce34"]
    BB16["Block 16\n0x63ce38\n0x63ce3c"]
    BB17["Block 17\n0x63ce40\n0x63ce4c"]
    BB18["Block 18\n0x63ce50\n0x63ce64"]
    BB19["Block 19\n0x63ce68\n0x63ce78"]
    BB20["Block 20\n0x63ce7c\n0x63ce98"]
    BB21["Block 21\n0x63ce98\n0x63ce98"]
    BB22["Block 22\n0x63ce98\n0x63ceb0"]
    BB23["Block 23\n0x63ceb0\n0x63ceb0"]
    BB24["Block 24\n0x63ceb0\n0x63cefc"]
    BB25["Block 25\n0x63cf00\n0x63cf18"]
    BB26["Block 26\n0x63cf1c\n0x63cf3c"]
    BB27["Block 27\n0x63c874\n0x63c890"]
    BB28["Block 28\n0x63c894\n0x63c89c"]
    BB29["Block 29\n0x63c8a0\n0x63c930"]
    BB30["Block 30\n0x63c934\n0x63c948"]
    BB31["Block 31\n0x63c9bc\n0x63c9bc"]
    BB32["Block 32\n0x63c94c\n0x63c960"]
    BB33["Block 33\n0x63c964\n0x63c964"]
    BB34["Block 34\n0x63c968\n0x63c970"]
    BB35["Block 35\n0x63c974\n0x63c984"]
    BB36["Block 36\n0x63c988\n0x63ce0c"]
    BB37["Block 37\n0x63c9c0\n0x63c9c8"]
    BB38["Block 38\n0x63cc2c\n0x63cc34"]
    BB39["Block 39\n0x63cc34\n0x63cc34"]
    BB40["Block 40\n0x63c9d0\n0x63c9e0"]
    BB41["Block 41\n0x63c9e4\n0x63ca00"]
    BB42["Block 42\n0x63caa0\n0x63cab4"]
    BB43["Block 43\n0x63cab8\n0x63cac0"]
    BB44["Block 44\n0x63ca04\n0x63ca9c"]
    BB45["Block 45\n0x63cac4\n0x63cad0"]
    BB46["Block 46\n0x63cad4\n0x63cad8"]
    BB47["Block 47\n0x63cadc\n0x63cae0"]
    BB48["Block 48\n0x63cae4\n0x63caf0"]
    BB49["Block 49\n0x63caf4\n0x63cb2c"]
    BB50["Block 50\n0x63cb30\n0x63cb44"]
    BB51["Block 51\n0x63cbf0\n0x63cbf4"]
    BB52["Block 52\n0x63cb48\n0x63cbd8"]
    BB53["Block 53\n0x63cbf8\n0x63cbfc"]
    BB54["Block 54\n0x63cbdc\n0x63cbe8"]
    BB55["Block 55\n0x63cbfc\n0x63cbfc"]
    BB56["Block 56\n0x63cdf0\n0x63ce0c"]
    BB57["Block 57\n0x63cc00\n0x63cc10"]
    BB58["Block 58\n0x63cdf0\n0x63ce0c"]
    BB59["Block 59\n0x63cc14\n0x63cc18"]
    BB60["Block 60\n0x63cc3c\n0x63cc3c"]
    BB61["Block 61\n0x63cc1c\n0x63cc28"]
    BB62["Block 62\n0x63cc40\n0x63cc50"]
    BB63["Block 63\n0x63cc60\n0x63cc70"]
    BB64["Block 64\n0x63cc74\n0x63cc78"]
    BB65["Block 65\n0x63cc54\n0x63cc5c"]
    BB66["Block 66\n0x63cc7c\n0x63cc7c"]
    BB67["Block 67\n0x63cc80\n0x63cc94"]
    BB68["Block 68\n0x63cc98\n0x63cca0"]
    BB69["Block 69\n0x63cca4\n0x63ccb0"]
    BB70["Block 70\n0x63ccb4\n0x63ccc0"]
    BB71["Block 71\n0x63ccc4\n0x63cccc"]
    BB72["Block 72\n0x63ccd0\n0x63cce4"]
    BB73["Block 73\n0x63ccec\n0x63ccf4"]
    BB74["Block 74\n0x63ccf8\n0x63cd0c"]
    BB75["Block 75\n0x63cd10\n0x63cd2c"]
    BB76["Block 76\n0x63cd30\n0x63cd34"]
    BB77["Block 77\n0x63cd38\n0x63cd3c"]
    BB78["Block 78\n0x63cd40\n0x63cd50"]
    BB79["Block 79\n0x63cd54\n0x63cd64"]
    BB80["Block 80\n0x63cd68\n0x63cd6c"]
    BB81["Block 81\n0x63cd70\n0x63cd74"]
    BB82["Block 82\n0x63cd78\n0x63cd84"]
    BB83["Block 83\n0x63cd88\n0x63cdd0"]
    BB84["Block 84\n0x63cdd4\n0x63cdec"]
    BB85["Block 85\n0x63cdf0\n0x63ce0c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB27
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB27
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB27
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB27
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB27
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB27
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB27
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB27
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB27
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB15
    BB14 -->|"branch false"| BB27
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB27
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB27
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB27
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB37
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB37
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB31
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB37
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB44
    BB42 -->|"branch false"| BB45
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB50
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB50
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB53
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB85
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB85
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB65
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB67
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB72
    BB70 -->|"branch false"| BB74
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB75
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB76
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB76
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB79
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB85
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB85
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB83
    BB82 -->|"branch false"| BB85
    BB82 -->|"branch true"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63c790 | 0x63c7d8 | 0 | 2 |
| 1 | 0x63c7dc | 0x63c7e0 | 1 | 2 |
| 2 | 0x63c7e4 | 0x63c7e8 | 2 | 1 |
| 3 | 0x63c7ec | 0x63c7f4 | 1 | 1 |
| 4 | 0x63c7f8 | 0x63c800 | 2 | 2 |
| 5 | 0x63c804 | 0x63c808 | 1 | 2 |
| 6 | 0x63c80c | 0x63c810 | 1 | 2 |
| 7 | 0x63c814 | 0x63c828 | 1 | 2 |
| 8 | 0x63c82c | 0x63c83c | 1 | 2 |
| 9 | 0x63c840 | 0x63c850 | 1 | 2 |
| 10 | 0x63c854 | 0x63c864 | 1 | 2 |
| 11 | 0x63c868 | 0x63c870 | 1 | 2 |
| 12 | 0x63ce10 | 0x63ce14 | 1 | 2 |
| 13 | 0x63ce18 | 0x63ce20 | 1 | 2 |
| 14 | 0x63ce24 | 0x63ce28 | 1 | 2 |
| 15 | 0x63ce2c | 0x63ce34 | 2 | 2 |
| 16 | 0x63ce38 | 0x63ce3c | 1 | 2 |
| 17 | 0x63ce40 | 0x63ce4c | 1 | 2 |
| 18 | 0x63ce50 | 0x63ce64 | 1 | 1 |
| 19 | 0x63ce68 | 0x63ce78 | 3 | 2 |
| 20 | 0x63ce7c | 0x63ce98 | 1 | 2 |
| 21 | 0x63ce98 | 0x63ce98 | 1 | 1 |
| 22 | 0x63ce98 | 0x63ceb0 | 2 | 2 |
| 23 | 0x63ceb0 | 0x63ceb0 | 1 | 1 |
| 24 | 0x63ceb0 | 0x63cefc | 2 | 2 |
| 25 | 0x63cf00 | 0x63cf18 | 1 | 2 |
| 26 | 0x63cf1c | 0x63cf3c | 1 | 1 |
| 27 | 0x63c874 | 0x63c890 | 15 | 2 |
| 28 | 0x63c894 | 0x63c89c | 1 | 2 |
| 29 | 0x63c8a0 | 0x63c930 | 1 | 2 |
| 30 | 0x63c934 | 0x63c948 | 1 | 2 |
| 31 | 0x63c9bc | 0x63c9bc | 2 | 1 |
| 32 | 0x63c94c | 0x63c960 | 1 | 2 |
| 33 | 0x63c964 | 0x63c964 | 1 | 2 |
| 34 | 0x63c968 | 0x63c970 | 1 | 2 |
| 35 | 0x63c974 | 0x63c984 | 1 | 1 |
| 36 | 0x63c988 | 0x63ce0c | 2 | 0 |
| 37 | 0x63c9c0 | 0x63c9c8 | 5 | 2 |
| 38 | 0x63cc2c | 0x63cc34 | 1 | 1 |
| 39 | 0x63cc34 | 0x63cc34 | 2 | 2 |
| 40 | 0x63c9d0 | 0x63c9e0 | 1 | 1 |
| 41 | 0x63c9e4 | 0x63ca00 | 2 | 2 |
| 42 | 0x63caa0 | 0x63cab4 | 1 | 2 |
| 43 | 0x63cab8 | 0x63cac0 | 1 | 1 |
| 44 | 0x63ca04 | 0x63ca9c | 1 | 1 |
| 45 | 0x63cac4 | 0x63cad0 | 3 | 2 |
| 46 | 0x63cad4 | 0x63cad8 | 1 | 2 |
| 47 | 0x63cadc | 0x63cae0 | 1 | 2 |
| 48 | 0x63cae4 | 0x63caf0 | 1 | 2 |
| 49 | 0x63caf4 | 0x63cb2c | 1 | 1 |
| 50 | 0x63cb30 | 0x63cb44 | 5 | 2 |
| 51 | 0x63cbf0 | 0x63cbf4 | 1 | 2 |
| 52 | 0x63cb48 | 0x63cbd8 | 1 | 2 |
| 53 | 0x63cbf8 | 0x63cbfc | 2 | 1 |
| 54 | 0x63cbdc | 0x63cbe8 | 2 | 1 |
| 55 | 0x63cbfc | 0x63cbfc | 2 | 2 |
| 56 | 0x63cdf0 | 0x63ce0c | 1 | 0 |
| 57 | 0x63cc00 | 0x63cc10 | 1 | 2 |
| 58 | 0x63cdf0 | 0x63ce0c | 1 | 0 |
| 59 | 0x63cc14 | 0x63cc18 | 1 | 2 |
| 60 | 0x63cc3c | 0x63cc3c | 1 | 1 |
| 61 | 0x63cc1c | 0x63cc28 | 1 | 1 |
| 62 | 0x63cc40 | 0x63cc50 | 2 | 2 |
| 63 | 0x63cc60 | 0x63cc70 | 1 | 2 |
| 64 | 0x63cc74 | 0x63cc78 | 1 | 1 |
| 65 | 0x63cc54 | 0x63cc5c | 1 | 1 |
| 66 | 0x63cc7c | 0x63cc7c | 2 | 1 |
| 67 | 0x63cc80 | 0x63cc94 | 2 | 2 |
| 68 | 0x63cc98 | 0x63cca0 | 1 | 1 |
| 69 | 0x63cca4 | 0x63ccb0 | 2 | 2 |
| 70 | 0x63ccb4 | 0x63ccc0 | 1 | 2 |
| 71 | 0x63ccc4 | 0x63cccc | 1 | 2 |
| 72 | 0x63ccd0 | 0x63cce4 | 2 | 2 |
| 73 | 0x63ccec | 0x63ccf4 | 2 | 2 |
| 74 | 0x63ccf8 | 0x63cd0c | 2 | 2 |
| 75 | 0x63cd10 | 0x63cd2c | 2 | 1 |
| 76 | 0x63cd30 | 0x63cd34 | 3 | 2 |
| 77 | 0x63cd38 | 0x63cd3c | 1 | 2 |
| 78 | 0x63cd40 | 0x63cd50 | 1 | 1 |
| 79 | 0x63cd54 | 0x63cd64 | 3 | 2 |
| 80 | 0x63cd68 | 0x63cd6c | 1 | 2 |
| 81 | 0x63cd70 | 0x63cd74 | 1 | 2 |
| 82 | 0x63cd78 | 0x63cd84 | 1 | 2 |
| 83 | 0x63cd88 | 0x63cdd0 | 2 | 2 |
| 84 | 0x63cdd4 | 0x63cdec | 1 | 1 |
| 85 | 0x63cdf0 | 0x63ce0c | 5 | 0 |

## Assembly CFG

**Basic Blocks:** 82 | **Edges:** 139

```mermaid
flowchart TD
    BB0["Block 0\n0x63c790\n0x63c7db"]
    BB1["Block 1\n0x63c7dc\n0x63c7e3"]
    BB2["Block 2\n0x63c7e4\n0x63c7eb"]
    BB3["Block 3\n0x63c7ec\n0x63c7f7"]
    BB4["Block 4\n0x63c7f8\n0x63c803"]
    BB5["Block 5\n0x63c804\n0x63c80b"]
    BB6["Block 6\n0x63c80c\n0x63c813"]
    BB7["Block 7\n0x63c814\n0x63c82b"]
    BB8["Block 8\n0x63c82c\n0x63c83f"]
    BB9["Block 9\n0x63c840\n0x63c853"]
    BB10["Block 10\n0x63c854\n0x63c867"]
    BB11["Block 11\n0x63c868\n0x63c873"]
    BB12["Block 12\n0x63c874\n0x63c893"]
    BB13["Block 13\n0x63c894\n0x63c89f"]
    BB14["Block 14\n0x63c8a0\n0x63c933"]
    BB15["Block 15\n0x63c934\n0x63c94b"]
    BB16["Block 16\n0x63c94c\n0x63c963"]
    BB17["Block 17\n0x63c964\n0x63c967"]
    BB18["Block 18\n0x63c968\n0x63c973"]
    BB19["Block 19\n0x63c974\n0x63c987"]
    BB20["Block 20\n0x63c988\n0x63c9bb"]
    BB21["Block 21\n0x63c9bc\n0x63c9bf"]
    BB22["Block 22\n0x63c9c0\n0x63c9cb"]
    BB23["Block 23\n0x63c9cc\n0x63c9cf"]
    BB24["Block 24\n0x63c9d0\n0x63c9e3"]
    BB25["Block 25\n0x63c9e4\n0x63ca03"]
    BB26["Block 26\n0x63ca04\n0x63ca9f"]
    BB27["Block 27\n0x63caa0\n0x63cab7"]
    BB28["Block 28\n0x63cab8\n0x63cac3"]
    BB29["Block 29\n0x63cac4\n0x63cad3"]
    BB30["Block 30\n0x63cad4\n0x63cadb"]
    BB31["Block 31\n0x63cadc\n0x63cae3"]
    BB32["Block 32\n0x63cae4\n0x63caf3"]
    BB33["Block 33\n0x63caf4\n0x63cb2f"]
    BB34["Block 34\n0x63cb30\n0x63cb47"]
    BB35["Block 35\n0x63cb48\n0x63cbdb"]
    BB36["Block 36\n0x63cbdc\n0x63cbeb"]
    BB37["Block 37\n0x63cbec\n0x63cbef"]
    BB38["Block 38\n0x63cbf0\n0x63cbf7"]
    BB39["Block 39\n0x63cbf8\n0x63cbff"]
    BB40["Block 40\n0x63cc00\n0x63cc13"]
    BB41["Block 41\n0x63cc14\n0x63cc1b"]
    BB42["Block 42\n0x63cc1c\n0x63cc2b"]
    BB43["Block 43\n0x63cc2c\n0x63cc37"]
    BB44["Block 44\n0x63cc38\n0x63cc3b"]
    BB45["Block 45\n0x63cc3c\n0x63cc3f"]
    BB46["Block 46\n0x63cc40\n0x63cc53"]
    BB47["Block 47\n0x63cc54\n0x63cc5f"]
    BB48["Block 48\n0x63cc60\n0x63cc73"]
    BB49["Block 49\n0x63cc74\n0x63cc7b"]
    BB50["Block 50\n0x63cc7c\n0x63cc7f"]
    BB51["Block 51\n0x63cc80\n0x63cc97"]
    BB52["Block 52\n0x63cc98\n0x63cca3"]
    BB53["Block 53\n0x63cca4\n0x63ccb3"]
    BB54["Block 54\n0x63ccb4\n0x63ccc3"]
    BB55["Block 55\n0x63ccc4\n0x63cccf"]
    BB56["Block 56\n0x63ccd0\n0x63cce7"]
    BB57["Block 57\n0x63cce8\n0x63cceb"]
    BB58["Block 58\n0x63ccec\n0x63ccf7"]
    BB59["Block 59\n0x63ccf8\n0x63cd0f"]
    BB60["Block 60\n0x63cd10\n0x63cd2f"]
    BB61["Block 61\n0x63cd30\n0x63cd37"]
    BB62["Block 62\n0x63cd38\n0x63cd3f"]
    BB63["Block 63\n0x63cd40\n0x63cd53"]
    BB64["Block 64\n0x63cd54\n0x63cd67"]
    BB65["Block 65\n0x63cd68\n0x63cd6f"]
    BB66["Block 66\n0x63cd70\n0x63cd77"]
    BB67["Block 67\n0x63cd78\n0x63cd87"]
    BB68["Block 68\n0x63cd88\n0x63cdd3"]
    BB69["Block 69\n0x63cdd4\n0x63cdef"]
    BB70["Block 70\n0x63cdf0\n0x63ce0f"]
    BB71["Block 71\n0x63ce10\n0x63ce17"]
    BB72["Block 72\n0x63ce18\n0x63ce23"]
    BB73["Block 73\n0x63ce24\n0x63ce2b"]
    BB74["Block 74\n0x63ce2c\n0x63ce37"]
    BB75["Block 75\n0x63ce38\n0x63ce3f"]
    BB76["Block 76\n0x63ce40\n0x63ce4f"]
    BB77["Block 77\n0x63ce50\n0x63ce67"]
    BB78["Block 78\n0x63ce68\n0x63ce7b"]
    BB79["Block 79\n0x63ce7c\n0x63ceff"]
    BB80["Block 80\n0x63cf00\n0x63cf1b"]
    BB81["Block 81\n0x63cf1c\n0x63cf3f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB12
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB12
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB12
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB71
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB22
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB21
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB22
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB70
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB43
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB29
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB38
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB70
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB40
    BB38 -->|"CONDITIONAL JUMP"| BB36
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB70
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB70
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB46
    BB43 -->|"CONDITIONAL JUMP"| BB24
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB25
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"UNCONDITIONAL JUMP"| BB50
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB59
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB60
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB64
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB70
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB70
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB70
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB70
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"FALL THROUGH"| BB70
    BB71 -->|"CONDITIONAL JUMP"| BB12
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB74
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB12
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB12
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB78
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB12
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB12
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB12
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"UNCONDITIONAL JUMP"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63c790 | 0x63c7db | 19 |
| 1 | 0x63c7dc | 0x63c7e3 | 2 |
| 2 | 0x63c7e4 | 0x63c7eb | 2 |
| 3 | 0x63c7ec | 0x63c7f7 | 3 |
| 4 | 0x63c7f8 | 0x63c803 | 3 |
| 5 | 0x63c804 | 0x63c80b | 2 |
| 6 | 0x63c80c | 0x63c813 | 2 |
| 7 | 0x63c814 | 0x63c82b | 6 |
| 8 | 0x63c82c | 0x63c83f | 5 |
| 9 | 0x63c840 | 0x63c853 | 5 |
| 10 | 0x63c854 | 0x63c867 | 5 |
| 11 | 0x63c868 | 0x63c873 | 3 |
| 12 | 0x63c874 | 0x63c893 | 8 |
| 13 | 0x63c894 | 0x63c89f | 3 |
| 14 | 0x63c8a0 | 0x63c933 | 37 |
| 15 | 0x63c934 | 0x63c94b | 6 |
| 16 | 0x63c94c | 0x63c963 | 6 |
| 17 | 0x63c964 | 0x63c967 | 1 |
| 18 | 0x63c968 | 0x63c973 | 3 |
| 19 | 0x63c974 | 0x63c987 | 5 |
| 20 | 0x63c988 | 0x63c9bb | 13 |
| 21 | 0x63c9bc | 0x63c9bf | 1 |
| 22 | 0x63c9c0 | 0x63c9cb | 3 |
| 23 | 0x63c9cc | 0x63c9cf | 1 |
| 24 | 0x63c9d0 | 0x63c9e3 | 5 |
| 25 | 0x63c9e4 | 0x63ca03 | 8 |
| 26 | 0x63ca04 | 0x63ca9f | 39 |
| 27 | 0x63caa0 | 0x63cab7 | 6 |
| 28 | 0x63cab8 | 0x63cac3 | 3 |
| 29 | 0x63cac4 | 0x63cad3 | 4 |
| 30 | 0x63cad4 | 0x63cadb | 2 |
| 31 | 0x63cadc | 0x63cae3 | 2 |
| 32 | 0x63cae4 | 0x63caf3 | 4 |
| 33 | 0x63caf4 | 0x63cb2f | 15 |
| 34 | 0x63cb30 | 0x63cb47 | 6 |
| 35 | 0x63cb48 | 0x63cbdb | 37 |
| 36 | 0x63cbdc | 0x63cbeb | 4 |
| 37 | 0x63cbec | 0x63cbef | 1 |
| 38 | 0x63cbf0 | 0x63cbf7 | 2 |
| 39 | 0x63cbf8 | 0x63cbff | 2 |
| 40 | 0x63cc00 | 0x63cc13 | 5 |
| 41 | 0x63cc14 | 0x63cc1b | 2 |
| 42 | 0x63cc1c | 0x63cc2b | 4 |
| 43 | 0x63cc2c | 0x63cc37 | 3 |
| 44 | 0x63cc38 | 0x63cc3b | 1 |
| 45 | 0x63cc3c | 0x63cc3f | 1 |
| 46 | 0x63cc40 | 0x63cc53 | 5 |
| 47 | 0x63cc54 | 0x63cc5f | 3 |
| 48 | 0x63cc60 | 0x63cc73 | 5 |
| 49 | 0x63cc74 | 0x63cc7b | 2 |
| 50 | 0x63cc7c | 0x63cc7f | 1 |
| 51 | 0x63cc80 | 0x63cc97 | 6 |
| 52 | 0x63cc98 | 0x63cca3 | 3 |
| 53 | 0x63cca4 | 0x63ccb3 | 4 |
| 54 | 0x63ccb4 | 0x63ccc3 | 4 |
| 55 | 0x63ccc4 | 0x63cccf | 3 |
| 56 | 0x63ccd0 | 0x63cce7 | 6 |
| 57 | 0x63cce8 | 0x63cceb | 1 |
| 58 | 0x63ccec | 0x63ccf7 | 3 |
| 59 | 0x63ccf8 | 0x63cd0f | 6 |
| 60 | 0x63cd10 | 0x63cd2f | 8 |
| 61 | 0x63cd30 | 0x63cd37 | 2 |
| 62 | 0x63cd38 | 0x63cd3f | 2 |
| 63 | 0x63cd40 | 0x63cd53 | 5 |
| 64 | 0x63cd54 | 0x63cd67 | 5 |
| 65 | 0x63cd68 | 0x63cd6f | 2 |
| 66 | 0x63cd70 | 0x63cd77 | 2 |
| 67 | 0x63cd78 | 0x63cd87 | 4 |
| 68 | 0x63cd88 | 0x63cdd3 | 19 |
| 69 | 0x63cdd4 | 0x63cdef | 7 |
| 70 | 0x63cdf0 | 0x63ce0f | 8 |
| 71 | 0x63ce10 | 0x63ce17 | 2 |
| 72 | 0x63ce18 | 0x63ce23 | 3 |
| 73 | 0x63ce24 | 0x63ce2b | 2 |
| 74 | 0x63ce2c | 0x63ce37 | 3 |
| 75 | 0x63ce38 | 0x63ce3f | 2 |
| 76 | 0x63ce40 | 0x63ce4f | 4 |
| 77 | 0x63ce50 | 0x63ce67 | 6 |
| 78 | 0x63ce68 | 0x63ce7b | 5 |
| 79 | 0x63ce7c | 0x63ceff | 33 |
| 80 | 0x63cf00 | 0x63cf1b | 7 |
| 81 | 0x63cf1c | 0x63cf3f | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 16 | 19 |
| 19 | 20 |
| 24 | 25 |
| 25 | 26 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 30 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 34 | 36 |
| 27 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 42 |
| 42 | 43 |
| 41 | 44 |
| 41 | 45 |
| 45 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 45 | 50 |
| 50 | 51 |
| 50 | 52 |
| 50 | 53 |
| 50 | 54 |
| 50 | 55 |
| 55 | 57 |
| 57 | 59 |
| 59 | 60 |
| 59 | 61 |
| 59 | 62 |
| 62 | 63 |
| 63 | 64 |
| 62 | 65 |
| 62 | 66 |
| 62 | 67 |
| 67 | 68 |
| 67 | 69 |
| 69 | 70 |
| 70 | 71 |
| 69 | 72 |
| 69 | 73 |
| 69 | 74 |
| 69 | 75 |
| 69 | 76 |
| 76 | 77 |
| 77 | 78 |
| 76 | 79 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 81 | 83 |
| 83 | 84 |
| 55 | 85 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000d15, 8) |
| global_write | addr: (unique, 0x10001940, 8) |
| global_write | addr: (unique, 0x10001960, 8) |
| global_write | addr: (unique, 0x10000d75, 8) |
| global_write | addr: (unique, 0x10001a00, 8) |
| global_write | addr: (unique, 0x10001a20, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10001a40, 8) |
| global_write | addr: (unique, 0x10001a60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10001a80, 8) |
| global_write | addr: (unique, 0x10001aa0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10001ae8, 8) |
| global_write | addr: (unique, 0x10001b08, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10001b50, 8) |
| global_write | addr: (unique, 0x10001b70, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x322380, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3229c0, 8) |
| call_arg | callee: (ram, 0x31c000, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessControl["ProcessControl"]
    None_callee[""]
    ProcessControl --->|"indirect"| None_callee
    None_callee[""]
    ProcessControl --->|"indirect"| None_callee
    None_callee[""]
    ProcessControl --->|"indirect"| None_callee
    ProcessBuoyancy_callee["ProcessBuoyancy"]
    ProcessControl -->|"call"| ProcessBuoyancy_callee
    None_callee[""]
    ProcessControl --->|"indirect"| None_callee
    ApplyMoveForce_callee["ApplyMoveForce"]
    ProcessControl -->|"call"| ApplyMoveForce_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    ProcessControl -->|"call"| ApplyTurnForce_callee
    powf_callee["powf"]
    ProcessControl -->|"call"| powf_callee
    rand_callee["rand"]
    ProcessControl -->|"call"| rand_callee
    None_callee[""]
    ProcessControl --->|"indirect"| None_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    ProcessControl -->|"call"| ApplyTurnForce_callee
    powf_callee["powf"]
    ProcessControl -->|"call"| powf_callee
    atan2f_callee["atan2f"]
    ProcessControl -->|"call"| atan2f_callee
    ProcessControl_callee["ProcessControl"]
    ProcessControl -->|"call"| ProcessControl_callee
    ReportDoorMovement_callee["ReportDoorMovement"]
    ProcessControl -->|"call"| ReportDoorMovement_callee
    None_callee[""]
    ProcessControl --->|"indirect"| None_callee
    ResetDoorAngle_callee["ResetDoorAngle"]
    ProcessControl -->|"call"| ResetDoorAngle_callee
    IsCarriedByRope_callee["IsCarriedByRope"]
    ProcessControl -->|"call"| IsCarriedByRope_callee
    ObjectDamage_callee["ObjectDamage"]
    ProcessControl -->|"call"| ObjectDamage_callee
    GetSpeed_callee["GetSpeed"]
    ProcessControl -->|"call"| GetSpeed_callee
    AttachEntityToEntity_callee["AttachEntityToEntity"]
    ProcessControl -->|"call"| AttachEntityToEntity_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63c7d0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63c984` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63c9e0` | Yes | No |  |
| `ProcessBuoyancy` | `cBuoyancy` | `0x322380` | `0x63c9fc` | No | Yes | ProcessBuoyancy |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63ca28` | Yes | No |  |
| `ApplyMoveForce` | `CPhysical` | `0x3229c0` | `0x63ca38` | No | Yes | ApplyMoveForce |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x63ca50` | No | Yes | ApplyTurnForce |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x63ca68` | No | Yes | powf |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x63cae4` | No | Yes | rand |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63cb2c` | Yes | No |  |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x63cb88` | No | Yes | ApplyTurnForce |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x63cbbc` | No | Yes | powf |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x63cc24` | No | Yes | atan2f |
| `ProcessControl` | `CPhysical` | `0x32e360` | `0x63cc30` | No | Yes | ProcessControl |
| `ReportDoorMovement` | `CAudioEngine` | `0x32c4f0` | `0x63cd4c` | No | Yes | ReportDoorMovement |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63cd98` | Yes | No |  |
| `ResetDoorAngle` | `CObject` | `0x63f3f0` | `0x63cdec` | No | No |  |
| `IsCarriedByRope` | `CRopes` | `0x3224d0` | `0x63ce30` | No | Yes | IsCarriedByRope |
| `ObjectDamage` | `CObject` | `0x63cf40` | `0x63ce64` | No | No |  |
| `GetSpeed` | `CPhysical` | `0x324de0` | `0x63cecc` | No | Yes | GetSpeed |
| `AttachEntityToEntity` | `CPhysical` | `0x32f050` | `0x63cf2c` | No | Yes | AttachEntityToEntity |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87ad90` | — | — | INDIRECTION | No | Yes |
| `0x8da0b0` | — | — | DATA | No | Yes |
| `0x930408` | — | — | DATA | No | Yes |
| `0x9304d8` | — | — | DATA | No | Yes |

## Class Context: `CObject`

```mermaid
classDiagram
    class CObject {
        CPhysical super_CPhysical
        CPtrNodeDoubleLink * m_pControlListNode
        UInt8 ObjectCreatedBy
        UInt8 ObjectMessage
        UInt16 ObjectMessageAmount
        operator_new()
        operator_delete()
        CanBeDeleted()
        SetIsStatic()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9303a0`
