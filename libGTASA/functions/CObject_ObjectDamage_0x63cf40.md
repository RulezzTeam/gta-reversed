# Function: `ObjectDamage`

> **Qualified Name:** `CObject::ObjectDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63cf40` |
| **Signature** | `void ObjectDamage(CObject * this, float fImpulse, CVector * colPos, CVector * colNormal, CEntity * pEntityResponsible, eWeaponType WeaponUsed)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 310 |
| **Body Range** | `0x63cf40` .. `0x63d417` |

## Function Metadata

**Comment:**

Object.cpp:1547
DWARF DIE: b9f7b9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ObjectDamage(CObject * this, float fImpulse, CVector * colPos, CVector * colNormal, CEntity * pEntityResponsible, eWeaponType WeaponUsed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63cf40
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void ObjectDamage(CObject * this, float fImpulse, CVector * colPos, CVector * colNormal, CEntity * pEntityResponsible, eWeaponType WeaponUsed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanPhysicalBeDamaged @ 0x31a810 | CPhysical
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RemoveFromMovingList @ 0x31def0 | CPhysical
 * CALLEE: Add @ 0x32c770 | BreakManager_c
 * CALLEE: Explode @ 0x63ea24 | CObject
 * CALLEE: ReportObjectDestruction @ 0x31cc90 | CAudioEngine
 * CALLEE: CreateMatFromVec @ 0x32d9a0 | Fx_c
 * CALLEE: CreateFxSystem @ 0x31ac80 | FxManager_c
 * CALLEE: CMatrix @ 0x320cc0 | CMatrix
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: CreateFxSystem @ 0x328ff0 | FxManager_c
 * CALLEE: ~CMatrix @ 0x320820 | CMatrix
 * CALLEE: PlayAndKill @ 0x3263d0 | FxSystem_c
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
 * TYPE: eWeaponType | eWeaponType
 * TYPE: float | float
 * TYPE: _func_int * * | _func_int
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
 * TYPE: CObjectInfo * | CObjectInfo
 * TYPE: CMatrix * | CMatrix
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CEntity * | CEntity
 * TYPE: bool | bool
 * TYPE: CObject * | CObject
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
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: byte | byte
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
 * TYPE: CSimpleTransform * | CSimpleTransform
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
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Object.cpp:1547
   DWARF DIE: b9f7b9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ObjectDamage(CObject * this, float fImpulse, CVector * colPos,
   CVector * colNormal, CEntity * pEntityResponsible, eWeaponType WeaponUsed) */

void __thiscall
CObject::ObjectDamage
          (CObject *this,float fImpulse,CVector *colPos,CVector *colNormal,
          CEntity *pEntityResponsible,eWeaponType WeaponUsed)

{
  CObjectInfo **ppCVar1;
  CSimpleTransform *pCVar2;
  CPhysicalFlags CVar3;
  CObjectFlags CVar4;
  byte bVar5;
  uint8 uVar6;
  bool bVar7;
  bool bVar8;
  CEntity *pCVar9;
  Bool8 BVar10;
  CPlayerPed *pCVar11;
  CVehicle *pCVar12;
  FxSystem_c *this_00;
  CFlags CVar13;
  _func_int *p_Var14;
  CMatrix *pCVar15;
  CObjectInfo *pCVar16;
  CFlags CVar17;
  _func_int **pp_Var18;
  float fVar19;
  CVector CVar20;
  RwV3d local_c0;
  CMatrix local_b0;
  RwV3d local_60;
  
                    /* Unresolved local var: uint8 nFrameGen@[???]
                       Unresolved local var: bool8 nForceSwitch@[???]
                       Unresolved local var: int32 fxSystemHitType@[???]
                       Unresolved local var: bool8 hasExploded@[???] */
  if (((ulong)(this->super_CPhysical).super_CEntity.m_nFlags & 1) == 0) {
    return;
  }
                    /* Begin: inline bool GetIsTypeVehicle(CEntity * this) */
  if (((pEntityResponsible != (CEntity *)0x0) && (WeaponUsed == WEAPONTYPE_UNIDENTIFIED)) &&
     (WeaponUsed = WEAPONTYPE_RUNOVERBYCAR, ((byte)pEntityResponsible->m_info & 7) != 2)) {
    WeaponUsed = WEAPONTYPE_UNIDENTIFIED;
  }
  BVar10 = CPhysical::CanPhysicalBeDamaged(&this->super_CPhysical,WeaponUsed,(Bool8 *)0x0);
  if (BVar10 == '\0') {
    return;
  }
  ppCVar1 = &this->m_pObjectInfo;
  fVar19 = this->m_fHealth - fImpulse * (*ppCVar1)->m_fCollisionDamageMultiplier;
  if (fVar19 <= 0.0) {
    fVar19 = 0.0;
  }
  this->m_fHealth = fVar19;
  if (this->m_nCollisionDamageEffect == '\0') {
    return;
  }
  if (((((byte)(this->super_CPhysical).m_nPhysicalFlags.field_0x2 >> 6 & 1) != 0) &&
      (pCVar11 = FindPlayerPed(-1), pCVar11 != (CPlayerPed *)pEntityResponsible)) &&
     (pCVar12 = FindPlayerVehicle(-1,false), pCVar12 != (CVehicle *)pEntityResponsible)) {
    return;
  }
  if ((int)(this->super_CPhysical).super_CEntity.m_nModelIndex == (uint)MI_IMY_SHASH_WALL) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: Bool8 bContinue@[???]
                       Unresolved local var: CPed * pPedResponsible@[???]
                       Unresolved local var: CVehicle * pVehicleResponsible@[???] */
    if (pEntityResponsible == (CEntity *)0x0) {
      return;
    }
                    /* Begin: inline bool GetIsTypePed(CEntity * this) */
    bVar5 = (byte)pEntityResponsible->m_info & 7;
    if (bVar5 == 3) {
      if (((ulong)pEntityResponsible[0xe].m_pLastRenderedLink & 0x10000000000) == 0) {
        return;
      }
      pCVar9 = *(CEntity **)&pEntityResponsible[0x12].m_nScanCode;
    }
    else {
      pCVar9 = pEntityResponsible;
      if (bVar5 != 2) {
        return;
      }
    }
    if (pCVar9 == (CEntity *)0x0) {
      return;
    }
    if (pCVar9->m_nModelIndex != 0x259) {
      return;
    }
LAB_0063d050:
    if (pEntityResponsible->m_nModelIndex == 0x212) {
      return;
    }
  }
  else if (pEntityResponsible != (CEntity *)0x0) goto LAB_0063d050;
  this->LastDamagedWeaponType = (int8)WeaponUsed;
  pCVar16 = *ppCVar1;
  fVar19 = pCVar16->m_fCollisionDamageMultiplier * fImpulse;
  if ((fVar19 <= 150.0) && (this->m_fHealth != 0.0)) {
    bVar8 = false;
    goto LAB_0063d2a4;
  }
  bVar5 = this->m_nCollisionDamageEffect;
  bVar7 = false;
  if (bVar5 < 0x15) {
    if (bVar5 == 1) {
      CVar13 = (this->super_CPhysical).super_CEntity.m_nFlags;
      if ((CVar13._0_4_ >> 9 & 1) != 0) goto LAB_0063d234;
      (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[9])(this);
      CVar13 = (this->super_CPhysical).super_CEntity.m_nFlags;
      bVar7 = true;
LAB_0063d238:
      (this->super_CPhysical).super_CEntity.m_nFlags = (CFlags)((ulong)CVar13 | 0x200);
    }
    else if (bVar5 == 0x14) {
      CVar13 = (this->super_CPhysical).super_CEntity.m_nFlags;
      goto LAB_0063d158;
    }
  }
  else {
    if (bVar5 == 0x15) {
      CVar13 = (this->super_CPhysical).super_CEntity.m_nFlags;
      if ((CVar13._0_4_ >> 9 & 1) == 0) {
        (*(this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[9])(this);
        CVar13 = (this->super_CPhysical).super_CEntity.m_nFlags;
LAB_0063d234:
        bVar7 = false;
        goto LAB_0063d238;
      }
LAB_0063d158:
      CVar17 = (CFlags)((ulong)CVar13 & 0xffffffffffffff7e);
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
      (this->super_CPhysical).super_CEntity.m_nFlags = CVar17;
      if (((ulong)CVar13 & 0x40004) == 0) {
        CPhysical::RemoveFromMovingList(&this->super_CPhysical);
        CVar17 = (this->super_CPhysical).super_CEntity.m_nFlags;
      }
                    /* Begin: inline void SetIgnoresExplosions(CPhysical * this, bool bIgnore) */
      CVar3 = (this->super_CPhysical).m_nPhysicalFlags;
      pp_Var18 = (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
      (this->super_CPhysical).super_CEntity.m_nFlags = (CFlags)((ulong)CVar17 | 4);
      *(undefined8 *)&(this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0;
      (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = 0.0;
      (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = 0.0;
      (this->super_CPhysical).m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar3 | 0x800000);
      (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
      (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
      p_Var14 = pp_Var18[9];
    }
    else {
      if ((bVar5 != 0xca) && (bVar5 != 200)) goto LAB_0063d240;
                    /* Begin: lexical_block_4 - Disjoint
                       Unresolved local var: RwV3d vel@[???] */
      local_b0.xx = pCVar16->m_breakVelX;
      local_b0.yx = pCVar16->m_breakVelY;
      local_b0.zx = pCVar16->m_breakVelZ;
      BreakManager_c::Add(&g_breakMan,this,(RwV3d *)&local_b0,pCVar16->m_breakVelRand,
                          (uint)(pCVar16->m_smashMult * 150.0 < fVar19));
      CVar17 = (this->super_CPhysical).super_CEntity.m_nFlags;
      CVar13 = (CFlags)((ulong)CVar17 & 0xffffffffffffff7e);
      (this->super_CPhysical).super_CEntity.m_nFlags = CVar13;
      if (((ulong)CVar17 & 0x40004) == 0) {
        CPhysical::RemoveFromMovingList(&this->super_CPhysical);
        CVar13 = (this->super_CPhysical).super_CEntity.m_nFlags;
      }
                    /* Begin: inline void SetIgnoresExplosions(CPhysical * this, bool bIgnore) */
      CVar3 = (this->super_CPhysical).m_nPhysicalFlags;
      CVar4 = this->m_nObjectFlags;
      pp_Var18 = (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
      (this->super_CPhysical).super_CEntity.m_nFlags = (CFlags)((ulong)CVar13 | 4);
      *(undefined8 *)&(this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0;
      (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = 0.0;
      (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = 0.0;
      (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
      (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
      (this->super_CPhysical).m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar3 | 0x800000);
      this->m_nObjectFlags = (CObjectFlags)((uint)CVar4 | 0x400);
      p_Var14 = pp_Var18[9];
    }
    (*p_Var14)(this);
    bVar7 = true;
  }
LAB_0063d240:
  if (((ulong)(this->super_CPhysical).super_CEntity.m_nFlags & 0x81) == 0) {
    this->m_fHealth = 0.0;
  }
  bVar8 = false;
  if (bVar7) {
                    /* Begin: inline bool8 TryToExplode(CObject * this) */
    if (((*ppCVar1)->m_causesExplosion != '\0') && (((uint)this->m_nObjectFlags >> 6 & 1) == 0)) {
      this->m_nObjectFlags = (CObjectFlags)((uint)this->m_nObjectFlags | 0x40);
      Explode(this);
      CAudioEngine::ReportObjectDestruction(&AudioEngine,(CEntity *)this);
      return;
    }
    CAudioEngine::ReportObjectDestruction(&AudioEngine,(CEntity *)this);
    bVar8 = true;
  }
LAB_0063d2a4:
  uVar6 = (*ppCVar1)->m_fxMode;
  if (uVar6 == '\0') {
    return;
  }
  if (uVar6 != '\x03') {
    if (bVar8) {
      if (!(bool)(bVar8 & uVar6 == '\x02')) {
        return;
      }
    }
    else if (fImpulse <= 30.0 || uVar6 != '\x01') {
      return;
    }
  }
                    /* Begin: lexical_block_8
                       Unresolved local var: FxSystem_c * pFxSys@[???] */
  if (-500.0 <= ((*ppCVar1)->m_fxOffset).x) {
                    /* Begin: lexical_block_8_1
                       Unresolved local var: CMatrix objMat@[???]
                       Unresolved local var: CVector fxPos@[???] */
    CMatrix::CMatrix(&local_b0,(this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat);
    pCVar16 = *ppCVar1;
                    /* Begin: inline void CVector(CVector * this, RwV3d * v) */
    local_c0.z = (pCVar16->m_fxOffset).z;
    local_c0.x = (pCVar16->m_fxOffset).x;
    local_c0.y = (pCVar16->m_fxOffset).y;
    CVar20 = Multiply3x3(&local_b0,(CVector *)&local_c0);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar15 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar15 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar15->tx;
    }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    local_60.x = (pCVar2->m_translate).super_RwV3d.x + CVar20.super_RwV3d.x;
    local_60.y = (pCVar2->m_translate).super_RwV3d.y + CVar20.super_RwV3d.y;
    local_60.z = (pCVar2->m_translate).super_RwV3d.z + CVar20.super_RwV3d.z;
    this_00 = FxManager_c::CreateFxSystem
                        (&g_fxMan,(*ppCVar1)->m_pFxSysBP,&local_60,(RwMatrix *)0x0,'\0');
    CMatrix::~CMatrix(&local_b0);
  }
  else {
    if (colPos == (CVector *)0x0) {
      return;
    }
                    /* Begin: lexical_block_8_0
                       Unresolved local var: RwMatrix mat@[???] */
    Fx_c::CreateMatFromVec(&g_fx,(RwMatrix *)&local_b0,colPos,colNormal);
    this_00 = FxManager_c::CreateFxSystem
                        (&g_fxMan,(*ppCVar1)->m_pFxSysBP,(RwMatrix *)&local_b0,(RwMatrix *)0x0,'\0')
    ;
  }
  if (this_00 != (FxSystem_c *)0x0) {
    FxSystem_c::PlayAndKill(this_00);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x63cf40` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x63cf60` | **LOAD** | `(unique, 0x10000956, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x63cf60` | **PTRSUB** | `(unique, 0x100001d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x63cf60` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0x100001d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63cf60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005ab, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63cf78` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000015a, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x63cf78` | **CBRANCH** | `` | `(ram, 0x63d3fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x63cf78` | **INT_AND** | `(unique, 0x1000015a, 1)` | `(unique, 0x10000aae, 8), (const, 0x1, 8)` | Bitwise AND |
| 8 | `0x63cf78` | **CAST** | `(unique, 0x10000aae, 8)` | `(unique, 0x10000956, 8)` | Type cast without changing bit representation |
| 9 | `0x63cf7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x63cf7c` | **CBRANCH** | `` | `(ram, 0x63cfa0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 11 | `0x63cf80` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4020, 4), (const, 0x37, 4)` | Integer equality comparison (==) |
| 12 | `0x63cf84` | **CBRANCH** | `` | `(ram, 0x63cfa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x63cf88` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x63cf88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x63cf90` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000ab6, 1), (const, 0x7, 1)` | Bitwise AND |
| 16 | `0x63cf90` | **CAST** | `(unique, 0x10000ab6, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 17 | `0x63cf94` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 18 | `0x63cf9c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x63cf9c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| 20 | `0x63cf9c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x37, 4)` | Direct copy/assignment of a value |
| 21 | `0x63cfa0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x4020, 4), (register, 0x4020, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x63cfac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31a810, 8), (unique, 0x10000ab7, 8), (register, 0x40b0, 4), (...` | Direct function call |
| 23 | `0x63cfac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x63cfac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x63cfac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x63cfac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x63cfac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x63cfac` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x63cfac` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x63cfac` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x63cfac` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x63cfac` | **PTRSUB** | `(unique, 0x10000ab7, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x63cfb4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 34 | `0x63cfb4` | **CBRANCH** | `` | `(ram, 0x63d3fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 35 | `0x63cfb8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x63cfbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 37 | `0x63cfc0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x63cfc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x63cfc4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x63cfc4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x63cfc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x63cfc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x63cfcc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 44 | `0x63cfcc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 45 | `0x63cfd4` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 46 | `0x63cfd4` | **CBRANCH** | `` | `(ram, 0x63cfd8, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 47 | `0x63cfd4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 48 | `0x63cfd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 49 | `0x63cfd8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x63cfd8` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x63cfd8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x63cfdc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 53 | `0x63cfdc` | **CBRANCH** | `` | `(ram, 0x63d3fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 54 | `0x63cfe0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 55 | `0x63cfe0` | **PTRSUB** | `(unique, 0x10000213, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x63cfe0` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(unique, 0x10000213, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x63cfe0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005bb, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x63cfe4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000015c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x63cfe4` | **CBRANCH** | `` | `(ram, 0x63d00c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x63cfe4` | **INT_RIGHT** | `(unique, 0x1000015b, 1)` | `(unique, 0x10000abf, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 61 | `0x63cfe4` | **INT_AND** | `(unique, 0x1000015c, 1)` | `(unique, 0x1000015b, 1), (const, 0x1, 1)` | Bitwise AND |
| 62 | `0x63cfe4` | **CAST** | `(unique, 0x10000abf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 63 | `0x63cfec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 64 | `0x63cfec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x63cfec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x63cfec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x63cfec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x63cfec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x63cfec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x63cfec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x63cfec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x63cfec` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x63cff0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000ac0, 8)` | Integer inequality comparison (!=) |
| 74 | `0x63cff0` | **CAST** | `(unique, 0x10000ac0, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 75 | `0x63cff4` | **CBRANCH** | `` | `(ram, 0x63d00c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 76 | `0x63d000` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 77 | `0x63d000` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x63d000` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x63d000` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x63d000` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x63d000` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x63d000` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x63d000` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x63d000` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x63d000` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x63d004` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000ac8, 8)` | Integer inequality comparison (!=) |
| 87 | `0x63d004` | **CAST** | `(unique, 0x10000ac8, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 88 | `0x63d008` | **CBRANCH** | `` | `(ram, 0x63d3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 89 | `0x63d00c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x63d00c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x63d00c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x63d00c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x63d00c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x63d00c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x63d00c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x63d00c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x63d00c` | **MULTIEQUAL** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (ram, 0x9862fc, 2), (ram, 0x9862fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x63d010` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 99 | `0x63d010` | **PTRSUB** | `(unique, 0x10000223, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x63d010` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(unique, 0x10000223, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x63d010` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005cb, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x63d01c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 103 | `0x63d01c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 104 | `0x63d01c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862fc, 2)` | Zero-extend integer to a larger bit-width |
| 105 | `0x63d020` | **CBRANCH** | `` | `(ram, 0x63d04c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x63d024` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 107 | `0x63d024` | **CBRANCH** | `` | `(ram, 0x63d3fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 108 | `0x63d028` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 109 | `0x63d028` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4018, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x63d02c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x10000ad0, 1), (const, 0x7, 1)` | Bitwise AND |
| 111 | `0x63d02c` | **CAST** | `(unique, 0x10000ad0, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 112 | `0x63d030` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 113 | `0x63d034` | **CBRANCH** | `` | `(ram, 0x63d0f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x63d038` | **LOAD** | `(unique, 0x1000095e, 8)` | `(const, 0x1b1, 4), (unique, 0x10000243, 8)` | Load value from memory address |
| 115 | `0x63d038` | **PTRADD** | `(unique, 0x1000023b, 8)` | `(register, 0x4018, 8), (const, 0xe, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 116 | `0x63d038` | **PTRSUB** | `(unique, 0x10000243, 8)` | `(unique, 0x1000023b, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x63d03c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000015d, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 118 | `0x63d03c` | **CBRANCH** | `` | `(ram, 0x63d3fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x63d03c` | **INT_AND** | `(unique, 0x1000015d, 1)` | `(unique, 0x10000ad1, 8), (const, 0x10000000000, 8)` | Bitwise AND |
| 120 | `0x63d03c` | **CAST** | `(unique, 0x10000ad1, 8)` | `(unique, 0x1000095e, 8)` | Type cast without changing bit representation |
| 121 | `0x63d040` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ad9, 8)` | Load value from memory address |
| 122 | `0x63d040` | **PTRADD** | `(unique, 0x10000253, 8)` | `(register, 0x4018, 8), (const, 0x12, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x63d040` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000253, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x63d040` | **CAST** | `(unique, 0x10000ad9, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 125 | `0x63d044` | **COPY** | `(unique, 0x10000a9e, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 126 | `0x63d04c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 127 | `0x63d04c` | **CBRANCH** | `` | `(ram, 0x63d05c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 128 | `0x63d050` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 129 | `0x63d050` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4018, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x63d054` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x212, 2)` | Integer equality comparison (==) |
| 131 | `0x63d058` | **CBRANCH** | `` | `(ram, 0x63d3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 132 | `0x63d05c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 133 | `0x63d05c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x40b0, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 134 | `0x63d05c` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x63d05c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1ac, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x63d060` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 137 | `0x63d06c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 138 | `0x63d06c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x63d070` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 140 | `0x63d078` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5020, 4), (const, 0x43160000, 4)` | Floating-point less-than-or-equal |
| 141 | `0x63d078` | **CBRANCH** | `` | `(ram, 0x63d088, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 142 | `0x63d07c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x63d07c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x63d080` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 145 | `0x63d084` | **CBRANCH** | `` | `(ram, 0x63d130, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 146 | `0x63d088` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 147 | `0x63d088` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x63d08c` | **COPY** | `(unique, 0x1000018b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 149 | `0x63d098` | **INT_LESS** | `(unique, 0x2b00, 1)` | `(unique, 0x4a100, 1), (const, 0x15, 1)` | Unsigned integer less-than (<) |
| 150 | `0x63d098` | **CBRANCH** | `` | `(ram, 0x63d118, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x63d09c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x15, 1)` | Integer equality comparison (==) |
| 152 | `0x63d0a0` | **CBRANCH** | `` | `(ram, 0x63d138, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 153 | `0x63d0a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xca, 1)` | Integer inequality comparison (!=) |
| 154 | `0x63d0a8` | **CBRANCH** | `` | `(ram, 0x63d0b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 155 | `0x63d0ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xc8, 1)` | Integer inequality comparison (!=) |
| 156 | `0x63d0b0` | **CBRANCH** | `` | `(ram, 0x63d240, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 157 | `0x63d0b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 158 | `0x63d0b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x63d0bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x63d0c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 161 | `0x63d0c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x63d0cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 163 | `0x63d0cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x63d0d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 165 | `0x63d0d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x63d0d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 167 | `0x63d0d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x63d0e0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (const, 0x43160000, 4)` | Floating-point multiplication |
| 169 | `0x63d0f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 170 | `0x63d100` | **CBRANCH** | `` | `(ram, 0x63d3fc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x63d100` | **COPY** | `(unique, 0x10000aa6, 8)` | `(register, 0x4018, 8)` | Direct copy/assignment of a value |
| 172 | `0x63d104` | **INT_EQUAL** | `(unique, 0x10000573, 1)` | `(unique, 0x10000574, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 173 | `0x63d104` | **CBRANCH** | `` | `(ram, 0x63d3fc, 1), (unique, 0x10000573, 1)` | Conditional branch based on boolean condition |
| 174 | `0x63d104` | **MULTIEQUAL** | `(unique, 0x10000574, 8)` | `(unique, 0x10000a9e, 8), (unique, 0x10000aa6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 175 | `0x63d108` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 176 | `0x63d108` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000574, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x63d10c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x259, 2)` | Integer inequality comparison (!=) |
| 178 | `0x63d110` | **CBRANCH** | `` | `(ram, 0x63d050, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 179 | `0x63d118` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 180 | `0x63d11c` | **CBRANCH** | `` | `(ram, 0x63d210, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 181 | `0x63d120` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x14, 1)` | Integer equality comparison (==) |
| 182 | `0x63d124` | **CBRANCH** | `` | `(ram, 0x63d240, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 183 | `0x63d128` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x63d128` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x63d128` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x100002c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x63d128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005db, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x63d12c` | **BRANCH** | `` | `(ram, 0x63d158, 1)` | Unconditional jump to target address |
| 188 | `0x63d130` | **COPY** | `(unique, 0x10000185, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 189 | `0x63d134` | **BRANCH** | `` | `(ram, 0x63d2a4, 1)` | Unconditional jump to target address |
| 190 | `0x63d138` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 191 | `0x63d138` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x63d138` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0x100002d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x63d138` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005eb, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x63d13c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 195 | `0x63d13c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 196 | `0x63d13c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 197 | `0x63d13c` | **CBRANCH** | `` | `(ram, 0x63d158, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 198 | `0x63d13c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 199 | `0x63d140` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100008dc, 8)` | Load value from memory address |
| 200 | `0x63d140` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x63d140` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(unique, 0x100002e3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x63d140` | **PTRSUB** | `(unique, 0x100007d4, 8)` | `(unique, 0x100005fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x63d140` | **PTRSUB** | `(unique, 0x100008dc, 8)` | `(unique, 0x100007d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x63d148` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x63d148` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 206 | `0x63d14c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 207 | `0x63d14c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x63d14c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x63d14c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x63d14c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x63d14c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x63d14c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x63d14c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x63d14c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x63d14c` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x37c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x63d150` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x63d150` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x63d150` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x63d150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000603, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x63d154` | **BRANCH** | `` | `(ram, 0x63d234, 1)` | Unconditional jump to target address |
| 221 | `0x63d158` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x63d15c` | **INT_AND** | `(unique, 0x10000af9, 8)` | `(unique, 0x10000af1, 8), (const, 0xffffffffffffff7e, 8)` | Bitwise AND |
| 223 | `0x63d15c` | **CAST** | `(unique, 0x10000af1, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 224 | `0x63d15c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000af9, 8)` | Type cast without changing bit representation |
| 225 | `0x63d160` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000b01, 8), (const, 0x40004, 8)` | Bitwise AND |
| 226 | `0x63d160` | **CAST** | `(unique, 0x10000b01, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 227 | `0x63d164` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 228 | `0x63d164` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x63d164` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x63d164` | **PTRSUB** | `(unique, 0x10000613, 8)` | `(unique, 0x100002fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x63d164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000613, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x63d168` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 233 | `0x63d168` | **CBRANCH** | `` | `(ram, 0x63d178, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 234 | `0x63d170` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x10000b09, 8)` | Direct function call |
| 235 | `0x63d170` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x63d170` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x63d170` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x63d170` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x63d170` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x63d170` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x63d170` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x63d170` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x63d170` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x63d170` | **PTRSUB** | `(unique, 0x10000b09, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 245 | `0x63d174` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 246 | `0x63d174` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x63d174` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(unique, 0x1000030b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x63d174` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000623, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x63d178` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 250 | `0x63d178` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x63d178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x63d178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x63d178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x63d178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x63d178` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x63d178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x63d178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x63d178` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x63d178` | **MULTIEQUAL** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (ram, 0x9862fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x63d178` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x63d178` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000031b, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x63d17c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100008e4, 8)` | Load value from memory address |
| 263 | `0x63d17c` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x63d17c` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x1000032b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x63d17c` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(unique, 0x1000063b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x63d17c` | **PTRSUB** | `(unique, 0x100008e4, 8)` | `(unique, 0x100007f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x63d180` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000b11, 8), (const, 0x4, 8)` | Bitwise OR |
| 268 | `0x63d180` | **CAST** | `(unique, 0x10000b11, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 269 | `0x63d184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b19, 8)` | Store value to memory address |
| 270 | `0x63d184` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x398, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x63d184` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x63d184` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(unique, 0x10000333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x63d184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000643, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x63d184` | **CAST** | `(unique, 0x10000b19, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 275 | `0x63d188` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000b21, 4), (const, 0x800000, 4)` | Bitwise OR |
| 276 | `0x63d188` | **CAST** | `(unique, 0x10000b21, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 277 | `0x63d18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b25, 8), (const, 0x0, 8)` | Store value to memory address |
| 278 | `0x63d18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000097e, 8), (const, 0x0, 4)` | Store value to memory address |
| 279 | `0x63d18c` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x3a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x63d18c` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x3a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x63d18c` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x63d18c` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(unique, 0x10000343, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x63d18c` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(unique, 0x10000653, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x63d18c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000804, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x63d18c` | **PTRSUB** | `(unique, 0x10000966, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x63d18c` | **PTRSUB** | `(unique, 0x1000096e, 8)` | `(unique, 0x10000966, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x63d18c` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(unique, 0x1000096e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x63d18c` | **PTRSUB** | `(unique, 0x1000097e, 8)` | `(unique, 0x10000976, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x63d18c` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x63d18c` | **PTRSUB** | `(unique, 0x1000098e, 8)` | `(unique, 0x10000986, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x63d18c` | **PTRSUB** | `(unique, 0x10000996, 8)` | `(unique, 0x1000098e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x63d18c` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(unique, 0x10000996, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x63d18c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000099e, 8), (const, 0x0, 4)` | Store value to memory address |
| 294 | `0x63d18c` | **CAST** | `(unique, 0x10000b25, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 295 | `0x63d190` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000b2d, 4)` | Store value to memory address |
| 296 | `0x63d190` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x3a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x63d190` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x63d190` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000363, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x63d190` | **CAST** | `(unique, 0x10000b2d, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 300 | `0x63d194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009be, 8), (const, 0x0, 4)` | Store value to memory address |
| 301 | `0x63d194` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x63d194` | **PTRSUB** | `(unique, 0x100009a6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x63d194` | **PTRSUB** | `(unique, 0x100009ae, 8)` | `(unique, 0x100009a6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x63d194` | **PTRSUB** | `(unique, 0x100009b6, 8)` | `(unique, 0x100009ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x63d194` | **PTRSUB** | `(unique, 0x100009be, 8)` | `(unique, 0x100009b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x63d194` | **PTRSUB** | `(unique, 0x100009c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x63d194` | **PTRSUB** | `(unique, 0x100009ce, 8)` | `(unique, 0x100009c6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x63d194` | **PTRSUB** | `(unique, 0x100009d6, 8)` | `(unique, 0x100009ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x63d194` | **PTRSUB** | `(unique, 0x100009de, 8)` | `(unique, 0x100009d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x63d194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009de, 8), (const, 0x0, 4)` | Store value to memory address |
| 311 | `0x63d198` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 312 | `0x63d198` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 313 | `0x63d19c` | **BRANCH** | `` | `(ram, 0x63d200, 1)` | Unconditional jump to target address |
| 314 | `0x63d1a8` | **CALL** | `` | `(ram, 0x32c770, 8), (unique, 0x100001c3, 8), (register, 0x4000, 8), (...` | Direct function call |
| 315 | `0x63d1a8` | **INT_ZEXT** | `(register, 0x4018, 4)` | `(unique, 0x10000126, 1)` | Zero-extend integer to a larger bit-width |
| 316 | `0x63d1a8` | **FLOAT_LESS** | `(unique, 0x10000126, 1)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 317 | `0x63d1a8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x63d1a8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x63d1a8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x48f00, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x63d1a8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x48f00, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x63d1a8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x48f00, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x63d1a8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x63d1a8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x63d1a8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x63d1a8` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x63d1a8` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(const, 0x0, 8), (const, 0xd31cf0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x63d1a8` | **CAST** | `(unique, 0x10000b31, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 328 | `0x63d1ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 329 | `0x63d1ac` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x63d1ac` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0x1000038b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x63d1ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000683, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x63d1b4` | **INT_AND** | `(unique, 0x10000b41, 8)` | `(unique, 0x10000b39, 8), (const, 0xffffffffffffff7e, 8)` | Bitwise AND |
| 333 | `0x63d1b4` | **CAST** | `(unique, 0x10000b39, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 334 | `0x63d1b4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000b41, 8)` | Type cast without changing bit representation |
| 335 | `0x63d1b8` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000b49, 8), (const, 0x40004, 8)` | Bitwise AND |
| 336 | `0x63d1b8` | **CAST** | `(unique, 0x10000b49, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 337 | `0x63d1bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 338 | `0x63d1bc` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x1e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x63d1bc` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x63d1bc` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(unique, 0x1000039b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x63d1bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000693, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x63d1c0` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 343 | `0x63d1c0` | **CBRANCH** | `` | `(ram, 0x63d1d0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 344 | `0x63d1c8` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x10000b51, 8)` | Direct function call |
| 345 | `0x63d1c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x63d1c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x63d1c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x63d1c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x63d1c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x63d1c8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x63d1c8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x63d1c8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x63d1c8` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x1e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x63d1c8` | **PTRSUB** | `(unique, 0x10000b51, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 355 | `0x63d1cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 356 | `0x63d1cc` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x63d1cc` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(unique, 0x100003ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x63d1cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a3, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x63d1d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 360 | `0x63d1d0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x63d1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x63d1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x63d1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x63d1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x63d1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x63d1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x63d1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x63d1d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x63d1d0` | **MULTIEQUAL** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (ram, 0x9862fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x63d1d0` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x63d1d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003bb, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x63d1d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 373 | `0x63d1d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x63d1d8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x100008fc, 8)` | Load value from memory address |
| 375 | `0x63d1d8` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x63d1d8` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(unique, 0x100003d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x63d1d8` | **PTRSUB** | `(unique, 0x1000083c, 8)` | `(unique, 0x100006bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x63d1d8` | **PTRSUB** | `(unique, 0x100008fc, 8)` | `(unique, 0x1000083c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x63d1dc` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000b59, 8), (const, 0x4, 8)` | Bitwise OR |
| 380 | `0x63d1dc` | **CAST** | `(unique, 0x10000b59, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 381 | `0x63d1e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b61, 8)` | Store value to memory address |
| 382 | `0x63d1e0` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x1f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x63d1e0` | **PTRSUB** | `(unique, 0x100003db, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x63d1e0` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(unique, 0x100003db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x63d1e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c3, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 386 | `0x63d1e0` | **CAST** | `(unique, 0x10000b61, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 387 | `0x63d1e4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000b69, 4), (const, 0x800000, 4)` | Bitwise OR |
| 388 | `0x63d1e4` | **CAST** | `(unique, 0x10000b69, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 389 | `0x63d1e8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000b6d, 4), (const, 0x400, 4)` | Bitwise OR |
| 390 | `0x63d1e8` | **CAST** | `(unique, 0x10000b6d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 391 | `0x63d1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b71, 8), (const, 0x0, 8)` | Store value to memory address |
| 392 | `0x63d1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100009fe, 8), (const, 0x0, 4)` | Store value to memory address |
| 393 | `0x63d1ec` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x63d1ec` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x63d1ec` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x63d1ec` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(unique, 0x100003eb, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x63d1ec` | **PTRSUB** | `(unique, 0x1000084c, 8)` | `(unique, 0x100006d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x63d1ec` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000084c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x63d1ec` | **PTRSUB** | `(unique, 0x100009e6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x63d1ec` | **PTRSUB** | `(unique, 0x100009ee, 8)` | `(unique, 0x100009e6, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x63d1ec` | **PTRSUB** | `(unique, 0x100009f6, 8)` | `(unique, 0x100009ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x63d1ec` | **PTRSUB** | `(unique, 0x100009fe, 8)` | `(unique, 0x100009f6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x63d1ec` | **PTRSUB** | `(unique, 0x10000a06, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x63d1ec` | **PTRSUB** | `(unique, 0x10000a0e, 8)` | `(unique, 0x10000a06, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x63d1ec` | **PTRSUB** | `(unique, 0x10000a16, 8)` | `(unique, 0x10000a0e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x63d1ec` | **PTRSUB** | `(unique, 0x10000a1e, 8)` | `(unique, 0x10000a16, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x63d1ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a1e, 8), (const, 0x0, 4)` | Store value to memory address |
| 408 | `0x63d1ec` | **CAST** | `(unique, 0x10000b71, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 409 | `0x63d1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a3e, 8), (const, 0x0, 4)` | Store value to memory address |
| 410 | `0x63d1f0` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x63d1f0` | **PTRSUB** | `(unique, 0x10000a26, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x63d1f0` | **PTRSUB** | `(unique, 0x10000a2e, 8)` | `(unique, 0x10000a26, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x63d1f0` | **PTRSUB** | `(unique, 0x10000a36, 8)` | `(unique, 0x10000a2e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x63d1f0` | **PTRSUB** | `(unique, 0x10000a3e, 8)` | `(unique, 0x10000a36, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x63d1f0` | **PTRSUB** | `(unique, 0x10000a46, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x63d1f0` | **PTRSUB** | `(unique, 0x10000a4e, 8)` | `(unique, 0x10000a46, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x63d1f0` | **PTRSUB** | `(unique, 0x10000a56, 8)` | `(unique, 0x10000a4e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x63d1f0` | **PTRSUB** | `(unique, 0x10000a5e, 8)` | `(unique, 0x10000a56, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x63d1f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a5e, 8), (const, 0x0, 4)` | Store value to memory address |
| 420 | `0x63d1f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000b79, 4)` | Store value to memory address |
| 421 | `0x63d1f4` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x204, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x63d1f4` | **PTRSUB** | `(unique, 0x10000423, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x63d1f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000423, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x63d1f4` | **CAST** | `(unique, 0x10000b79, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 425 | `0x63d1f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000b7d, 4)` | Store value to memory address |
| 426 | `0x63d1f8` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x206, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x63d1f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x63d1f8` | **CAST** | `(unique, 0x10000b7d, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 429 | `0x63d1fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 430 | `0x63d1fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 431 | `0x63d200` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x63d200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x63d200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x63d200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x63d200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x63d200` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x63d200` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x63d200` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x63d200` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x63d200` | **MULTIEQUAL** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (ram, 0x9862fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x63d204` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 442 | `0x63d204` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x63d204` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x63d204` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x63d204` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x63d204` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x63d204` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x63d204` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x63d204` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x63d204` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x20c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x63d208` | **COPY** | `(unique, 0x1000018a, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 452 | `0x63d20c` | **BRANCH** | `` | `(ram, 0x63d240, 1)` | Unconditional jump to target address |
| 453 | `0x63d210` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 454 | `0x63d210` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x63d210` | **PTRSUB** | `(unique, 0x10000703, 8)` | `(unique, 0x1000043b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x63d210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000703, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x63d214` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 458 | `0x63d214` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 459 | `0x63d214` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 460 | `0x63d214` | **CBRANCH** | `` | `(ram, 0x63d234, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 461 | `0x63d214` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 462 | `0x63d218` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000914, 8)` | Load value from memory address |
| 463 | `0x63d218` | **PTRSUB** | `(unique, 0x1000044b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x63d218` | **PTRSUB** | `(unique, 0x10000713, 8)` | `(unique, 0x1000044b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x63d218` | **PTRSUB** | `(unique, 0x10000874, 8)` | `(unique, 0x10000713, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x63d218` | **PTRSUB** | `(unique, 0x10000914, 8)` | `(unique, 0x10000874, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x63d220` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 468 | `0x63d220` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x63d224` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 470 | `0x63d224` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x63d224` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x63d224` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x63d224` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x63d224` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x63d224` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x63d224` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x63d224` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x63d224` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x3d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x63d228` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 480 | `0x63d228` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x63d228` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x10000453, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x63d228` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000071b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x63d22c` | **COPY** | `(unique, 0x10000188, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 484 | `0x63d230` | **BRANCH** | `` | `(ram, 0x63d238, 1)` | Unconditional jump to target address |
| 485 | `0x63d234` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 486 | `0x63d234` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 487 | `0x63d234` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x63d234` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x63d234` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x63d234` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 491 | `0x63d234` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 492 | `0x63d234` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 493 | `0x63d234` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 494 | `0x63d234` | **COPY** | `(unique, 0x10000189, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 495 | `0x63d234` | **MULTIEQUAL** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (ram, 0x9862fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x63d238` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000ae1, 8), (const, 0x200, 8)` | Bitwise OR |
| 497 | `0x63d238` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x63d238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x63d238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x63d238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x63d238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x63d238` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x63d238` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x63d238` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 505 | `0x63d238` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 506 | `0x63d238` | **MULTIEQUAL** | `(unique, 0x10000187, 1)` | `(unique, 0x10000189, 1), (unique, 0x10000188, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 507 | `0x63d238` | **MULTIEQUAL** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (ram, 0x9862fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x63d238` | **CAST** | `(unique, 0x10000ae1, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 509 | `0x63d23c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ae9, 8)` | Store value to memory address |
| 510 | `0x63d23c` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x384, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x63d23c` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 512 | `0x63d23c` | **PTRSUB** | `(unique, 0x1000072b, 8)` | `(unique, 0x10000463, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 513 | `0x63d23c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000072b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x63d23c` | **CAST** | `(unique, 0x10000ae9, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 515 | `0x63d240` | **LOAD** | `(unique, 0x10000a66, 8)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 516 | `0x63d240` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x63d240` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x63d240` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x63d240` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x63d240` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x63d240` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x63d240` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x63d240` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x63d240` | **MULTIEQUAL** | `(unique, 0x10000181, 1)` | `(unique, 0x1000018b, 1), (unique, 0x1000018a, 1), (unique, 0x10000187...` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x63d240` | **MULTIEQUAL** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (ram, 0x9862fc, 2), (ram, 0x9862fc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x63d240` | **PTRSUB** | `(unique, 0x10000473, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x63d240` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(unique, 0x10000473, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x63d240` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000073b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x63d248` | **INT_AND** | `(unique, 0x10000164, 1)` | `(unique, 0x10000b81, 8), (const, 0x81, 8)` | Bitwise AND |
| 530 | `0x63d248` | **CAST** | `(unique, 0x10000b81, 8)` | `(unique, 0x10000a66, 8)` | Type cast without changing bit representation |
| 531 | `0x63d24c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000164, 1), (const, 0x0, 8)` | Integer equality comparison (==) |
| 532 | `0x63d24c` | **CBRANCH** | `` | `(ram, 0x63d254, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 533 | `0x63d250` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 534 | `0x63d250` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x219, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x63d250` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x63d254` | **CBRANCH** | `` | `(ram, 0x63d2a4, 1), (unique, 0x10000181, 1)` | Conditional branch based on boolean condition |
| 537 | `0x63d254` | **COPY** | `(unique, 0x1000019a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 538 | `0x63d254` | **MULTIEQUAL** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (ram, 0x9862fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x63d258` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 540 | `0x63d25c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 541 | `0x63d25c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1f, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x63d260` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 543 | `0x63d260` | **CBRANCH** | `` | `(ram, 0x63d290, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 544 | `0x63d264` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 545 | `0x63d264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x63d268` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x10000b89, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 547 | `0x63d268` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 548 | `0x63d268` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 549 | `0x63d268` | **CBRANCH** | `` | `(ram, 0x63d290, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 550 | `0x63d268` | **CAST** | `(unique, 0x10000b89, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 551 | `0x63d26c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000b8d, 4), (const, 0x40, 4)` | Bitwise OR |
| 552 | `0x63d26c` | **CAST** | `(unique, 0x10000b8d, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 553 | `0x63d274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000b91, 4)` | Store value to memory address |
| 554 | `0x63d274` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x63d274` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x63d274` | **CAST** | `(unique, 0x10000b91, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 557 | `0x63d278` | **CALL** | `` | `(ram, 0x63ea24, 8), (register, 0x4000, 8)` | Direct function call |
| 558 | `0x63d278` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x63d278` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x63d278` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x63d278` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x63d288` | **CALL** | `` | `(ram, 0x31cc90, 8), (unique, 0x100001b3, 8), (unique, 0x10000b95, 8)` | Direct function call |
| 563 | `0x63d288` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x63d288` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x63d288` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x63d288` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x237, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x63d288` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x63d288` | **CAST** | `(unique, 0x10000b95, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 569 | `0x63d29c` | **CALL** | `` | `(ram, 0x31cc90, 8), (unique, 0x100001bb, 8), (unique, 0x10000b9d, 8)` | Direct function call |
| 570 | `0x63d29c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x63d29c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x63d29c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x63d29c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x63d29c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x63d29c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x63d29c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x63d29c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x63d29c` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x23e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x63d29c` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x63d29c` | **CAST** | `(unique, 0x10000b9d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 581 | `0x63d2a0` | **COPY** | `(unique, 0x10000186, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 582 | `0x63d2a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 583 | `0x63d2a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 584 | `0x63d2a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x63d2a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 586 | `0x63d2a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x63d2a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x63d2a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x63d2a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 590 | `0x63d2a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x63d2a4` | **MULTIEQUAL** | `(unique, 0x10000182, 1)` | `(unique, 0x1000019a, 1), (unique, 0x10000186, 1), (unique, 0x10000185...` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x63d2a4` | **MULTIEQUAL** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (ram, 0x9862fc, 2), (ram, 0x9862fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x63d2a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 594 | `0x63d2a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x63d2ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 596 | `0x63d2ac` | **CBRANCH** | `` | `(ram, 0x63d3fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 597 | `0x63d2b0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 598 | `0x63d2b4` | **CBRANCH** | `` | `(ram, 0x63d300, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 599 | `0x63d2b8` | **CBRANCH** | `` | `(ram, 0x63d2d4, 1), (unique, 0x10000182, 1)` | Conditional branch based on boolean condition |
| 600 | `0x63d2bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 601 | `0x63d2c4` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x10000182, 1), (register, 0x108, 1)` | Bitwise AND |
| 602 | `0x63d2cc` | **CBRANCH** | `` | `(ram, 0x63d300, 1), (unique, 0x10000190, 1)` | Conditional branch based on boolean condition |
| 603 | `0x63d2cc` | **BOOL_NEGATE** | `(unique, 0x10000190, 1)` | `(unique, 0x10000ba5, 1)` | Boolean NOT (logical negation) |
| 604 | `0x63d2cc` | **CAST** | `(unique, 0x10000ba5, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 605 | `0x63d2d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 606 | `0x63d2e4` | **FLOAT_LESSEQUAL** | `(unique, 0x10000169, 1)` | `(register, 0x5000, 4), (const, 0x41f00000, 4)` | Floating-point less-than-or-equal |
| 607 | `0x63d2f4` | **CBRANCH** | `` | `(ram, 0x63d300, 1), (unique, 0x10000192, 1)` | Conditional branch based on boolean condition |
| 608 | `0x63d2f4` | **BOOL_OR** | `(unique, 0x10000192, 1)` | `(unique, 0x10000169, 1), (register, 0x108, 1)` | Boolean OR |
| 609 | `0x63d304` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b3, 8)` | Load value from memory address |
| 610 | `0x63d304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x63d304` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x63d30c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0xc3fa0000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 613 | `0x63d310` | **CBRANCH** | `` | `(ram, 0x63d35c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 614 | `0x63d314` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 615 | `0x63d314` | **CBRANCH** | `` | `(ram, 0x63d3fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 616 | `0x63d320` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x63d32c` | **CALL** | `` | `(ram, 0x32d9a0, 8), (unique, 0x1000019b, 8), (unique, 0x10000bb6, 8),...` | Direct function call |
| 618 | `0x63d32c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x63d32c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x63d32c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x63d32c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x63d32c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x63d32c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x63d32c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x63d32c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x63d32c` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x63d32c` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x63d32c` | **CAST** | `(unique, 0x10000bb6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 629 | `0x63d330` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 630 | `0x63d338` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x63d340` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 632 | `0x63d340` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x63d34c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ac80, 8), (unique, 0x100001a3, 8), (register, 0x4008, 8), (...` | Direct function call |
| 634 | `0x63d34c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x63d34c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x63d34c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x63d34c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x63d34c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x63d34c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x63d34c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x63d34c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x63d34c` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x2aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x63d34c` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 644 | `0x63d34c` | **CAST** | `(unique, 0x10000bbe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 645 | `0x63d35c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 646 | `0x63d35c` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 647 | `0x63d35c` | **PTRSUB** | `(unique, 0x1000074b, 8)` | `(unique, 0x100004d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x63d35c` | **PTRSUB** | `(unique, 0x10000894, 8)` | `(unique, 0x1000074b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x63d35c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000894, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x63d360` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x63d364` | **CALL** | `` | `(ram, 0x320cc0, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 652 | `0x63d364` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x63d364` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x63d364` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x63d364` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x2bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x63d368` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 657 | `0x63d36c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x63d374` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 659 | `0x63d374` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x63d374` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x63d37c` | **PTRSUB** | `(unique, 0x10000a6e, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x63d37c` | **PTRSUB** | `(unique, 0x10000a76, 8)` | `(unique, 0x10000a6e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x63d37c` | **PTRSUB** | `(unique, 0x10000a7e, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x63d37c` | **PTRSUB** | `(unique, 0x10000a86, 8)` | `(unique, 0x10000a7e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x63d37c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 666 | `0x63d37c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a76, 8)` | Load value from memory address |
| 667 | `0x63d37c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a86, 8)` | Load value from memory address |
| 668 | `0x63d384` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (unique, 0x23700, 8), (unique, 0x10000ba6, 8)` | Direct function call |
| 669 | `0x63d384` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 670 | `0x63d384` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 671 | `0x63d384` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 672 | `0x63d384` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(register, 0x4040, 8), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x63d384` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x48f00, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x63d384` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x63d384` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x63d384` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x63d384` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x2d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x63d384` | **CAST** | `(unique, 0x10000ba6, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 679 | `0x63d38c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 680 | `0x63d38c` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x63d38c` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(unique, 0x1000050b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x63d38c` | **PTRSUB** | `(unique, 0x100008a4, 8)` | `(unique, 0x10000763, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x63d38c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a4, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x63d390` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x63d390` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(unique, 0x1000051b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x63d390` | **PTRSUB** | `(unique, 0x100008b4, 8)` | `(unique, 0x10000773, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x63d390` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x63d398` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x63d39c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x63d3a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 691 | `0x63d3a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 692 | `0x63d3a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a8e, 8), (unique, 0x10000a96, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x63d3a4` | **COPY** | `(unique, 0x10000a8e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 694 | `0x63d3a4` | **COPY** | `(unique, 0x10000a96, 8)` | `(unique, 0x10000bae, 8)` | Direct copy/assignment of a value |
| 695 | `0x63d3a4` | **CAST** | `(unique, 0x10000bae, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 696 | `0x63d3a8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c4, 8)` | Load value from memory address |
| 697 | `0x63d3a8` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x63d3a8` | **PTRSUB** | `(unique, 0x10000783, 8)` | `(unique, 0x1000053b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x63d3a8` | **PTRSUB** | `(unique, 0x100008c4, 8)` | `(unique, 0x10000783, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x63d3b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 701 | `0x63d3bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 702 | `0x63d3bc` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x63d3bc` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(unique, 0x10000543, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x63d3bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000078b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x63d3c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 706 | `0x63d3c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 707 | `0x63d3c8` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x63d3c8` | **PTRSUB** | `(unique, 0x1000079b, 8)` | `(unique, 0x10000553, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x63d3c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000079b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x63d3cc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 711 | `0x63d3d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 712 | `0x63d3d8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 713 | `0x63d3d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x63d3e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328ff0, 8), (unique, 0x100001ab, 8), (register, 0x4008, 8), (...` | Direct function call |
| 715 | `0x63d3e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x63d3e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x63d3e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x63d3e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x63d3e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x63d3e0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x63d3e0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5000, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x63d3e0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x63d3e0` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x63d3e0` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x63d3e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x63d3ec` | **CALL** | `` | `(ram, 0x320820, 8), (unique, 0x23700, 8)` | Direct function call |
| 727 | `0x63d3ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x63d3ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x63d3ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x63d3ec` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x63d3ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x63d3ec` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x63d3ec` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x63d3ec` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x63d3ec` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (const, 0x32f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x63d3f0` | **INT_NOTEQUAL** | `(unique, 0x1000057c, 1)` | `(unique, 0x1000057d, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 737 | `0x63d3f0` | **CBRANCH** | `` | `(ram, 0x63d3fc, 1), (unique, 0x1000057c, 1)` | Conditional branch based on boolean condition |
| 738 | `0x63d3f0` | **MULTIEQUAL** | `(unique, 0x1000057d, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x63d3f0` | **MULTIEQUAL** | `(unique, 0x10000585, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x63d3f0` | **MULTIEQUAL** | `(unique, 0x1000058d, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x63d3f0` | **MULTIEQUAL** | `(unique, 0x10000591, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x63d3f0` | **MULTIEQUAL** | `(unique, 0x10000595, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x63d3f0` | **MULTIEQUAL** | `(unique, 0x10000599, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x63d3f0` | **MULTIEQUAL** | `(unique, 0x1000059d, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x63d3f0` | **MULTIEQUAL** | `(unique, 0x100005a1, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x63d3f0` | **MULTIEQUAL** | `(unique, 0x100005a5, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x63d3f0` | **MULTIEQUAL** | `(unique, 0x100005a9, 2)` | `(ram, 0x9862fc, 2), (ram, 0x9862fc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x63d3f8` | **CALL** | `` | `(ram, 0x3263d0, 8), (unique, 0x1000057d, 8)` | Direct function call |
| 749 | `0x63d3f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000585, 8), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x63d3f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x1000058d, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x63d3f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000591, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x63d3f8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000595, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x63d3f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000599, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x63d3f8` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(unique, 0x1000059d, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x63d3f8` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(unique, 0x100005a1, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x63d3f8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(unique, 0x100005a5, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x63d3f8` | **INDIRECT** | `(ram, 0x9862fc, 2)` | `(unique, 0x100005a9, 2), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x63d3fc` | **MULTIEQUAL** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2), (unique, 0x100005a9, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 759 | `0x63d414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 760 | `0x63d414` | **COPY** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2)` | Direct copy/assignment of a value |
| 761 | `0x63d414` | **COPY** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2)` | Direct copy/assignment of a value |
| 762 | `0x63d414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 763 | `0x63d414` | **COPY** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2)` | Direct copy/assignment of a value |
| 764 | `0x63d414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 765 | `0x63d414` | **COPY** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2)` | Direct copy/assignment of a value |
| 766 | `0x63d414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 767 | `0x63d414` | **COPY** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2)` | Direct copy/assignment of a value |
| 768 | `0x63d414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 769 | `0x63d414` | **COPY** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2)` | Direct copy/assignment of a value |
| 770 | `0x63d414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 771 | `0x63d414` | **COPY** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2)` | Direct copy/assignment of a value |
| 772 | `0x63d414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 773 | `0x63d414` | **COPY** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2)` | Direct copy/assignment of a value |
| 774 | `0x63d414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 775 | `0x63d414` | **COPY** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2)` | Direct copy/assignment of a value |
| 776 | `0x63d414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 777 | `0x63d414` | **COPY** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2)` | Direct copy/assignment of a value |
| 778 | `0x63d414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 779 | `0x63d414` | **COPY** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2)` | Direct copy/assignment of a value |
| 780 | `0x63d414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 781 | `0x63d414` | **COPY** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2)` | Direct copy/assignment of a value |
| 782 | `0x63d414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 783 | `0x63d414` | **COPY** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2)` | Direct copy/assignment of a value |
| 784 | `0x63d414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 785 | `0x63d414` | **COPY** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2)` | Direct copy/assignment of a value |
| 786 | `0x63d414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 787 | `0x63d414` | **COPY** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2)` | Direct copy/assignment of a value |
| 788 | `0x63d414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 789 | `0x63d414` | **COPY** | `(ram, 0x9862fc, 2)` | `(ram, 0x9862fc, 2)` | Direct copy/assignment of a value |
| 790 | `0x63d414` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| STORE | Store value to memory address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| CALLIND | Indirect (virtual/computed) function call |
| INT_OR | Bitwise OR |
| FLOAT_LESS | Floating-point less-than |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_OR | Boolean OR |
| PIECE | Concatenate two values into a larger one |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar20 | (VARIABLE, 0x0, 12) | ? | — | 721 | 1051 | 330 |
| WeaponUsed | (register, 0x4020, 4) | ? | — | 57 | 2899 | 2842 |
| WeaponUsed | (register, 0x4040, 4) | ? | — | 1844 | 2899 | 1055 |
| WeaponUsed | (register, 0x4048, 4) | ? | — | 1917 | 2899 | 982 |
| WeaponUsed | (register, 0x40b0, 4) | ? | — | 89 | 2899 | 2810 |
| fVar19 | (register, 0x5000, 4) | ? | — | 139 | 2141 | 2002 |
| fVar19 | (register, 0x5000, 4) | ? | — | 119 | 2141 | 2022 |
| fVar19 | (register, 0x5000, 4) | ? | — | 133 | 2141 | 2008 |
| fVar19 | (register, 0x5020, 4) | ? | — | 316 | 2858 | 2542 |
| pp_Var18 | (register, 0x4050, 8) | ? | — | 917 | 3770 | 2853 |
| pp_Var18 | (register, 0x4058, 8) | ? | — | 496 | 3771 | 3275 |
| CVar17 | (register, 0x4040, 8) | ? | — | 1910 | 3882 | 1972 |
| CVar17 | (register, 0x4040, 8) | ? | — | 905 | 3879 | 2974 |
| CVar17 | (register, 0x4040, 8) | ? | — | 912 | 1910 | 998 |
| CVar17 | (register, 0x4048, 8) | ? | — | 476 | 3890 | 3414 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 702 | 3858 | 3156 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 302 | 3554 | 3252 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 725 | 3634 | 2909 |
| p_Var14 | (register, 0x4040, 8) | ? | — | 524 | 1901 | 1377 |
| p_Var14 | (register, 0x4040, 8) | ? | — | 520 | 1901 | 1381 |
| p_Var14 | (register, 0x4040, 8) | ? | — | 937 | 1901 | 964 |
| CVar13 | (register, 0x4040, 8) | ? | — | 1902 | 3892 | 1990 |
| CVar13 | (register, 0x4040, 8) | ? | — | 481 | 3889 | 3408 |
| CVar13 | (register, 0x4040, 8) | ? | — | 488 | 1902 | 1414 |
| CVar13 | (register, 0x4048, 8) | ? | — | 1953 | 3876 | 1923 |
| CVar13 | (register, 0x4048, 8) | ? | — | 1953 | 1954 | 1 |
| CVar13 | (register, 0x4048, 8) | ? | — | 981 | 1953 | 972 |
| CVar13 | (register, 0x4048, 8) | ? | — | 894 | 1954 | 1060 |
| CVar13 | (register, 0x4048, 8) | ? | — | 966 | 1954 | 988 |
| CVar13 | (register, 0x4048, 8) | ? | — | 1955 | 3880 | 1925 |
| CVar13 | (register, 0x4048, 8) | ? | — | 879 | 1955 | 1076 |
| CVar13 | (register, 0x4048, 8) | ? | — | 963 | 1955 | 992 |
| this_00 | (unique, 0x1000057d, 8) | ? | — | 689 | 3645 | 2956 |
| this_00 | (register, 0x4000, 8) | ? | — | 805 | 3645 | 2840 |
| this_00 | (register, 0x4000, 8) | ? | — | 682 | 3645 | 2963 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 167 | 172 | 5 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 152 | 157 | 5 |
| BVar10 | (register, 0x4000, 1) | ? | — | 89 | 92 | 3 |
| pCVar9 | (unique, 0x10000574, 8) | ? | — | 1000 | 3643 | 2643 |
| pCVar9 | (unique, 0x10000a9e, 8) | ? | — | 3643 | 3865 | 222 |
| pCVar9 | (unique, 0x10000aa6, 8) | ? | — | 3643 | 3866 | 223 |
| bVar8 | (unique, 0x10000182, 1) | ? | — | 595 | 3443 | 2848 |
| bVar8 | (unique, 0x10000185, 1) | ? | — | 3440 | 3445 | 5 |
| bVar8 | (unique, 0x10000186, 1) | ? | — | 3440 | 3446 | 6 |
| bVar8 | (unique, 0x1000019a, 1) | ? | — | 3440 | 3467 | 27 |
| bVar7 | (unique, 0x10000181, 1) | ? | — | 539 | 3439 | 2900 |
| bVar7 | (unique, 0x10000187, 1) | ? | — | 3439 | 3447 | 8 |
| bVar7 | (unique, 0x10000188, 1) | ? | — | 3447 | 3448 | 1 |
| bVar7 | (unique, 0x10000189, 1) | ? | — | 3447 | 3449 | 2 |
| bVar7 | (unique, 0x1000018a, 1) | ? | — | 3439 | 3450 | 11 |
| bVar7 | (unique, 0x1000018b, 1) | ? | — | 3439 | 3451 | 12 |
| this | (register, 0x4000, 8) | ? | — | 474 | 3904 | 3430 |
| local_c0 | (unique, 0x10000585, 8) | ? | — | 2935 | 3646 | 711 |
| local_c0 | (register, 0x4040, 8) | ? | — | 2930 | 3860 | 930 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2919 | 2919 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2919 | 2947 | 28 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2920 | 2947 | 27 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2921 | 2947 | 26 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2922 | 2947 | 25 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2924 | 2943 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2923 | 2945 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2939 | 2945 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2925 | 2938 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2926 | 2938 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2938 | 2939 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2927 | 2939 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2927 | 2946 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2922 | 2944 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2943 | 2944 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2944 | 2946 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2928 | 2946 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2928 | 2942 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2933 | 2942 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2933 | 2934 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2934 | 3646 | 712 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2930 | 2931 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2931 | 2932 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2932 | 3646 | 714 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2935 | 2935 | 0 |
| uVar6 | (unique, 0x4a100, 1) | ? | — | 579 | 823 | 244 |
| bVar5 | (unique, 0x24300, 1) | ? | — | 211 | 3421 | 3210 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 359 | 955 | 596 |
| CVar4 | (unique, 0x48f00, 4) | ? | — | 493 | 3895 | 3402 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 914 | 3884 | 2970 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 490 | 3894 | 3404 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1279 | 3638 | 2359 |
| pCVar2 | (unique, 0x10000a8e, 8) | ? | — | 1279 | 3863 | 2584 |
| pCVar2 | (unique, 0x10000a96, 8) | ? | — | 1279 | 3864 | 2585 |
| ppCVar1 | (unique, 0x23700, 8) | ? | — | 102 | 3529 | 3427 |
| local_b0 | (unique, 0x48f00, 4) | ? | — | 414 | 2983 | 2569 |
| local_b0 | (unique, 0x10000591, 4) | ? | — | 2993 | 3648 | 655 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2977 | 2977 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2977 | 3005 | 28 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2978 | 3005 | 27 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2979 | 3005 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2980 | 3005 | 25 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2982 | 3001 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2981 | 3003 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2997 | 3003 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2983 | 2996 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2984 | 2996 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2996 | 2997 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2985 | 2997 | 12 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2985 | 3004 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2980 | 3002 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3001 | 3002 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 3002 | 3004 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2986 | 3004 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2994 | 2995 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2995 | 2995 | 0 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2986 | 3000 | 14 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2987 | 3000 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2991 | 2992 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2992 | 3648 | 656 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2987 | 2988 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2988 | 2989 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2989 | 2990 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2990 | 3648 | 658 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | ? | — | 2993 | 2993 | 0 |
| local_60 | (unique, 0x1000059d, 4) | ? | — | 3080 | 3651 | 571 |
| local_60 | (register, 0x5000, 4) | ? | — | 765 | 3076 | 2311 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3064 | 3064 | 0 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3064 | 3092 | 28 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3065 | 3092 | 27 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3066 | 3092 | 26 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3067 | 3092 | 25 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3069 | 3088 | 19 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3068 | 3090 | 22 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3084 | 3090 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3070 | 3083 | 13 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3071 | 3083 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3083 | 3084 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3072 | 3084 | 12 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3072 | 3091 | 19 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3067 | 3089 | 22 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3088 | 3089 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3089 | 3091 | 2 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3073 | 3091 | 18 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3073 | 3087 | 14 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3078 | 3087 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3078 | 3079 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3079 | 3651 | 572 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3076 | 3077 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3077 | 3651 | 574 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 3080 | 3080 | 0 |
| colPos | (register, 0x4008, 8) | ? | — | 648 | 663 | 15 |
| fImpulse | (register, 0x5000, 4) | ? | — | 118 | 2918 | 2800 |
| pEntityResponsible | (register, 0x4018, 8) | ? | — | 50 | 3872 | 3822 |
| colNormal | (register, 0x4010, 8) | ? | — | 663 | 663 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| WeaponUsed | eWeaponType | 4 |
| this | CObject * | 1 |
| colPos | CVector * | 1 |
| fImpulse | float | 1 |
| pEntityResponsible | CEntity * | 1 |
| colNormal | CVector * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| WeaponUsed | (register, 0x40b0, 4) | 0x63cfa0 | CALL@0x63cfac, SUBPIECE@0x63d05c |
| fVar19 | (register, 0x5000, 4) | 0x63cfd8 | STORE@0x63cfd8 |
| CVar17 | (register, 0x4040, 8) | 0x63d178 | CAST@0x63d180 |
| p_Var14 | (register, 0x4040, 8) | 0x63d200 | CALLIND@0x63d204 |
| CVar13 | (register, 0x4040, 8) | 0x63d1d0 | CAST@0x63d1dc |
| CVar13 | (register, 0x4048, 8) | 0x63d238 | CAST@0x63d238 |
| CVar13 | (register, 0x4048, 8) | 0x63d234 | MULTIEQUAL@0x63d238 |
| CVar13 | (register, 0x4048, 8) | 0x63d158 | CAST@0x63d15c, CAST@0x63d160 |
| this_00 | (unique, 0x1000057d, 8) | 0x63d3f0 | INT_NOTEQUAL@0x63d3f0, CALL@0x63d3f8 |
| pCVar9 | (unique, 0x10000574, 8) | 0x63d104 | INT_EQUAL@0x63d104, PTRSUB@0x63d108 |
| bVar8 | (unique, 0x10000182, 1) | 0x63d2a4 | CBRANCH@0x63d2b8, INT_AND@0x63d2c4 |
| bVar7 | (unique, 0x10000181, 1) | 0x63d240 | CBRANCH@0x63d254 |
| bVar7 | (unique, 0x10000187, 1) | 0x63d238 | MULTIEQUAL@0x63d240 |
| local_c0 | (unique, 0x10000585, 8) | 0x63d3f0 | INDIRECT@0x63d3f8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x63d00c | INDIRECT@0x63d224, INDIRECT@0x63d14c, MULTIEQUAL@0x63d234, INDIRECT@0x63d170, MULTIEQUA... |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x63d178 | MULTIEQUAL@0x63d200 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x63d1d0 | MULTIEQUAL@0x63d200 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x63d200 | INDIRECT@0x63d204 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x63d234 | MULTIEQUAL@0x63d238 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x63d238 | MULTIEQUAL@0x63d240 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x63d240 | INDIRECT@0x63d29c, MULTIEQUAL@0x63d2a4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x63d2a4 | INDIRECT@0x63d32c |
| pCVar2 | (unique, 0x3b500, 8) | 0x63d3a4 | PTRSUB@0x63d3a8, PTRSUB@0x63d3bc, PTRSUB@0x63d3c8 |
| local_b0 | (unique, 0x10000591, 4) | 0x63d3f0 | INDIRECT@0x63d3f8 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x63d00c | INDIRECT@0x63d224, INDIRECT@0x63d14c, MULTIEQUAL@0x63d234, INDIRECT@0x63d170, MULTIEQUA... |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x63d178 | MULTIEQUAL@0x63d200 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x63d1d0 | MULTIEQUAL@0x63d200 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x63d200 | INDIRECT@0x63d204 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x63d234 | MULTIEQUAL@0x63d238 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x63d238 | MULTIEQUAL@0x63d240 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x63d240 | INDIRECT@0x63d278, INDIRECT@0x63d29c, MULTIEQUAL@0x63d2a4 |
| local_b0 | (stack, 0xffffffffffffff50, 4) | 0x63d2a4 | INDIRECT@0x63d364, INDIRECT@0x63d32c |
| local_60 | (unique, 0x1000059d, 4) | 0x63d3f0 | INDIRECT@0x63d3f8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x63d00c | INDIRECT@0x63d224, INDIRECT@0x63d14c, MULTIEQUAL@0x63d234, INDIRECT@0x63d170, MULTIEQUA... |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x63d178 | MULTIEQUAL@0x63d200 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x63d1d0 | MULTIEQUAL@0x63d200 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x63d200 | INDIRECT@0x63d204 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x63d234 | MULTIEQUAL@0x63d238 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x63d238 | MULTIEQUAL@0x63d240 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x63d240 | INDIRECT@0x63d29c, MULTIEQUAL@0x63d2a4 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x63d2a4 | INDIRECT@0x63d32c |

### SSA Def-Use Graph

Nodes: 149 | Edges: 436

## Decompiler AST

Nodes: 1663 | Edges: 1662

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63cf40 | — |
| block_1 | BlockNode | B1 | 0x63d3fc | — |
| block_2 | BlockNode | B2 | 0x63cf7c | — |
| block_3 | BlockNode | B3 | 0x63cf80 | — |
| block_4 | BlockNode | B4 | 0x63cf88 | — |
| block_5 | BlockNode | B5 | 0x63cf9c | — |
| block_6 | BlockNode | B6 | 0x63cfa0 | — |
| block_7 | BlockNode | B7 | 0x63d3fc | — |
| block_8 | BlockNode | B8 | 0x63cfb8 | — |
| block_9 | BlockNode | B9 | 0x63cfd4 | — |
| block_10 | BlockNode | B10 | 0x63cfd8 | — |
| block_11 | BlockNode | B11 | 0x63d3fc | — |
| block_12 | BlockNode | B12 | 0x63cfe0 | — |
| block_13 | BlockNode | B13 | 0x63cfe8 | — |
| block_14 | BlockNode | B14 | 0x63cff8 | — |
| block_15 | BlockNode | B15 | 0x63d3fc | — |
| block_16 | BlockNode | B16 | 0x63d00c | — |
| block_17 | BlockNode | B17 | 0x63d04c | — |
| block_18 | BlockNode | B18 | 0x63d024 | — |
| block_19 | BlockNode | B19 | 0x63d3fc | — |
| block_20 | BlockNode | B20 | 0x63d028 | — |
| block_21 | BlockNode | B21 | 0x63d0f8 | — |
| block_22 | BlockNode | B22 | 0x63d3fc | — |
| block_23 | BlockNode | B23 | 0x63d038 | — |
| block_24 | BlockNode | B24 | 0x63d3fc | — |
| block_25 | BlockNode | B25 | 0x63d040 | — |
| block_26 | BlockNode | B26 | 0x63d104 | — |
| block_27 | BlockNode | B27 | 0x63d3fc | — |
| block_28 | BlockNode | B28 | 0x63d108 | — |
| block_29 | BlockNode | B29 | 0x63d3fc | — |
| block_30 | BlockNode | B30 | 0x63d050 | — |
| block_31 | BlockNode | B31 | 0x63d3fc | — |
| block_32 | BlockNode | B32 | 0x63d05c | — |
| block_33 | BlockNode | B33 | 0x63d07c | — |
| block_34 | BlockNode | B34 | 0x63d088 | — |
| block_35 | BlockNode | B35 | 0x63d118 | — |
| block_36 | BlockNode | B36 | 0x63d210 | — |
| block_37 | BlockNode | B37 | 0x63d218 | — |
| block_38 | BlockNode | B38 | 0x63d120 | — |
| block_39 | BlockNode | B39 | 0x63d128 | — |
| block_40 | BlockNode | B40 | 0x63d09c | — |
| block_41 | BlockNode | B41 | 0x63d138 | — |
| block_42 | BlockNode | B42 | 0x63d140 | — |
| block_43 | BlockNode | B43 | 0x63d234 | — |
| block_44 | BlockNode | B44 | 0x63d238 | — |
| block_45 | BlockNode | B45 | 0x63d158 | — |
| block_46 | BlockNode | B46 | 0x63d16c | — |
| block_47 | BlockNode | B47 | 0x63d178 | — |
| block_48 | BlockNode | B48 | 0x63d0a4 | — |
| block_49 | BlockNode | B49 | 0x63d0ac | — |
| block_50 | BlockNode | B50 | 0x63d0b4 | — |
| block_51 | BlockNode | B51 | 0x63d1c4 | — |
| block_52 | BlockNode | B52 | 0x63d1d0 | — |
| block_53 | BlockNode | B53 | 0x63d200 | — |
| block_54 | BlockNode | B54 | 0x63d240 | — |
| block_55 | BlockNode | B55 | 0x63d250 | — |
| block_56 | BlockNode | B56 | 0x63d254 | — |
| block_57 | BlockNode | B57 | 0x63d258 | — |
| block_58 | BlockNode | B58 | 0x63d264 | — |
| block_59 | BlockNode | B59 | 0x63d26c | — |
| block_60 | BlockNode | B60 | 0x63d290 | — |
| block_61 | BlockNode | B61 | 0x63d130 | — |
| block_62 | BlockNode | B62 | 0x63d2a4 | — |
| block_63 | BlockNode | B63 | 0x63d3fc | — |
| block_64 | BlockNode | B64 | 0x63d2b0 | — |
| block_65 | BlockNode | B65 | 0x63d2b8 | — |
| block_66 | BlockNode | B66 | 0x63d2d4 | — |
| block_67 | BlockNode | B67 | 0x63d3fc | — |
| block_68 | BlockNode | B68 | 0x63d2bc | — |
| block_69 | BlockNode | B69 | 0x63d3fc | — |
| block_70 | BlockNode | B70 | 0x63d300 | — |
| block_71 | BlockNode | B71 | 0x63d35c | — |
| block_72 | BlockNode | B72 | 0x63d3a4 | — |
| block_73 | BlockNode | B73 | 0x63d3a4 | — |
| block_74 | BlockNode | B74 | 0x63d314 | — |
| block_75 | BlockNode | B75 | 0x63d3fc | — |
| block_76 | BlockNode | B76 | 0x63d318 | — |
| block_77 | BlockNode | B77 | 0x63d3f0 | — |
| block_78 | BlockNode | B78 | 0x63d3f4 | — |
| block_79 | BlockNode | B79 | 0x63d3fc | — |
| stmt_0 | StmtNode | assignment | 0x63cf40 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | — | — |
| stmt_2 | StmtNode | load | 0x63cf60 | 1 |
| expr_3 | ExprNode | (unique, 0x10000956, 8) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x63cf60 | 2 |
| expr_5 | ExprNode | (unique, 0x100001d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63cf60 | 3 |
| expr_7 | ExprNode | (unique, 0x100005ab, 8) (unique, 0x100001d3, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63cf60 | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005ab, 8), (const, 0x28, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63cf78 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000015a, 1), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x63cf78 | 6 |
| expr_13 | ExprNode | None (ram, 0x63d3fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x63cf78 | 7 |
| expr_15 | ExprNode | (unique, 0x1000015a, 1) (unique, 0x10000aae, 8), (const, 0x1, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x63cf78 | 8 |
| expr_17 | ExprNode | (unique, 0x10000aae, 8) (unique, 0x10000956, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x63cf7c | 9 |
| expr_19 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x63cf7c | 10 |
| expr_21 | ExprNode | None (ram, 0x63cfa0, 1), (unique, 0x31600, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x63cf80 | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4020, 4), (const, 0x37, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x63cf84 | 12 |
| expr_25 | ExprNode | None (ram, 0x63cfa0, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x63cf88 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63cf88 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0x5a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x63cf90 | 15 |
| expr_31 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000ab6, 1), (const, 0x7, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x63cf90 | 16 |
| expr_33 | ExprNode | (unique, 0x10000ab6, 1) (unique, 0x4a100, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x63cf94 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_36 | StmtNode | branch | 0x63cf9c | 18 |
| expr_37 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x63cf9c | 19 |
| expr_39 | ExprNode | (register, 0x4040, 4) (const, 0x32, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x63cf9c | 20 |
| expr_41 | ExprNode | (register, 0x4048, 4) (const, 0x37, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x63cfa0 | 21 |
| expr_43 | ExprNode | (register, 0x40b0, 4) (register, 0x4020, 4), (register, 0x4020, 4), (register... | — | — |
| stmt_44 | StmtNode | call | 0x63cfac | 22 |
| expr_45 | ExprNode | (register, 0x4000, 1) (ram, 0x31a810, 8), (unique, 0x10000ab7, 8), (register,... | — | — |
| stmt_46 | StmtNode | assignment | 0x63cfac | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x59, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x63cfac | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x59, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x63cfac | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x59, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x63cfac | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x59, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x63cfac | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x59, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x63cfac | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x59, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x63cfac | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x59, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x63cfac | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x59, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x63cfac | 31 |
| expr_63 | ExprNode | (ram, 0x9862fc, 2) (ram, 0x9862fc, 2), (const, 0x59, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x63cfac | 32 |
| expr_65 | ExprNode | (unique, 0x10000ab7, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x63cfb4 | 33 |
| expr_67 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | branch | 0x63cfb4 | 34 |
| expr_69 | ExprNode | None (ram, 0x63d3fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x63cfb8 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1c4, 8) | — | — |
| stmt_72 | StmtNode | load | 0x63cfbc | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_74 | StmtNode | load | 0x63cfc0 | 37 |
| expr_75 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x63cfc0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x63cfc4 | 39 |
| expr_79 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x63cfc4 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | load | 0x63cfc8 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x63cfc8 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a8, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x63cfcc | 43 |
| expr_87 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x63cfcc | 44 |
| expr_89 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x63cfd4 | 45 |
| expr_91 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x63cfd4 | 46 |
| expr_93 | ExprNode | None (ram, 0x63cfd8, 1), (unique, 0x177b00, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x63cfd4 | 47 |
| expr_95 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | store | 0x63cfd8 | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x63cfd8 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x63cfd8 | 50 |
| expr_101 | ExprNode | (ram, 0x9862fc, 2) (ram, 0x9862fc, 2), (const, 0x8b, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x63cfd8 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x63cfdc | 52 |
| expr_105 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x63cfdc | 53 |
| expr_107 | ExprNode | None (ram, 0x63d3fc, 1), (unique, 0x31500, 1) | — | — |
| stmt_108 | StmtNode | load | 0x63cfe0 | 54 |
| expr_109 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x63cfe0 | 55 |
| expr_111 | ExprNode | (unique, 0x10000213, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x63cfe0 | 56 |
| expr_113 | ExprNode | (unique, 0x100005bb, 8) (unique, 0x10000213, 8), (const, 0x64, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x63cfe0 | 57 |
| expr_115 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005bb, 8), (const, 0x2, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x63cfe4 | 58 |
| expr_117 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000015c, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x63cfe4 | 59 |
| expr_119 | ExprNode | None (ram, 0x63d00c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x63cfe4 | 60 |
| expr_121 | ExprNode | (unique, 0x1000015b, 1) (unique, 0x10000abf, 1), (const, 0x6, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x63cfe4 | 61 |
| expr_123 | ExprNode | (unique, 0x1000015c, 1) (unique, 0x1000015b, 1), (const, 0x1, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x63cfe4 | 62 |
| expr_125 | ExprNode | (unique, 0x10000abf, 1) (unique, 0x4a100, 1) | — | — |
| stmt_126 | StmtNode | call | 0x63cfec | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x63cfec | 64 |
| expr_129 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x98, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x63cfec | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x98, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x63cfec | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x98, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x63cfec | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0x98, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x63cfec | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x98, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x63cfec | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x98, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x63cfec | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x98, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x63cfec | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x98, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x63cfec | 72 |
| expr_145 | ExprNode | (ram, 0x9862fc, 2) (ram, 0x9862fc, 2), (const, 0x98, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x63cff0 | 73 |
| expr_147 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000ac0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x63cff0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000ac0, 8) (register, 0x4018, 8) | — | — |
| stmt_150 | StmtNode | branch | 0x63cff4 | 75 |
| expr_151 | ExprNode | None (ram, 0x63d00c, 1), (register, 0x108, 1) | — | — |
| stmt_152 | StmtNode | call | 0x63d000 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_154 | StmtNode | assignment | 0x63d000 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xa7, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x63d000 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xa7, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x63d000 | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xa7, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x63d000 | 80 |
| expr_161 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (const, 0xa7, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x63d000 | 81 |
| expr_163 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xa7, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x63d000 | 82 |
| expr_165 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0xa7, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x63d000 | 83 |
| expr_167 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0xa7, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x63d000 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x63d000 | 85 |
| expr_171 | ExprNode | (ram, 0x9862fc, 2) (ram, 0x9862fc, 2), (const, 0xa7, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x63d004 | 86 |
| expr_173 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000ac8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x63d004 | 87 |
| expr_175 | ExprNode | (unique, 0x10000ac8, 8) (register, 0x4018, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x63d008 | 88 |
| expr_177 | ExprNode | None (ram, 0x63d3fc, 1), (register, 0x108, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x63d00c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_180 | StmtNode | assignment | 0x63d00c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_182 | StmtNode | assignment | 0x63d00c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (stack, 0xffff... | — | — |
| stmt_184 | StmtNode | assignment | 0x63d00c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff54, 4) (stack, 0xffffffffffffff54, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x63d00c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x63d00c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x63d00c | 95 |
| expr_191 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_192 | StmtNode | assignment | 0x63d00c | 96 |
| expr_193 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_194 | StmtNode | assignment | 0x63d00c | 97 |
| expr_195 | ExprNode | (ram, 0x9862fc, 2) (ram, 0x9862fc, 2), (ram, 0x9862fc, 2), (ram, 0x9862fc, 2) | — | — |
| stmt_196 | StmtNode | load | 0x63d010 | 98 |
| expr_197 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x63d010 | 99 |
| expr_199 | ExprNode | (unique, 0x10000223, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x63d010 | 100 |
| expr_201 | ExprNode | (unique, 0x100005cb, 8) (unique, 0x10000223, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x63d010 | 101 |
| expr_203 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100005cb, 8), (const, 0x32, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x63d01c | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x63d01c | 103 |
| expr_207 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_208 | StmtNode | assignment | 0x63d01c | 104 |
| expr_209 | ExprNode | (register, 0x4048, 4) (ram, 0x9862fc, 2) | — | — |
| stmt_210 | StmtNode | branch | 0x63d020 | 105 |
| expr_211 | ExprNode | None (ram, 0x63d04c, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x63d024 | 106 |
| expr_213 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x63d024 | 107 |
| expr_215 | ExprNode | None (ram, 0x63d3fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_216 | StmtNode | load | 0x63d028 | 108 |
| expr_217 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x63d028 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4018, 8), (const, 0x5a, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x63d02c | 110 |
| expr_221 | ExprNode | (unique, 0x24300, 1) (unique, 0x10000ad0, 1), (const, 0x7, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x63d02c | 111 |
| expr_223 | ExprNode | (unique, 0x10000ad0, 1) (unique, 0x4a100, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x63d030 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x3, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x63d034 | 113 |
| expr_227 | ExprNode | None (ram, 0x63d0f8, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | load | 0x63d038 | 114 |
| expr_229 | ExprNode | (unique, 0x1000095e, 8) (const, 0x1b1, 4), (unique, 0x10000243, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x63d038 | 115 |
| expr_231 | ExprNode | (unique, 0x1000023b, 8) (register, 0x4018, 8), (const, 0xe, 8), (const, 0x60, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x63d038 | 116 |
| expr_233 | ExprNode | (unique, 0x10000243, 8) (unique, 0x1000023b, 8), (const, 0x40, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x63d03c | 117 |
| expr_235 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000015d, 1), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | branch | 0x63d03c | 118 |
| expr_237 | ExprNode | None (ram, 0x63d3fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x63d03c | 119 |
| expr_239 | ExprNode | (unique, 0x1000015d, 1) (unique, 0x10000ad1, 8), (const, 0x10000000000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x63d03c | 120 |
| expr_241 | ExprNode | (unique, 0x10000ad1, 8) (unique, 0x1000095e, 8) | — | — |
| stmt_242 | StmtNode | load | 0x63d040 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000ad9, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x63d040 | 122 |
| expr_245 | ExprNode | (unique, 0x10000253, 8) (register, 0x4018, 8), (const, 0x12, 8), (const, 0x60... | — | — |
| stmt_246 | StmtNode | assignment | 0x63d040 | 123 |
| expr_247 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000253, 8), (const, 0x48, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x63d040 | 124 |
| expr_249 | ExprNode | (unique, 0x10000ad9, 8) (unique, 0xc200, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x63d044 | 125 |
| expr_251 | ExprNode | (unique, 0x10000a9e, 8) (register, 0x4040, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x63d04c | 126 |
| expr_253 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | branch | 0x63d04c | 127 |
| expr_255 | ExprNode | None (ram, 0x63d05c, 1), (unique, 0x31600, 1) | — | — |
| stmt_256 | StmtNode | load | 0x63d050 | 128 |
| expr_257 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x63d050 | 129 |
| expr_259 | ExprNode | (unique, 0xbe00, 8) (register, 0x4018, 8), (const, 0x32, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x63d054 | 130 |
| expr_261 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x212, 2) | — | — |
| stmt_262 | StmtNode | branch | 0x63d058 | 131 |
| expr_263 | ExprNode | None (ram, 0x63d3fc, 1), (register, 0x108, 1) | — | — |
| stmt_264 | StmtNode | store | 0x63d05c | 132 |
| expr_265 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x63d05c | 133 |
| expr_267 | ExprNode | (unique, 0x74700, 1) (register, 0x40b0, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x63d05c | 134 |
| expr_269 | ExprNode | (ram, 0x9862fc, 2) (ram, 0x9862fc, 2), (const, 0x12c, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x63d05c | 135 |
| expr_271 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1ac, 8) | — | — |
| stmt_272 | StmtNode | load | 0x63d060 | 136 |
| expr_273 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_274 | StmtNode | load | 0x63d06c | 137 |
| expr_275 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x63d06c | 138 |
| expr_277 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x63d070 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x63d078 | 140 |
| expr_281 | ExprNode | (unique, 0x2800, 1) (register, 0x5020, 4), (const, 0x43160000, 4) | — | — |
| stmt_282 | StmtNode | branch | 0x63d078 | 141 |
| expr_283 | ExprNode | None (ram, 0x63d088, 1), (unique, 0x2800, 1) | — | — |
| stmt_284 | StmtNode | load | 0x63d07c | 142 |
| expr_285 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x63d07c | 143 |
| expr_287 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x63d080 | 144 |
| expr_289 | ExprNode | (register, 0x101, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | branch | 0x63d084 | 145 |
| expr_291 | ExprNode | None (ram, 0x63d130, 1), (register, 0x101, 1) | — | — |
| stmt_292 | StmtNode | load | 0x63d088 | 146 |
| expr_293 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x63d088 | 147 |
| expr_295 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x63d08c | 148 |
| expr_297 | ExprNode | (unique, 0x1000018b, 1) (const, 0x0, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x63d098 | 149 |
| expr_299 | ExprNode | (unique, 0x2b00, 1) (unique, 0x4a100, 1), (const, 0x15, 1) | — | — |
| stmt_300 | StmtNode | branch | 0x63d098 | 150 |
| expr_301 | ExprNode | None (ram, 0x63d118, 1), (unique, 0x2b00, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x63d09c | 151 |
| expr_303 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x15, 1) | — | — |
| stmt_304 | StmtNode | branch | 0x63d0a0 | 152 |
| expr_305 | ExprNode | None (ram, 0x63d138, 1), (register, 0x108, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x63d0a4 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xca, 1) | — | — |
| stmt_308 | StmtNode | branch | 0x63d0a8 | 154 |
| expr_309 | ExprNode | None (ram, 0x63d0b4, 1), (register, 0x108, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x63d0ac | 155 |
| expr_311 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xc8, 1) | — | — |
| stmt_312 | StmtNode | branch | 0x63d0b0 | 156 |
| expr_313 | ExprNode | None (ram, 0x63d240, 1), (register, 0x108, 1) | — | — |
| stmt_314 | StmtNode | load | 0x63d0b4 | 157 |
| expr_315 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x63d0b4 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x3c, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x63d0bc | 159 |
| expr_319 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | — | — |
| stmt_320 | StmtNode | load | 0x63d0c4 | 160 |
| expr_321 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x63d0c4 | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x40, 8) | — | — |
| stmt_324 | StmtNode | load | 0x63d0cc | 162 |
| expr_325 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x63d0cc | 163 |
| expr_327 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x44, 8) | — | — |
| stmt_328 | StmtNode | load | 0x63d0d4 | 164 |
| expr_329 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x63d0d4 | 165 |
| expr_331 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_332 | StmtNode | load | 0x63d0d8 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x63d0d8 | 167 |
| expr_335 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x48, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x63d0e0 | 168 |
| expr_337 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (const, 0x43160000, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x63d0f8 | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 1), (const, 0x2, 1) | — | — |
| stmt_340 | StmtNode | branch | 0x63d100 | 170 |
| expr_341 | ExprNode | None (ram, 0x63d3fc, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x63d100 | 171 |
| expr_343 | ExprNode | (unique, 0x10000aa6, 8) (register, 0x4018, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x63d104 | 172 |
| expr_345 | ExprNode | (unique, 0x10000573, 1) (unique, 0x10000574, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | branch | 0x63d104 | 173 |
| expr_347 | ExprNode | None (ram, 0x63d3fc, 1), (unique, 0x10000573, 1) | — | — |
| stmt_348 | StmtNode | assignment | 0x63d104 | 174 |
| expr_349 | ExprNode | (unique, 0x10000574, 8) (unique, 0x10000a9e, 8), (unique, 0x10000aa6, 8) | — | — |
| stmt_350 | StmtNode | load | 0x63d108 | 175 |
| expr_351 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x63d108 | 176 |
| expr_353 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000574, 8), (const, 0x32, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x63d10c | 177 |
| expr_355 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x259, 2) | — | — |
| stmt_356 | StmtNode | branch | 0x63d110 | 178 |
| expr_357 | ExprNode | None (ram, 0x63d050, 1), (register, 0x108, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x63d118 | 179 |
| expr_359 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_360 | StmtNode | branch | 0x63d11c | 180 |
| expr_361 | ExprNode | None (ram, 0x63d210, 1), (register, 0x108, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x63d120 | 181 |
| expr_363 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x14, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x63d124 | 182 |
| expr_365 | ExprNode | None (ram, 0x63d240, 1), (register, 0x108, 1) | — | — |
| stmt_366 | StmtNode | load | 0x63d128 | 183 |
| expr_367 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x63d128 | 184 |
| expr_369 | ExprNode | (unique, 0x100002c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x63d128 | 185 |
| expr_371 | ExprNode | (unique, 0x100005db, 8) (unique, 0x100002c3, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x63d128 | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005db, 8), (const, 0x28, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x63d12c | 187 |
| expr_375 | ExprNode | None (ram, 0x63d158, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x63d130 | 188 |
| expr_377 | ExprNode | (unique, 0x10000185, 1) (const, 0x0, 1) | — | — |
| stmt_378 | StmtNode | branch | 0x63d134 | 189 |
| expr_379 | ExprNode | None (ram, 0x63d2a4, 1) | — | — |
| stmt_380 | StmtNode | load | 0x63d138 | 190 |
| expr_381 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x63d138 | 191 |
| expr_383 | ExprNode | (unique, 0x100002d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x63d138 | 192 |
| expr_385 | ExprNode | (unique, 0x100005eb, 8) (unique, 0x100002d3, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x63d138 | 193 |
| expr_387 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005eb, 8), (const, 0x28, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x63d13c | 194 |
| expr_389 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x9, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x63d13c | 195 |
| expr_391 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x63d13c | 196 |
| expr_393 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | branch | 0x63d13c | 197 |
| expr_395 | ExprNode | None (ram, 0x63d158, 1), (unique, 0x30c00, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x63d13c | 198 |
| expr_397 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_398 | StmtNode | load | 0x63d140 | 199 |
| expr_399 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100008dc, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x63d140 | 200 |
| expr_401 | ExprNode | (unique, 0x100002e3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x63d140 | 201 |
| expr_403 | ExprNode | (unique, 0x100005fb, 8) (unique, 0x100002e3, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x63d140 | 202 |
| expr_405 | ExprNode | (unique, 0x100007d4, 8) (unique, 0x100005fb, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x63d140 | 203 |
| expr_407 | ExprNode | (unique, 0x100008dc, 8) (unique, 0x100007d4, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | load | 0x63d148 | 204 |
| expr_409 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x63d148 | 205 |
| expr_411 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_412 | StmtNode | call | 0x63d14c | 206 |
| expr_413 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x63d14c | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x37c, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x63d14c | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x37c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x63d14c | 209 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63cf40 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 1 | 0x63cf60 | (unique, 0x10000956, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000956, 8) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x63cf60 | (unique, 0x100001d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x63cf60 | (unique, 0x100005ab, 8) = ptrsub((unique, 0x100001d3, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (unique, 0x100001d3, 8), (const, 0x0, 8) | inferred |
| 4 | 0x63cf60 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005ab, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005ab, 8), (const, 0x28, 8) | inferred |
| 5 | 0x63cf78 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000015a, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000015a, 1), (const, 0x0, 8) | inferred |
| 6 | 0x63cf78 | if ((unique, 0x30c00, 1)) goto (ram, 0x63d3fc, 1) |  | (ram, 0x63d3fc, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x63cf78 | (unique, 0x1000015a, 1) = int_and((unique, 0x10000aae, 8), (const, 0x1, 8)) | (unique, 0x1000015a, 1) | (unique, 0x10000aae, 8), (const, 0x1, 8) | inferred |
| 8 | 0x63cf78 | (unique, 0x10000aae, 8) = cast((unique, 0x10000956, 8)) | (unique, 0x10000aae, 8) | (unique, 0x10000956, 8) | inferred |
| 9 | 0x63cf7c | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 10 | 0x63cf7c | if ((unique, 0x31600, 1)) goto (ram, 0x63cfa0, 1) |  | (ram, 0x63cfa0, 1), (unique, 0x31600, 1) | inferred |
| 11 | 0x63cf80 | (register, 0x108, 1) = int_equal((register, 0x4020, 4), (const, 0x37, 4)) | (register, 0x108, 1) | (register, 0x4020, 4), (const, 0x37, 4) | inferred |
| 12 | 0x63cf84 | if ((register, 0x108, 1)) goto (ram, 0x63cfa0, 1) |  | (ram, 0x63cfa0, 1), (register, 0x108, 1) | inferred |
| 13 | 0x63cf88 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x63cf88 | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x5a, 8) | inferred |
| 15 | 0x63cf90 | (unique, 0x24300, 1) = int_and((unique, 0x10000ab6, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000ab6, 1), (const, 0x7, 1) | inferred |
| 16 | 0x63cf90 | (unique, 0x10000ab6, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000ab6, 1) | (unique, 0x4a100, 1) | inferred |
| 17 | 0x63cf94 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 18 | 0x63cf9c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 19 | 0x63cf9c | (register, 0x4040, 4) = copy((const, 0x32, 4)) | (register, 0x4040, 4) | (const, 0x32, 4) | inferred |
| 20 | 0x63cf9c | (register, 0x4048, 4) = copy((const, 0x37, 4)) | (register, 0x4048, 4) | (const, 0x37, 4) | inferred |
| 21 | 0x63cfa0 | (register, 0x40b0, 4) = phi((register, 0x4020, 4), (register, 0x4020, 4), (register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x40b0, 4) | (register, 0x4020, 4), (register, 0x4020, 4), (register, 0x4040, 4)... | inferred |
| 22 | 0x63cfac | (register, 0x4000, 1) = (ram, 0x31a810, 8)((unique, 0x10000ab7, 8), (register, 0x40b0, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31a810, 8), (unique, 0x10000ab7, 8), (register, 0x40b0, 4),... | inferred |
| 23 | 0x63cfac | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x59, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x59, 4) | inferred |
| 24 | 0x63cfac | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x59, 4) | inferred |
| 25 | 0x63cfac | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x59, 4) | inferred |
| 26 | 0x63cfac | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x59, 4) | inferred |
| 27 | 0x63cfac | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x59, 4) | inferred |
| 28 | 0x63cfac | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x59, 4) | inferred |
| 29 | 0x63cfac | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x59, 4) | inferred |
| 30 | 0x63cfac | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x59, 4) | inferred |
| 31 | 0x63cfac | (ram, 0x9862fc, 2) = indirect((ram, 0x9862fc, 2), (const, 0x59, 4)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (const, 0x59, 4) | inferred |
| 32 | 0x63cfac | (unique, 0x10000ab7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000ab7, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 33 | 0x63cfb4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 34 | 0x63cfb4 | if ((unique, 0x31500, 1)) goto (ram, 0x63d3fc, 1) |  | (ram, 0x63d3fc, 1), (unique, 0x31500, 1) | inferred |
| 35 | 0x63cfb8 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 36 | 0x63cfbc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 37 | 0x63cfc0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x63cfc0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 39 | 0x63cfc4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x63cfc4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 41 | 0x63cfc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x63cfc8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 43 | 0x63cfcc | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 44 | 0x63cfcc | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x190f00, 4) | inferred |
| 45 | 0x63cfd4 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 46 | 0x63cfd4 | if ((unique, 0x177b00, 1)) goto (ram, 0x63cfd8, 1) |  | (ram, 0x63cfd8, 1), (unique, 0x177b00, 1) | inferred |
| 47 | 0x63cfd4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 48 | 0x63cfd8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 49 | 0x63cfd8 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x63cfd8 | (ram, 0x9862fc, 2) = indirect((ram, 0x9862fc, 2), (const, 0x8b, 4)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (const, 0x8b, 4) | inferred |
| 51 | 0x63cfd8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 52 | 0x63cfdc | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 53 | 0x63cfdc | if ((unique, 0x31500, 1)) goto (ram, 0x63d3fc, 1) |  | (ram, 0x63d3fc, 1), (unique, 0x31500, 1) | inferred |
| 54 | 0x63cfe0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 55 | 0x63cfe0 | (unique, 0x10000213, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000213, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x63cfe0 | (unique, 0x100005bb, 8) = ptrsub((unique, 0x10000213, 8), (const, 0x64, 8)) | (unique, 0x100005bb, 8) | (unique, 0x10000213, 8), (const, 0x64, 8) | inferred |
| 57 | 0x63cfe0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005bb, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005bb, 8), (const, 0x2, 8) | inferred |
| 58 | 0x63cfe4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000015c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000015c, 1), (const, 0x0, 1) | inferred |
| 59 | 0x63cfe4 | if ((unique, 0x30c00, 1)) goto (ram, 0x63d00c, 1) |  | (ram, 0x63d00c, 1), (unique, 0x30c00, 1) | inferred |
| 60 | 0x63cfe4 | (unique, 0x1000015b, 1) = int_right((unique, 0x10000abf, 1), (const, 0x6, 4)) | (unique, 0x1000015b, 1) | (unique, 0x10000abf, 1), (const, 0x6, 4) | inferred |
| 61 | 0x63cfe4 | (unique, 0x1000015c, 1) = int_and((unique, 0x1000015b, 1), (const, 0x1, 1)) | (unique, 0x1000015c, 1) | (unique, 0x1000015b, 1), (const, 0x1, 1) | inferred |
| 62 | 0x63cfe4 | (unique, 0x10000abf, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000abf, 1) | (unique, 0x4a100, 1) | inferred |
| 63 | 0x63cfec | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 64 | 0x63cfec | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x98, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x98, 4) | inferred |
| 65 | 0x63cfec | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x98, 4) | inferred |
| 66 | 0x63cfec | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x98, 4) | inferred |
| 67 | 0x63cfec | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x98, 4) | inferred |
| 68 | 0x63cfec | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x98, 4) | inferred |
| 69 | 0x63cfec | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x98, 4) | inferred |
| 70 | 0x63cfec | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x98, 4) | inferred |
| 71 | 0x63cfec | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x98, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x98, 4) | inferred |
| 72 | 0x63cfec | (ram, 0x9862fc, 2) = indirect((ram, 0x9862fc, 2), (const, 0x98, 4)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (const, 0x98, 4) | inferred |
| 73 | 0x63cff0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x10000ac0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000ac0, 8) | inferred |
| 74 | 0x63cff0 | (unique, 0x10000ac0, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000ac0, 8) | (register, 0x4018, 8) | inferred |
| 75 | 0x63cff4 | if ((register, 0x108, 1)) goto (ram, 0x63d00c, 1) |  | (ram, 0x63d00c, 1), (register, 0x108, 1) | inferred |
| 76 | 0x63d000 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 77 | 0x63d000 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xa7, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xa7, 4) | inferred |
| 78 | 0x63d000 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xa7, 4) | inferred |
| 79 | 0x63d000 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xa7, 4) | inferred |
| 80 | 0x63d000 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0xa7, 4) | inferred |
| 81 | 0x63d000 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xa7, 4) | inferred |
| 82 | 0x63d000 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0xa7, 4) | inferred |
| 83 | 0x63d000 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0xa7, 4) | inferred |
| 84 | 0x63d000 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0xa7, 4) | inferred |
| 85 | 0x63d000 | (ram, 0x9862fc, 2) = indirect((ram, 0x9862fc, 2), (const, 0xa7, 4)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (const, 0xa7, 4) | inferred |
| 86 | 0x63d004 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (unique, 0x10000ac8, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000ac8, 8) | inferred |
| 87 | 0x63d004 | (unique, 0x10000ac8, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000ac8, 8) | (register, 0x4018, 8) | inferred |
| 88 | 0x63d008 | if ((register, 0x108, 1)) goto (ram, 0x63d3fc, 1) |  | (ram, 0x63d3fc, 1), (register, 0x108, 1) | inferred |
| 89 | 0x63d00c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 90 | 0x63d00c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 91 | 0x63d00c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |
| 92 | 0x63d00c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (st... | inferred |
| 93 | 0x63d00c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 94 | 0x63d00c | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4), (st... | inferred |
| 95 | 0x63d00c | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4), (st... | inferred |
| 96 | 0x63d00c | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4), (st... | inferred |
| 97 | 0x63d00c | (ram, 0x9862fc, 2) = phi((ram, 0x9862fc, 2), (ram, 0x9862fc, 2), (ram, 0x9862fc, 2)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (ram, 0x9862fc, 2), (ram, 0x9862fc, 2) | inferred |
| 98 | 0x63d010 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 99 | 0x63d010 | (unique, 0x10000223, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000223, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 100 | 0x63d010 | (unique, 0x100005cb, 8) = ptrsub((unique, 0x10000223, 8), (const, 0x0, 8)) | (unique, 0x100005cb, 8) | (unique, 0x10000223, 8), (const, 0x0, 8) | inferred |
| 101 | 0x63d010 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005cb, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005cb, 8), (const, 0x32, 8) | inferred |
| 102 | 0x63d01c | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 103 | 0x63d01c | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 104 | 0x63d01c | (register, 0x4048, 4) = int_zext((ram, 0x9862fc, 2)) | (register, 0x4048, 4) | (ram, 0x9862fc, 2) | inferred |
| 105 | 0x63d020 | if ((register, 0x108, 1)) goto (ram, 0x63d04c, 1) |  | (ram, 0x63d04c, 1), (register, 0x108, 1) | inferred |
| 106 | 0x63d024 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 107 | 0x63d024 | if ((unique, 0x31600, 1)) goto (ram, 0x63d3fc, 1) |  | (ram, 0x63d3fc, 1), (unique, 0x31600, 1) | inferred |
| 108 | 0x63d028 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 109 | 0x63d028 | (unique, 0xbc00, 8) = ptrsub((register, 0x4018, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (register, 0x4018, 8), (const, 0x5a, 8) | inferred |
| 110 | 0x63d02c | (unique, 0x24300, 1) = int_and((unique, 0x10000ad0, 1), (const, 0x7, 1)) | (unique, 0x24300, 1) | (unique, 0x10000ad0, 1), (const, 0x7, 1) | inferred |
| 111 | 0x63d02c | (unique, 0x10000ad0, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000ad0, 1) | (unique, 0x4a100, 1) | inferred |
| 112 | 0x63d030 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 113 | 0x63d034 | if ((register, 0x108, 1)) goto (ram, 0x63d0f8, 1) |  | (ram, 0x63d0f8, 1), (register, 0x108, 1) | inferred |
| 114 | 0x63d038 | (unique, 0x1000095e, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000095e, 8) | (const, 0x1b1, 4), (unique, 0x10000243, 8) | exact |
| 115 | 0x63d038 | (unique, 0x1000023b, 8) = ptradd((register, 0x4018, 8), (const, 0xe, 8), (const, 0x60, 8)) | (unique, 0x1000023b, 8) | (register, 0x4018, 8), (const, 0xe, 8), (const, 0x60, 8) | inferred |
| 116 | 0x63d038 | (unique, 0x10000243, 8) = ptrsub((unique, 0x1000023b, 8), (const, 0x40, 8)) | (unique, 0x10000243, 8) | (unique, 0x1000023b, 8), (const, 0x40, 8) | inferred |
| 117 | 0x63d03c | (unique, 0x30c00, 1) = int_equal((unique, 0x1000015d, 1), (const, 0x0, 8)) | (unique, 0x30c00, 1) | (unique, 0x1000015d, 1), (const, 0x0, 8) | inferred |
| 118 | 0x63d03c | if ((unique, 0x30c00, 1)) goto (ram, 0x63d3fc, 1) |  | (ram, 0x63d3fc, 1), (unique, 0x30c00, 1) | inferred |
| 119 | 0x63d03c | (unique, 0x1000015d, 1) = int_and((unique, 0x10000ad1, 8), (const, 0x10000000000, 8)) | (unique, 0x1000015d, 1) | (unique, 0x10000ad1, 8), (const, 0x10000000000, 8) | inferred |
| 120 | 0x63d03c | (unique, 0x10000ad1, 8) = cast((unique, 0x1000095e, 8)) | (unique, 0x10000ad1, 8) | (unique, 0x1000095e, 8) | inferred |
| 121 | 0x63d040 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000ad9, 8) | exact |
| 122 | 0x63d040 | (unique, 0x10000253, 8) = ptradd((register, 0x4018, 8), (const, 0x12, 8), (const, 0x60, 8)) | (unique, 0x10000253, 8) | (register, 0x4018, 8), (const, 0x12, 8), (const, 0x60, 8) | inferred |
| 123 | 0x63d040 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000253, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (unique, 0x10000253, 8), (const, 0x48, 8) | inferred |
| 124 | 0x63d040 | (unique, 0x10000ad9, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000ad9, 8) | (unique, 0xc200, 8) | inferred |
| 125 | 0x63d044 | (unique, 0x10000a9e, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000a9e, 8) | (register, 0x4040, 8) | inferred |
| 126 | 0x63d04c | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 127 | 0x63d04c | if ((unique, 0x31600, 1)) goto (ram, 0x63d05c, 1) |  | (ram, 0x63d05c, 1), (unique, 0x31600, 1) | inferred |
| 128 | 0x63d050 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 129 | 0x63d050 | (unique, 0xbe00, 8) = ptrsub((register, 0x4018, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4018, 8), (const, 0x32, 8) | inferred |
| 130 | 0x63d054 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x212, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x212, 2) | inferred |
| 131 | 0x63d058 | if ((register, 0x108, 1)) goto (ram, 0x63d3fc, 1) |  | (ram, 0x63d3fc, 1), (register, 0x108, 1) | inferred |
| 132 | 0x63d05c | *((unique, 0xbc00, 8)) = (unique, 0x74700, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1) | exact |
| 133 | 0x63d05c | (unique, 0x74700, 1) = subpiece((register, 0x40b0, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x40b0, 4), (const, 0x0, 4) | inferred |
| 134 | 0x63d05c | (ram, 0x9862fc, 2) = indirect((ram, 0x9862fc, 2), (const, 0x12c, 4)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (const, 0x12c, 4) | inferred |
| 135 | 0x63d05c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1ac, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1ac, 8) | inferred |
| 136 | 0x63d060 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 137 | 0x63d06c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 138 | 0x63d06c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 139 | 0x63d070 | (register, 0x5020, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 140 | 0x63d078 | (unique, 0x2800, 1) = float_lessequal((register, 0x5020, 4), (const, 0x43160000, 4)) | (unique, 0x2800, 1) | (register, 0x5020, 4), (const, 0x43160000, 4) | inferred |
| 141 | 0x63d078 | if ((unique, 0x2800, 1)) goto (ram, 0x63d088, 1) |  | (ram, 0x63d088, 1), (unique, 0x2800, 1) | inferred |
| 142 | 0x63d07c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x63d07c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 144 | 0x63d080 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 145 | 0x63d084 | if ((register, 0x101, 1)) goto (ram, 0x63d130, 1) |  | (ram, 0x63d130, 1), (register, 0x101, 1) | inferred |
| 146 | 0x63d088 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 147 | 0x63d088 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 148 | 0x63d08c | (unique, 0x1000018b, 1) = copy((const, 0x0, 1)) | (unique, 0x1000018b, 1) | (const, 0x0, 1) | inferred |
| 149 | 0x63d098 | (unique, 0x2b00, 1) = int_less((unique, 0x4a100, 1), (const, 0x15, 1)) | (unique, 0x2b00, 1) | (unique, 0x4a100, 1), (const, 0x15, 1) | inferred |
| 150 | 0x63d098 | if ((unique, 0x2b00, 1)) goto (ram, 0x63d118, 1) |  | (ram, 0x63d118, 1), (unique, 0x2b00, 1) | inferred |
| 151 | 0x63d09c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x15, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x15, 1) | inferred |
| 152 | 0x63d0a0 | if ((register, 0x108, 1)) goto (ram, 0x63d138, 1) |  | (ram, 0x63d138, 1), (register, 0x108, 1) | inferred |
| 153 | 0x63d0a4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xca, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xca, 1) | inferred |
| 154 | 0x63d0a8 | if ((register, 0x108, 1)) goto (ram, 0x63d0b4, 1) |  | (ram, 0x63d0b4, 1), (register, 0x108, 1) | inferred |
| 155 | 0x63d0ac | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0xc8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xc8, 1) | inferred |
| 156 | 0x63d0b0 | if ((register, 0x108, 1)) goto (ram, 0x63d240, 1) |  | (ram, 0x63d240, 1), (register, 0x108, 1) | inferred |
| 157 | 0x63d0b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 158 | 0x63d0b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x3c, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x3c, 8) | inferred |
| 159 | 0x63d0bc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 160 | 0x63d0c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 161 | 0x63d0c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x40, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x40, 8) | inferred |
| 162 | 0x63d0cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 163 | 0x63d0cc | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x44, 8) | inferred |
| 164 | 0x63d0d4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 165 | 0x63d0d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 166 | 0x63d0d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 167 | 0x63d0d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x48, 8) | inferred |
| 168 | 0x63d0e0 | (register, 0x5040, 4) = float_mult((register, 0x5060, 4), (const, 0x43160000, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (const, 0x43160000, 4) | inferred |
| 169 | 0x63d0f8 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 170 | 0x63d100 | if ((register, 0x108, 1)) goto (ram, 0x63d3fc, 1) |  | (ram, 0x63d3fc, 1), (register, 0x108, 1) | inferred |
| 171 | 0x63d100 | (unique, 0x10000aa6, 8) = copy((register, 0x4018, 8)) | (unique, 0x10000aa6, 8) | (register, 0x4018, 8) | inferred |
| 172 | 0x63d104 | (unique, 0x10000573, 1) = int_equal((unique, 0x10000574, 8), (const, 0x0, 8)) | (unique, 0x10000573, 1) | (unique, 0x10000574, 8), (const, 0x0, 8) | inferred |
| 173 | 0x63d104 | if ((unique, 0x10000573, 1)) goto (ram, 0x63d3fc, 1) |  | (ram, 0x63d3fc, 1), (unique, 0x10000573, 1) | inferred |
| 174 | 0x63d104 | (unique, 0x10000574, 8) = phi((unique, 0x10000a9e, 8), (unique, 0x10000aa6, 8)) | (unique, 0x10000574, 8) | (unique, 0x10000a9e, 8), (unique, 0x10000aa6, 8) | inferred |
| 175 | 0x63d108 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 176 | 0x63d108 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000574, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000574, 8), (const, 0x32, 8) | inferred |
| 177 | 0x63d10c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x259, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x259, 2) | inferred |
| 178 | 0x63d110 | if ((register, 0x108, 1)) goto (ram, 0x63d050, 1) |  | (ram, 0x63d050, 1), (register, 0x108, 1) | inferred |
| 179 | 0x63d118 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 180 | 0x63d11c | if ((register, 0x108, 1)) goto (ram, 0x63d210, 1) |  | (ram, 0x63d210, 1), (register, 0x108, 1) | inferred |
| 181 | 0x63d120 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x14, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x14, 1) | inferred |
| 182 | 0x63d124 | if ((register, 0x108, 1)) goto (ram, 0x63d240, 1) |  | (ram, 0x63d240, 1), (register, 0x108, 1) | inferred |
| 183 | 0x63d128 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x63d128 | (unique, 0x100002c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x63d128 | (unique, 0x100005db, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x0, 8)) | (unique, 0x100005db, 8) | (unique, 0x100002c3, 8), (const, 0x0, 8) | inferred |
| 186 | 0x63d128 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005db, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100005db, 8), (const, 0x28, 8) | inferred |
| 187 | 0x63d12c | branch((ram, 0x63d158, 1)) |  | (ram, 0x63d158, 1) | inferred |
| 188 | 0x63d130 | (unique, 0x10000185, 1) = copy((const, 0x0, 1)) | (unique, 0x10000185, 1) | (const, 0x0, 1) | inferred |
| 189 | 0x63d134 | branch((ram, 0x63d2a4, 1)) |  | (ram, 0x63d2a4, 1) | inferred |
| 190 | 0x63d138 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 191 | 0x63d138 | (unique, 0x100002d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 192 | 0x63d138 | (unique, 0x100005eb, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x0, 8)) | (unique, 0x100005eb, 8) | (unique, 0x100002d3, 8), (const, 0x0, 8) | inferred |
| 193 | 0x63d138 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005eb, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100005eb, 8), (const, 0x28, 8) | inferred |
| 194 | 0x63d13c | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x9, 4) | inferred |
| 195 | 0x63d13c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 196 | 0x63d13c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 197 | 0x63d13c | if ((unique, 0x30c00, 1)) goto (ram, 0x63d158, 1) |  | (ram, 0x63d158, 1), (unique, 0x30c00, 1) | inferred |
| 198 | 0x63d13c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 199 | 0x63d140 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100008dc, 8) | exact |
| 200 | 0x63d140 | (unique, 0x100002e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 201 | 0x63d140 | (unique, 0x100005fb, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x0, 8)) | (unique, 0x100005fb, 8) | (unique, 0x100002e3, 8), (const, 0x0, 8) | inferred |
| 202 | 0x63d140 | (unique, 0x100007d4, 8) = ptrsub((unique, 0x100005fb, 8), (const, 0x0, 8)) | (unique, 0x100007d4, 8) | (unique, 0x100005fb, 8), (const, 0x0, 8) | inferred |
| 203 | 0x63d140 | (unique, 0x100008dc, 8) = ptrsub((unique, 0x100007d4, 8), (const, 0x0, 8)) | (unique, 0x100008dc, 8) | (unique, 0x100007d4, 8), (const, 0x0, 8) | inferred |
| 204 | 0x63d148 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x63d148 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 206 | 0x63d14c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 207 | 0x63d14c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x37c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x37c, 4) | inferred |
| 208 | 0x63d14c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x37c, 4) | inferred |
| 209 | 0x63d14c | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x37c, 4) | inferred |
| 210 | 0x63d14c | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x37c, 4) | inferred |
| 211 | 0x63d14c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x37c, 4) | inferred |
| 212 | 0x63d14c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x37c, 4) | inferred |
| 213 | 0x63d14c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x37c, 4) | inferred |
| 214 | 0x63d14c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x37c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x37c, 4) | inferred |
| 215 | 0x63d14c | (ram, 0x9862fc, 2) = indirect((ram, 0x9862fc, 2), (const, 0x37c, 4)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (const, 0x37c, 4) | inferred |
| 216 | 0x63d150 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x63d150 | (unique, 0x100002eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x63d150 | (unique, 0x10000603, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 8)) | (unique, 0x10000603, 8) | (unique, 0x100002eb, 8), (const, 0x0, 8) | inferred |
| 219 | 0x63d150 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000603, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000603, 8), (const, 0x28, 8) | inferred |
| 220 | 0x63d154 | branch((ram, 0x63d234, 1)) |  | (ram, 0x63d234, 1) | inferred |
| 221 | 0x63d158 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 222 | 0x63d15c | (unique, 0x10000af9, 8) = int_and((unique, 0x10000af1, 8), (const, 0xffffffffffffff7e, 8)) | (unique, 0x10000af9, 8) | (unique, 0x10000af1, 8), (const, 0xffffffffffffff7e, 8) | inferred |
| 223 | 0x63d15c | (unique, 0x10000af1, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000af1, 8) | (register, 0x4048, 8) | inferred |
| 224 | 0x63d15c | (register, 0x4040, 8) = cast((unique, 0x10000af9, 8)) | (register, 0x4040, 8) | (unique, 0x10000af9, 8) | inferred |
| 225 | 0x63d160 | (register, 0x4048, 8) = int_and((unique, 0x10000b01, 8), (const, 0x40004, 8)) | (register, 0x4048, 8) | (unique, 0x10000b01, 8), (const, 0x40004, 8) | inferred |
| 226 | 0x63d160 | (unique, 0x10000b01, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000b01, 8) | (register, 0x4048, 8) | inferred |
| 227 | 0x63d164 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 228 | 0x63d164 | (ram, 0x9862fc, 2) = indirect((ram, 0x9862fc, 2), (const, 0x389, 4)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (const, 0x389, 4) | inferred |
| 229 | 0x63d164 | (unique, 0x100002fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x63d164 | (unique, 0x10000613, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x0, 8)) | (unique, 0x10000613, 8) | (unique, 0x100002fb, 8), (const, 0x0, 8) | inferred |
| 231 | 0x63d164 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000613, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000613, 8), (const, 0x28, 8) | inferred |
| 232 | 0x63d168 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 233 | 0x63d168 | if ((unique, 0x31400, 1)) goto (ram, 0x63d178, 1) |  | (ram, 0x63d178, 1), (unique, 0x31400, 1) | inferred |
| 234 | 0x63d170 | (ram, 0x31def0, 8)((unique, 0x10000b09, 8)) |  | (ram, 0x31def0, 8), (unique, 0x10000b09, 8) | inferred |
| 235 | 0x63d170 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x38e, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x38e, 4) | inferred |
| 236 | 0x63d170 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x38e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x38e, 4) | inferred |
| 237 | 0x63d170 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x38e, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x38e, 4) | inferred |
| 238 | 0x63d170 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x38e, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x38e, 4) | inferred |
| 239 | 0x63d170 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x38e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x38e, 4) | inferred |
| 240 | 0x63d170 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x38e, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x38e, 4) | inferred |
| 241 | 0x63d170 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x38e, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x38e, 4) | inferred |
| 242 | 0x63d170 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x38e, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x38e, 4) | inferred |
| 243 | 0x63d170 | (ram, 0x9862fc, 2) = indirect((ram, 0x9862fc, 2), (const, 0x38e, 4)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (const, 0x38e, 4) | inferred |
| 244 | 0x63d170 | (unique, 0x10000b09, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000b09, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 245 | 0x63d174 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 246 | 0x63d174 | (unique, 0x1000030b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x63d174 | (unique, 0x10000623, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x0, 8)) | (unique, 0x10000623, 8) | (unique, 0x1000030b, 8), (const, 0x0, 8) | inferred |
| 248 | 0x63d174 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000623, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000623, 8), (const, 0x28, 8) | inferred |
| 249 | 0x63d178 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 250 | 0x63d178 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 251 | 0x63d178 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 252 | 0x63d178 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 253 | 0x63d178 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 254 | 0x63d178 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 255 | 0x63d178 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 256 | 0x63d178 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 257 | 0x63d178 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 258 | 0x63d178 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 259 | 0x63d178 | (ram, 0x9862fc, 2) = phi((ram, 0x9862fc, 2), (ram, 0x9862fc, 2)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (ram, 0x9862fc, 2) | inferred |
| 260 | 0x63d178 | (unique, 0x1000031b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x63d178 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000031b, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000031b, 8), (const, 0x64, 8) | inferred |
| 262 | 0x63d17c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100008e4, 8) | exact |
| 263 | 0x63d17c | (unique, 0x1000032b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x63d17c | (unique, 0x1000063b, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x0, 8)) | (unique, 0x1000063b, 8) | (unique, 0x1000032b, 8), (const, 0x0, 8) | inferred |
| 265 | 0x63d17c | (unique, 0x100007f4, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x0, 8)) | (unique, 0x100007f4, 8) | (unique, 0x1000063b, 8), (const, 0x0, 8) | inferred |
| 266 | 0x63d17c | (unique, 0x100008e4, 8) = ptrsub((unique, 0x100007f4, 8), (const, 0x0, 8)) | (unique, 0x100008e4, 8) | (unique, 0x100007f4, 8), (const, 0x0, 8) | inferred |
| 267 | 0x63d180 | (register, 0x4040, 8) = int_or((unique, 0x10000b11, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x10000b11, 8), (const, 0x4, 8) | inferred |
| 268 | 0x63d180 | (unique, 0x10000b11, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000b11, 8) | (register, 0x4040, 8) | inferred |
| 269 | 0x63d184 | *((unique, 0xc200, 8)) = (unique, 0x10000b19, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b19, 8) | exact |
| 270 | 0x63d184 | (ram, 0x9862fc, 2) = indirect((ram, 0x9862fc, 2), (const, 0x398, 4)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (const, 0x398, 4) | inferred |
| 271 | 0x63d184 | (unique, 0x10000333, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x63d184 | (unique, 0x10000643, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x0, 8)) | (unique, 0x10000643, 8) | (unique, 0x10000333, 8), (const, 0x0, 8) | inferred |
| 273 | 0x63d184 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000643, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000643, 8), (const, 0x28, 8) | inferred |
| 274 | 0x63d184 | (unique, 0x10000b19, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000b19, 8) | (register, 0x4040, 8) | inferred |
| 275 | 0x63d188 | (unique, 0x59b00, 4) = int_or((unique, 0x10000b21, 4), (const, 0x800000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000b21, 4), (const, 0x800000, 4) | inferred |
| 276 | 0x63d188 | (unique, 0x10000b21, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000b21, 4) | (unique, 0x48f00, 4) | inferred |
| 277 | 0x63d18c | *((unique, 0x10000b25, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b25, 8), (const, 0x0, 8) | exact |
| 278 | 0x63d18c | *((unique, 0x1000097e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000097e, 8), (const, 0x0, 4) | exact |
| 279 | 0x63d18c | (ram, 0x9862fc, 2) = indirect((ram, 0x9862fc, 2), (const, 0x3a0, 4)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (const, 0x3a0, 4) | inferred |
| 280 | 0x63d18c | (ram, 0x9862fc, 2) = indirect((ram, 0x9862fc, 2), (const, 0x3a2, 4)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (const, 0x3a2, 4) | inferred |
| 281 | 0x63d18c | (unique, 0x10000343, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 282 | 0x63d18c | (unique, 0x10000653, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x68, 8)) | (unique, 0x10000653, 8) | (unique, 0x10000343, 8), (const, 0x68, 8) | inferred |
| 283 | 0x63d18c | (unique, 0x10000804, 8) = ptrsub((unique, 0x10000653, 8), (const, 0x0, 8)) | (unique, 0x10000804, 8) | (unique, 0x10000653, 8), (const, 0x0, 8) | inferred |
| 284 | 0x63d18c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000804, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000804, 8), (const, 0x8, 8) | inferred |
| 285 | 0x63d18c | (unique, 0x10000966, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000966, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x63d18c | (unique, 0x1000096e, 8) = ptrsub((unique, 0x10000966, 8), (const, 0x74, 8)) | (unique, 0x1000096e, 8) | (unique, 0x10000966, 8), (const, 0x74, 8) | inferred |
| 287 | 0x63d18c | (unique, 0x10000976, 8) = ptrsub((unique, 0x1000096e, 8), (const, 0x0, 8)) | (unique, 0x10000976, 8) | (unique, 0x1000096e, 8), (const, 0x0, 8) | inferred |
| 288 | 0x63d18c | (unique, 0x1000097e, 8) = ptrsub((unique, 0x10000976, 8), (const, 0x4, 8)) | (unique, 0x1000097e, 8) | (unique, 0x10000976, 8), (const, 0x4, 8) | inferred |
| 289 | 0x63d18c | (unique, 0x10000986, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000986, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 290 | 0x63d18c | (unique, 0x1000098e, 8) = ptrsub((unique, 0x10000986, 8), (const, 0x74, 8)) | (unique, 0x1000098e, 8) | (unique, 0x10000986, 8), (const, 0x74, 8) | inferred |
| 291 | 0x63d18c | (unique, 0x10000996, 8) = ptrsub((unique, 0x1000098e, 8), (const, 0x0, 8)) | (unique, 0x10000996, 8) | (unique, 0x1000098e, 8), (const, 0x0, 8) | inferred |
| 292 | 0x63d18c | (unique, 0x1000099e, 8) = ptrsub((unique, 0x10000996, 8), (const, 0x8, 8)) | (unique, 0x1000099e, 8) | (unique, 0x10000996, 8), (const, 0x8, 8) | inferred |
| 293 | 0x63d18c | *((unique, 0x1000099e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000099e, 8), (const, 0x0, 4) | exact |
| 294 | 0x63d18c | (unique, 0x10000b25, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000b25, 8) | (unique, 0xef00, 8) | inferred |
| 295 | 0x63d190 | *((unique, 0xc000, 8)) = (unique, 0x10000b2d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000b2d, 4) | exact |
| 296 | 0x63d190 | (ram, 0x9862fc, 2) = indirect((ram, 0x9862fc, 2), (const, 0x3a4, 4)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (const, 0x3a4, 4) | inferred |
| 297 | 0x63d190 | (unique, 0x10000363, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 298 | 0x63d190 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000363, 8), (const, 0x64, 8) | inferred |
| 299 | 0x63d190 | (unique, 0x10000b2d, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000b2d, 4) | (unique, 0x59b00, 4) | inferred |
| 300 | 0x63d194 | *((unique, 0x100009be, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100009be, 8), (const, 0x0, 4) | exact |
| 301 | 0x63d194 | (ram, 0x9862fc, 2) = indirect((ram, 0x9862fc, 2), (const, 0x3a7, 4)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (const, 0x3a7, 4) | inferred |
| 302 | 0x63d194 | (unique, 0x100009a6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009a6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 303 | 0x63d194 | (unique, 0x100009ae, 8) = ptrsub((unique, 0x100009a6, 8), (const, 0x68, 8)) | (unique, 0x100009ae, 8) | (unique, 0x100009a6, 8), (const, 0x68, 8) | inferred |
| 304 | 0x63d194 | (unique, 0x100009b6, 8) = ptrsub((unique, 0x100009ae, 8), (const, 0x0, 8)) | (unique, 0x100009b6, 8) | (unique, 0x100009ae, 8), (const, 0x0, 8) | inferred |
| 305 | 0x63d194 | (unique, 0x100009be, 8) = ptrsub((unique, 0x100009b6, 8), (const, 0x0, 8)) | (unique, 0x100009be, 8) | (unique, 0x100009b6, 8), (const, 0x0, 8) | inferred |
| 306 | 0x63d194 | (unique, 0x100009c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 307 | 0x63d194 | (unique, 0x100009ce, 8) = ptrsub((unique, 0x100009c6, 8), (const, 0x68, 8)) | (unique, 0x100009ce, 8) | (unique, 0x100009c6, 8), (const, 0x68, 8) | inferred |
| 308 | 0x63d194 | (unique, 0x100009d6, 8) = ptrsub((unique, 0x100009ce, 8), (const, 0x0, 8)) | (unique, 0x100009d6, 8) | (unique, 0x100009ce, 8), (const, 0x0, 8) | inferred |
| 309 | 0x63d194 | (unique, 0x100009de, 8) = ptrsub((unique, 0x100009d6, 8), (const, 0x4, 8)) | (unique, 0x100009de, 8) | (unique, 0x100009d6, 8), (const, 0x4, 8) | inferred |
| 310 | 0x63d194 | *((unique, 0x100009de, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100009de, 8), (const, 0x0, 4) | exact |
| 311 | 0x63d198 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 312 | 0x63d198 | (unique, 0xc200, 8) = ptradd((register, 0x4050, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 313 | 0x63d19c | branch((ram, 0x63d200, 1)) |  | (ram, 0x63d200, 1) | inferred |
| 314 | 0x63d1a8 | (ram, 0x32c770, 8)((unique, 0x100001c3, 8), (register, 0x4000, 8), (unique, 0x10000b31, 8), (register, 0x5000, 4), (register, 0x4018, 4)) |  | (ram, 0x32c770, 8), (unique, 0x100001c3, 8), (register, 0x4000, 8),... | inferred |
| 315 | 0x63d1a8 | (register, 0x4018, 4) = int_zext((unique, 0x10000126, 1)) | (register, 0x4018, 4) | (unique, 0x10000126, 1) | inferred |
| 316 | 0x63d1a8 | (unique, 0x10000126, 1) = float_less((register, 0x5040, 4), (register, 0x5020, 4)) | (unique, 0x10000126, 1) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 317 | 0x63d1a8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1da, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1da, 4) | inferred |
| 318 | 0x63d1a8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1da, 4) | inferred |
| 319 | 0x63d1a8 | (stack, 0xffffffffffffff50, 4) = indirect((unique, 0x48f00, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff50, 4) | (unique, 0x48f00, 4), (const, 0x1da, 4) | inferred |
| 320 | 0x63d1a8 | (stack, 0xffffffffffffff54, 4) = indirect((unique, 0x48f00, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff54, 4) | (unique, 0x48f00, 4), (const, 0x1da, 4) | inferred |
| 321 | 0x63d1a8 | (stack, 0xffffffffffffff58, 4) = indirect((unique, 0x48f00, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x48f00, 4), (const, 0x1da, 4) | inferred |
| 322 | 0x63d1a8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1da, 4) | inferred |
| 323 | 0x63d1a8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1da, 4) | inferred |
| 324 | 0x63d1a8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1da, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1da, 4) | inferred |
| 325 | 0x63d1a8 | (ram, 0x9862fc, 2) = indirect((ram, 0x9862fc, 2), (const, 0x1da, 4)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (const, 0x1da, 4) | inferred |
| 326 | 0x63d1a8 | (unique, 0x100001c3, 8) = ptrsub((const, 0x0, 8), (const, 0xd31cf0, 8)) | (unique, 0x100001c3, 8) | (const, 0x0, 8), (const, 0xd31cf0, 8) | inferred |
| 327 | 0x63d1a8 | (unique, 0x10000b31, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b31, 8) | (unique, 0x23700, 8) | inferred |
| 328 | 0x63d1ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 329 | 0x63d1ac | (unique, 0x1000038b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 330 | 0x63d1ac | (unique, 0x10000683, 8) = ptrsub((unique, 0x1000038b, 8), (const, 0x0, 8)) | (unique, 0x10000683, 8) | (unique, 0x1000038b, 8), (const, 0x0, 8) | inferred |
| 331 | 0x63d1ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000683, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000683, 8), (const, 0x28, 8) | inferred |
| 332 | 0x63d1b4 | (unique, 0x10000b41, 8) = int_and((unique, 0x10000b39, 8), (const, 0xffffffffffffff7e, 8)) | (unique, 0x10000b41, 8) | (unique, 0x10000b39, 8), (const, 0xffffffffffffff7e, 8) | inferred |
| 333 | 0x63d1b4 | (unique, 0x10000b39, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000b39, 8) | (register, 0x4048, 8) | inferred |
| 334 | 0x63d1b4 | (register, 0x4040, 8) = cast((unique, 0x10000b41, 8)) | (register, 0x4040, 8) | (unique, 0x10000b41, 8) | inferred |
| 335 | 0x63d1b8 | (register, 0x4048, 8) = int_and((unique, 0x10000b49, 8), (const, 0x40004, 8)) | (register, 0x4048, 8) | (unique, 0x10000b49, 8), (const, 0x40004, 8) | inferred |
| 336 | 0x63d1b8 | (unique, 0x10000b49, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000b49, 8) | (register, 0x4048, 8) | inferred |
| 337 | 0x63d1bc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 338 | 0x63d1bc | (ram, 0x9862fc, 2) = indirect((ram, 0x9862fc, 2), (const, 0x1e1, 4)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (const, 0x1e1, 4) | inferred |
| 339 | 0x63d1bc | (unique, 0x1000039b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000039b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 340 | 0x63d1bc | (unique, 0x10000693, 8) = ptrsub((unique, 0x1000039b, 8), (const, 0x0, 8)) | (unique, 0x10000693, 8) | (unique, 0x1000039b, 8), (const, 0x0, 8) | inferred |
| 341 | 0x63d1bc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000693, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000693, 8), (const, 0x28, 8) | inferred |
| 342 | 0x63d1c0 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 343 | 0x63d1c0 | if ((unique, 0x31400, 1)) goto (ram, 0x63d1d0, 1) |  | (ram, 0x63d1d0, 1), (unique, 0x31400, 1) | inferred |
| 344 | 0x63d1c8 | (ram, 0x31def0, 8)((unique, 0x10000b51, 8)) |  | (ram, 0x31def0, 8), (unique, 0x10000b51, 8) | inferred |
| 345 | 0x63d1c8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1e6, 4) | inferred |
| 346 | 0x63d1c8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1e6, 4) | inferred |
| 347 | 0x63d1c8 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1e6, 4) | inferred |
| 348 | 0x63d1c8 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1e6, 4) | inferred |
| 349 | 0x63d1c8 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1e6, 4) | inferred |
| 350 | 0x63d1c8 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1e6, 4) | inferred |
| 351 | 0x63d1c8 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1e6, 4) | inferred |
| 352 | 0x63d1c8 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1e6, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1e6, 4) | inferred |
| 353 | 0x63d1c8 | (ram, 0x9862fc, 2) = indirect((ram, 0x9862fc, 2), (const, 0x1e6, 4)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (const, 0x1e6, 4) | inferred |
| 354 | 0x63d1c8 | (unique, 0x10000b51, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000b51, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 355 | 0x63d1cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 356 | 0x63d1cc | (unique, 0x100003ab, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ab, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 357 | 0x63d1cc | (unique, 0x100006a3, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x0, 8)) | (unique, 0x100006a3, 8) | (unique, 0x100003ab, 8), (const, 0x0, 8) | inferred |
| 358 | 0x63d1cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100006a3, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100006a3, 8), (const, 0x28, 8) | inferred |
| 359 | 0x63d1d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 360 | 0x63d1d0 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 361 | 0x63d1d0 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 362 | 0x63d1d0 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 363 | 0x63d1d0 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 364 | 0x63d1d0 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 365 | 0x63d1d0 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 366 | 0x63d1d0 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 367 | 0x63d1d0 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 368 | 0x63d1d0 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 369 | 0x63d1d0 | (ram, 0x9862fc, 2) = phi((ram, 0x9862fc, 2), (ram, 0x9862fc, 2)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (ram, 0x9862fc, 2) | inferred |
| 370 | 0x63d1d0 | (unique, 0x100003bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 371 | 0x63d1d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x100003bb, 8), (const, 0x64, 8) | inferred |
| 372 | 0x63d1d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 373 | 0x63d1d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 374 | 0x63d1d8 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x100008fc, 8) | exact |
| 375 | 0x63d1d8 | (unique, 0x100003d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 376 | 0x63d1d8 | (unique, 0x100006bb, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x0, 8)) | (unique, 0x100006bb, 8) | (unique, 0x100003d3, 8), (const, 0x0, 8) | inferred |
| 377 | 0x63d1d8 | (unique, 0x1000083c, 8) = ptrsub((unique, 0x100006bb, 8), (const, 0x0, 8)) | (unique, 0x1000083c, 8) | (unique, 0x100006bb, 8), (const, 0x0, 8) | inferred |
| 378 | 0x63d1d8 | (unique, 0x100008fc, 8) = ptrsub((unique, 0x1000083c, 8), (const, 0x0, 8)) | (unique, 0x100008fc, 8) | (unique, 0x1000083c, 8), (const, 0x0, 8) | inferred |
| 379 | 0x63d1dc | (register, 0x4040, 8) = int_or((unique, 0x10000b59, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x10000b59, 8), (const, 0x4, 8) | inferred |
| 380 | 0x63d1dc | (unique, 0x10000b59, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000b59, 8) | (register, 0x4040, 8) | inferred |
| 381 | 0x63d1e0 | *((unique, 0xc200, 8)) = (unique, 0x10000b61, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b61, 8) | exact |
| 382 | 0x63d1e0 | (ram, 0x9862fc, 2) = indirect((ram, 0x9862fc, 2), (const, 0x1f3, 4)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (const, 0x1f3, 4) | inferred |
| 383 | 0x63d1e0 | (unique, 0x100003db, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003db, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 384 | 0x63d1e0 | (unique, 0x100006c3, 8) = ptrsub((unique, 0x100003db, 8), (const, 0x0, 8)) | (unique, 0x100006c3, 8) | (unique, 0x100003db, 8), (const, 0x0, 8) | inferred |
| 385 | 0x63d1e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006c3, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c3, 8), (const, 0x28, 8) | inferred |
| 386 | 0x63d1e0 | (unique, 0x10000b61, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000b61, 8) | (register, 0x4040, 8) | inferred |
| 387 | 0x63d1e4 | (unique, 0x59b00, 4) = int_or((unique, 0x10000b69, 4), (const, 0x800000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000b69, 4), (const, 0x800000, 4) | inferred |
| 388 | 0x63d1e4 | (unique, 0x10000b69, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000b69, 4) | (unique, 0x48f00, 4) | inferred |
| 389 | 0x63d1e8 | (unique, 0x59b00, 4) = int_or((unique, 0x10000b6d, 4), (const, 0x400, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000b6d, 4), (const, 0x400, 4) | inferred |
| 390 | 0x63d1e8 | (unique, 0x10000b6d, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000b6d, 4) | (unique, 0x48f00, 4) | inferred |
| 391 | 0x63d1ec | *((unique, 0x10000b71, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b71, 8), (const, 0x0, 8) | exact |
| 392 | 0x63d1ec | *((unique, 0x100009fe, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100009fe, 8), (const, 0x0, 4) | exact |
| 393 | 0x63d1ec | (ram, 0x9862fc, 2) = indirect((ram, 0x9862fc, 2), (const, 0x1fd, 4)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (const, 0x1fd, 4) | inferred |
| 394 | 0x63d1ec | (ram, 0x9862fc, 2) = indirect((ram, 0x9862fc, 2), (const, 0x1ff, 4)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (const, 0x1ff, 4) | inferred |
| 395 | 0x63d1ec | (unique, 0x100003eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 396 | 0x63d1ec | (unique, 0x100006d3, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x68, 8)) | (unique, 0x100006d3, 8) | (unique, 0x100003eb, 8), (const, 0x68, 8) | inferred |
| 397 | 0x63d1ec | (unique, 0x1000084c, 8) = ptrsub((unique, 0x100006d3, 8), (const, 0x0, 8)) | (unique, 0x1000084c, 8) | (unique, 0x100006d3, 8), (const, 0x0, 8) | inferred |
| 398 | 0x63d1ec | (unique, 0xef00, 8) = ptrsub((unique, 0x1000084c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000084c, 8), (const, 0x8, 8) | inferred |
| 399 | 0x63d1ec | (unique, 0x100009e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009e6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 400 | 0x63d1ec | (unique, 0x100009ee, 8) = ptrsub((unique, 0x100009e6, 8), (const, 0x74, 8)) | (unique, 0x100009ee, 8) | (unique, 0x100009e6, 8), (const, 0x74, 8) | inferred |
| 401 | 0x63d1ec | (unique, 0x100009f6, 8) = ptrsub((unique, 0x100009ee, 8), (const, 0x0, 8)) | (unique, 0x100009f6, 8) | (unique, 0x100009ee, 8), (const, 0x0, 8) | inferred |
| 402 | 0x63d1ec | (unique, 0x100009fe, 8) = ptrsub((unique, 0x100009f6, 8), (const, 0x4, 8)) | (unique, 0x100009fe, 8) | (unique, 0x100009f6, 8), (const, 0x4, 8) | inferred |
| 403 | 0x63d1ec | (unique, 0x10000a06, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a06, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 404 | 0x63d1ec | (unique, 0x10000a0e, 8) = ptrsub((unique, 0x10000a06, 8), (const, 0x74, 8)) | (unique, 0x10000a0e, 8) | (unique, 0x10000a06, 8), (const, 0x74, 8) | inferred |
| 405 | 0x63d1ec | (unique, 0x10000a16, 8) = ptrsub((unique, 0x10000a0e, 8), (const, 0x0, 8)) | (unique, 0x10000a16, 8) | (unique, 0x10000a0e, 8), (const, 0x0, 8) | inferred |
| 406 | 0x63d1ec | (unique, 0x10000a1e, 8) = ptrsub((unique, 0x10000a16, 8), (const, 0x8, 8)) | (unique, 0x10000a1e, 8) | (unique, 0x10000a16, 8), (const, 0x8, 8) | inferred |
| 407 | 0x63d1ec | *((unique, 0x10000a1e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a1e, 8), (const, 0x0, 4) | exact |
| 408 | 0x63d1ec | (unique, 0x10000b71, 8) = cast((unique, 0xef00, 8)) | (unique, 0x10000b71, 8) | (unique, 0xef00, 8) | inferred |
| 409 | 0x63d1f0 | *((unique, 0x10000a3e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a3e, 8), (const, 0x0, 4) | exact |
| 410 | 0x63d1f0 | (ram, 0x9862fc, 2) = indirect((ram, 0x9862fc, 2), (const, 0x202, 4)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (const, 0x202, 4) | inferred |
| 411 | 0x63d1f0 | (unique, 0x10000a26, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a26, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 412 | 0x63d1f0 | (unique, 0x10000a2e, 8) = ptrsub((unique, 0x10000a26, 8), (const, 0x68, 8)) | (unique, 0x10000a2e, 8) | (unique, 0x10000a26, 8), (const, 0x68, 8) | inferred |
| 413 | 0x63d1f0 | (unique, 0x10000a36, 8) = ptrsub((unique, 0x10000a2e, 8), (const, 0x0, 8)) | (unique, 0x10000a36, 8) | (unique, 0x10000a2e, 8), (const, 0x0, 8) | inferred |
| 414 | 0x63d1f0 | (unique, 0x10000a3e, 8) = ptrsub((unique, 0x10000a36, 8), (const, 0x0, 8)) | (unique, 0x10000a3e, 8) | (unique, 0x10000a36, 8), (const, 0x0, 8) | inferred |
| 415 | 0x63d1f0 | (unique, 0x10000a46, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a46, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 416 | 0x63d1f0 | (unique, 0x10000a4e, 8) = ptrsub((unique, 0x10000a46, 8), (const, 0x68, 8)) | (unique, 0x10000a4e, 8) | (unique, 0x10000a46, 8), (const, 0x68, 8) | inferred |
| 417 | 0x63d1f0 | (unique, 0x10000a56, 8) = ptrsub((unique, 0x10000a4e, 8), (const, 0x0, 8)) | (unique, 0x10000a56, 8) | (unique, 0x10000a4e, 8), (const, 0x0, 8) | inferred |
| 418 | 0x63d1f0 | (unique, 0x10000a5e, 8) = ptrsub((unique, 0x10000a56, 8), (const, 0x4, 8)) | (unique, 0x10000a5e, 8) | (unique, 0x10000a56, 8), (const, 0x4, 8) | inferred |
| 419 | 0x63d1f0 | *((unique, 0x10000a5e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000a5e, 8), (const, 0x0, 4) | exact |
| 420 | 0x63d1f4 | *((unique, 0xc000, 8)) = (unique, 0x10000b79, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000b79, 4) | exact |
| 421 | 0x63d1f4 | (ram, 0x9862fc, 2) = indirect((ram, 0x9862fc, 2), (const, 0x204, 4)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (const, 0x204, 4) | inferred |
| 422 | 0x63d1f4 | (unique, 0x10000423, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000423, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 423 | 0x63d1f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000423, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000423, 8), (const, 0x64, 8) | inferred |
| 424 | 0x63d1f4 | (unique, 0x10000b79, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000b79, 4) | (unique, 0x59b00, 4) | inferred |
| 425 | 0x63d1f8 | *((unique, 0xc000, 8)) = (unique, 0x10000b7d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000b7d, 4) | exact |
| 426 | 0x63d1f8 | (ram, 0x9862fc, 2) = indirect((ram, 0x9862fc, 2), (const, 0x206, 4)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (const, 0x206, 4) | inferred |
| 427 | 0x63d1f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 428 | 0x63d1f8 | (unique, 0x10000b7d, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000b7d, 4) | (unique, 0x59b00, 4) | inferred |
| 429 | 0x63d1fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 430 | 0x63d1fc | (unique, 0xc200, 8) = ptradd((register, 0x4058, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 431 | 0x63d200 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 432 | 0x63d200 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 433 | 0x63d200 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 434 | 0x63d200 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 435 | 0x63d200 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 436 | 0x63d200 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 437 | 0x63d200 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 438 | 0x63d200 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 439 | 0x63d200 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 440 | 0x63d200 | (ram, 0x9862fc, 2) = phi((ram, 0x9862fc, 2), (ram, 0x9862fc, 2)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (ram, 0x9862fc, 2) | inferred |
| 441 | 0x63d204 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 442 | 0x63d204 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x20c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x20c, 4) | inferred |
| 443 | 0x63d204 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x20c, 4) | inferred |
| 444 | 0x63d204 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x20c, 4) | inferred |
| 445 | 0x63d204 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x20c, 4) | inferred |
| 446 | 0x63d204 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x20c, 4) | inferred |
| 447 | 0x63d204 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x20c, 4) | inferred |
| 448 | 0x63d204 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x20c, 4) | inferred |
| 449 | 0x63d204 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x20c, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x20c, 4) | inferred |
| 450 | 0x63d204 | (ram, 0x9862fc, 2) = indirect((ram, 0x9862fc, 2), (const, 0x20c, 4)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (const, 0x20c, 4) | inferred |
| 451 | 0x63d208 | (unique, 0x1000018a, 1) = copy((const, 0x1, 1)) | (unique, 0x1000018a, 1) | (const, 0x1, 1) | inferred |
| 452 | 0x63d20c | branch((ram, 0x63d240, 1)) |  | (ram, 0x63d240, 1) | inferred |
| 453 | 0x63d210 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 454 | 0x63d210 | (unique, 0x1000043b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 455 | 0x63d210 | (unique, 0x10000703, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x0, 8)) | (unique, 0x10000703, 8) | (unique, 0x1000043b, 8), (const, 0x0, 8) | inferred |
| 456 | 0x63d210 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000703, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000703, 8), (const, 0x28, 8) | inferred |
| 457 | 0x63d214 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x9, 4) | inferred |
| 458 | 0x63d214 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 459 | 0x63d214 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 460 | 0x63d214 | if ((unique, 0x30c00, 1)) goto (ram, 0x63d234, 1) |  | (ram, 0x63d234, 1), (unique, 0x30c00, 1) | inferred |
| 461 | 0x63d214 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 462 | 0x63d218 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000914, 8) | exact |
| 463 | 0x63d218 | (unique, 0x1000044b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000044b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 464 | 0x63d218 | (unique, 0x10000713, 8) = ptrsub((unique, 0x1000044b, 8), (const, 0x0, 8)) | (unique, 0x10000713, 8) | (unique, 0x1000044b, 8), (const, 0x0, 8) | inferred |
| 465 | 0x63d218 | (unique, 0x10000874, 8) = ptrsub((unique, 0x10000713, 8), (const, 0x0, 8)) | (unique, 0x10000874, 8) | (unique, 0x10000713, 8), (const, 0x0, 8) | inferred |
| 466 | 0x63d218 | (unique, 0x10000914, 8) = ptrsub((unique, 0x10000874, 8), (const, 0x0, 8)) | (unique, 0x10000914, 8) | (unique, 0x10000874, 8), (const, 0x0, 8) | inferred |
| 467 | 0x63d220 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 468 | 0x63d220 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 469 | 0x63d224 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 470 | 0x63d224 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x3d3, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x3d3, 4) | inferred |
| 471 | 0x63d224 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x3d3, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x3d3, 4) | inferred |
| 472 | 0x63d224 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x3d3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x3d3, 4) | inferred |
| 473 | 0x63d224 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x3d3, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x3d3, 4) | inferred |
| 474 | 0x63d224 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x3d3, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x3d3, 4) | inferred |
| 475 | 0x63d224 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x3d3, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x3d3, 4) | inferred |
| 476 | 0x63d224 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x3d3, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x3d3, 4) | inferred |
| 477 | 0x63d224 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x3d3, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3d3, 4) | inferred |
| 478 | 0x63d224 | (ram, 0x9862fc, 2) = indirect((ram, 0x9862fc, 2), (const, 0x3d3, 4)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (const, 0x3d3, 4) | inferred |
| 479 | 0x63d228 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 480 | 0x63d228 | (unique, 0x10000453, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 481 | 0x63d228 | (unique, 0x1000071b, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x0, 8)) | (unique, 0x1000071b, 8) | (unique, 0x10000453, 8), (const, 0x0, 8) | inferred |
| 482 | 0x63d228 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000071b, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000071b, 8), (const, 0x28, 8) | inferred |
| 483 | 0x63d22c | (unique, 0x10000188, 1) = copy((const, 0x1, 1)) | (unique, 0x10000188, 1) | (const, 0x1, 1) | inferred |
| 484 | 0x63d230 | branch((ram, 0x63d238, 1)) |  | (ram, 0x63d238, 1) | inferred |
| 485 | 0x63d234 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 486 | 0x63d234 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 487 | 0x63d234 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 488 | 0x63d234 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 489 | 0x63d234 | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 490 | 0x63d234 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 491 | 0x63d234 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 492 | 0x63d234 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 493 | 0x63d234 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 494 | 0x63d234 | (unique, 0x10000189, 1) = copy((const, 0x0, 1)) | (unique, 0x10000189, 1) | (const, 0x0, 1) | inferred |
| 495 | 0x63d234 | (ram, 0x9862fc, 2) = phi((ram, 0x9862fc, 2), (ram, 0x9862fc, 2)) | (ram, 0x9862fc, 2) | (ram, 0x9862fc, 2), (ram, 0x9862fc, 2) | inferred |
| 496 | 0x63d238 | (register, 0x4048, 8) = int_or((unique, 0x10000ae1, 8), (const, 0x200, 8)) | (register, 0x4048, 8) | (unique, 0x10000ae1, 8), (const, 0x200, 8) | inferred |
| 497 | 0x63d238 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 498 | 0x63d238 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 499 | 0x63d238 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -92 | local_5c | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 80 | **Edges:** 108

```mermaid
flowchart TD
    BB0["Block 0\n0x63cf40\n0x63cf78"]
    BB1["Block 1\n0x63d3fc\n0x63d414"]
    BB2["Block 2\n0x63cf7c\n0x63cf7c"]
    BB3["Block 3\n0x63cf80\n0x63cf84"]
    BB4["Block 4\n0x63cf88\n0x63cf9c"]
    BB5["Block 5\n0x63cf9c\n0x63cf9c"]
    BB6["Block 6\n0x63cfa0\n0x63cfb4"]
    BB7["Block 7\n0x63d3fc\n0x63d414"]
    BB8["Block 8\n0x63cfb8\n0x63cfd4"]
    BB9["Block 9\n0x63cfd4\n0x63cfd4"]
    BB10["Block 10\n0x63cfd8\n0x63cfdc"]
    BB11["Block 11\n0x63d3fc\n0x63d414"]
    BB12["Block 12\n0x63cfe0\n0x63cfe4"]
    BB13["Block 13\n0x63cfe8\n0x63cff4"]
    BB14["Block 14\n0x63cff8\n0x63d008"]
    BB15["Block 15\n0x63d3fc\n0x63d414"]
    BB16["Block 16\n0x63d00c\n0x63d020"]
    BB17["Block 17\n0x63d04c\n0x63d04c"]
    BB18["Block 18\n0x63d024\n0x63d024"]
    BB19["Block 19\n0x63d3fc\n0x63d414"]
    BB20["Block 20\n0x63d028\n0x63d034"]
    BB21["Block 21\n0x63d0f8\n0x63d100"]
    BB22["Block 22\n0x63d3fc\n0x63d414"]
    BB23["Block 23\n0x63d038\n0x63d03c"]
    BB24["Block 24\n0x63d3fc\n0x63d414"]
    BB25["Block 25\n0x63d040\n0x63d044"]
    BB26["Block 26\n0x63d104\n0x63d104"]
    BB27["Block 27\n0x63d3fc\n0x63d414"]
    BB28["Block 28\n0x63d108\n0x63d110"]
    BB29["Block 29\n0x63d3fc\n0x63d414"]
    BB30["Block 30\n0x63d050\n0x63d058"]
    BB31["Block 31\n0x63d3fc\n0x63d414"]
    BB32["Block 32\n0x63d05c\n0x63d078"]
    BB33["Block 33\n0x63d07c\n0x63d084"]
    BB34["Block 34\n0x63d088\n0x63d098"]
    BB35["Block 35\n0x63d118\n0x63d11c"]
    BB36["Block 36\n0x63d210\n0x63d214"]
    BB37["Block 37\n0x63d218\n0x63d230"]
    BB38["Block 38\n0x63d120\n0x63d124"]
    BB39["Block 39\n0x63d128\n0x63d12c"]
    BB40["Block 40\n0x63d09c\n0x63d0a0"]
    BB41["Block 41\n0x63d138\n0x63d13c"]
    BB42["Block 42\n0x63d140\n0x63d154"]
    BB43["Block 43\n0x63d234\n0x63d234"]
    BB44["Block 44\n0x63d238\n0x63d23c"]
    BB45["Block 45\n0x63d158\n0x63d168"]
    BB46["Block 46\n0x63d16c\n0x63d174"]
    BB47["Block 47\n0x63d178\n0x63d19c"]
    BB48["Block 48\n0x63d0a4\n0x63d0a8"]
    BB49["Block 49\n0x63d0ac\n0x63d0b0"]
    BB50["Block 50\n0x63d0b4\n0x63d1c0"]
    BB51["Block 51\n0x63d1c4\n0x63d1cc"]
    BB52["Block 52\n0x63d1d0\n0x63d1fc"]
    BB53["Block 53\n0x63d200\n0x63d20c"]
    BB54["Block 54\n0x63d240\n0x63d24c"]
    BB55["Block 55\n0x63d250\n0x63d250"]
    BB56["Block 56\n0x63d254\n0x63d254"]
    BB57["Block 57\n0x63d258\n0x63d260"]
    BB58["Block 58\n0x63d264\n0x63d268"]
    BB59["Block 59\n0x63d26c\n0x63d414"]
    BB60["Block 60\n0x63d290\n0x63d2a0"]
    BB61["Block 61\n0x63d130\n0x63d134"]
    BB62["Block 62\n0x63d2a4\n0x63d2ac"]
    BB63["Block 63\n0x63d3fc\n0x63d414"]
    BB64["Block 64\n0x63d2b0\n0x63d2b4"]
    BB65["Block 65\n0x63d2b8\n0x63d2b8"]
    BB66["Block 66\n0x63d2d4\n0x63d2f4"]
    BB67["Block 67\n0x63d3fc\n0x63d414"]
    BB68["Block 68\n0x63d2bc\n0x63d2cc"]
    BB69["Block 69\n0x63d3fc\n0x63d414"]
    BB70["Block 70\n0x63d300\n0x63d310"]
    BB71["Block 71\n0x63d35c\n0x63d3a4"]
    BB72["Block 72\n0x63d3a4\n0x63d3a4"]
    BB73["Block 73\n0x63d3a4\n0x63d3f0"]
    BB74["Block 74\n0x63d314\n0x63d314"]
    BB75["Block 75\n0x63d3fc\n0x63d414"]
    BB76["Block 76\n0x63d318\n0x63d354"]
    BB77["Block 77\n0x63d3f0\n0x63d3f0"]
    BB78["Block 78\n0x63d3f4\n0x63d3f8"]
    BB79["Block 79\n0x63d3fc\n0x63d414"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB79
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB79
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB79
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB79
    BB16 -->|"branch false"| BB17
    BB16 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB32
    BB17 -->|"branch true"| BB30
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB79
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB23
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB79
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB79
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB79
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB79
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB79
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB61
    BB34 -->|"branch false"| BB40
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB43
    BB37 -->|"fallthrough"| BB44
    BB38 -->|"branch false"| BB54
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB45
    BB40 -->|"branch false"| BB48
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB45
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB54
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB53
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB54
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB62
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB60
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB60 -->|"fallthrough"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB79
    BB64 -->|"branch false"| BB70
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB68
    BB66 -->|"branch false"| BB70
    BB66 -->|"branch true"| BB79
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB79
    BB70 -->|"branch false"| BB74
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB77
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB79
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63cf40 | 0x63cf78 | 0 | 2 |
| 1 | 0x63d3fc | 0x63d414 | 1 | 0 |
| 2 | 0x63cf7c | 0x63cf7c | 1 | 2 |
| 3 | 0x63cf80 | 0x63cf84 | 1 | 2 |
| 4 | 0x63cf88 | 0x63cf9c | 1 | 2 |
| 5 | 0x63cf9c | 0x63cf9c | 1 | 1 |
| 6 | 0x63cfa0 | 0x63cfb4 | 4 | 2 |
| 7 | 0x63d3fc | 0x63d414 | 1 | 0 |
| 8 | 0x63cfb8 | 0x63cfd4 | 1 | 2 |
| 9 | 0x63cfd4 | 0x63cfd4 | 1 | 1 |
| 10 | 0x63cfd8 | 0x63cfdc | 2 | 2 |
| 11 | 0x63d3fc | 0x63d414 | 1 | 0 |
| 12 | 0x63cfe0 | 0x63cfe4 | 1 | 2 |
| 13 | 0x63cfe8 | 0x63cff4 | 1 | 2 |
| 14 | 0x63cff8 | 0x63d008 | 1 | 2 |
| 15 | 0x63d3fc | 0x63d414 | 1 | 0 |
| 16 | 0x63d00c | 0x63d020 | 3 | 2 |
| 17 | 0x63d04c | 0x63d04c | 1 | 2 |
| 18 | 0x63d024 | 0x63d024 | 1 | 2 |
| 19 | 0x63d3fc | 0x63d414 | 1 | 0 |
| 20 | 0x63d028 | 0x63d034 | 1 | 2 |
| 21 | 0x63d0f8 | 0x63d100 | 1 | 2 |
| 22 | 0x63d3fc | 0x63d414 | 1 | 0 |
| 23 | 0x63d038 | 0x63d03c | 1 | 2 |
| 24 | 0x63d3fc | 0x63d414 | 1 | 0 |
| 25 | 0x63d040 | 0x63d044 | 1 | 1 |
| 26 | 0x63d104 | 0x63d104 | 2 | 2 |
| 27 | 0x63d3fc | 0x63d414 | 1 | 0 |
| 28 | 0x63d108 | 0x63d110 | 1 | 2 |
| 29 | 0x63d3fc | 0x63d414 | 1 | 0 |
| 30 | 0x63d050 | 0x63d058 | 2 | 2 |
| 31 | 0x63d3fc | 0x63d414 | 1 | 0 |
| 32 | 0x63d05c | 0x63d078 | 2 | 2 |
| 33 | 0x63d07c | 0x63d084 | 1 | 2 |
| 34 | 0x63d088 | 0x63d098 | 2 | 2 |
| 35 | 0x63d118 | 0x63d11c | 1 | 2 |
| 36 | 0x63d210 | 0x63d214 | 1 | 2 |
| 37 | 0x63d218 | 0x63d230 | 1 | 1 |
| 38 | 0x63d120 | 0x63d124 | 1 | 2 |
| 39 | 0x63d128 | 0x63d12c | 1 | 1 |
| 40 | 0x63d09c | 0x63d0a0 | 1 | 2 |
| 41 | 0x63d138 | 0x63d13c | 1 | 2 |
| 42 | 0x63d140 | 0x63d154 | 1 | 1 |
| 43 | 0x63d234 | 0x63d234 | 2 | 1 |
| 44 | 0x63d238 | 0x63d23c | 2 | 1 |
| 45 | 0x63d158 | 0x63d168 | 2 | 2 |
| 46 | 0x63d16c | 0x63d174 | 1 | 1 |
| 47 | 0x63d178 | 0x63d19c | 2 | 1 |
| 48 | 0x63d0a4 | 0x63d0a8 | 1 | 2 |
| 49 | 0x63d0ac | 0x63d0b0 | 1 | 2 |
| 50 | 0x63d0b4 | 0x63d1c0 | 2 | 2 |
| 51 | 0x63d1c4 | 0x63d1cc | 1 | 1 |
| 52 | 0x63d1d0 | 0x63d1fc | 2 | 1 |
| 53 | 0x63d200 | 0x63d20c | 2 | 1 |
| 54 | 0x63d240 | 0x63d24c | 4 | 2 |
| 55 | 0x63d250 | 0x63d250 | 1 | 1 |
| 56 | 0x63d254 | 0x63d254 | 2 | 2 |
| 57 | 0x63d258 | 0x63d260 | 1 | 2 |
| 58 | 0x63d264 | 0x63d268 | 1 | 2 |
| 59 | 0x63d26c | 0x63d414 | 1 | 0 |
| 60 | 0x63d290 | 0x63d2a0 | 2 | 1 |
| 61 | 0x63d130 | 0x63d134 | 1 | 1 |
| 62 | 0x63d2a4 | 0x63d2ac | 3 | 2 |
| 63 | 0x63d3fc | 0x63d414 | 1 | 0 |
| 64 | 0x63d2b0 | 0x63d2b4 | 1 | 2 |
| 65 | 0x63d2b8 | 0x63d2b8 | 1 | 2 |
| 66 | 0x63d2d4 | 0x63d2f4 | 1 | 2 |
| 67 | 0x63d3fc | 0x63d414 | 1 | 0 |
| 68 | 0x63d2bc | 0x63d2cc | 1 | 2 |
| 69 | 0x63d3fc | 0x63d414 | 1 | 0 |
| 70 | 0x63d300 | 0x63d310 | 3 | 2 |
| 71 | 0x63d35c | 0x63d3a4 | 1 | 2 |
| 72 | 0x63d3a4 | 0x63d3a4 | 1 | 1 |
| 73 | 0x63d3a4 | 0x63d3f0 | 2 | 1 |
| 74 | 0x63d314 | 0x63d314 | 1 | 2 |
| 75 | 0x63d3fc | 0x63d414 | 1 | 0 |
| 76 | 0x63d318 | 0x63d354 | 1 | 1 |
| 77 | 0x63d3f0 | 0x63d3f0 | 2 | 2 |
| 78 | 0x63d3f4 | 0x63d3f8 | 1 | 1 |
| 79 | 0x63d3fc | 0x63d414 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 68 | **Edges:** 112

```mermaid
flowchart TD
    BB0["Block 0\n0x63cf40\n0x63cf7b"]
    BB1["Block 1\n0x63cf7c\n0x63cf7f"]
    BB2["Block 2\n0x63cf80\n0x63cf87"]
    BB3["Block 3\n0x63cf88\n0x63cf9f"]
    BB4["Block 4\n0x63cfa0\n0x63cfb7"]
    BB5["Block 5\n0x63cfb8\n0x63cfdf"]
    BB6["Block 6\n0x63cfe0\n0x63cfe7"]
    BB7["Block 7\n0x63cfe8\n0x63cff7"]
    BB8["Block 8\n0x63cff8\n0x63d00b"]
    BB9["Block 9\n0x63d00c\n0x63d023"]
    BB10["Block 10\n0x63d024\n0x63d027"]
    BB11["Block 11\n0x63d028\n0x63d037"]
    BB12["Block 12\n0x63d038\n0x63d03f"]
    BB13["Block 13\n0x63d040\n0x63d047"]
    BB14["Block 14\n0x63d048\n0x63d04b"]
    BB15["Block 15\n0x63d04c\n0x63d04f"]
    BB16["Block 16\n0x63d050\n0x63d05b"]
    BB17["Block 17\n0x63d05c\n0x63d07b"]
    BB18["Block 18\n0x63d07c\n0x63d087"]
    BB19["Block 19\n0x63d088\n0x63d09b"]
    BB20["Block 20\n0x63d09c\n0x63d0a3"]
    BB21["Block 21\n0x63d0a4\n0x63d0ab"]
    BB22["Block 22\n0x63d0ac\n0x63d0b3"]
    BB23["Block 23\n0x63d0b4\n0x63d0eb"]
    BB24["Block 24\n0x63d0ec\n0x63d0f7"]
    BB25["Block 25\n0x63d0f8\n0x63d103"]
    BB26["Block 26\n0x63d104\n0x63d107"]
    BB27["Block 27\n0x63d108\n0x63d113"]
    BB28["Block 28\n0x63d114\n0x63d117"]
    BB29["Block 29\n0x63d118\n0x63d11f"]
    BB30["Block 30\n0x63d120\n0x63d127"]
    BB31["Block 31\n0x63d128\n0x63d12f"]
    BB32["Block 32\n0x63d130\n0x63d137"]
    BB33["Block 33\n0x63d138\n0x63d13f"]
    BB34["Block 34\n0x63d140\n0x63d157"]
    BB35["Block 35\n0x63d158\n0x63d16b"]
    BB36["Block 36\n0x63d16c\n0x63d177"]
    BB37["Block 37\n0x63d178\n0x63d19f"]
    BB38["Block 38\n0x63d1a0\n0x63d1a7"]
    BB39["Block 39\n0x63d1a8\n0x63d1c3"]
    BB40["Block 40\n0x63d1c4\n0x63d1cf"]
    BB41["Block 41\n0x63d1d0\n0x63d1ff"]
    BB42["Block 42\n0x63d200\n0x63d20f"]
    BB43["Block 43\n0x63d210\n0x63d217"]
    BB44["Block 44\n0x63d218\n0x63d233"]
    BB45["Block 45\n0x63d234\n0x63d237"]
    BB46["Block 46\n0x63d238\n0x63d23f"]
    BB47["Block 47\n0x63d240\n0x63d24f"]
    BB48["Block 48\n0x63d250\n0x63d253"]
    BB49["Block 49\n0x63d254\n0x63d257"]
    BB50["Block 50\n0x63d258\n0x63d263"]
    BB51["Block 51\n0x63d264\n0x63d26b"]
    BB52["Block 52\n0x63d26c\n0x63d28f"]
    BB53["Block 53\n0x63d290\n0x63d2a3"]
    BB54["Block 54\n0x63d2a4\n0x63d2af"]
    BB55["Block 55\n0x63d2b0\n0x63d2b7"]
    BB56["Block 56\n0x63d2b8\n0x63d2bb"]
    BB57["Block 57\n0x63d2bc\n0x63d2cf"]
    BB58["Block 58\n0x63d2d0\n0x63d2d3"]
    BB59["Block 59\n0x63d2d4\n0x63d2f7"]
    BB60["Block 60\n0x63d2f8\n0x63d2ff"]
    BB61["Block 61\n0x63d300\n0x63d313"]
    BB62["Block 62\n0x63d314\n0x63d317"]
    BB63["Block 63\n0x63d318\n0x63d357"]
    BB64["Block 64\n0x63d358\n0x63d35b"]
    BB65["Block 65\n0x63d35c\n0x63d3f3"]
    BB66["Block 66\n0x63d3f4\n0x63d3fb"]
    BB67["Block 67\n0x63d3fc\n0x63d417"]
    BB0 -->|"CONDITIONAL JUMP"| BB67
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB67
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB67
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB67
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB67
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB25
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB67
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB27
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB67
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB67
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB32
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB29
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB33
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB47
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB38
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB39
    BB25 -->|"CONDITIONAL JUMP"| BB67
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB67
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB16
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB67
    BB29 -->|"CONDITIONAL JUMP"| BB43
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB47
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB35
    BB32 -->|"UNCONDITIONAL JUMP"| BB54
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB45
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB42
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB47
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB46
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB54
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB67
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB67
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB61
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB61
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB67
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB67
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB65
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB67
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB67
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63cf40 | 0x63cf7b | 15 |
| 1 | 0x63cf7c | 0x63cf7f | 1 |
| 2 | 0x63cf80 | 0x63cf87 | 2 |
| 3 | 0x63cf88 | 0x63cf9f | 6 |
| 4 | 0x63cfa0 | 0x63cfb7 | 6 |
| 5 | 0x63cfb8 | 0x63cfdf | 10 |
| 6 | 0x63cfe0 | 0x63cfe7 | 2 |
| 7 | 0x63cfe8 | 0x63cff7 | 4 |
| 8 | 0x63cff8 | 0x63d00b | 5 |
| 9 | 0x63d00c | 0x63d023 | 6 |
| 10 | 0x63d024 | 0x63d027 | 1 |
| 11 | 0x63d028 | 0x63d037 | 4 |
| 12 | 0x63d038 | 0x63d03f | 2 |
| 13 | 0x63d040 | 0x63d047 | 2 |
| 14 | 0x63d048 | 0x63d04b | 1 |
| 15 | 0x63d04c | 0x63d04f | 1 |
| 16 | 0x63d050 | 0x63d05b | 3 |
| 17 | 0x63d05c | 0x63d07b | 8 |
| 18 | 0x63d07c | 0x63d087 | 3 |
| 19 | 0x63d088 | 0x63d09b | 5 |
| 20 | 0x63d09c | 0x63d0a3 | 2 |
| 21 | 0x63d0a4 | 0x63d0ab | 2 |
| 22 | 0x63d0ac | 0x63d0b3 | 2 |
| 23 | 0x63d0b4 | 0x63d0eb | 14 |
| 24 | 0x63d0ec | 0x63d0f7 | 3 |
| 25 | 0x63d0f8 | 0x63d103 | 3 |
| 26 | 0x63d104 | 0x63d107 | 1 |
| 27 | 0x63d108 | 0x63d113 | 3 |
| 28 | 0x63d114 | 0x63d117 | 1 |
| 29 | 0x63d118 | 0x63d11f | 2 |
| 30 | 0x63d120 | 0x63d127 | 2 |
| 31 | 0x63d128 | 0x63d12f | 2 |
| 32 | 0x63d130 | 0x63d137 | 2 |
| 33 | 0x63d138 | 0x63d13f | 2 |
| 34 | 0x63d140 | 0x63d157 | 6 |
| 35 | 0x63d158 | 0x63d16b | 5 |
| 36 | 0x63d16c | 0x63d177 | 3 |
| 37 | 0x63d178 | 0x63d19f | 10 |
| 38 | 0x63d1a0 | 0x63d1a7 | 2 |
| 39 | 0x63d1a8 | 0x63d1c3 | 7 |
| 40 | 0x63d1c4 | 0x63d1cf | 3 |
| 41 | 0x63d1d0 | 0x63d1ff | 12 |
| 42 | 0x63d200 | 0x63d20f | 4 |
| 43 | 0x63d210 | 0x63d217 | 2 |
| 44 | 0x63d218 | 0x63d233 | 7 |
| 45 | 0x63d234 | 0x63d237 | 1 |
| 46 | 0x63d238 | 0x63d23f | 2 |
| 47 | 0x63d240 | 0x63d24f | 4 |
| 48 | 0x63d250 | 0x63d253 | 1 |
| 49 | 0x63d254 | 0x63d257 | 1 |
| 50 | 0x63d258 | 0x63d263 | 3 |
| 51 | 0x63d264 | 0x63d26b | 2 |
| 52 | 0x63d26c | 0x63d28f | 9 |
| 53 | 0x63d290 | 0x63d2a3 | 5 |
| 54 | 0x63d2a4 | 0x63d2af | 3 |
| 55 | 0x63d2b0 | 0x63d2b7 | 2 |
| 56 | 0x63d2b8 | 0x63d2bb | 1 |
| 57 | 0x63d2bc | 0x63d2cf | 5 |
| 58 | 0x63d2d0 | 0x63d2d3 | 1 |
| 59 | 0x63d2d4 | 0x63d2f7 | 9 |
| 60 | 0x63d2f8 | 0x63d2ff | 2 |
| 61 | 0x63d300 | 0x63d313 | 5 |
| 62 | 0x63d314 | 0x63d317 | 1 |
| 63 | 0x63d318 | 0x63d357 | 16 |
| 64 | 0x63d358 | 0x63d35b | 1 |
| 65 | 0x63d35c | 0x63d3f3 | 38 |
| 66 | 0x63d3f4 | 0x63d3fb | 2 |
| 67 | 0x63d3fc | 0x63d417 | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 16 |
| 16 | 17 |
| 16 | 18 |
| 18 | 20 |
| 20 | 21 |
| 20 | 23 |
| 23 | 25 |
| 20 | 26 |
| 26 | 28 |
| 16 | 30 |
| 16 | 32 |
| 32 | 33 |
| 32 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 35 | 38 |
| 38 | 39 |
| 34 | 40 |
| 40 | 41 |
| 41 | 42 |
| 34 | 43 |
| 34 | 44 |
| 34 | 45 |
| 45 | 46 |
| 45 | 47 |
| 40 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 50 | 52 |
| 34 | 53 |
| 34 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 57 | 58 |
| 58 | 59 |
| 57 | 60 |
| 33 | 61 |
| 32 | 62 |
| 62 | 64 |
| 64 | 65 |
| 65 | 66 |
| 65 | 68 |
| 64 | 70 |
| 70 | 71 |
| 70 | 74 |
| 74 | 76 |
| 77 | 78 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | WeaponUsed | eWeaponType |
| parameter | this | CObject * |
| parameter | colPos | CVector * |
| parameter | fImpulse | float |
| parameter | pEntityResponsible | CEntity * |
| parameter | colNormal | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31a810, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000b25, 8) |
| global_write | addr: (unique, 0x1000097e, 8) |
| global_write | addr: (unique, 0x1000099e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100009be, 8) |
| global_write | addr: (unique, 0x100009de, 8) |
| call_arg | callee: (ram, 0x32c770, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000b71, 8) |
| global_write | addr: (unique, 0x100009fe, 8) |
| global_write | addr: (unique, 0x10000a1e, 8) |
| global_write | addr: (unique, 0x10000a3e, 8) |
| global_write | addr: (unique, 0x10000a5e, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ObjectDamage["ObjectDamage"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ObjectDamage
    Explode_caller["Explode"]
    Explode_caller --> ObjectDamage
    ObjectDamage_caller["ObjectDamage"]
    ObjectDamage_caller --> ObjectDamage
    CanPhysicalBeDamaged_callee["CanPhysicalBeDamaged"]
    ObjectDamage -->|"call"| CanPhysicalBeDamaged_callee
    FindPlayerPed_callee["FindPlayerPed"]
    ObjectDamage -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ObjectDamage -->|"call"| FindPlayerVehicle_callee
    None_callee[""]
    ObjectDamage --->|"indirect"| None_callee
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    ObjectDamage -->|"call"| RemoveFromMovingList_callee
    Add_callee["Add"]
    ObjectDamage -->|"call"| Add_callee
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    ObjectDamage -->|"call"| RemoveFromMovingList_callee
    None_callee[""]
    ObjectDamage --->|"indirect"| None_callee
    None_callee[""]
    ObjectDamage --->|"indirect"| None_callee
    Explode_callee["Explode"]
    ObjectDamage -->|"call"| Explode_callee
    ReportObjectDestruction_callee["ReportObjectDestruction"]
    ObjectDamage -->|"call"| ReportObjectDestruction_callee
    ReportObjectDestruction_callee["ReportObjectDestruction"]
    ObjectDamage -->|"call"| ReportObjectDestruction_callee
    CreateMatFromVec_callee["CreateMatFromVec"]
    ObjectDamage -->|"call"| CreateMatFromVec_callee
    CreateFxSystem_callee["CreateFxSystem"]
    ObjectDamage -->|"call"| CreateFxSystem_callee
    CMatrix_callee["CMatrix"]
    ObjectDamage -->|"call"| CMatrix_callee
    Multiply3x3_callee["Multiply3x3"]
    ObjectDamage -->|"call"| Multiply3x3_callee
    CreateFxSystem_callee["CreateFxSystem"]
    ObjectDamage -->|"call"| CreateFxSystem_callee
    _CMatrix_callee["~CMatrix"]
    ObjectDamage -->|"call"| _CMatrix_callee
    PlayAndKill_callee["PlayAndKill"]
    ObjectDamage -->|"call"| PlayAndKill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CObject` | `0x63c790` |
| `Explode` | `CObject` | `0x63ea24` |
| `ObjectDamage` | `CObject` | `0x32fd70` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanPhysicalBeDamaged` | `CPhysical` | `0x31a810` | `0x63cfac` | No | Yes | CanPhysicalBeDamaged |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x63cfec` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x63d000` | No | Yes | FindPlayerVehicle |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63d14c` | Yes | No |  |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x63d170` | No | Yes | RemoveFromMovingList |
| `Add` | `BreakManager_c` | `0x32c770` | `0x63d1a8` | No | Yes | Add |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x63d1c8` | No | Yes | RemoveFromMovingList |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63d204` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63d224` | Yes | No |  |
| `Explode` | `CObject` | `0x63ea24` | `0x63d278` | No | No |  |
| `ReportObjectDestruction` | `CAudioEngine` | `0x31cc90` | `0x63d288` | No | Yes | ReportObjectDestruction |
| `ReportObjectDestruction` | `CAudioEngine` | `0x31cc90` | `0x63d29c` | No | Yes | ReportObjectDestruction |
| `CreateMatFromVec` | `Fx_c` | `0x32d9a0` | `0x63d32c` | No | Yes | CreateMatFromVec |
| `CreateFxSystem` | `FxManager_c` | `0x31ac80` | `0x63d34c` | No | Yes | CreateFxSystem |
| `CMatrix` | `CMatrix` | `0x320cc0` | `0x63d364` | No | Yes | CMatrix |
| `Multiply3x3` | `—` | `0x31b400` | `0x63d384` | No | Yes | Multiply3x3 |
| `CreateFxSystem` | `FxManager_c` | `0x328ff0` | `0x63d3e0` | No | Yes | CreateFxSystem |
| `~CMatrix` | `CMatrix` | `0x320820` | `0x63d3ec` | No | Yes | ~CMatrix |
| `PlayAndKill` | `FxSystem_c` | `0x3263d0` | `0x63d3f8` | No | Yes | PlayAndKill |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948f68` | — | — | DATA | No | Yes |
| `0x32fd7c` | CObject::ObjectDamage | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87ad98` | — | — | INDIRECTION | No | Yes |
| `0x8da0e0` | — | — | DATA | No | Yes |
| `0x63ce64` | CObject::ProcessControl | CObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x63eaec` | CObject::Explode | CObject | UNCONDITIONAL_CALL | Yes | Yes |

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
