# Function: `BlowUpCar`

> **Qualified Name:** `CBoat::BlowUpCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x78e6dc` |
| **Signature** | `void BlowUpCar(CBoat * this, CEntity * pCulprit, Bool8 bInACutscene)` |
| **Return Type** | `void` |
| **Namespace** | `CBoat` |
| **Class** | `CBoat` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 233 |
| **Body Range** | `0x78e6dc` .. `0x78ea7f` |

## Function Metadata

**Comment:**

boat.cpp:1351
DWARF DIE: 1112d31
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void BlowUpCar(CBoat * this, CEntity * pCulprit, Bool8 bInACutscene)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x78e6dc
 * Qualified namespace: CBoat
 * Class / struct (namespace): CBoat
 * Signature: void BlowUpCar(CBoat * this, CEntity * pCulprit, Bool8 bInACutscene)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetClumpForAllAtomicsFlag @ 0x323d50 | CVisibilityPlugins
 * CALLEE: CamShake @ 0x324410 | CCamera
 * CALLEE: KillPedsInVehicle @ 0x327310 | CVehicle
 * CALLEE: ChangeLawEnforcerState @ 0x330530 | CVehicle
 * CALLEE: AddExplosion @ 0x31b380 | CExplosion
 * CALLEE: RegisterCarBlownUpByPlayer @ 0x31c040 | CDarkel
 * CALLEE: RwFrameForAllObjects @ 0x327a40 | (global)
 * CALLEE: operator_new @ 0x31d390 | CObject
 * CALLEE: CObject @ 0x322180 | CObject
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RefModelInfo @ 0x329aa0 | CObject
 * CALLEE: RwFrameGetLTM @ 0x32d6e0 | (global)
 * CALLEE: RwFrameCreate @ 0x3233b0 | (global)
 * CALLEE: RpAtomicClone @ 0x3273a0 | (global)
 * CALLEE: RpAtomicSetFrame @ 0x323750 | (global)
 * CALLEE: SetAtomicRenderCallback @ 0x32b420 | CVisibilityPlugins
 * CALLEE: AttachToRwObject @ 0x32c540 | CEntity
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: Add @ 0x32b1e0 | CWorld
 * TYPE: CObject * | CObject
 * TYPE: RwMatrix * | RwMatrix
 * TYPE: RwFrame * | RwFrame
 * TYPE: CMatrix * | CMatrix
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
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: RpClump * | RpClump
 * TYPE: RwV3d * | RwV3d
 * TYPE: CBoat * | CBoat
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CEntity * | CEntity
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
 * TYPE: RpAtomic * | RpAtomic
 * TYPE: _func_int * * | _func_int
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
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* boat.cpp:1351
   DWARF DIE: 1112d31
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void BlowUpCar(CBoat * this, CEntity * pCulprit, Bool8 bInACutscene) */

void __thiscall CBoat::BlowUpCar(CBoat *this,CEntity *pCulprit,Bool8 bInACutscene)

{
  RwV3d *pRVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CPhysicalFlags CVar4;
  RwReal RVar5;
  RpClump *pClump;
  CObject *this_00;
  RwMatrix *pRVar6;
  RwFrame *frame;
  CMatrix *pCVar7;
  CFlags CVar8;
  _func_int **pp_Var9;
  float fVar10;
  float fVar11;
  RwReal RVar12;
  CVector local_58;
  RpAtomic *local_48;
  
  if (((byte)(this->super_CVehicle).m_nVehicleFlags.field_0x2 >> 5 & 1) != 0) {
    fVar10 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
                    /* Begin: inline void SetStatus(CEntity * this, int32 nStatus) */
    CVar4 = (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags;
    pClump = (RpClump *)(this->super_CVehicle).super_CPhysical.super_CEntity.m_pRwObject;
    (this->super_CVehicle).super_CPhysical.super_CEntity.m_info =
         (CEntityInfo)((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 7 | 0x28)
    ;
    (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z = fVar10 + 0.13;
    (this->super_CVehicle).super_CPhysical.m_nPhysicalFlags =
         (CPhysicalFlags)((uint)CVar4 | 0x20000000);
    CVisibilityPlugins::SetClumpForAllAtomicsFlag(pClump,0x4000);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pCVar3 = &(this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_transform;
    (this->super_CVehicle).m_nHealth = 0.0;
    (this->super_CVehicle).DelayedExplosion = 0;
    pCVar2 = pCVar3;
    if (pCVar7 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar7->tx;
    }
    CCamera::CamShake(&TheCamera,0.4,(pCVar2->m_translate).super_RwV3d.x,
                      (pCVar2->m_translate).super_RwV3d.y,(pCVar2->m_translate).super_RwV3d.z);
    CVehicle::KillPedsInVehicle(&this->super_CVehicle);
    (this->super_CVehicle).field_0x61a = (this->super_CVehicle).field_0x61a & 0xe7;
    (this->super_CVehicle).m_nVehicleFlags =
         (CVehicleFlags)((ulong)(this->super_CVehicle).m_nVehicleFlags & 0xffffffffffffffaf);
    CVehicle::ChangeLawEnforcerState(&this->super_CVehicle,'\0');
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar7 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
    pRVar1 = (RwV3d *)pCVar3;
    if (pCVar7 != (CMatrix *)0x0) {
      pRVar1 = (RwV3d *)&pCVar7->tx;
    }
    CExplosion::AddExplosion
              ((CEntity *)this,pCulprit,EXP_TYPE_BOAT,(CVector)*pRVar1,0,'\x01',-1.0,bInACutscene);
    CDarkel::RegisterCarBlownUpByPlayer(&this->super_CVehicle,0);
    if (this->m_aBoatNodes[1] != (RwFrame *)0x0) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: RpAtomic * pCurrentAtomic@[???]
                       Unresolved local var: RpAtomic * * ppAtomicData@[???]
                       Unresolved local var: CObject * pComponent@[???]
                       Unresolved local var: RwMatrix * pMatrix@[???]
                       Unresolved local var: RwFrame * pFrame@[???]
                       Unresolved local var: CVector vecTemp@[???] */
      local_48 = (RpAtomic *)0x0;
      RwFrameForAllObjects(this->m_aBoatNodes[1],GetBoatAtomicObjectCB,&local_48);
      if (local_48 != (RpAtomic *)0x0) {
        this_00 = CObject::operator_new(0x1f8);
        CObject::CObject(this_00);
        if (this_00 != (CObject *)0x0) {
          (*(this_00->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[7])
                    (this_00,0x17b);
          CObject::RefModelInfo
                    (this_00,(int)(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex
                    );
          pRVar6 = RwFrameGetLTM(this->m_aBoatNodes[1]);
          frame = RwFrameCreate();
          local_48 = RpAtomicClone(local_48);
          RVar5 = (pRVar6->pos).x;
          RVar12 = (pRVar6->pos).y;
          *(undefined8 *)&(frame->modelling).pos.z = *(undefined8 *)&(pRVar6->pos).z;
          (frame->modelling).pos.x = RVar5;
          (frame->modelling).pos.y = RVar12;
          RVar5 = (pRVar6->at).x;
          RVar12 = (pRVar6->at).y;
          *(undefined8 *)&(frame->modelling).at.z = *(undefined8 *)&(pRVar6->at).z;
          (frame->modelling).at.x = RVar5;
          (frame->modelling).at.y = RVar12;
          RVar5 = (pRVar6->up).x;
          RVar12 = (pRVar6->up).y;
          *(undefined8 *)&(frame->modelling).up.z = *(undefined8 *)&(pRVar6->up).z;
          (frame->modelling).up.x = RVar5;
          (frame->modelling).up.y = RVar12;
          RVar5 = (pRVar6->right).x;
          RVar12 = (pRVar6->right).y;
          *(undefined8 *)&(frame->modelling).right.z = *(undefined8 *)&(pRVar6->right).z;
          (frame->modelling).right.x = RVar5;
          (frame->modelling).right.y = RVar12;
          RpAtomicSetFrame(local_48,frame);
          CVisibilityPlugins::SetAtomicRenderCallback(local_48,(RpAtomicCallBackRender)0x0);
          CEntity::AttachToRwObject((CEntity *)this_00,(RwObject *)local_48,true);
                    /* Begin: inline void SetMass(CPhysical * this, float fMass) */
          (this_00->super_CPhysical).m_fMass = 10.0;
          (this_00->super_CPhysical).m_fTurnMass = 25.0;
                    /* Begin: inline void SetAirResistance(CPhysical * this, float fAirResistance)
                        */
          CVar8 = (this_00->super_CPhysical).super_CEntity.m_nFlags;
          (this_00->super_CPhysical).m_fAirResistance = 0.99;
          (this_00->super_CPhysical).m_fElasticity = 0.1;
                    /* Begin: inline void SetBuoyancyConstant(CPhysical * this, float
                       fBuoyancyConstant) */
          (this_00->super_CPhysical).m_fBuoyancyConstant = 0.10666668;
          (this_00->super_CPhysical).super_CEntity.m_nFlags = (CFlags)((ulong)CVar8 | 0x80000);
          CObject::nNoTempObjects = CObject::nNoTempObjects + 1;
          pp_Var9 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
          this_00->ObjectCreatedBy = '\x03';
          (*pp_Var9[5])(this_00,0);
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          this_00->m_nObjectFlags = (CObjectFlags)((uint)this_00->m_nObjectFlags & 0xfffffffe);
          this_00->m_nEndOfLifeTime = CTimer::m_snTimeInMilliseconds + 20000;
          RVar12 = 0.3;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          (this_00->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z =
               (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.z;
          RVar5 = (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.y;
          (this_00->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x =
               (this->super_CVehicle).super_CPhysical.m_vecMoveSpeed.super_RwV3d.x;
          (this_00->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = RVar5;
          pCVar7 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          if (((this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat)->zz <=
              0.0) {
            RVar12 = 0.0;
          }
          (this_00->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = RVar12;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
          fVar10 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.y;
          fVar11 = (this->super_CVehicle).super_CPhysical.m_vecTurnSpeed.super_RwV3d.z;
          (this_00->super_CPhysical).m_vecTurnSpeed.super_RwV3d.x = 0.5;
          (this_00->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = fVar10 + fVar10;
          (this_00->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = fVar11 + fVar11;
          pCVar2 = &(this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar7 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar7->tx;
          }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar7 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          if (pCVar7 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar7->tx;
          }
          local_58.super_RwV3d.x =
               (pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
          local_58.super_RwV3d.y =
               (pCVar2->m_translate).super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y;
          local_58.super_RwV3d.z =
               (pCVar2->m_translate).super_RwV3d.z - (pCVar3->m_translate).super_RwV3d.z;
          CVector::Normalise(&local_58);
          pCVar7 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
          if (0.0 < pCVar7->zz) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
            local_58.super_RwV3d.x = pCVar7->xz + local_58.super_RwV3d.x;
            local_58.super_RwV3d.y = pCVar7->yz + local_58.super_RwV3d.y;
            local_58.super_RwV3d.z = pCVar7->zz + local_58.super_RwV3d.z;
          }
          pCVar7 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline void Translate(CMatrix * this, CVector * v)
                       Begin: inline void Translate(CMatrix * this, float tx, float ty, float tz) */
          pCVar7->tx = local_58.super_RwV3d.x + pCVar7->tx;
          pCVar7->ty = local_58.super_RwV3d.y + pCVar7->ty;
          pCVar7->tz = local_58.super_RwV3d.z + pCVar7->tz;
          CWorld::Add((CEntity *)this_00);
          local_48 = (RpAtomic *)0x0;
          RwFrameForAllObjects(this->m_aBoatNodes[1],GetBoatAtomicObjectCB,&local_48);
          if (local_48 != (RpAtomic *)0x0) {
            (local_48->object).object.flags = '\0';
          }
        }
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x78e6f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x78e6f8` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x78e6f8` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x10000192, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x78e6f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a2, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x78e704` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000152, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 5 | `0x78e704` | **CBRANCH** | `` | `(ram, 0x78ea68, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 6 | `0x78e704` | **INT_RIGHT** | `(unique, 0x10000151, 1)` | `(unique, 0x10000fcb, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 7 | `0x78e704` | **INT_AND** | `(unique, 0x10000152, 1)` | `(unique, 0x10000151, 1), (const, 0x1, 1)` | Bitwise AND |
| 8 | `0x78e704` | **CAST** | `(unique, 0x10000fcb, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x78e70c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 10 | `0x78e70c` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x78e70c` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x78e70c` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100001ca, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x78e70c` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(unique, 0x100001da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x78e70c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001ea, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x78e710` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x78e710` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x78e710` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0x10000202, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x78e710` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(unique, 0x10000212, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x78e710` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000222, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x78e714` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x78e714` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x78e714` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x78e714` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000024a, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x78e71c` | **LOAD** | `(unique, 0x10000fcc, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x78e71c` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x78e71c` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x78e71c` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x78e71c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000282, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x78e71c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000fcc, 8)` | Type cast without changing bit representation |
| 30 | `0x78e724` | **INT_AND** | `(unique, 0x1000015c, 1)` | `(unique, 0x10000fd4, 1), (const, 0x7, 1)` | Bitwise AND |
| 31 | `0x78e724` | **INT_OR** | `(unique, 0x74700, 1)` | `(unique, 0x1000015c, 1), (const, 0x28, 1)` | Bitwise OR |
| 32 | `0x78e724` | **CAST** | `(unique, 0x10000fd4, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 33 | `0x78e728` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x10000fd5, 4), (const, 0x20000000, 4)` | Bitwise OR |
| 34 | `0x78e728` | **CAST** | `(unique, 0x10000fd5, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 35 | `0x78e72c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e051eb8, 4)` | Floating-point addition |
| 36 | `0x78e734` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000fd9, 1)` | Store value to memory address |
| 37 | `0x78e734` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x78e734` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x78e734` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x78e734` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x78e734` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x78e734` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ba, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x78e734` | **CAST** | `(unique, 0x10000fd9, 1)` | `(unique, 0x74700, 1)` | Type cast without changing bit representation |
| 44 | `0x78e738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 45 | `0x78e738` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x78e738` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x78e738` | **PTRSUB** | `(unique, 0x100002d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x78e738` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x78e738` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0x100002e2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x78e738` | **PTRSUB** | `(unique, 0x10000302, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x78e738` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000302, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x78e73c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000fda, 4)` | Store value to memory address |
| 53 | `0x78e73c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x78e73c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x78e73c` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x78e73c` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x1000031a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x78e73c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000032a, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x78e73c` | **CAST** | `(unique, 0x10000fda, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 59 | `0x78e740` | **CALL** | `` | `(ram, 0x323d50, 8), (register, 0x4000, 8), (const, 0x4000, 4)` | Direct function call |
| 60 | `0x78e740` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x78e740` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x78e744` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x78e744` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x78e744` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x78e744` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x10000352, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x78e744` | **PTRSUB** | `(unique, 0x10000372, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x78e744` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000372, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x78e748` | **PTRSUB** | `(unique, 0x1000038a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x78e748` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(unique, 0x1000038a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x78e748` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x78e748` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x78e748` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x78e74c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 74 | `0x78e74c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x78e74c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x78e74c` | **PTRSUB** | `(unique, 0x100003d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x78e74c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003d2, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x78e750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 79 | `0x78e750` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x78e750` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x78e750` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x78e750` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003ea, 8), (const, 0x666, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x78e754` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x78e758` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x78e75c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 86 | `0x78e75c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000fbb, 8), (unique, 0x10000fc3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x78e75c` | **COPY** | `(unique, 0x10000fbb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 88 | `0x78e75c` | **COPY** | `(unique, 0x10000fc3, 8)` | `(unique, 0x10000fde, 8)` | Direct copy/assignment of a value |
| 89 | `0x78e75c` | **CAST** | `(unique, 0x10000fde, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 90 | `0x78e760` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d1b, 8)` | Load value from memory address |
| 91 | `0x78e760` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 92 | `0x78e760` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x78e760` | **PTRSUB** | `(unique, 0x10000c23, 8)` | `(unique, 0x1000040a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x78e760` | **PTRSUB** | `(unique, 0x10000c2b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x78e760` | **PTRSUB** | `(unique, 0x10000c3b, 8)` | `(unique, 0x10000c2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x78e760` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c3b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x78e760` | **PTRSUB** | `(unique, 0x10000d1b, 8)` | `(unique, 0x10000c23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x78e764` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 99 | `0x78e764` | **PTRSUB** | `(unique, 0x10000c53, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x78e764` | **PTRSUB** | `(unique, 0x10000c63, 8)` | `(unique, 0x10000c53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x78e764` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c63, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x78e778` | **CALL** | `` | `(ram, 0x324410, 8), (unique, 0x1000018a, 8), (const, 0x3ecccccd, 4), ...` | Direct function call |
| 103 | `0x78e778` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x78e778` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x78e778` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x78e780` | **CALL** | `` | `(ram, 0x327310, 8), (unique, 0x10000fe6, 8)` | Direct function call |
| 107 | `0x78e780` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x78e780` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x78e780` | **PTRSUB** | `(unique, 0x10000fe6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 110 | `0x78e784` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 111 | `0x78e784` | **PTRSUB** | `(unique, 0x10000422, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x78e784` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000422, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x78e788` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x78e788` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x78e788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000043a, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x78e794` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xe7, 1)` | Bitwise AND |
| 117 | `0x78e798` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000fee, 8), (const, 0xffffffffffffffaf, 8)` | Bitwise AND |
| 118 | `0x78e798` | **CAST** | `(unique, 0x10000fee, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 119 | `0x78e7a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1)` | Store value to memory address |
| 120 | `0x78e7a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x78e7a4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x78e7a4` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x78e7a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000452, 8), (const, 0x61a, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x78e7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ff6, 8)` | Store value to memory address |
| 125 | `0x78e7a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x78e7a8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x78e7a8` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x78e7a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000046a, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x78e7a8` | **CAST** | `(unique, 0x10000ff6, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 130 | `0x78e7ac` | **CALL** | `` | `(ram, 0x330530, 8), (unique, 0x10000ffe, 8), (const, 0x0, 1)` | Direct function call |
| 131 | `0x78e7ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x78e7ac` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x78e7ac` | **PTRSUB** | `(unique, 0x10000ffe, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 134 | `0x78e7b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x78e7b0` | **PTRSUB** | `(unique, 0x10000482, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x78e7b0` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(unique, 0x10000482, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x78e7b0` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x78e7b0` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x100004a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x78e7b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x78e7c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x78e7c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 142 | `0x78e7c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 143 | `0x78e7c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000fab, 8), (unique, 0x10000fb3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x78e7c8` | **COPY** | `(unique, 0x10000fab, 8)` | `(unique, 0x10001006, 8)` | Direct copy/assignment of a value |
| 145 | `0x78e7c8` | **COPY** | `(unique, 0x10000fb3, 8)` | `(unique, 0x1000100e, 8)` | Direct copy/assignment of a value |
| 146 | `0x78e7c8` | **CAST** | `(unique, 0x10001006, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 147 | `0x78e7c8` | **CAST** | `(unique, 0x1000100e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 148 | `0x78e7d0` | **LOAD** | `(unique, 0x10000162, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 149 | `0x78e7e4` | **CALL** | `` | `(ram, 0x31b380, 8), (unique, 0x10001016, 8), (register, 0x4008, 8), (...` | Direct function call |
| 150 | `0x78e7e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x78e7e4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x78e7e4` | **CAST** | `(unique, 0x10001016, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 153 | `0x78e7e4` | **CAST** | `(unique, 0x1000101e, 12)` | `(unique, 0x10000162, 12)` | Type cast without changing bit representation |
| 154 | `0x78e7f0` | **CALL** | `` | `(ram, 0x31c040, 8), (unique, 0x1000102a, 8), (const, 0x0, 4)` | Direct function call |
| 155 | `0x78e7f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x78e7f0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x78e7f0` | **PTRSUB** | `(unique, 0x1000102a, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 158 | `0x78e7f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x78e7f4` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x78e7f4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004d2, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x78e7f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 162 | `0x78e7f8` | **CBRANCH** | `` | `(ram, 0x78ea68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 163 | `0x78e7fc` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 164 | `0x78e808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x78e80c` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000017a, 8), (...` | Direct function call |
| 166 | `0x78e80c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x78e80c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x78e80c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x78e80c` | **PTRSUB** | `(unique, 0x1000017a, 8)` | `(const, 0x0, 8), (const, 0x78cc08, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x78e814` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 171 | `0x78e814` | **CBRANCH** | `` | `(ram, 0x78ea68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 172 | `0x78e81c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d390, 8), (const, 0x1f8, 8)` | Direct function call |
| 173 | `0x78e81c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x78e81c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x78e81c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x78e824` | **CALL** | `` | `(ram, 0x322180, 8), (register, 0x4000, 8)` | Direct function call |
| 177 | `0x78e824` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x78e824` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x78e824` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x110, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x78e828` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 181 | `0x78e828` | **CBRANCH** | `` | `(ram, 0x78ea68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 182 | `0x78e82c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d43, 8)` | Load value from memory address |
| 183 | `0x78e82c` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x78e82c` | **PTRSUB** | `(unique, 0x10000c7b, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x78e82c` | **PTRSUB** | `(unique, 0x10000d23, 8)` | `(unique, 0x10000c7b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x78e82c` | **PTRSUB** | `(unique, 0x10000d43, 8)` | `(unique, 0x10000d23, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x78e838` | **PTRSUB** | `(unique, 0x100004fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x78e83c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x78e83c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 190 | `0x78e840` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x17b, 8)` | Indirect (virtual/computed) function call |
| 191 | `0x78e840` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x78e840` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x78e840` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x78e844` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 195 | `0x78e844` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x78e844` | **PTRSUB** | `(unique, 0x10000532, 8)` | `(unique, 0x10000522, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x78e844` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(unique, 0x10000532, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x78e844` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000542, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x78e84c` | **CALL** | `` | `(ram, 0x329aa0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 200 | `0x78e84c` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 201 | `0x78e84c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x78e84c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x78e84c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x78e850` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x78e850` | **PTRSUB** | `(unique, 0x1000055a, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x78e850` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000055a, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x78e854` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d6e0, 8), (register, 0x4000, 8)` | Direct function call |
| 208 | `0x78e854` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x78e854` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x78e854` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x78e85c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3233b0, 8)` | Direct function call |
| 212 | `0x78e85c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x78e85c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x78e85c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x12f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x78e86c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3273a0, 8), (stack, 0xffffffffffffffb8, 8)` | Direct function call |
| 216 | `0x78e86c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x78e86c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x78e86c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x78e874` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10001032, 8)` | Load value from memory address |
| 220 | `0x78e874` | **PTRSUB** | `(unique, 0x1000057a, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x78e874` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x1000057a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x78e874` | **PTRSUB** | `(unique, 0x10000d63, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x78e874` | **PTRSUB** | `(unique, 0x10000d6b, 8)` | `(unique, 0x10000d63, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x78e874` | **PTRSUB** | `(unique, 0x10000d73, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x78e874` | **PTRSUB** | `(unique, 0x10000d7b, 8)` | `(unique, 0x10000d73, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x78e874` | **LOAD** | `(unique, 0x10000d83, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d6b, 8)` | Load value from memory address |
| 227 | `0x78e874` | **LOAD** | `(unique, 0x10000d87, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d7b, 8)` | Load value from memory address |
| 228 | `0x78e874` | **CAST** | `(unique, 0x10001032, 8)` | `(unique, 0x100000cd, 8)` | Type cast without changing bit representation |
| 229 | `0x78e87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000103a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 230 | `0x78e87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d9b, 8), (unique, 0x10000d83, 4)` | Store value to memory address |
| 231 | `0x78e87c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x78e87c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x78e87c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x78e87c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x78e87c` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x78e87c` | **PTRSUB** | `(unique, 0x100005ba, 8)` | `(unique, 0x100005a2, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x78e87c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(unique, 0x100005ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x78e87c` | **PTRSUB** | `(unique, 0x10000d8b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x78e87c` | **PTRSUB** | `(unique, 0x10000d93, 8)` | `(unique, 0x10000d8b, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x78e87c` | **PTRSUB** | `(unique, 0x10000d9b, 8)` | `(unique, 0x10000d93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x78e87c` | **PTRSUB** | `(unique, 0x10000da3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x78e87c` | **PTRSUB** | `(unique, 0x10000dab, 8)` | `(unique, 0x10000da3, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x78e87c` | **PTRSUB** | `(unique, 0x10000db3, 8)` | `(unique, 0x10000dab, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x78e87c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000db3, 8), (unique, 0x10000d87, 4)` | Store value to memory address |
| 245 | `0x78e87c` | **CAST** | `(unique, 0x1000103a, 8)` | `(unique, 0x100000ed, 8)` | Type cast without changing bit representation |
| 246 | `0x78e880` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10001042, 8)` | Load value from memory address |
| 247 | `0x78e880` | **PTRSUB** | `(unique, 0x100005da, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x78e880` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x100005da, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x78e880` | **PTRSUB** | `(unique, 0x10000dbb, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x78e880` | **PTRSUB** | `(unique, 0x10000dc3, 8)` | `(unique, 0x10000dbb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x78e880` | **PTRSUB** | `(unique, 0x10000dcb, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x78e880` | **PTRSUB** | `(unique, 0x10000dd3, 8)` | `(unique, 0x10000dcb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x78e880` | **LOAD** | `(unique, 0x10000ddb, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dc3, 8)` | Load value from memory address |
| 254 | `0x78e880` | **LOAD** | `(unique, 0x10000ddf, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dd3, 8)` | Load value from memory address |
| 255 | `0x78e880` | **CAST** | `(unique, 0x10001042, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 256 | `0x78e884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000104a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 257 | `0x78e884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000df3, 8), (unique, 0x10000ddb, 4)` | Store value to memory address |
| 258 | `0x78e884` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x78e884` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x78e884` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x388, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x78e884` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x389, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x78e884` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x78e884` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(unique, 0x10000602, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x78e884` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x1000061a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x78e884` | **PTRSUB** | `(unique, 0x10000de3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x78e884` | **PTRSUB** | `(unique, 0x10000deb, 8)` | `(unique, 0x10000de3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x78e884` | **PTRSUB** | `(unique, 0x10000df3, 8)` | `(unique, 0x10000deb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x78e884` | **PTRSUB** | `(unique, 0x10000dfb, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x78e884` | **PTRSUB** | `(unique, 0x10000e03, 8)` | `(unique, 0x10000dfb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x78e884` | **PTRSUB** | `(unique, 0x10000e0b, 8)` | `(unique, 0x10000e03, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x78e884` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e0b, 8), (unique, 0x10000ddf, 4)` | Store value to memory address |
| 272 | `0x78e884` | **CAST** | `(unique, 0x1000104a, 8)` | `(unique, 0x100000f5, 8)` | Type cast without changing bit representation |
| 273 | `0x78e888` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10001052, 8)` | Load value from memory address |
| 274 | `0x78e888` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x78e888` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(unique, 0x1000063a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x78e888` | **PTRSUB** | `(unique, 0x10000e13, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x78e888` | **PTRSUB** | `(unique, 0x10000e1b, 8)` | `(unique, 0x10000e13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x78e888` | **PTRSUB** | `(unique, 0x10000e23, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x78e888` | **PTRSUB** | `(unique, 0x10000e2b, 8)` | `(unique, 0x10000e23, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x78e888` | **LOAD** | `(unique, 0x10000e33, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e1b, 8)` | Load value from memory address |
| 281 | `0x78e888` | **LOAD** | `(unique, 0x10000e37, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e2b, 8)` | Load value from memory address |
| 282 | `0x78e888` | **CAST** | `(unique, 0x10001052, 8)` | `(unique, 0x100000dd, 8)` | Type cast without changing bit representation |
| 283 | `0x78e88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000105a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 284 | `0x78e88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e4b, 8), (unique, 0x10000e33, 4)` | Store value to memory address |
| 285 | `0x78e88c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x78e88c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x78e88c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x38b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x78e88c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x38c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x78e88c` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x78e88c` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(unique, 0x10000662, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x78e88c` | **PTRSUB** | `(unique, 0x100000fd, 8)` | `(unique, 0x1000067a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x78e88c` | **PTRSUB** | `(unique, 0x10000e3b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x78e88c` | **PTRSUB** | `(unique, 0x10000e43, 8)` | `(unique, 0x10000e3b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x78e88c` | **PTRSUB** | `(unique, 0x10000e4b, 8)` | `(unique, 0x10000e43, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x78e88c` | **PTRSUB** | `(unique, 0x10000e53, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x78e88c` | **PTRSUB** | `(unique, 0x10000e5b, 8)` | `(unique, 0x10000e53, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x78e88c` | **PTRSUB** | `(unique, 0x10000e63, 8)` | `(unique, 0x10000e5b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x78e88c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e63, 8), (unique, 0x10000e37, 4)` | Store value to memory address |
| 299 | `0x78e88c` | **CAST** | `(unique, 0x1000105a, 8)` | `(unique, 0x100000fd, 8)` | Type cast without changing bit representation |
| 300 | `0x78e890` | **LOAD** | `(register, 0x5008, 8)` | `(const, 0x1b1, 4), (unique, 0x10001062, 8)` | Load value from memory address |
| 301 | `0x78e890` | **PTRSUB** | `(unique, 0x1000069a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x78e890` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x1000069a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x78e890` | **PTRSUB** | `(unique, 0x10000e6b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x78e890` | **PTRSUB** | `(unique, 0x10000e73, 8)` | `(unique, 0x10000e6b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x78e890` | **PTRSUB** | `(unique, 0x10000e7b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x78e890` | **PTRSUB** | `(unique, 0x10000e83, 8)` | `(unique, 0x10000e7b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x78e890` | **LOAD** | `(unique, 0x10000e8b, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e73, 8)` | Load value from memory address |
| 308 | `0x78e890` | **LOAD** | `(unique, 0x10000e8f, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e83, 8)` | Load value from memory address |
| 309 | `0x78e890` | **CAST** | `(unique, 0x10001062, 8)` | `(unique, 0x100000e5, 8)` | Type cast without changing bit representation |
| 310 | `0x78e894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000106a, 8), (register, 0x5008, 8)` | Store value to memory address |
| 311 | `0x78e894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ea3, 8), (unique, 0x10000e8b, 4)` | Store value to memory address |
| 312 | `0x78e894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x78e894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x78e894` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x38e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x78e894` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x78e894` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 317 | `0x78e894` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(unique, 0x100006c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x78e894` | **PTRSUB** | `(unique, 0x10000105, 8)` | `(unique, 0x100006d2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x78e894` | **PTRSUB** | `(unique, 0x10000e93, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x78e894` | **PTRSUB** | `(unique, 0x10000e9b, 8)` | `(unique, 0x10000e93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x78e894` | **PTRSUB** | `(unique, 0x10000ea3, 8)` | `(unique, 0x10000e9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x78e894` | **PTRSUB** | `(unique, 0x10000eab, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x78e894` | **PTRSUB** | `(unique, 0x10000eb3, 8)` | `(unique, 0x10000eab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x78e894` | **PTRSUB** | `(unique, 0x10000ebb, 8)` | `(unique, 0x10000eb3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x78e894` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ebb, 8), (unique, 0x10000e8f, 4)` | Store value to memory address |
| 326 | `0x78e894` | **CAST** | `(unique, 0x1000106a, 8)` | `(unique, 0x10000105, 8)` | Type cast without changing bit representation |
| 327 | `0x78e898` | **CALL** | `` | `(ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 328 | `0x78e898` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(register, 0x4000, 8), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x78e898` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x78e898` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x152, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x78e8a4` | **CALL** | `` | `(ram, 0x32b420, 8), (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Direct function call |
| 332 | `0x78e8a4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x78e8a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x78e8a4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x78e8b4` | **CALL** | `` | `(ram, 0x32c540, 8), (unique, 0x10001072, 8), (unique, 0x1000107a, 8),...` | Direct function call |
| 336 | `0x78e8b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x78e8b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x78e8b4` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x15d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x78e8b4` | **CAST** | `(unique, 0x10001072, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 340 | `0x78e8b4` | **CAST** | `(unique, 0x1000107a, 8)` | `(stack, 0xffffffffffffffb8, 8)` | Type cast without changing bit representation |
| 341 | `0x78e8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ecb, 8), (const, 0x41200000, 4)` | Store value to memory address |
| 342 | `0x78e8c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x78e8c0` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x162, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x78e8c0` | **PTRSUB** | `(unique, 0x10000ec3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x78e8c0` | **PTRSUB** | `(unique, 0x10000ecb, 8)` | `(unique, 0x10000ec3, 8), (const, 0xb0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x78e8c0` | **PTRSUB** | `(unique, 0x10000ed3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x78e8c0` | **PTRSUB** | `(unique, 0x10000edb, 8)` | `(unique, 0x10000ed3, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x78e8c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000edb, 8), (const, 0x41c80000, 4)` | Store value to memory address |
| 349 | `0x78e8c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 350 | `0x78e8c8` | **PTRSUB** | `(unique, 0x10000702, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x78e8c8` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(unique, 0x10000702, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x78e8c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000712, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x78e8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000eeb, 8), (const, 0x3f7d70a4, 4)` | Store value to memory address |
| 354 | `0x78e8d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x78e8d8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x78e8d8` | **PTRSUB** | `(unique, 0x10000ee3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x78e8d8` | **PTRSUB** | `(unique, 0x10000eeb, 8)` | `(unique, 0x10000ee3, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x78e8d8` | **PTRSUB** | `(unique, 0x10000ef3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x78e8d8` | **PTRSUB** | `(unique, 0x10000efb, 8)` | `(unique, 0x10000ef3, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x78e8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000efb, 8), (const, 0x3dcccccd, 4)` | Store value to memory address |
| 361 | `0x78e8e4` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10001082, 8), (const, 0x80000, 8)` | Bitwise OR |
| 362 | `0x78e8e4` | **CAST** | `(unique, 0x10001082, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 363 | `0x78e8e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3dda740f, 4)` | Store value to memory address |
| 364 | `0x78e8e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x78e8e8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x78e8e8` | **PTRSUB** | `(unique, 0x10000742, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x78e8e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000742, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x78e8ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000108a, 8)` | Store value to memory address |
| 369 | `0x78e8ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x78e8ec` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x177, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x78e8ec` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x78e8ec` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(unique, 0x1000075a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x78e8ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000076a, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x78e8ec` | **CAST** | `(unique, 0x1000108a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 375 | `0x78e904` | **INT_ADD** | `(unique, 0x22f00, 2)` | `(ram, 0xd32714, 2), (const, 0x1, 2)` | Integer addition |
| 376 | `0x78e90c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000d4b, 8)` | Load value from memory address |
| 377 | `0x78e90c` | **PTRSUB** | `(unique, 0x10000782, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x78e90c` | **PTRSUB** | `(unique, 0x10000c83, 8)` | `(unique, 0x10000782, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x78e90c` | **PTRSUB** | `(unique, 0x10000d2b, 8)` | `(unique, 0x10000c83, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x78e90c` | **PTRSUB** | `(unique, 0x10000d4b, 8)` | `(unique, 0x10000d2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x78e914` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 382 | `0x78e914` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x78e914` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(unique, 0x22f00, 2), (const, 0x192, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x78e914` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x78e918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 386 | `0x78e918` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 387 | `0x78e91c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 388 | `0x78e91c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x78e91c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x78e91c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x197, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x78e920` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 392 | `0x78e920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x78e930` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x10001092, 4), (const, 0xfffffffe, 4)` | Bitwise AND |
| 394 | `0x78e930` | **CAST** | `(unique, 0x10001092, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 395 | `0x78e934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001096, 4)` | Store value to memory address |
| 396 | `0x78e934` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x78e934` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x78e934` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x78e934` | **CAST** | `(unique, 0x10001096, 4)` | `(unique, 0x24300, 4)` | Type cast without changing bit representation |
| 400 | `0x78e944` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x78e948` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e20, 4)` | Integer addition |
| 402 | `0x78e94c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 403 | `0x78e94c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x78e94c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x78e94c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b4, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x78e950` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 407 | `0x78e950` | **PTRSUB** | `(unique, 0x100007b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x78e950` | **PTRSUB** | `(unique, 0x100007c2, 8)` | `(unique, 0x100007b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x78e950` | **PTRSUB** | `(unique, 0x100007d2, 8)` | `(unique, 0x100007c2, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x78e950` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(unique, 0x100007d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x78e950` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x78e958` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3e99999a, 4)` | Direct copy/assignment of a value |
| 413 | `0x78e95c` | **PTRSUB** | `(unique, 0x100007fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x78e95c` | **PTRSUB** | `(unique, 0x1000080a, 8)` | `(unique, 0x100007fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x78e95c` | **PTRSUB** | `(unique, 0x1000081a, 8)` | `(unique, 0x1000080a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x78e95c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000081a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x78e960` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 418 | `0x78e960` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x78e960` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x78e960` | **PTRSUB** | `(unique, 0x10000832, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x78e960` | **PTRSUB** | `(unique, 0x10000842, 8)` | `(unique, 0x10000832, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x78e960` | **PTRSUB** | `(unique, 0x10000852, 8)` | `(unique, 0x10000842, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x78e960` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000852, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x78e964` | **PTRSUB** | `(unique, 0x10000f03, 8)` | `(unique, 0x100004fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x78e964` | **PTRSUB** | `(unique, 0x10000f0b, 8)` | `(unique, 0x10000f03, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x78e964` | **PTRSUB** | `(unique, 0x10000f13, 8)` | `(unique, 0x10000f0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x78e964` | **PTRSUB** | `(unique, 0x10000f1b, 8)` | `(unique, 0x10000f13, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x78e964` | **PTRSUB** | `(unique, 0x10000f23, 8)` | `(unique, 0x100004fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x78e964` | **PTRSUB** | `(unique, 0x10000f2b, 8)` | `(unique, 0x10000f23, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x78e964` | **PTRSUB** | `(unique, 0x10000f33, 8)` | `(unique, 0x10000f2b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x78e964` | **PTRSUB** | `(unique, 0x10000f3b, 8)` | `(unique, 0x10000f33, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x78e964` | **LOAD** | `(unique, 0x10000f43, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f1b, 8)` | Load value from memory address |
| 433 | `0x78e964` | **LOAD** | `(unique, 0x10000f47, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f3b, 8)` | Load value from memory address |
| 434 | `0x78e968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f63, 8), (unique, 0x10000f43, 4)` | Store value to memory address |
| 435 | `0x78e968` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x78e968` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x78e968` | **PTRSUB** | `(unique, 0x10000f4b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x78e968` | **PTRSUB** | `(unique, 0x10000f53, 8)` | `(unique, 0x10000f4b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x78e968` | **PTRSUB** | `(unique, 0x10000f5b, 8)` | `(unique, 0x10000f53, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x78e968` | **PTRSUB** | `(unique, 0x10000f63, 8)` | `(unique, 0x10000f5b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x78e968` | **PTRSUB** | `(unique, 0x10000f6b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x78e968` | **PTRSUB** | `(unique, 0x10000f73, 8)` | `(unique, 0x10000f6b, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x78e968` | **PTRSUB** | `(unique, 0x10000f7b, 8)` | `(unique, 0x10000f73, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x78e968` | **PTRSUB** | `(unique, 0x10000f83, 8)` | `(unique, 0x10000f7b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x78e968` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f83, 8), (unique, 0x10000f47, 4)` | Store value to memory address |
| 446 | `0x78e96c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 447 | `0x78e96c` | **PTRSUB** | `(unique, 0x10000892, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x78e96c` | **PTRSUB** | `(unique, 0x100008a2, 8)` | `(unique, 0x10000892, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x78e96c` | **PTRSUB** | `(unique, 0x100008b2, 8)` | `(unique, 0x100008a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x78e96c` | **PTRSUB** | `(unique, 0x100008c2, 8)` | `(unique, 0x100008b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x78e96c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008c2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x78e970` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 453 | `0x78e970` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x78e974` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 455 | `0x78e974` | **PTRSUB** | `(unique, 0x100008e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x78e974` | **PTRSUB** | `(unique, 0x100008f2, 8)` | `(unique, 0x100008e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x78e974` | **PTRSUB** | `(unique, 0x10000902, 8)` | `(unique, 0x100008f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x78e974` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000902, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x78e97c` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 460 | `0x78e97c` | **CBRANCH** | `` | `(ram, 0x78e980, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 461 | `0x78e97c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 462 | `0x78e980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 463 | `0x78e980` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x78e980` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x78e980` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x78e980` | **PTRSUB** | `(unique, 0x1000091a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x78e980` | **PTRSUB** | `(unique, 0x1000092a, 8)` | `(unique, 0x1000091a, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x78e980` | **PTRSUB** | `(unique, 0x1000093a, 8)` | `(unique, 0x1000092a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x78e980` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000093a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x78e984` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 471 | `0x78e984` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 472 | `0x78e984` | **PTRSUB** | `(unique, 0x10000952, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x78e984` | **PTRSUB** | `(unique, 0x10000962, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x78e984` | **PTRSUB** | `(unique, 0x10000972, 8)` | `(unique, 0x10000952, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x78e984` | **PTRSUB** | `(unique, 0x10000982, 8)` | `(unique, 0x10000962, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x78e984` | **PTRSUB** | `(unique, 0x10000992, 8)` | `(unique, 0x10000972, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x78e984` | **PTRSUB** | `(unique, 0x100009a2, 8)` | `(unique, 0x10000982, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x78e984` | **PTRSUB** | `(unique, 0x100009b2, 8)` | `(unique, 0x10000992, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x78e984` | **PTRSUB** | `(unique, 0x100009c2, 8)` | `(unique, 0x100009a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x78e984` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100009b2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x78e984` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009c2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x78e988` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 483 | `0x78e98c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x78e990` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c8b, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 485 | `0x78e990` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x78e990` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x78e990` | **PTRSUB** | `(unique, 0x100009ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x78e990` | **PTRSUB** | `(unique, 0x100009fa, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x78e990` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ea, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x78e990` | **PTRSUB** | `(unique, 0x10000c8b, 8)` | `(unique, 0x100009fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x78e994` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 492 | `0x78e998` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 493 | `0x78e99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 494 | `0x78e99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 495 | `0x78e99c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x78e99c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x78e99c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x228, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x78e99c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x78e99c` | **PTRSUB** | `(unique, 0x10000a0a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x78e99c` | **PTRSUB** | `(unique, 0x10000a1a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x78e99c` | **PTRSUB** | `(unique, 0x10000a2a, 8)` | `(unique, 0x10000a0a, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x78e99c` | **PTRSUB** | `(unique, 0x10000a3a, 8)` | `(unique, 0x10000a1a, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x78e99c` | **PTRSUB** | `(unique, 0x10000a4a, 8)` | `(unique, 0x10000a2a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x78e99c` | **PTRSUB** | `(unique, 0x10000a5a, 8)` | `(unique, 0x10000a3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x78e99c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a4a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x78e99c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000a5a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x78e9a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 508 | `0x78e9a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000f9b, 8), (unique, 0x10000fa3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 509 | `0x78e9a0` | **COPY** | `(unique, 0x10000f9b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 510 | `0x78e9a0` | **COPY** | `(unique, 0x10000fa3, 8)` | `(unique, 0x1000109a, 8)` | Direct copy/assignment of a value |
| 511 | `0x78e9a0` | **CAST** | `(unique, 0x1000109a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 512 | `0x78e9a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 513 | `0x78e9a4` | **PTRSUB** | `(unique, 0x10000a7a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x78e9a4` | **PTRSUB** | `(unique, 0x10000a8a, 8)` | `(unique, 0x10000a7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x78e9a4` | **PTRSUB** | `(unique, 0x10000a9a, 8)` | `(unique, 0x10000a8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x78e9a4` | **PTRSUB** | `(unique, 0x10000aaa, 8)` | `(unique, 0x10000a9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x78e9a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aaa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x78e9a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d33, 8)` | Load value from memory address |
| 519 | `0x78e9a8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 520 | `0x78e9a8` | **PTRSUB** | `(unique, 0x10000ac2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x78e9a8` | **PTRSUB** | `(unique, 0x10000aca, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x78e9a8` | **PTRSUB** | `(unique, 0x10000ada, 8)` | `(unique, 0x10000aca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x78e9a8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ada, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x78e9a8` | **PTRSUB** | `(unique, 0x10000c93, 8)` | `(unique, 0x10000ac2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x78e9a8` | **PTRSUB** | `(unique, 0x10000d33, 8)` | `(unique, 0x10000c93, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x78e9ac` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 527 | `0x78e9ac` | **PTRSUB** | `(unique, 0x10000af2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x78e9ac` | **PTRSUB** | `(unique, 0x10000b02, 8)` | `(unique, 0x10000af2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x78e9ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b02, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x78e9b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x78e9b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 532 | `0x78e9b8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 533 | `0x78e9b8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000f8b, 8), (unique, 0x10000f93, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x78e9b8` | **COPY** | `(unique, 0x10000f8b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 535 | `0x78e9b8` | **COPY** | `(unique, 0x10000f93, 8)` | `(unique, 0x100010a2, 8)` | Direct copy/assignment of a value |
| 536 | `0x78e9b8` | **CAST** | `(unique, 0x100010a2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 537 | `0x78e9bc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d3b, 8)` | Load value from memory address |
| 538 | `0x78e9bc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 539 | `0x78e9bc` | **PTRSUB** | `(unique, 0x10000b22, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x78e9bc` | **PTRSUB** | `(unique, 0x10000c9b, 8)` | `(unique, 0x10000b22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x78e9bc` | **PTRSUB** | `(unique, 0x10000ca3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x78e9bc` | **PTRSUB** | `(unique, 0x10000cb3, 8)` | `(unique, 0x10000ca3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x78e9bc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000cb3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x78e9bc` | **PTRSUB** | `(unique, 0x10000d3b, 8)` | `(unique, 0x10000c9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x78e9c0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 546 | `0x78e9c0` | **PTRSUB** | `(unique, 0x10000ccb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x78e9c0` | **PTRSUB** | `(unique, 0x10000cdb, 8)` | `(unique, 0x10000ccb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x78e9c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000cdb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x78e9c4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 550 | `0x78e9c8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 551 | `0x78e9cc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 552 | `0x78e9d8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 553 | `0x78e9d8` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x78e9d8` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5020, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x78e9d8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5040, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x78e9d8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x78e9d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x78e9d8` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x78e9dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 560 | `0x78e9dc` | **PTRSUB** | `(unique, 0x10000b3a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x78e9dc` | **PTRSUB** | `(unique, 0x10000b4a, 8)` | `(unique, 0x10000b3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x78e9dc` | **PTRSUB** | `(unique, 0x10000b5a, 8)` | `(unique, 0x10000b4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x78e9dc` | **PTRSUB** | `(unique, 0x10000b6a, 8)` | `(unique, 0x10000b5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x78e9dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b6a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x78e9e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 566 | `0x78e9e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x78e9e8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 568 | `0x78e9e8` | **CBRANCH** | `` | `(ram, 0x78ea14, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 569 | `0x78e9ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 570 | `0x78e9ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x78e9f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4)` | Floating-point addition |
| 572 | `0x78e9f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 573 | `0x78e9f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x78e9fc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffac, 4)` | Floating-point addition |
| 575 | `0x78ea08` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| 576 | `0x78ea10` | **BRANCH** | `` | `(ram, 0x78ea1c, 1)` | Unconditional jump to target address |
| 577 | `0x78ea1c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 578 | `0x78ea1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x78ea1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffac, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x78ea1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x78ea1c` | **PTRSUB** | `(unique, 0x10000b9a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x78ea1c` | **PTRSUB** | `(unique, 0x10000baa, 8)` | `(unique, 0x10000b9a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x78ea1c` | **PTRSUB** | `(unique, 0x10000bba, 8)` | `(unique, 0x10000baa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x78ea1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bba, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x78ea24` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 586 | `0x78ea24` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 587 | `0x78ea24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 588 | `0x78ea24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x78ea28` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 590 | `0x78ea28` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x78ea2c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x5060, 4)` | Floating-point addition |
| 592 | `0x78ea30` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffac, 4), (register, 0x5080, 4)` | Floating-point addition |
| 593 | `0x78ea34` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 594 | `0x78ea38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 595 | `0x78ea38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 596 | `0x78ea38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x78ea38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x78ea38` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x78ea38` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x78ea38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x78ea38` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x78ea3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 603 | `0x78ea3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x78ea3c` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x78ea3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 606 | `0x78ea40` | **CALL** | `` | `(ram, 0x32b1e0, 8), (unique, 0x100010aa, 8)` | Direct function call |
| 607 | `0x78ea40` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x78ea40` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x78ea40` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x78ea40` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x78ea40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x78ea40` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x78ea40` | **CAST** | `(unique, 0x100010aa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 614 | `0x78ea44` | **COPY** | `(stack, 0xffffffffffffffb8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 615 | `0x78ea4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 616 | `0x78ea4c` | **PTRSUB** | `(unique, 0x10000c02, 8)` | `(register, 0x4000, 8), (const, 0x768, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x78ea4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000c02, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 618 | `0x78ea54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb8, 8)` | Pointer subtraction or struct field offset access |
| 619 | `0x78ea58` | **CALL** | `` | `(ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x10000182, 8), (...` | Direct function call |
| 620 | `0x78ea58` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x78ea58` | **INDIRECT** | `(stack, 0xffffffffffffffac, 4)` | `(stack, 0xffffffffffffffac, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x78ea58` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x78ea58` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x78ea58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x78ea58` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x78ea58` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(const, 0x0, 8), (const, 0x78cc08, 8)` | Pointer subtraction or struct field offset access |
| 627 | `0x78ea60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 628 | `0x78ea60` | **CBRANCH** | `` | `(ram, 0x78ea68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 629 | `0x78ea64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 630 | `0x78ea64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x78ea64` | **INDIRECT** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (const, 0x311, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x78ea64` | **PTRSUB** | `(unique, 0x10000cf3, 8)` | `(stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x78ea64` | **PTRSUB** | `(unique, 0x10000d03, 8)` | `(unique, 0x10000cf3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x78ea64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d03, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x78ea68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x78ea68` | **MULTIEQUAL** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd32714, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x78ea7c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 638 | `0x78ea7c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 639 | `0x78ea7c` | **COPY** | `(ram, 0xd32714, 2)` | `(ram, 0xd32714, 2)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_OR | Bitwise OR |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (register, 0x4000, 8) | ? | — | 269 | 3187 | 2918 |
| pRVar6 | (register, 0x4000, 8) | ? | — | 300 | 3107 | 2807 |
| frame | (register, 0x4000, 8) | ? | — | 303 | 3114 | 2811 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 91 | 2765 | 2674 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 181 | 2790 | 2609 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 479 | 2953 | 2474 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 642 | 3007 | 2365 |
| pCVar7 | (register, 0x4040, 8) | ? | — | 718 | 3020 | 2302 |
| pCVar7 | (register, 0x4048, 8) | ? | — | 560 | 2992 | 2432 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 2758 | 3166 | 408 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 958 | 3047 | 2089 |
| pCVar3 | (unique, 0x10000f8b, 8) | ? | — | 958 | 3147 | 2189 |
| pCVar3 | (unique, 0x10000f93, 8) | ? | — | 958 | 3148 | 2190 |
| CVar4 | (unique, 0x48f00, 4) | ? | — | 54 | 3158 | 3104 |
| RVar5 | (unique, 0x10000d83, 4) | ? | — | 902 | 3070 | 2168 |
| RVar5 | (unique, 0x10000ddb, 4) | ? | — | 905 | 3083 | 2178 |
| RVar5 | (unique, 0x10000e33, 4) | ? | — | 908 | 3096 | 2188 |
| RVar5 | (unique, 0x10000e8b, 4) | ? | — | 911 | 3109 | 2198 |
| RVar5 | (unique, 0x10000f47, 4) | ? | — | 3137 | 3146 | 9 |
| pClump | (register, 0x4000, 8) | ? | — | 89 | 3156 | 3067 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 961 | 2294 | 1333 |
| pRVar1 | (unique, 0x10000fab, 8) | ? | — | 961 | 3151 | 2190 |
| pRVar1 | (unique, 0x10000fb3, 8) | ? | — | 961 | 3152 | 2191 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 962 | 3032 | 2070 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 960 | 2987 | 2027 |
| pCVar2 | (unique, 0x10000f9b, 8) | ? | — | 960 | 3149 | 2189 |
| pCVar2 | (unique, 0x10000fa3, 8) | ? | — | 960 | 3150 | 2190 |
| pCVar2 | (unique, 0x10000fbb, 8) | ? | — | 962 | 3153 | 2191 |
| pCVar2 | (unique, 0x10000fc3, 8) | ? | — | 962 | 3154 | 2192 |
| this | (register, 0x4000, 8) | ? | — | 2687 | 3170 | 483 |
| bInACutscene | (register, 0x4010, 1) | ? | — | 236 | 236 | 0 |
| pCulprit | (register, 0x4008, 8) | ? | — | 236 | 236 | 0 |
| RVar12 | (unique, 0x10000d87, 4) | ? | — | 3071 | 3078 | 7 |
| RVar12 | (unique, 0x10000ddf, 4) | ? | — | 3084 | 3091 | 7 |
| RVar12 | (unique, 0x10000e37, 4) | ? | — | 3097 | 3104 | 7 |
| RVar12 | (unique, 0x10000e8f, 4) | ? | — | 3110 | 3117 | 7 |
| RVar12 | (register, 0x5000, 4) | ? | — | 509 | 2251 | 1742 |
| RVar12 | (register, 0x5000, 4) | ? | — | 2251 | 2252 | 1 |
| RVar12 | (register, 0x5040, 4) | ? | — | 452 | 2251 | 1799 |
| CVar8 | (register, 0x4040, 8) | ? | — | 357 | 3181 | 2824 |
| local_48 | (register, 0x4000, 8) | ? | — | 309 | 2378 | 2069 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 248 | 2370 | 2122 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 263 | 2371 | 2108 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2371 | 2372 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2372 | 2373 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2373 | 2374 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2374 | 2375 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2375 | 2376 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 309 | 2377 | 2068 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2377 | 2377 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 343 | 2379 | 2036 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2379 | 3180 | 801 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2380 | 2381 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2381 | 2382 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2382 | 2383 | 1 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 2383 | 2383 | 0 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 763 | 2384 | 1621 |
| local_48 | (stack, 0xffffffffffffffb8, 8) | ? | — | 780 | 3052 | 2272 |
| pp_Var9 | (register, 0x4040, 8) | ? | — | 396 | 3065 | 2669 |
| fVar10 | (register, 0x5000, 4) | ? | — | 45 | 75 | 30 |
| fVar10 | (register, 0x5000, 4) | ? | — | 511 | 541 | 30 |
| local_58 | (register, 0x5000, 4) | ? | — | 618 | 2313 | 1695 |
| local_58 | (register, 0x5000, 4) | ? | — | 683 | 2317 | 1634 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 683 | 2317 | 1634 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 738 | 2317 | 1579 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2314 | 2315 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | ? | — | 2315 | 2315 | 0 |
| fVar11 | (register, 0x5020, 4) | ? | — | 517 | 546 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CBoat * | 1 |
| bInACutscene | typedef Bool8 uchar | 1 |
| pCulprit | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (unique, 0x3b500, 8) | 0x78e9b8 | PTRSUB@0x78e9bc, PTRSUB@0x78e9bc, PTRSUB@0x78e9c0 |
| pRVar1 | (unique, 0x3b500, 8) | 0x78e7c8 | LOAD@0x78e7d0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x78e75c | PTRSUB@0x78e760, PTRSUB@0x78e760, PTRSUB@0x78e764 |
| pCVar2 | (unique, 0x3b500, 8) | 0x78e9a0 | PTRSUB@0x78e9a8, PTRSUB@0x78e9a8, PTRSUB@0x78e9ac |
| RVar12 | (register, 0x5000, 4) | 0x78e980 | STORE@0x78e980 |
| local_58 | (stack, 0xffffffffffffffa8, 4) | 0x78ea1c | FLOAT_ADD@0x78ea2c, INDIRECT@0x78ea40 |

### SSA Def-Use Graph

Nodes: 68 | Edges: 242

## Decompiler AST

Nodes: 1300 | Edges: 1299

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x78e6dc | — |
| block_1 | BlockNode | B1 | 0x78e708 | — |
| block_2 | BlockNode | B2 | 0x78e75c | — |
| block_3 | BlockNode | B3 | 0x78e75c | — |
| block_4 | BlockNode | B4 | 0x78e7c8 | — |
| block_5 | BlockNode | B5 | 0x78e7c8 | — |
| block_6 | BlockNode | B6 | 0x78e7fc | — |
| block_7 | BlockNode | B7 | 0x78e818 | — |
| block_8 | BlockNode | B8 | 0x78e82c | — |
| block_9 | BlockNode | B9 | 0x78e97c | — |
| block_10 | BlockNode | B10 | 0x78e980 | — |
| block_11 | BlockNode | B11 | 0x78e9a0 | — |
| block_12 | BlockNode | B12 | 0x78e9a0 | — |
| block_13 | BlockNode | B13 | 0x78e9b8 | — |
| block_14 | BlockNode | B14 | 0x78e9b8 | — |
| block_15 | BlockNode | B15 | 0x78e9ec | — |
| block_16 | BlockNode | B16 | 0x78ea1c | — |
| block_17 | BlockNode | B17 | 0x78ea64 | — |
| block_18 | BlockNode | B18 | 0x78ea68 | — |
| stmt_0 | StmtNode | load | 0x78e6f8 | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x78e6f8 | 1 |
| expr_3 | ExprNode | (unique, 0x10000192, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x78e6f8 | 2 |
| expr_5 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x10000192, 8), (const, 0x568, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x78e6f8 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a2, 8), (const, 0x2, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x78e704 | 4 |
| expr_9 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000152, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x78e704 | 5 |
| expr_11 | ExprNode | None (ram, 0x78ea68, 1), (unique, 0x30c00, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x78e704 | 6 |
| expr_13 | ExprNode | (unique, 0x10000151, 1) (unique, 0x10000fcb, 1), (const, 0x5, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x78e704 | 7 |
| expr_15 | ExprNode | (unique, 0x10000152, 1) (unique, 0x10000151, 1), (const, 0x1, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x78e704 | 8 |
| expr_17 | ExprNode | (unique, 0x10000fcb, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | load | 0x78e70c | 9 |
| expr_19 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x78e70c | 10 |
| expr_21 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x78e70c | 11 |
| expr_23 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x78e70c | 12 |
| expr_25 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001ca, 8), (const, 0x68, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x78e70c | 13 |
| expr_27 | ExprNode | (unique, 0x100001ea, 8) (unique, 0x100001da, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x78e70c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001ea, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x78e710 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x78e710 | 16 |
| expr_33 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x78e710 | 17 |
| expr_35 | ExprNode | (unique, 0x10000212, 8) (unique, 0x10000202, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x78e710 | 18 |
| expr_37 | ExprNode | (unique, 0x10000222, 8) (unique, 0x10000212, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x78e710 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000222, 8), (const, 0x5a, 8) | — | — |
| stmt_40 | StmtNode | load | 0x78e714 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x78e714 | 21 |
| expr_43 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x78e714 | 22 |
| expr_45 | ExprNode | (unique, 0x1000024a, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x78e714 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000024a, 8), (const, 0x64, 8) | — | — |
| stmt_48 | StmtNode | load | 0x78e71c | 24 |
| expr_49 | ExprNode | (unique, 0x10000fcc, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x78e71c | 25 |
| expr_51 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x78e71c | 26 |
| expr_53 | ExprNode | (unique, 0x10000272, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x78e71c | 27 |
| expr_55 | ExprNode | (unique, 0x10000282, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x78e71c | 28 |
| expr_57 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000282, 8), (const, 0x20, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x78e71c | 29 |
| expr_59 | ExprNode | (register, 0x4000, 8) (unique, 0x10000fcc, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x78e724 | 30 |
| expr_61 | ExprNode | (unique, 0x1000015c, 1) (unique, 0x10000fd4, 1), (const, 0x7, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x78e724 | 31 |
| expr_63 | ExprNode | (unique, 0x74700, 1) (unique, 0x1000015c, 1), (const, 0x28, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x78e724 | 32 |
| expr_65 | ExprNode | (unique, 0x10000fd4, 1) (unique, 0x4a100, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x78e728 | 33 |
| expr_67 | ExprNode | (unique, 0x59b00, 4) (unique, 0x10000fd5, 4), (const, 0x20000000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x78e728 | 34 |
| expr_69 | ExprNode | (unique, 0x10000fd5, 4) (unique, 0x48f00, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x78e72c | 35 |
| expr_71 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3e051eb8, 4) | — | — |
| stmt_72 | StmtNode | store | 0x78e734 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000fd9, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x78e734 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x53, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x78e734 | 38 |
| expr_77 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x53, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x78e734 | 39 |
| expr_79 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x78e734 | 40 |
| expr_81 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x78e734 | 41 |
| expr_83 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x78e734 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ba, 8), (const, 0x5a, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x78e734 | 43 |
| expr_87 | ExprNode | (unique, 0x10000fd9, 1) (unique, 0x74700, 1) | — | — |
| stmt_88 | StmtNode | store | 0x78e738 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x78e738 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x55, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x78e738 | 46 |
| expr_93 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x55, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x78e738 | 47 |
| expr_95 | ExprNode | (unique, 0x100002d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x78e738 | 48 |
| expr_97 | ExprNode | (unique, 0x100002e2, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x78e738 | 49 |
| expr_99 | ExprNode | (unique, 0x100002f2, 8) (unique, 0x100002e2, 8), (const, 0x68, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x78e738 | 50 |
| expr_101 | ExprNode | (unique, 0x10000302, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x78e738 | 51 |
| expr_103 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000302, 8), (const, 0x8, 8) | — | — |
| stmt_104 | StmtNode | store | 0x78e73c | 52 |
| expr_105 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000fda, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x78e73c | 53 |
| expr_107 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x57, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x78e73c | 54 |
| expr_109 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x57, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x78e73c | 55 |
| expr_111 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x78e73c | 56 |
| expr_113 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x1000031a, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x78e73c | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000032a, 8), (const, 0x64, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x78e73c | 58 |
| expr_117 | ExprNode | (unique, 0x10000fda, 4) (unique, 0x59b00, 4) | — | — |
| stmt_118 | StmtNode | call | 0x78e740 | 59 |
| expr_119 | ExprNode | None (ram, 0x323d50, 8), (register, 0x4000, 8), (const, 0x4000, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x78e740 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x59, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x78e740 | 61 |
| expr_123 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x59, 4) | — | — |
| stmt_124 | StmtNode | load | 0x78e744 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x78e744 | 63 |
| expr_127 | ExprNode | (unique, 0x10000342, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x78e744 | 64 |
| expr_129 | ExprNode | (unique, 0x10000352, 8) (unique, 0x10000342, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x78e744 | 65 |
| expr_131 | ExprNode | (unique, 0x10000362, 8) (unique, 0x10000352, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x78e744 | 66 |
| expr_133 | ExprNode | (unique, 0x10000372, 8) (unique, 0x10000362, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x78e744 | 67 |
| expr_135 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000372, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x78e748 | 68 |
| expr_137 | ExprNode | (unique, 0x1000038a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x78e748 | 69 |
| expr_139 | ExprNode | (unique, 0x1000039a, 8) (unique, 0x1000038a, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x78e748 | 70 |
| expr_141 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x1000039a, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x78e748 | 71 |
| expr_143 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100003aa, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x78e748 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003ba, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | store | 0x78e74c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x78e74c | 74 |
| expr_149 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x65, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x78e74c | 75 |
| expr_151 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x65, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x78e74c | 76 |
| expr_153 | ExprNode | (unique, 0x100003d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x78e74c | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003d2, 8), (const, 0x634, 8) | — | — |
| stmt_156 | StmtNode | store | 0x78e750 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | — | — |
| stmt_158 | StmtNode | assignment | 0x78e750 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x69, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x78e750 | 80 |
| expr_161 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x69, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x78e750 | 81 |
| expr_163 | ExprNode | (unique, 0x100003ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x78e750 | 82 |
| expr_165 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003ea, 8), (const, 0x666, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x78e754 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x78e758 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | branch | 0x78e75c | 85 |
| expr_171 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x78e75c | 86 |
| expr_173 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000fbb, 8), (unique, 0x10000fc3, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x78e75c | 87 |
| expr_175 | ExprNode | (unique, 0x10000fbb, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x78e75c | 88 |
| expr_177 | ExprNode | (unique, 0x10000fc3, 8) (unique, 0x10000fde, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x78e75c | 89 |
| expr_179 | ExprNode | (unique, 0x10000fde, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | load | 0x78e760 | 90 |
| expr_181 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x10000d1b, 8) | — | — |
| stmt_182 | StmtNode | load | 0x78e760 | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x78e760 | 92 |
| expr_185 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x78e760 | 93 |
| expr_187 | ExprNode | (unique, 0x10000c23, 8) (unique, 0x1000040a, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x78e760 | 94 |
| expr_189 | ExprNode | (unique, 0x10000c2b, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x78e760 | 95 |
| expr_191 | ExprNode | (unique, 0x10000c3b, 8) (unique, 0x10000c2b, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x78e760 | 96 |
| expr_193 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000c3b, 8), (const, 0x4, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x78e760 | 97 |
| expr_195 | ExprNode | (unique, 0x10000d1b, 8) (unique, 0x10000c23, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | load | 0x78e764 | 98 |
| expr_197 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x78e764 | 99 |
| expr_199 | ExprNode | (unique, 0x10000c53, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x78e764 | 100 |
| expr_201 | ExprNode | (unique, 0x10000c63, 8) (unique, 0x10000c53, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x78e764 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000c63, 8), (const, 0x8, 8) | — | — |
| stmt_204 | StmtNode | call | 0x78e778 | 102 |
| expr_205 | ExprNode | None (ram, 0x324410, 8), (unique, 0x1000018a, 8), (const, 0x3ecccccd, 4), (re... | — | — |
| stmt_206 | StmtNode | assignment | 0x78e778 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9c, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x78e778 | 104 |
| expr_209 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x9c, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x78e778 | 105 |
| expr_211 | ExprNode | (unique, 0x1000018a, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_212 | StmtNode | call | 0x78e780 | 106 |
| expr_213 | ExprNode | None (ram, 0x327310, 8), (unique, 0x10000fe6, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x78e780 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9f, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x78e780 | 108 |
| expr_217 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x9f, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x78e780 | 109 |
| expr_219 | ExprNode | (unique, 0x10000fe6, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_220 | StmtNode | load | 0x78e784 | 110 |
| expr_221 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x78e784 | 111 |
| expr_223 | ExprNode | (unique, 0x10000422, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x78e784 | 112 |
| expr_225 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000422, 8), (const, 0x61a, 8) | — | — |
| stmt_226 | StmtNode | load | 0x78e788 | 113 |
| expr_227 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x78e788 | 114 |
| expr_229 | ExprNode | (unique, 0x1000043a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x78e788 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000043a, 8), (const, 0x568, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x78e794 | 116 |
| expr_233 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xe7, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x78e798 | 117 |
| expr_235 | ExprNode | (register, 0x4048, 8) (unique, 0x10000fee, 8), (const, 0xffffffffffffffaf, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x78e798 | 118 |
| expr_237 | ExprNode | (unique, 0x10000fee, 8) (register, 0x4048, 8) | — | — |
| stmt_238 | StmtNode | store | 0x78e7a4 | 119 |
| expr_239 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x78e7a4 | 120 |
| expr_241 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xaf, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x78e7a4 | 121 |
| expr_243 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xaf, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x78e7a4 | 122 |
| expr_245 | ExprNode | (unique, 0x10000452, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x78e7a4 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000452, 8), (const, 0x61a, 8) | — | — |
| stmt_248 | StmtNode | store | 0x78e7a8 | 124 |
| expr_249 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ff6, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x78e7a8 | 125 |
| expr_251 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x78e7a8 | 126 |
| expr_253 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xb1, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x78e7a8 | 127 |
| expr_255 | ExprNode | (unique, 0x1000046a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x78e7a8 | 128 |
| expr_257 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000046a, 8), (const, 0x568, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x78e7a8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000ff6, 8) (register, 0x4048, 8) | — | — |
| stmt_260 | StmtNode | call | 0x78e7ac | 130 |
| expr_261 | ExprNode | None (ram, 0x330530, 8), (unique, 0x10000ffe, 8), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x78e7ac | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x78e7ac | 132 |
| expr_265 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xb3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x78e7ac | 133 |
| expr_267 | ExprNode | (unique, 0x10000ffe, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | load | 0x78e7b0 | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x78e7b0 | 135 |
| expr_271 | ExprNode | (unique, 0x10000482, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x78e7b0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000492, 8) (unique, 0x10000482, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x78e7b0 | 137 |
| expr_275 | ExprNode | (unique, 0x100004a2, 8) (unique, 0x10000492, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x78e7b0 | 138 |
| expr_277 | ExprNode | (unique, 0x100004b2, 8) (unique, 0x100004a2, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x78e7b0 | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004b2, 8), (const, 0x18, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x78e7c0 | 140 |
| expr_281 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x78e7c4 | 141 |
| expr_283 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | branch | 0x78e7c8 | 142 |
| expr_285 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x78e7c8 | 143 |
| expr_287 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000fab, 8), (unique, 0x10000fb3, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x78e7c8 | 144 |
| expr_289 | ExprNode | (unique, 0x10000fab, 8) (unique, 0x10001006, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x78e7c8 | 145 |
| expr_291 | ExprNode | (unique, 0x10000fb3, 8) (unique, 0x1000100e, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x78e7c8 | 146 |
| expr_293 | ExprNode | (unique, 0x10001006, 8) (unique, 0x23700, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x78e7c8 | 147 |
| expr_295 | ExprNode | (unique, 0x1000100e, 8) (unique, 0x23700, 8) | — | — |
| stmt_296 | StmtNode | load | 0x78e7d0 | 148 |
| expr_297 | ExprNode | (unique, 0x10000162, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_298 | StmtNode | call | 0x78e7e4 | 149 |
| expr_299 | ExprNode | None (ram, 0x31b380, 8), (unique, 0x10001016, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_300 | StmtNode | assignment | 0x78e7e4 | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xec, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x78e7e4 | 151 |
| expr_303 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xec, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x78e7e4 | 152 |
| expr_305 | ExprNode | (unique, 0x10001016, 8) (register, 0x4000, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x78e7e4 | 153 |
| expr_307 | ExprNode | (unique, 0x1000101e, 12) (unique, 0x10000162, 12) | — | — |
| stmt_308 | StmtNode | call | 0x78e7f0 | 154 |
| expr_309 | ExprNode | None (ram, 0x31c040, 8), (unique, 0x1000102a, 8), (const, 0x0, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x78e7f0 | 155 |
| expr_311 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf1, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x78e7f0 | 156 |
| expr_313 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0xf1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x78e7f0 | 157 |
| expr_315 | ExprNode | (unique, 0x1000102a, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_316 | StmtNode | load | 0x78e7f4 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x78e7f4 | 159 |
| expr_319 | ExprNode | (unique, 0x100004d2, 8) (register, 0x4000, 8), (const, 0x768, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x78e7f4 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004d2, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x78e7f8 | 161 |
| expr_323 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | branch | 0x78e7f8 | 162 |
| expr_325 | ExprNode | None (ram, 0x78ea68, 1), (unique, 0x31600, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x78e7fc | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffb8, 8) (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x78e808 | 164 |
| expr_329 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | — | — |
| stmt_330 | StmtNode | call | 0x78e80c | 165 |
| expr_331 | ExprNode | None (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000017a, 8), (uni... | — | — |
| stmt_332 | StmtNode | assignment | 0x78e80c | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x104, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x78e80c | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x104, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x78e80c | 168 |
| expr_337 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x104, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x78e80c | 169 |
| expr_339 | ExprNode | (unique, 0x1000017a, 8) (const, 0x0, 8), (const, 0x78cc08, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x78e814 | 170 |
| expr_341 | ExprNode | (unique, 0x31600, 1) (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | branch | 0x78e814 | 171 |
| expr_343 | ExprNode | None (ram, 0x78ea68, 1), (unique, 0x31600, 1) | — | — |
| stmt_344 | StmtNode | call | 0x78e81c | 172 |
| expr_345 | ExprNode | (register, 0x4000, 8) (ram, 0x31d390, 8), (const, 0x1f8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x78e81c | 173 |
| expr_347 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x10d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x78e81c | 174 |
| expr_349 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x78e81c | 175 |
| expr_351 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x10d, 4) | — | — |
| stmt_352 | StmtNode | call | 0x78e824 | 176 |
| expr_353 | ExprNode | None (ram, 0x322180, 8), (register, 0x4000, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x78e824 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x110, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x78e824 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x110, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x78e824 | 179 |
| expr_359 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x110, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x78e828 | 180 |
| expr_361 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x78e828 | 181 |
| expr_363 | ExprNode | None (ram, 0x78ea68, 1), (unique, 0x31600, 1) | — | — |
| stmt_364 | StmtNode | load | 0x78e82c | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000d43, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x78e82c | 183 |
| expr_367 | ExprNode | (unique, 0x100004f2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x78e82c | 184 |
| expr_369 | ExprNode | (unique, 0x10000c7b, 8) (unique, 0x100004f2, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x78e82c | 185 |
| expr_371 | ExprNode | (unique, 0x10000d23, 8) (unique, 0x10000c7b, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x78e82c | 186 |
| expr_373 | ExprNode | (unique, 0x10000d43, 8) (unique, 0x10000d23, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x78e838 | 187 |
| expr_375 | ExprNode | (unique, 0x100004fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | load | 0x78e83c | 188 |
| expr_377 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x78e83c | 189 |
| expr_379 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | call | 0x78e840 | 190 |
| expr_381 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x17b, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x78e840 | 191 |
| expr_383 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x122, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x78e840 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x122, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x78e840 | 193 |
| expr_387 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x122, 4) | — | — |
| stmt_388 | StmtNode | load | 0x78e844 | 194 |
| expr_389 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x78e844 | 195 |
| expr_391 | ExprNode | (unique, 0x10000522, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x78e844 | 196 |
| expr_393 | ExprNode | (unique, 0x10000532, 8) (unique, 0x10000522, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x78e844 | 197 |
| expr_395 | ExprNode | (unique, 0x10000542, 8) (unique, 0x10000532, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x78e844 | 198 |
| expr_397 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000542, 8), (const, 0x32, 8) | — | — |
| stmt_398 | StmtNode | call | 0x78e84c | 199 |
| expr_399 | ExprNode | None (ram, 0x329aa0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x78e84c | 200 |
| expr_401 | ExprNode | (register, 0x4008, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_402 | StmtNode | assignment | 0x78e84c | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x128, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x78e84c | 202 |
| expr_405 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x128, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x78e84c | 203 |
| expr_407 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x128, 4) | — | — |
| stmt_408 | StmtNode | load | 0x78e850 | 204 |
| expr_409 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x78e850 | 205 |
| expr_411 | ExprNode | (unique, 0x1000055a, 8) (register, 0x4000, 8), (const, 0x768, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x78e850 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000055a, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | call | 0x78e854 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 8) (ram, 0x32d6e0, 8), (register, 0x4000, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x78e854 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x12c, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x78e854 | 209 |
| expr_419 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12c, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x78e854 | 210 |
| expr_421 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x12c, 4) | — | — |
| stmt_422 | StmtNode | call | 0x78e85c | 211 |
| expr_423 | ExprNode | (register, 0x4000, 8) (ram, 0x3233b0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x78e85c | 212 |
| expr_425 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x12f, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x78e85c | 213 |
| expr_427 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x12f, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x78e85c | 214 |
| expr_429 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x12f, 4) | — | — |
| stmt_430 | StmtNode | call | 0x78e86c | 215 |
| expr_431 | ExprNode | (register, 0x4000, 8) (ram, 0x3273a0, 8), (stack, 0xffffffffffffffb8, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x78e86c | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffb8, 8) (stack, 0xffffffffffffffb8, 8), (const, 0x135, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x78e86c | 217 |
| expr_435 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x135, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x78e86c | 218 |
| expr_437 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x135, 4) | — | — |
| stmt_438 | StmtNode | load | 0x78e874 | 219 |
| expr_439 | ExprNode | (register, 0x5008, 8) (const, 0x1b1, 4), (unique, 0x10001032, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x78e874 | 220 |
| expr_441 | ExprNode | (unique, 0x1000057a, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x78e874 | 221 |
| expr_443 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x1000057a, 8), (const, 0x8, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x78e874 | 222 |
| expr_445 | ExprNode | (unique, 0x10000d63, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x78e874 | 223 |
| expr_447 | ExprNode | (unique, 0x10000d6b, 8) (unique, 0x10000d63, 8), (const, 0x0, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x78e874 | 224 |
| expr_449 | ExprNode | (unique, 0x10000d73, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x78e874 | 225 |
| expr_451 | ExprNode | (unique, 0x10000d7b, 8) (unique, 0x10000d73, 8), (const, 0x4, 8) | — | — |
| stmt_452 | StmtNode | load | 0x78e874 | 226 |
| expr_453 | ExprNode | (unique, 0x10000d83, 4) (const, 0x1b1, 4), (unique, 0x10000d6b, 8) | — | — |
| stmt_454 | StmtNode | load | 0x78e874 | 227 |
| expr_455 | ExprNode | (unique, 0x10000d87, 4) (const, 0x1b1, 4), (unique, 0x10000d7b, 8) | — | — |
| stmt_456 | StmtNode | assignment | 0x78e874 | 228 |
| expr_457 | ExprNode | (unique, 0x10001032, 8) (unique, 0x100000cd, 8) | — | — |
| stmt_458 | StmtNode | store | 0x78e87c | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000103a, 8), (register, 0x5008, 8) | — | — |
| stmt_460 | StmtNode | store | 0x78e87c | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d9b, 8), (unique, 0x10000d83, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x78e87c | 231 |
| expr_463 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x385, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x78e87c | 232 |
| expr_465 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x386, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x78e87c | 233 |
| expr_467 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x385, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x78e87c | 234 |
| expr_469 | ExprNode | (ram, 0xd32714, 2) (ram, 0xd32714, 2), (const, 0x386, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x78e87c | 235 |
| expr_471 | ExprNode | (unique, 0x100005a2, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x78e87c | 236 |
| expr_473 | ExprNode | (unique, 0x100005ba, 8) (unique, 0x100005a2, 8), (const, 0x30, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x78e87c | 237 |
| expr_475 | ExprNode | (unique, 0x100000ed, 8) (unique, 0x100005ba, 8), (const, 0x8, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x78e87c | 238 |
| expr_477 | ExprNode | (unique, 0x10000d8b, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_478 | StmtNode | assignment | 0x78e87c | 239 |
| expr_479 | ExprNode | (unique, 0x10000d93, 8) (unique, 0x10000d8b, 8), (const, 0x30, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x78e6f8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x78e6f8 | (unique, 0x10000192, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x78e6f8 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x568, 8)) | (unique, 0x100001a2, 8) | (unique, 0x10000192, 8), (const, 0x568, 8) | inferred |
| 3 | 0x78e6f8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a2, 8), (const, 0x2, 8) | inferred |
| 4 | 0x78e704 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000152, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000152, 1), (const, 0x0, 1) | inferred |
| 5 | 0x78e704 | if ((unique, 0x30c00, 1)) goto (ram, 0x78ea68, 1) |  | (ram, 0x78ea68, 1), (unique, 0x30c00, 1) | inferred |
| 6 | 0x78e704 | (unique, 0x10000151, 1) = int_right((unique, 0x10000fcb, 1), (const, 0x5, 4)) | (unique, 0x10000151, 1) | (unique, 0x10000fcb, 1), (const, 0x5, 4) | inferred |
| 7 | 0x78e704 | (unique, 0x10000152, 1) = int_and((unique, 0x10000151, 1), (const, 0x1, 1)) | (unique, 0x10000152, 1) | (unique, 0x10000151, 1), (const, 0x1, 1) | inferred |
| 8 | 0x78e704 | (unique, 0x10000fcb, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000fcb, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x78e70c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 10 | 0x78e70c | (unique, 0x100001ba, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x78e70c | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 12 | 0x78e70c | (unique, 0x100001da, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x68, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001ca, 8), (const, 0x68, 8) | inferred |
| 13 | 0x78e70c | (unique, 0x100001ea, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x0, 8)) | (unique, 0x100001ea, 8) | (unique, 0x100001da, 8), (const, 0x0, 8) | inferred |
| 14 | 0x78e70c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001ea, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001ea, 8), (const, 0x8, 8) | inferred |
| 15 | 0x78e710 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x78e710 | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 17 | 0x78e710 | (unique, 0x10000212, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0x10000202, 8), (const, 0x0, 8) | inferred |
| 18 | 0x78e710 | (unique, 0x10000222, 8) = ptrsub((unique, 0x10000212, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (unique, 0x10000212, 8), (const, 0x0, 8) | inferred |
| 19 | 0x78e710 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000222, 8), (const, 0x5a, 8) | inferred |
| 20 | 0x78e714 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x78e714 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x78e714 | (unique, 0x1000024a, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 23 | 0x78e714 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000024a, 8), (const, 0x64, 8) | inferred |
| 24 | 0x78e71c | (unique, 0x10000fcc, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000fcc, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x78e71c | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x78e71c | (unique, 0x10000272, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 27 | 0x78e71c | (unique, 0x10000282, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x10000282, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 28 | 0x78e71c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000282, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000282, 8), (const, 0x20, 8) | inferred |
| 29 | 0x78e71c | (register, 0x4000, 8) = cast((unique, 0x10000fcc, 8)) | (register, 0x4000, 8) | (unique, 0x10000fcc, 8) | inferred |
| 30 | 0x78e724 | (unique, 0x1000015c, 1) = int_and((unique, 0x10000fd4, 1), (const, 0x7, 1)) | (unique, 0x1000015c, 1) | (unique, 0x10000fd4, 1), (const, 0x7, 1) | inferred |
| 31 | 0x78e724 | (unique, 0x74700, 1) = int_or((unique, 0x1000015c, 1), (const, 0x28, 1)) | (unique, 0x74700, 1) | (unique, 0x1000015c, 1), (const, 0x28, 1) | inferred |
| 32 | 0x78e724 | (unique, 0x10000fd4, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000fd4, 1) | (unique, 0x4a100, 1) | inferred |
| 33 | 0x78e728 | (unique, 0x59b00, 4) = int_or((unique, 0x10000fd5, 4), (const, 0x20000000, 4)) | (unique, 0x59b00, 4) | (unique, 0x10000fd5, 4), (const, 0x20000000, 4) | inferred |
| 34 | 0x78e728 | (unique, 0x10000fd5, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000fd5, 4) | (unique, 0x48f00, 4) | inferred |
| 35 | 0x78e72c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3e051eb8, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3e051eb8, 4) | inferred |
| 36 | 0x78e734 | *((unique, 0xbc00, 8)) = (unique, 0x10000fd9, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x10000fd9, 1) | exact |
| 37 | 0x78e734 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x53, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x53, 4) | inferred |
| 38 | 0x78e734 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x53, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x53, 4) | inferred |
| 39 | 0x78e734 | (unique, 0x1000029a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x78e734 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 41 | 0x78e734 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 42 | 0x78e734 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ba, 8), (const, 0x5a, 8) | inferred |
| 43 | 0x78e734 | (unique, 0x10000fd9, 1) = cast((unique, 0x74700, 1)) | (unique, 0x10000fd9, 1) | (unique, 0x74700, 1) | inferred |
| 44 | 0x78e738 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 45 | 0x78e738 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55, 4) | inferred |
| 46 | 0x78e738 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x55, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x55, 4) | inferred |
| 47 | 0x78e738 | (unique, 0x100002d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x78e738 | (unique, 0x100002e2, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x100002e2, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 49 | 0x78e738 | (unique, 0x100002f2, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x68, 8)) | (unique, 0x100002f2, 8) | (unique, 0x100002e2, 8), (const, 0x68, 8) | inferred |
| 50 | 0x78e738 | (unique, 0x10000302, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x10000302, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 51 | 0x78e738 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000302, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000302, 8), (const, 0x8, 8) | inferred |
| 52 | 0x78e73c | *((unique, 0xc000, 8)) = (unique, 0x10000fda, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000fda, 4) | exact |
| 53 | 0x78e73c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57, 4) | inferred |
| 54 | 0x78e73c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x57, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x57, 4) | inferred |
| 55 | 0x78e73c | (unique, 0x1000031a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x78e73c | (unique, 0x1000032a, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x1000031a, 8), (const, 0x0, 8) | inferred |
| 57 | 0x78e73c | (unique, 0xc000, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000032a, 8), (const, 0x64, 8) | inferred |
| 58 | 0x78e73c | (unique, 0x10000fda, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x10000fda, 4) | (unique, 0x59b00, 4) | inferred |
| 59 | 0x78e740 | (ram, 0x323d50, 8)((register, 0x4000, 8), (const, 0x4000, 4)) |  | (ram, 0x323d50, 8), (register, 0x4000, 8), (const, 0x4000, 4) | inferred |
| 60 | 0x78e740 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59, 4) | inferred |
| 61 | 0x78e740 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x59, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x59, 4) | inferred |
| 62 | 0x78e744 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x78e744 | (unique, 0x10000342, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x78e744 | (unique, 0x10000352, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 65 | 0x78e744 | (unique, 0x10000362, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x10000352, 8), (const, 0x0, 8) | inferred |
| 66 | 0x78e744 | (unique, 0x10000372, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x10000372, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 67 | 0x78e744 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000372, 8), (const, 0x18, 8) | inferred |
| 68 | 0x78e748 | (unique, 0x1000038a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000038a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x78e748 | (unique, 0x1000039a, 8) = ptrsub((unique, 0x1000038a, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (unique, 0x1000038a, 8), (const, 0x0, 8) | inferred |
| 70 | 0x78e748 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 71 | 0x78e748 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100003aa, 8), (const, 0x0, 8) | inferred |
| 72 | 0x78e748 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ba, 8), (const, 0x8, 8) | inferred |
| 73 | 0x78e74c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 74 | 0x78e74c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x65, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x65, 4) | inferred |
| 75 | 0x78e74c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x65, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x65, 4) | inferred |
| 76 | 0x78e74c | (unique, 0x100003d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x78e74c | (unique, 0xc000, 8) = ptrsub((unique, 0x100003d2, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x100003d2, 8), (const, 0x634, 8) | inferred |
| 78 | 0x78e750 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 79 | 0x78e750 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69, 4) | inferred |
| 80 | 0x78e750 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x69, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x69, 4) | inferred |
| 81 | 0x78e750 | (unique, 0x100003ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x78e750 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x666, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003ea, 8), (const, 0x666, 8) | inferred |
| 83 | 0x78e754 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 84 | 0x78e758 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x78e75c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 86 | 0x78e75c | (unique, 0x3b500, 8) = phi((unique, 0x10000fbb, 8), (unique, 0x10000fc3, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000fbb, 8), (unique, 0x10000fc3, 8) | inferred |
| 87 | 0x78e75c | (unique, 0x10000fbb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000fbb, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x78e75c | (unique, 0x10000fc3, 8) = copy((unique, 0x10000fde, 8)) | (unique, 0x10000fc3, 8) | (unique, 0x10000fde, 8) | inferred |
| 89 | 0x78e75c | (unique, 0x10000fde, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000fde, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x78e760 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000d1b, 8) | exact |
| 91 | 0x78e760 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 92 | 0x78e760 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 93 | 0x78e760 | (unique, 0x10000c23, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x0, 8)) | (unique, 0x10000c23, 8) | (unique, 0x1000040a, 8), (const, 0x0, 8) | inferred |
| 94 | 0x78e760 | (unique, 0x10000c2b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000c2b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 95 | 0x78e760 | (unique, 0x10000c3b, 8) = ptrsub((unique, 0x10000c2b, 8), (const, 0x0, 8)) | (unique, 0x10000c3b, 8) | (unique, 0x10000c2b, 8), (const, 0x0, 8) | inferred |
| 96 | 0x78e760 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000c3b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000c3b, 8), (const, 0x4, 8) | inferred |
| 97 | 0x78e760 | (unique, 0x10000d1b, 8) = ptrsub((unique, 0x10000c23, 8), (const, 0x0, 8)) | (unique, 0x10000d1b, 8) | (unique, 0x10000c23, 8), (const, 0x0, 8) | inferred |
| 98 | 0x78e764 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 99 | 0x78e764 | (unique, 0x10000c53, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000c53, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 100 | 0x78e764 | (unique, 0x10000c63, 8) = ptrsub((unique, 0x10000c53, 8), (const, 0x0, 8)) | (unique, 0x10000c63, 8) | (unique, 0x10000c53, 8), (const, 0x0, 8) | inferred |
| 101 | 0x78e764 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c63, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c63, 8), (const, 0x8, 8) | inferred |
| 102 | 0x78e778 | (ram, 0x324410, 8)((unique, 0x1000018a, 8), (const, 0x3ecccccd, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) |  | (ram, 0x324410, 8), (unique, 0x1000018a, 8), (const, 0x3ecccccd, 4)... | inferred |
| 103 | 0x78e778 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9c, 4) | inferred |
| 104 | 0x78e778 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x9c, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x9c, 4) | inferred |
| 105 | 0x78e778 | (unique, 0x1000018a, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000018a, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 106 | 0x78e780 | (ram, 0x327310, 8)((unique, 0x10000fe6, 8)) |  | (ram, 0x327310, 8), (unique, 0x10000fe6, 8) | inferred |
| 107 | 0x78e780 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9f, 4) | inferred |
| 108 | 0x78e780 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x9f, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x9f, 4) | inferred |
| 109 | 0x78e780 | (unique, 0x10000fe6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000fe6, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 110 | 0x78e784 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 111 | 0x78e784 | (unique, 0x10000422, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000422, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 112 | 0x78e784 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000422, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000422, 8), (const, 0x61a, 8) | inferred |
| 113 | 0x78e788 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x78e788 | (unique, 0x1000043a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 115 | 0x78e788 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x1000043a, 8), (const, 0x568, 8) | inferred |
| 116 | 0x78e794 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xe7, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xe7, 1) | inferred |
| 117 | 0x78e798 | (register, 0x4048, 8) = int_and((unique, 0x10000fee, 8), (const, 0xffffffffffffffaf, 8)) | (register, 0x4048, 8) | (unique, 0x10000fee, 8), (const, 0xffffffffffffffaf, 8) | inferred |
| 118 | 0x78e798 | (unique, 0x10000fee, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000fee, 8) | (register, 0x4048, 8) | inferred |
| 119 | 0x78e7a4 | *((unique, 0xbc00, 8)) = (unique, 0x24900, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x24900, 1) | exact |
| 120 | 0x78e7a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xaf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xaf, 4) | inferred |
| 121 | 0x78e7a4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xaf, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xaf, 4) | inferred |
| 122 | 0x78e7a4 | (unique, 0x10000452, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000452, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 123 | 0x78e7a4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000452, 8), (const, 0x61a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000452, 8), (const, 0x61a, 8) | inferred |
| 124 | 0x78e7a8 | *((unique, 0xc200, 8)) = (unique, 0x10000ff6, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000ff6, 8) | exact |
| 125 | 0x78e7a8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb1, 4) | inferred |
| 126 | 0x78e7a8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xb1, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xb1, 4) | inferred |
| 127 | 0x78e7a8 | (unique, 0x1000046a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x78e7a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (unique, 0x1000046a, 8), (const, 0x568, 8) | inferred |
| 129 | 0x78e7a8 | (unique, 0x10000ff6, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000ff6, 8) | (register, 0x4048, 8) | inferred |
| 130 | 0x78e7ac | (ram, 0x330530, 8)((unique, 0x10000ffe, 8), (const, 0x0, 1)) |  | (ram, 0x330530, 8), (unique, 0x10000ffe, 8), (const, 0x0, 1) | inferred |
| 131 | 0x78e7ac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb3, 4) | inferred |
| 132 | 0x78e7ac | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xb3, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xb3, 4) | inferred |
| 133 | 0x78e7ac | (unique, 0x10000ffe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000ffe, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 134 | 0x78e7b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x78e7b0 | (unique, 0x10000482, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000482, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x78e7b0 | (unique, 0x10000492, 8) = ptrsub((unique, 0x10000482, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (unique, 0x10000482, 8), (const, 0x0, 8) | inferred |
| 137 | 0x78e7b0 | (unique, 0x100004a2, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0x10000492, 8), (const, 0x0, 8) | inferred |
| 138 | 0x78e7b0 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100004a2, 8), (const, 0x0, 8) | inferred |
| 139 | 0x78e7b0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b2, 8), (const, 0x18, 8) | inferred |
| 140 | 0x78e7c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 141 | 0x78e7c4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 142 | 0x78e7c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 143 | 0x78e7c8 | (unique, 0x3b500, 8) = phi((unique, 0x10000fab, 8), (unique, 0x10000fb3, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000fab, 8), (unique, 0x10000fb3, 8) | inferred |
| 144 | 0x78e7c8 | (unique, 0x10000fab, 8) = copy((unique, 0x10001006, 8)) | (unique, 0x10000fab, 8) | (unique, 0x10001006, 8) | inferred |
| 145 | 0x78e7c8 | (unique, 0x10000fb3, 8) = copy((unique, 0x1000100e, 8)) | (unique, 0x10000fb3, 8) | (unique, 0x1000100e, 8) | inferred |
| 146 | 0x78e7c8 | (unique, 0x10001006, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001006, 8) | (unique, 0x23700, 8) | inferred |
| 147 | 0x78e7c8 | (unique, 0x1000100e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000100e, 8) | (unique, 0x23700, 8) | inferred |
| 148 | 0x78e7d0 | (unique, 0x10000162, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000162, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 149 | 0x78e7e4 | (ram, 0x31b380, 8)((unique, 0x10001016, 8), (register, 0x4008, 8), (const, 0x6, 4), (unique, 0x1000101e, 12), (const, 0x0, 4), (const, 0x1, 1), (const, 0xbf800000, 4), (register, 0x4010, 1)) |  | (ram, 0x31b380, 8), (unique, 0x10001016, 8), (register, 0x4008, 8),... | inferred |
| 150 | 0x78e7e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xec, 4) | inferred |
| 151 | 0x78e7e4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xec, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xec, 4) | inferred |
| 152 | 0x78e7e4 | (unique, 0x10001016, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001016, 8) | (register, 0x4000, 8) | inferred |
| 153 | 0x78e7e4 | (unique, 0x1000101e, 12) = cast((unique, 0x10000162, 12)) | (unique, 0x1000101e, 12) | (unique, 0x10000162, 12) | inferred |
| 154 | 0x78e7f0 | (ram, 0x31c040, 8)((unique, 0x1000102a, 8), (const, 0x0, 4)) |  | (ram, 0x31c040, 8), (unique, 0x1000102a, 8), (const, 0x0, 4) | inferred |
| 155 | 0x78e7f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf1, 4) | inferred |
| 156 | 0x78e7f0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0xf1, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0xf1, 4) | inferred |
| 157 | 0x78e7f0 | (unique, 0x1000102a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000102a, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 158 | 0x78e7f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x78e7f4 | (unique, 0x100004d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x768, 8)) | (unique, 0x100004d2, 8) | (register, 0x4000, 8), (const, 0x768, 8) | inferred |
| 160 | 0x78e7f4 | (unique, 0xc200, 8) = ptradd((unique, 0x100004d2, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004d2, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 161 | 0x78e7f8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 162 | 0x78e7f8 | if ((unique, 0x31600, 1)) goto (ram, 0x78ea68, 1) |  | (ram, 0x78ea68, 1), (unique, 0x31600, 1) | inferred |
| 163 | 0x78e7fc | (stack, 0xffffffffffffffb8, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffffb8, 8) | (const, 0x0, 8) | inferred |
| 164 | 0x78e808 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb8, 8) | inferred |
| 165 | 0x78e80c | (ram, 0x327a40, 8)((register, 0x4000, 8), (unique, 0x1000017a, 8), (unique, 0x23700, 8)) |  | (ram, 0x327a40, 8), (register, 0x4000, 8), (unique, 0x1000017a, 8),... | inferred |
| 166 | 0x78e80c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x104, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x104, 4) | inferred |
| 167 | 0x78e80c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x104, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x104, 4) | inferred |
| 168 | 0x78e80c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x104, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x104, 4) | inferred |
| 169 | 0x78e80c | (unique, 0x1000017a, 8) = ptrsub((const, 0x0, 8), (const, 0x78cc08, 8)) | (unique, 0x1000017a, 8) | (const, 0x0, 8), (const, 0x78cc08, 8) | inferred |
| 170 | 0x78e814 | (unique, 0x31600, 1) = int_notequal((stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | inferred |
| 171 | 0x78e814 | if ((unique, 0x31600, 1)) goto (ram, 0x78ea68, 1) |  | (ram, 0x78ea68, 1), (unique, 0x31600, 1) | inferred |
| 172 | 0x78e81c | (register, 0x4000, 8) = (ram, 0x31d390, 8)((const, 0x1f8, 8)) | (register, 0x4000, 8) | (ram, 0x31d390, 8), (const, 0x1f8, 8) | inferred |
| 173 | 0x78e81c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x10d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x10d, 4) | inferred |
| 174 | 0x78e81c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10d, 4) | inferred |
| 175 | 0x78e81c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x10d, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x10d, 4) | inferred |
| 176 | 0x78e824 | (ram, 0x322180, 8)((register, 0x4000, 8)) |  | (ram, 0x322180, 8), (register, 0x4000, 8) | inferred |
| 177 | 0x78e824 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x110, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x110, 4) | inferred |
| 178 | 0x78e824 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x110, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x110, 4) | inferred |
| 179 | 0x78e824 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x110, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x110, 4) | inferred |
| 180 | 0x78e828 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x78e828 | if ((unique, 0x31600, 1)) goto (ram, 0x78ea68, 1) |  | (ram, 0x78ea68, 1), (unique, 0x31600, 1) | inferred |
| 182 | 0x78e82c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000d43, 8) | exact |
| 183 | 0x78e82c | (unique, 0x100004f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 184 | 0x78e82c | (unique, 0x10000c7b, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x0, 8)) | (unique, 0x10000c7b, 8) | (unique, 0x100004f2, 8), (const, 0x0, 8) | inferred |
| 185 | 0x78e82c | (unique, 0x10000d23, 8) = ptrsub((unique, 0x10000c7b, 8), (const, 0x0, 8)) | (unique, 0x10000d23, 8) | (unique, 0x10000c7b, 8), (const, 0x0, 8) | inferred |
| 186 | 0x78e82c | (unique, 0x10000d43, 8) = ptrsub((unique, 0x10000d23, 8), (const, 0x0, 8)) | (unique, 0x10000d43, 8) | (unique, 0x10000d23, 8), (const, 0x0, 8) | inferred |
| 187 | 0x78e838 | (unique, 0x100004fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x78e83c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x78e83c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 190 | 0x78e840 | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x17b, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x17b, 8) | inferred |
| 191 | 0x78e840 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x122, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x122, 4) | inferred |
| 192 | 0x78e840 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x122, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x122, 4) | inferred |
| 193 | 0x78e840 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x122, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x122, 4) | inferred |
| 194 | 0x78e844 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 195 | 0x78e844 | (unique, 0x10000522, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000522, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 196 | 0x78e844 | (unique, 0x10000532, 8) = ptrsub((unique, 0x10000522, 8), (const, 0x0, 8)) | (unique, 0x10000532, 8) | (unique, 0x10000522, 8), (const, 0x0, 8) | inferred |
| 197 | 0x78e844 | (unique, 0x10000542, 8) = ptrsub((unique, 0x10000532, 8), (const, 0x0, 8)) | (unique, 0x10000542, 8) | (unique, 0x10000532, 8), (const, 0x0, 8) | inferred |
| 198 | 0x78e844 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000542, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000542, 8), (const, 0x32, 8) | inferred |
| 199 | 0x78e84c | (ram, 0x329aa0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) |  | (ram, 0x329aa0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 200 | 0x78e84c | (register, 0x4008, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4008, 4) | (unique, 0x4bb00, 2) | inferred |
| 201 | 0x78e84c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x128, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x128, 4) | inferred |
| 202 | 0x78e84c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x128, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x128, 4) | inferred |
| 203 | 0x78e84c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x128, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x128, 4) | inferred |
| 204 | 0x78e850 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x78e850 | (unique, 0x1000055a, 8) = ptrsub((register, 0x4000, 8), (const, 0x768, 8)) | (unique, 0x1000055a, 8) | (register, 0x4000, 8), (const, 0x768, 8) | inferred |
| 206 | 0x78e850 | (unique, 0xc200, 8) = ptradd((unique, 0x1000055a, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000055a, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 207 | 0x78e854 | (register, 0x4000, 8) = (ram, 0x32d6e0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x32d6e0, 8), (register, 0x4000, 8) | inferred |
| 208 | 0x78e854 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x12c, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x12c, 4) | inferred |
| 209 | 0x78e854 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12c, 4) | inferred |
| 210 | 0x78e854 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x12c, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x12c, 4) | inferred |
| 211 | 0x78e85c | (register, 0x4000, 8) = (ram, 0x3233b0, 8)() | (register, 0x4000, 8) | (ram, 0x3233b0, 8) | inferred |
| 212 | 0x78e85c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x12f, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x12f, 4) | inferred |
| 213 | 0x78e85c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12f, 4) | inferred |
| 214 | 0x78e85c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x12f, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x12f, 4) | inferred |
| 215 | 0x78e86c | (register, 0x4000, 8) = (ram, 0x3273a0, 8)((stack, 0xffffffffffffffb8, 8)) | (register, 0x4000, 8) | (ram, 0x3273a0, 8), (stack, 0xffffffffffffffb8, 8) | inferred |
| 216 | 0x78e86c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x135, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x135, 4) | inferred |
| 217 | 0x78e86c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x135, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x135, 4) | inferred |
| 218 | 0x78e86c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x135, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x135, 4) | inferred |
| 219 | 0x78e874 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10001032, 8) | exact |
| 220 | 0x78e874 | (unique, 0x1000057a, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000057a, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 221 | 0x78e874 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x1000057a, 8), (const, 0x8, 8)) | (unique, 0x100000cd, 8) | (unique, 0x1000057a, 8), (const, 0x8, 8) | inferred |
| 222 | 0x78e874 | (unique, 0x10000d63, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000d63, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 223 | 0x78e874 | (unique, 0x10000d6b, 8) = ptrsub((unique, 0x10000d63, 8), (const, 0x0, 8)) | (unique, 0x10000d6b, 8) | (unique, 0x10000d63, 8), (const, 0x0, 8) | inferred |
| 224 | 0x78e874 | (unique, 0x10000d73, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000d73, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 225 | 0x78e874 | (unique, 0x10000d7b, 8) = ptrsub((unique, 0x10000d73, 8), (const, 0x4, 8)) | (unique, 0x10000d7b, 8) | (unique, 0x10000d73, 8), (const, 0x4, 8) | inferred |
| 226 | 0x78e874 | (unique, 0x10000d83, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000d83, 4) | (const, 0x1b1, 4), (unique, 0x10000d6b, 8) | exact |
| 227 | 0x78e874 | (unique, 0x10000d87, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000d87, 4) | (const, 0x1b1, 4), (unique, 0x10000d7b, 8) | exact |
| 228 | 0x78e874 | (unique, 0x10001032, 8) = cast((unique, 0x100000cd, 8)) | (unique, 0x10001032, 8) | (unique, 0x100000cd, 8) | inferred |
| 229 | 0x78e87c | *((unique, 0x1000103a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000103a, 8), (register, 0x5008, 8) | exact |
| 230 | 0x78e87c | *((unique, 0x10000d9b, 8)) = (unique, 0x10000d83, 4) |  | (const, 0x1b1, 4), (unique, 0x10000d9b, 8), (unique, 0x10000d83, 4) | exact |
| 231 | 0x78e87c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x385, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x385, 4) | inferred |
| 232 | 0x78e87c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x386, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x386, 4) | inferred |
| 233 | 0x78e87c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x385, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x385, 4) | inferred |
| 234 | 0x78e87c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x386, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x386, 4) | inferred |
| 235 | 0x78e87c | (unique, 0x100005a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100005a2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 236 | 0x78e87c | (unique, 0x100005ba, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x30, 8)) | (unique, 0x100005ba, 8) | (unique, 0x100005a2, 8), (const, 0x30, 8) | inferred |
| 237 | 0x78e87c | (unique, 0x100000ed, 8) = ptrsub((unique, 0x100005ba, 8), (const, 0x8, 8)) | (unique, 0x100000ed, 8) | (unique, 0x100005ba, 8), (const, 0x8, 8) | inferred |
| 238 | 0x78e87c | (unique, 0x10000d8b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000d8b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 239 | 0x78e87c | (unique, 0x10000d93, 8) = ptrsub((unique, 0x10000d8b, 8), (const, 0x30, 8)) | (unique, 0x10000d93, 8) | (unique, 0x10000d8b, 8), (const, 0x30, 8) | inferred |
| 240 | 0x78e87c | (unique, 0x10000d9b, 8) = ptrsub((unique, 0x10000d93, 8), (const, 0x0, 8)) | (unique, 0x10000d9b, 8) | (unique, 0x10000d93, 8), (const, 0x0, 8) | inferred |
| 241 | 0x78e87c | (unique, 0x10000da3, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000da3, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 242 | 0x78e87c | (unique, 0x10000dab, 8) = ptrsub((unique, 0x10000da3, 8), (const, 0x30, 8)) | (unique, 0x10000dab, 8) | (unique, 0x10000da3, 8), (const, 0x30, 8) | inferred |
| 243 | 0x78e87c | (unique, 0x10000db3, 8) = ptrsub((unique, 0x10000dab, 8), (const, 0x4, 8)) | (unique, 0x10000db3, 8) | (unique, 0x10000dab, 8), (const, 0x4, 8) | inferred |
| 244 | 0x78e87c | *((unique, 0x10000db3, 8)) = (unique, 0x10000d87, 4) |  | (const, 0x1b1, 4), (unique, 0x10000db3, 8), (unique, 0x10000d87, 4) | exact |
| 245 | 0x78e87c | (unique, 0x1000103a, 8) = cast((unique, 0x100000ed, 8)) | (unique, 0x1000103a, 8) | (unique, 0x100000ed, 8) | inferred |
| 246 | 0x78e880 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10001042, 8) | exact |
| 247 | 0x78e880 | (unique, 0x100005da, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100005da, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 248 | 0x78e880 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x100005da, 8), (const, 0x8, 8)) | (unique, 0x100000d5, 8) | (unique, 0x100005da, 8), (const, 0x8, 8) | inferred |
| 249 | 0x78e880 | (unique, 0x10000dbb, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000dbb, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 250 | 0x78e880 | (unique, 0x10000dc3, 8) = ptrsub((unique, 0x10000dbb, 8), (const, 0x0, 8)) | (unique, 0x10000dc3, 8) | (unique, 0x10000dbb, 8), (const, 0x0, 8) | inferred |
| 251 | 0x78e880 | (unique, 0x10000dcb, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000dcb, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 252 | 0x78e880 | (unique, 0x10000dd3, 8) = ptrsub((unique, 0x10000dcb, 8), (const, 0x4, 8)) | (unique, 0x10000dd3, 8) | (unique, 0x10000dcb, 8), (const, 0x4, 8) | inferred |
| 253 | 0x78e880 | (unique, 0x10000ddb, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000ddb, 4) | (const, 0x1b1, 4), (unique, 0x10000dc3, 8) | exact |
| 254 | 0x78e880 | (unique, 0x10000ddf, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000ddf, 4) | (const, 0x1b1, 4), (unique, 0x10000dd3, 8) | exact |
| 255 | 0x78e880 | (unique, 0x10001042, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0x10001042, 8) | (unique, 0x100000d5, 8) | inferred |
| 256 | 0x78e884 | *((unique, 0x1000104a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000104a, 8), (register, 0x5008, 8) | exact |
| 257 | 0x78e884 | *((unique, 0x10000df3, 8)) = (unique, 0x10000ddb, 4) |  | (const, 0x1b1, 4), (unique, 0x10000df3, 8), (unique, 0x10000ddb, 4) | exact |
| 258 | 0x78e884 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x388, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x388, 4) | inferred |
| 259 | 0x78e884 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x389, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x389, 4) | inferred |
| 260 | 0x78e884 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x388, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x388, 4) | inferred |
| 261 | 0x78e884 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x389, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x389, 4) | inferred |
| 262 | 0x78e884 | (unique, 0x10000602, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000602, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 263 | 0x78e884 | (unique, 0x1000061a, 8) = ptrsub((unique, 0x10000602, 8), (const, 0x20, 8)) | (unique, 0x1000061a, 8) | (unique, 0x10000602, 8), (const, 0x20, 8) | inferred |
| 264 | 0x78e884 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x1000061a, 8), (const, 0x8, 8)) | (unique, 0x100000f5, 8) | (unique, 0x1000061a, 8), (const, 0x8, 8) | inferred |
| 265 | 0x78e884 | (unique, 0x10000de3, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000de3, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 266 | 0x78e884 | (unique, 0x10000deb, 8) = ptrsub((unique, 0x10000de3, 8), (const, 0x20, 8)) | (unique, 0x10000deb, 8) | (unique, 0x10000de3, 8), (const, 0x20, 8) | inferred |
| 267 | 0x78e884 | (unique, 0x10000df3, 8) = ptrsub((unique, 0x10000deb, 8), (const, 0x0, 8)) | (unique, 0x10000df3, 8) | (unique, 0x10000deb, 8), (const, 0x0, 8) | inferred |
| 268 | 0x78e884 | (unique, 0x10000dfb, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000dfb, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 269 | 0x78e884 | (unique, 0x10000e03, 8) = ptrsub((unique, 0x10000dfb, 8), (const, 0x20, 8)) | (unique, 0x10000e03, 8) | (unique, 0x10000dfb, 8), (const, 0x20, 8) | inferred |
| 270 | 0x78e884 | (unique, 0x10000e0b, 8) = ptrsub((unique, 0x10000e03, 8), (const, 0x4, 8)) | (unique, 0x10000e0b, 8) | (unique, 0x10000e03, 8), (const, 0x4, 8) | inferred |
| 271 | 0x78e884 | *((unique, 0x10000e0b, 8)) = (unique, 0x10000ddf, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e0b, 8), (unique, 0x10000ddf, 4) | exact |
| 272 | 0x78e884 | (unique, 0x1000104a, 8) = cast((unique, 0x100000f5, 8)) | (unique, 0x1000104a, 8) | (unique, 0x100000f5, 8) | inferred |
| 273 | 0x78e888 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10001052, 8) | exact |
| 274 | 0x78e888 | (unique, 0x1000063a, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000063a, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 275 | 0x78e888 | (unique, 0x100000dd, 8) = ptrsub((unique, 0x1000063a, 8), (const, 0x8, 8)) | (unique, 0x100000dd, 8) | (unique, 0x1000063a, 8), (const, 0x8, 8) | inferred |
| 276 | 0x78e888 | (unique, 0x10000e13, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000e13, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 277 | 0x78e888 | (unique, 0x10000e1b, 8) = ptrsub((unique, 0x10000e13, 8), (const, 0x0, 8)) | (unique, 0x10000e1b, 8) | (unique, 0x10000e13, 8), (const, 0x0, 8) | inferred |
| 278 | 0x78e888 | (unique, 0x10000e23, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000e23, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 279 | 0x78e888 | (unique, 0x10000e2b, 8) = ptrsub((unique, 0x10000e23, 8), (const, 0x4, 8)) | (unique, 0x10000e2b, 8) | (unique, 0x10000e23, 8), (const, 0x4, 8) | inferred |
| 280 | 0x78e888 | (unique, 0x10000e33, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000e33, 4) | (const, 0x1b1, 4), (unique, 0x10000e1b, 8) | exact |
| 281 | 0x78e888 | (unique, 0x10000e37, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000e37, 4) | (const, 0x1b1, 4), (unique, 0x10000e2b, 8) | exact |
| 282 | 0x78e888 | (unique, 0x10001052, 8) = cast((unique, 0x100000dd, 8)) | (unique, 0x10001052, 8) | (unique, 0x100000dd, 8) | inferred |
| 283 | 0x78e88c | *((unique, 0x1000105a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000105a, 8), (register, 0x5008, 8) | exact |
| 284 | 0x78e88c | *((unique, 0x10000e4b, 8)) = (unique, 0x10000e33, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e4b, 8), (unique, 0x10000e33, 4) | exact |
| 285 | 0x78e88c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38b, 4) | inferred |
| 286 | 0x78e88c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38c, 4) | inferred |
| 287 | 0x78e88c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x38b, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x38b, 4) | inferred |
| 288 | 0x78e88c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x38c, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x38c, 4) | inferred |
| 289 | 0x78e88c | (unique, 0x10000662, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000662, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 290 | 0x78e88c | (unique, 0x1000067a, 8) = ptrsub((unique, 0x10000662, 8), (const, 0x10, 8)) | (unique, 0x1000067a, 8) | (unique, 0x10000662, 8), (const, 0x10, 8) | inferred |
| 291 | 0x78e88c | (unique, 0x100000fd, 8) = ptrsub((unique, 0x1000067a, 8), (const, 0x8, 8)) | (unique, 0x100000fd, 8) | (unique, 0x1000067a, 8), (const, 0x8, 8) | inferred |
| 292 | 0x78e88c | (unique, 0x10000e3b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000e3b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 293 | 0x78e88c | (unique, 0x10000e43, 8) = ptrsub((unique, 0x10000e3b, 8), (const, 0x10, 8)) | (unique, 0x10000e43, 8) | (unique, 0x10000e3b, 8), (const, 0x10, 8) | inferred |
| 294 | 0x78e88c | (unique, 0x10000e4b, 8) = ptrsub((unique, 0x10000e43, 8), (const, 0x0, 8)) | (unique, 0x10000e4b, 8) | (unique, 0x10000e43, 8), (const, 0x0, 8) | inferred |
| 295 | 0x78e88c | (unique, 0x10000e53, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000e53, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 296 | 0x78e88c | (unique, 0x10000e5b, 8) = ptrsub((unique, 0x10000e53, 8), (const, 0x10, 8)) | (unique, 0x10000e5b, 8) | (unique, 0x10000e53, 8), (const, 0x10, 8) | inferred |
| 297 | 0x78e88c | (unique, 0x10000e63, 8) = ptrsub((unique, 0x10000e5b, 8), (const, 0x4, 8)) | (unique, 0x10000e63, 8) | (unique, 0x10000e5b, 8), (const, 0x4, 8) | inferred |
| 298 | 0x78e88c | *((unique, 0x10000e63, 8)) = (unique, 0x10000e37, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e63, 8), (unique, 0x10000e37, 4) | exact |
| 299 | 0x78e88c | (unique, 0x1000105a, 8) = cast((unique, 0x100000fd, 8)) | (unique, 0x1000105a, 8) | (unique, 0x100000fd, 8) | inferred |
| 300 | 0x78e890 | (register, 0x5008, 8) = *((const, 0x1b1, 4)) | (register, 0x5008, 8) | (const, 0x1b1, 4), (unique, 0x10001062, 8) | exact |
| 301 | 0x78e890 | (unique, 0x1000069a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000069a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 302 | 0x78e890 | (unique, 0x100000e5, 8) = ptrsub((unique, 0x1000069a, 8), (const, 0x8, 8)) | (unique, 0x100000e5, 8) | (unique, 0x1000069a, 8), (const, 0x8, 8) | inferred |
| 303 | 0x78e890 | (unique, 0x10000e6b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e6b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 304 | 0x78e890 | (unique, 0x10000e73, 8) = ptrsub((unique, 0x10000e6b, 8), (const, 0x0, 8)) | (unique, 0x10000e73, 8) | (unique, 0x10000e6b, 8), (const, 0x0, 8) | inferred |
| 305 | 0x78e890 | (unique, 0x10000e7b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000e7b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 306 | 0x78e890 | (unique, 0x10000e83, 8) = ptrsub((unique, 0x10000e7b, 8), (const, 0x4, 8)) | (unique, 0x10000e83, 8) | (unique, 0x10000e7b, 8), (const, 0x4, 8) | inferred |
| 307 | 0x78e890 | (unique, 0x10000e8b, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000e8b, 4) | (const, 0x1b1, 4), (unique, 0x10000e73, 8) | exact |
| 308 | 0x78e890 | (unique, 0x10000e8f, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000e8f, 4) | (const, 0x1b1, 4), (unique, 0x10000e83, 8) | exact |
| 309 | 0x78e890 | (unique, 0x10001062, 8) = cast((unique, 0x100000e5, 8)) | (unique, 0x10001062, 8) | (unique, 0x100000e5, 8) | inferred |
| 310 | 0x78e894 | *((unique, 0x1000106a, 8)) = (register, 0x5008, 8) |  | (const, 0x1b1, 4), (unique, 0x1000106a, 8), (register, 0x5008, 8) | exact |
| 311 | 0x78e894 | *((unique, 0x10000ea3, 8)) = (unique, 0x10000e8b, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ea3, 8), (unique, 0x10000e8b, 4) | exact |
| 312 | 0x78e894 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38e, 4) | inferred |
| 313 | 0x78e894 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38f, 4) | inferred |
| 314 | 0x78e894 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x38e, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x38e, 4) | inferred |
| 315 | 0x78e894 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x38f, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x38f, 4) | inferred |
| 316 | 0x78e894 | (unique, 0x100006c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100006c2, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 317 | 0x78e894 | (unique, 0x100006d2, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x0, 8)) | (unique, 0x100006d2, 8) | (unique, 0x100006c2, 8), (const, 0x0, 8) | inferred |
| 318 | 0x78e894 | (unique, 0x10000105, 8) = ptrsub((unique, 0x100006d2, 8), (const, 0x8, 8)) | (unique, 0x10000105, 8) | (unique, 0x100006d2, 8), (const, 0x8, 8) | inferred |
| 319 | 0x78e894 | (unique, 0x10000e93, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000e93, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 320 | 0x78e894 | (unique, 0x10000e9b, 8) = ptrsub((unique, 0x10000e93, 8), (const, 0x0, 8)) | (unique, 0x10000e9b, 8) | (unique, 0x10000e93, 8), (const, 0x0, 8) | inferred |
| 321 | 0x78e894 | (unique, 0x10000ea3, 8) = ptrsub((unique, 0x10000e9b, 8), (const, 0x0, 8)) | (unique, 0x10000ea3, 8) | (unique, 0x10000e9b, 8), (const, 0x0, 8) | inferred |
| 322 | 0x78e894 | (unique, 0x10000eab, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000eab, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 323 | 0x78e894 | (unique, 0x10000eb3, 8) = ptrsub((unique, 0x10000eab, 8), (const, 0x0, 8)) | (unique, 0x10000eb3, 8) | (unique, 0x10000eab, 8), (const, 0x0, 8) | inferred |
| 324 | 0x78e894 | (unique, 0x10000ebb, 8) = ptrsub((unique, 0x10000eb3, 8), (const, 0x4, 8)) | (unique, 0x10000ebb, 8) | (unique, 0x10000eb3, 8), (const, 0x4, 8) | inferred |
| 325 | 0x78e894 | *((unique, 0x10000ebb, 8)) = (unique, 0x10000e8f, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ebb, 8), (unique, 0x10000e8f, 4) | exact |
| 326 | 0x78e894 | (unique, 0x1000106a, 8) = cast((unique, 0x10000105, 8)) | (unique, 0x1000106a, 8) | (unique, 0x10000105, 8) | inferred |
| 327 | 0x78e898 | (ram, 0x323750, 8)((register, 0x4000, 8), (register, 0x4000, 8)) |  | (ram, 0x323750, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 328 | 0x78e898 | (stack, 0xffffffffffffffb8, 8) = indirect((register, 0x4000, 8), (const, 0x152, 4)) | (stack, 0xffffffffffffffb8, 8) | (register, 0x4000, 8), (const, 0x152, 4) | inferred |
| 329 | 0x78e898 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x152, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x152, 4) | inferred |
| 330 | 0x78e898 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x152, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x152, 4) | inferred |
| 331 | 0x78e8a4 | (ram, 0x32b420, 8)((stack, 0xffffffffffffffb8, 8), (const, 0x0, 8)) |  | (ram, 0x32b420, 8), (stack, 0xffffffffffffffb8, 8), (const, 0x0, 8) | inferred |
| 332 | 0x78e8a4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x157, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x157, 4) | inferred |
| 333 | 0x78e8a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x157, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x157, 4) | inferred |
| 334 | 0x78e8a4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x157, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x157, 4) | inferred |
| 335 | 0x78e8b4 | (ram, 0x32c540, 8)((unique, 0x10001072, 8), (unique, 0x1000107a, 8), (const, 0x1, 1)) |  | (ram, 0x32c540, 8), (unique, 0x10001072, 8), (unique, 0x1000107a, 8... | inferred |
| 336 | 0x78e8b4 | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x15d, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x15d, 4) | inferred |
| 337 | 0x78e8b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x15d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x15d, 4) | inferred |
| 338 | 0x78e8b4 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x15d, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x15d, 4) | inferred |
| 339 | 0x78e8b4 | (unique, 0x10001072, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001072, 8) | (register, 0x4000, 8) | inferred |
| 340 | 0x78e8b4 | (unique, 0x1000107a, 8) = cast((stack, 0xffffffffffffffb8, 8)) | (unique, 0x1000107a, 8) | (stack, 0xffffffffffffffb8, 8) | inferred |
| 341 | 0x78e8c0 | *((unique, 0x10000ecb, 8)) = (const, 0x41200000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000ecb, 8), (const, 0x41200000, 4) | exact |
| 342 | 0x78e8c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x162, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x162, 4) | inferred |
| 343 | 0x78e8c0 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x162, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x162, 4) | inferred |
| 344 | 0x78e8c0 | (unique, 0x10000ec3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ec3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 345 | 0x78e8c0 | (unique, 0x10000ecb, 8) = ptrsub((unique, 0x10000ec3, 8), (const, 0xb0, 8)) | (unique, 0x10000ecb, 8) | (unique, 0x10000ec3, 8), (const, 0xb0, 8) | inferred |
| 346 | 0x78e8c0 | (unique, 0x10000ed3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ed3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 347 | 0x78e8c0 | (unique, 0x10000edb, 8) = ptrsub((unique, 0x10000ed3, 8), (const, 0xb4, 8)) | (unique, 0x10000edb, 8) | (unique, 0x10000ed3, 8), (const, 0xb4, 8) | inferred |
| 348 | 0x78e8c0 | *((unique, 0x10000edb, 8)) = (const, 0x41c80000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000edb, 8), (const, 0x41c80000, 4) | exact |
| 349 | 0x78e8c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 350 | 0x78e8c8 | (unique, 0x10000702, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000702, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x78e8c8 | (unique, 0x10000712, 8) = ptrsub((unique, 0x10000702, 8), (const, 0x0, 8)) | (unique, 0x10000712, 8) | (unique, 0x10000702, 8), (const, 0x0, 8) | inferred |
| 352 | 0x78e8c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000712, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x10000712, 8), (const, 0x28, 8) | inferred |
| 353 | 0x78e8d8 | *((unique, 0x10000eeb, 8)) = (const, 0x3f7d70a4, 4) |  | (const, 0x1b1, 4), (unique, 0x10000eeb, 8), (const, 0x3f7d70a4, 4) | exact |
| 354 | 0x78e8d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16e, 4) | inferred |
| 355 | 0x78e8d8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x16e, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x16e, 4) | inferred |
| 356 | 0x78e8d8 | (unique, 0x10000ee3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ee3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 357 | 0x78e8d8 | (unique, 0x10000eeb, 8) = ptrsub((unique, 0x10000ee3, 8), (const, 0xbc, 8)) | (unique, 0x10000eeb, 8) | (unique, 0x10000ee3, 8), (const, 0xbc, 8) | inferred |
| 358 | 0x78e8d8 | (unique, 0x10000ef3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000ef3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 359 | 0x78e8d8 | (unique, 0x10000efb, 8) = ptrsub((unique, 0x10000ef3, 8), (const, 0xc0, 8)) | (unique, 0x10000efb, 8) | (unique, 0x10000ef3, 8), (const, 0xc0, 8) | inferred |
| 360 | 0x78e8d8 | *((unique, 0x10000efb, 8)) = (const, 0x3dcccccd, 4) |  | (const, 0x1b1, 4), (unique, 0x10000efb, 8), (const, 0x3dcccccd, 4) | exact |
| 361 | 0x78e8e4 | (register, 0x4040, 8) = int_or((unique, 0x10001082, 8), (const, 0x80000, 8)) | (register, 0x4040, 8) | (unique, 0x10001082, 8), (const, 0x80000, 8) | inferred |
| 362 | 0x78e8e4 | (unique, 0x10001082, 8) = cast((register, 0x4040, 8)) | (unique, 0x10001082, 8) | (register, 0x4040, 8) | inferred |
| 363 | 0x78e8e8 | *((unique, 0xc000, 8)) = (const, 0x3dda740f, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3dda740f, 4) | exact |
| 364 | 0x78e8e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x175, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x175, 4) | inferred |
| 365 | 0x78e8e8 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x175, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x175, 4) | inferred |
| 366 | 0x78e8e8 | (unique, 0x10000742, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000742, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 367 | 0x78e8e8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000742, 8), (const, 0xc4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000742, 8), (const, 0xc4, 8) | inferred |
| 368 | 0x78e8ec | *((unique, 0xc200, 8)) = (unique, 0x1000108a, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000108a, 8) | exact |
| 369 | 0x78e8ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x177, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x177, 4) | inferred |
| 370 | 0x78e8ec | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x177, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x177, 4) | inferred |
| 371 | 0x78e8ec | (unique, 0x1000075a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000075a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 372 | 0x78e8ec | (unique, 0x1000076a, 8) = ptrsub((unique, 0x1000075a, 8), (const, 0x0, 8)) | (unique, 0x1000076a, 8) | (unique, 0x1000075a, 8), (const, 0x0, 8) | inferred |
| 373 | 0x78e8ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000076a, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000076a, 8), (const, 0x28, 8) | inferred |
| 374 | 0x78e8ec | (unique, 0x1000108a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000108a, 8) | (register, 0x4040, 8) | inferred |
| 375 | 0x78e904 | (unique, 0x22f00, 2) = (ram, 0xd32714, 2) + (const, 0x1, 2) | (unique, 0x22f00, 2) | (ram, 0xd32714, 2), (const, 0x1, 2) | exact |
| 376 | 0x78e90c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000d4b, 8) | exact |
| 377 | 0x78e90c | (unique, 0x10000782, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000782, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 378 | 0x78e90c | (unique, 0x10000c83, 8) = ptrsub((unique, 0x10000782, 8), (const, 0x0, 8)) | (unique, 0x10000c83, 8) | (unique, 0x10000782, 8), (const, 0x0, 8) | inferred |
| 379 | 0x78e90c | (unique, 0x10000d2b, 8) = ptrsub((unique, 0x10000c83, 8), (const, 0x0, 8)) | (unique, 0x10000d2b, 8) | (unique, 0x10000c83, 8), (const, 0x0, 8) | inferred |
| 380 | 0x78e90c | (unique, 0x10000d4b, 8) = ptrsub((unique, 0x10000d2b, 8), (const, 0x0, 8)) | (unique, 0x10000d4b, 8) | (unique, 0x10000d2b, 8), (const, 0x0, 8) | inferred |
| 381 | 0x78e914 | *((unique, 0xbc00, 8)) = (const, 0x3, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1) | exact |
| 382 | 0x78e914 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x192, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x192, 4) | inferred |
| 383 | 0x78e914 | (ram, 0xd32714, 2) = indirect((unique, 0x22f00, 2), (const, 0x192, 4)) | (ram, 0xd32714, 2) | (unique, 0x22f00, 2), (const, 0x192, 4) | inferred |
| 384 | 0x78e914 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 385 | 0x78e918 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 386 | 0x78e918 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 387 | 0x78e91c | (register, 0x4040, 8)((register, 0x4000, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 388 | 0x78e91c | (stack, 0xffffffffffffffb8, 8) = indirect((stack, 0xffffffffffffffb8, 8), (const, 0x197, 4)) | (stack, 0xffffffffffffffb8, 8) | (stack, 0xffffffffffffffb8, 8), (const, 0x197, 4) | inferred |
| 389 | 0x78e91c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x197, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x197, 4) | inferred |
| 390 | 0x78e91c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x197, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x197, 4) | inferred |
| 391 | 0x78e920 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 392 | 0x78e920 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 393 | 0x78e930 | (unique, 0x24300, 4) = int_and((unique, 0x10001092, 4), (const, 0xfffffffe, 4)) | (unique, 0x24300, 4) | (unique, 0x10001092, 4), (const, 0xfffffffe, 4) | inferred |
| 394 | 0x78e930 | (unique, 0x10001092, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10001092, 4) | (unique, 0x48f00, 4) | inferred |
| 395 | 0x78e934 | *((unique, 0xc000, 8)) = (unique, 0x10001096, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10001096, 4) | exact |
| 396 | 0x78e934 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1a7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1a7, 4) | inferred |
| 397 | 0x78e934 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x1a7, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x1a7, 4) | inferred |
| 398 | 0x78e934 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 399 | 0x78e934 | (unique, 0x10001096, 4) = cast((unique, 0x24300, 4)) | (unique, 0x10001096, 4) | (unique, 0x24300, 4) | inferred |
| 400 | 0x78e944 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 401 | 0x78e948 | (unique, 0x23d00, 4) = (ram, 0xcdc558, 4) + (const, 0x4e20, 4) | (unique, 0x23d00, 4) | (ram, 0xcdc558, 4), (const, 0x4e20, 4) | exact |
| 402 | 0x78e94c | *((unique, 0xc000, 8)) = (unique, 0x23d00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x23d00, 4) | exact |
| 403 | 0x78e94c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1be, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1be, 4) | inferred |
| 404 | 0x78e94c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x1be, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x1be, 4) | inferred |
| 405 | 0x78e94c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b4, 8) | inferred |
| 406 | 0x78e950 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 407 | 0x78e950 | (unique, 0x100007b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 408 | 0x78e950 | (unique, 0x100007c2, 8) = ptrsub((unique, 0x100007b2, 8), (const, 0x0, 8)) | (unique, 0x100007c2, 8) | (unique, 0x100007b2, 8), (const, 0x0, 8) | inferred |
| 409 | 0x78e950 | (unique, 0x100007d2, 8) = ptrsub((unique, 0x100007c2, 8), (const, 0x68, 8)) | (unique, 0x100007d2, 8) | (unique, 0x100007c2, 8), (const, 0x68, 8) | inferred |
| 410 | 0x78e950 | (unique, 0x100007e2, 8) = ptrsub((unique, 0x100007d2, 8), (const, 0x0, 8)) | (unique, 0x100007e2, 8) | (unique, 0x100007d2, 8), (const, 0x0, 8) | inferred |
| 411 | 0x78e950 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007e2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100007e2, 8), (const, 0x8, 8) | inferred |
| 412 | 0x78e958 | (register, 0x5040, 4) = copy((const, 0x3e99999a, 4)) | (register, 0x5040, 4) | (const, 0x3e99999a, 4) | inferred |
| 413 | 0x78e95c | (unique, 0x100007fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 414 | 0x78e95c | (unique, 0x1000080a, 8) = ptrsub((unique, 0x100007fa, 8), (const, 0x0, 8)) | (unique, 0x1000080a, 8) | (unique, 0x100007fa, 8), (const, 0x0, 8) | inferred |
| 415 | 0x78e95c | (unique, 0x1000081a, 8) = ptrsub((unique, 0x1000080a, 8), (const, 0x0, 8)) | (unique, 0x1000081a, 8) | (unique, 0x1000080a, 8), (const, 0x0, 8) | inferred |
| 416 | 0x78e95c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000081a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000081a, 8), (const, 0x8, 8) | inferred |
| 417 | 0x78e960 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 418 | 0x78e960 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d1, 4) | inferred |
| 419 | 0x78e960 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x1d1, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x1d1, 4) | inferred |
| 420 | 0x78e960 | (unique, 0x10000832, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000832, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 421 | 0x78e960 | (unique, 0x10000842, 8) = ptrsub((unique, 0x10000832, 8), (const, 0x68, 8)) | (unique, 0x10000842, 8) | (unique, 0x10000832, 8), (const, 0x68, 8) | inferred |
| 422 | 0x78e960 | (unique, 0x10000852, 8) = ptrsub((unique, 0x10000842, 8), (const, 0x0, 8)) | (unique, 0x10000852, 8) | (unique, 0x10000842, 8), (const, 0x0, 8) | inferred |
| 423 | 0x78e960 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000852, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000852, 8), (const, 0x8, 8) | inferred |
| 424 | 0x78e964 | (unique, 0x10000f03, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x0, 8)) | (unique, 0x10000f03, 8) | (unique, 0x100004fa, 8), (const, 0x0, 8) | inferred |
| 425 | 0x78e964 | (unique, 0x10000f0b, 8) = ptrsub((unique, 0x10000f03, 8), (const, 0x68, 8)) | (unique, 0x10000f0b, 8) | (unique, 0x10000f03, 8), (const, 0x68, 8) | inferred |
| 426 | 0x78e964 | (unique, 0x10000f13, 8) = ptrsub((unique, 0x10000f0b, 8), (const, 0x0, 8)) | (unique, 0x10000f13, 8) | (unique, 0x10000f0b, 8), (const, 0x0, 8) | inferred |
| 427 | 0x78e964 | (unique, 0x10000f1b, 8) = ptrsub((unique, 0x10000f13, 8), (const, 0x0, 8)) | (unique, 0x10000f1b, 8) | (unique, 0x10000f13, 8), (const, 0x0, 8) | inferred |
| 428 | 0x78e964 | (unique, 0x10000f23, 8) = ptrsub((unique, 0x100004fa, 8), (const, 0x0, 8)) | (unique, 0x10000f23, 8) | (unique, 0x100004fa, 8), (const, 0x0, 8) | inferred |
| 429 | 0x78e964 | (unique, 0x10000f2b, 8) = ptrsub((unique, 0x10000f23, 8), (const, 0x68, 8)) | (unique, 0x10000f2b, 8) | (unique, 0x10000f23, 8), (const, 0x68, 8) | inferred |
| 430 | 0x78e964 | (unique, 0x10000f33, 8) = ptrsub((unique, 0x10000f2b, 8), (const, 0x0, 8)) | (unique, 0x10000f33, 8) | (unique, 0x10000f2b, 8), (const, 0x0, 8) | inferred |
| 431 | 0x78e964 | (unique, 0x10000f3b, 8) = ptrsub((unique, 0x10000f33, 8), (const, 0x4, 8)) | (unique, 0x10000f3b, 8) | (unique, 0x10000f33, 8), (const, 0x4, 8) | inferred |
| 432 | 0x78e964 | (unique, 0x10000f43, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000f43, 4) | (const, 0x1b1, 4), (unique, 0x10000f1b, 8) | exact |
| 433 | 0x78e964 | (unique, 0x10000f47, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000f47, 4) | (const, 0x1b1, 4), (unique, 0x10000f3b, 8) | exact |
| 434 | 0x78e968 | *((unique, 0x10000f63, 8)) = (unique, 0x10000f43, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f63, 8), (unique, 0x10000f43, 4) | exact |
| 435 | 0x78e968 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d5, 4) | inferred |
| 436 | 0x78e968 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x1d5, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x1d5, 4) | inferred |
| 437 | 0x78e968 | (unique, 0x10000f4b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f4b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 438 | 0x78e968 | (unique, 0x10000f53, 8) = ptrsub((unique, 0x10000f4b, 8), (const, 0x68, 8)) | (unique, 0x10000f53, 8) | (unique, 0x10000f4b, 8), (const, 0x68, 8) | inferred |
| 439 | 0x78e968 | (unique, 0x10000f5b, 8) = ptrsub((unique, 0x10000f53, 8), (const, 0x0, 8)) | (unique, 0x10000f5b, 8) | (unique, 0x10000f53, 8), (const, 0x0, 8) | inferred |
| 440 | 0x78e968 | (unique, 0x10000f63, 8) = ptrsub((unique, 0x10000f5b, 8), (const, 0x0, 8)) | (unique, 0x10000f63, 8) | (unique, 0x10000f5b, 8), (const, 0x0, 8) | inferred |
| 441 | 0x78e968 | (unique, 0x10000f6b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000f6b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 442 | 0x78e968 | (unique, 0x10000f73, 8) = ptrsub((unique, 0x10000f6b, 8), (const, 0x68, 8)) | (unique, 0x10000f73, 8) | (unique, 0x10000f6b, 8), (const, 0x68, 8) | inferred |
| 443 | 0x78e968 | (unique, 0x10000f7b, 8) = ptrsub((unique, 0x10000f73, 8), (const, 0x0, 8)) | (unique, 0x10000f7b, 8) | (unique, 0x10000f73, 8), (const, 0x0, 8) | inferred |
| 444 | 0x78e968 | (unique, 0x10000f83, 8) = ptrsub((unique, 0x10000f7b, 8), (const, 0x4, 8)) | (unique, 0x10000f83, 8) | (unique, 0x10000f7b, 8), (const, 0x4, 8) | inferred |
| 445 | 0x78e968 | *((unique, 0x10000f83, 8)) = (unique, 0x10000f47, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f83, 8), (unique, 0x10000f47, 4) | exact |
| 446 | 0x78e96c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 447 | 0x78e96c | (unique, 0x10000892, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000892, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 448 | 0x78e96c | (unique, 0x100008a2, 8) = ptrsub((unique, 0x10000892, 8), (const, 0x0, 8)) | (unique, 0x100008a2, 8) | (unique, 0x10000892, 8), (const, 0x0, 8) | inferred |
| 449 | 0x78e96c | (unique, 0x100008b2, 8) = ptrsub((unique, 0x100008a2, 8), (const, 0x0, 8)) | (unique, 0x100008b2, 8) | (unique, 0x100008a2, 8), (const, 0x0, 8) | inferred |
| 450 | 0x78e96c | (unique, 0x100008c2, 8) = ptrsub((unique, 0x100008b2, 8), (const, 0x0, 8)) | (unique, 0x100008c2, 8) | (unique, 0x100008b2, 8), (const, 0x0, 8) | inferred |
| 451 | 0x78e96c | (unique, 0xc200, 8) = ptrsub((unique, 0x100008c2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008c2, 8), (const, 0x18, 8) | inferred |
| 452 | 0x78e970 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 453 | 0x78e970 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 454 | 0x78e974 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 455 | 0x78e974 | (unique, 0x100008e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100008e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 456 | 0x78e974 | (unique, 0x100008f2, 8) = ptrsub((unique, 0x100008e2, 8), (const, 0x0, 8)) | (unique, 0x100008f2, 8) | (unique, 0x100008e2, 8), (const, 0x0, 8) | inferred |
| 457 | 0x78e974 | (unique, 0x10000902, 8) = ptrsub((unique, 0x100008f2, 8), (const, 0x0, 8)) | (unique, 0x10000902, 8) | (unique, 0x100008f2, 8), (const, 0x0, 8) | inferred |
| 458 | 0x78e974 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000902, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000902, 8), (const, 0x18, 8) | inferred |
| 459 | 0x78e97c | (unique, 0x4100, 1) = float_lessequal((register, 0x5020, 4), (const, 0x0, 4)) | (unique, 0x4100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 460 | 0x78e97c | if ((unique, 0x4100, 1)) goto (ram, 0x78e980, 1) |  | (ram, 0x78e980, 1), (unique, 0x4100, 1) | inferred |
| 461 | 0x78e97c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 462 | 0x78e980 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 463 | 0x78e980 | (register, 0x5000, 4) = phi((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 464 | 0x78e980 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1fd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1fd, 4) | inferred |
| 465 | 0x78e980 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x1fd, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x1fd, 4) | inferred |
| 466 | 0x78e980 | (unique, 0x1000091a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000091a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 467 | 0x78e980 | (unique, 0x1000092a, 8) = ptrsub((unique, 0x1000091a, 8), (const, 0x68, 8)) | (unique, 0x1000092a, 8) | (unique, 0x1000091a, 8), (const, 0x68, 8) | inferred |
| 468 | 0x78e980 | (unique, 0x1000093a, 8) = ptrsub((unique, 0x1000092a, 8), (const, 0x0, 8)) | (unique, 0x1000093a, 8) | (unique, 0x1000092a, 8), (const, 0x0, 8) | inferred |
| 469 | 0x78e980 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000093a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000093a, 8), (const, 0x8, 8) | inferred |
| 470 | 0x78e984 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 471 | 0x78e984 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 472 | 0x78e984 | (unique, 0x10000952, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000952, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 473 | 0x78e984 | (unique, 0x10000962, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000962, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 474 | 0x78e984 | (unique, 0x10000972, 8) = ptrsub((unique, 0x10000952, 8), (const, 0x0, 8)) | (unique, 0x10000972, 8) | (unique, 0x10000952, 8), (const, 0x0, 8) | inferred |
| 475 | 0x78e984 | (unique, 0x10000982, 8) = ptrsub((unique, 0x10000962, 8), (const, 0x0, 8)) | (unique, 0x10000982, 8) | (unique, 0x10000962, 8), (const, 0x0, 8) | inferred |
| 476 | 0x78e984 | (unique, 0x10000992, 8) = ptrsub((unique, 0x10000972, 8), (const, 0x74, 8)) | (unique, 0x10000992, 8) | (unique, 0x10000972, 8), (const, 0x74, 8) | inferred |
| 477 | 0x78e984 | (unique, 0x100009a2, 8) = ptrsub((unique, 0x10000982, 8), (const, 0x74, 8)) | (unique, 0x100009a2, 8) | (unique, 0x10000982, 8), (const, 0x74, 8) | inferred |
| 478 | 0x78e984 | (unique, 0x100009b2, 8) = ptrsub((unique, 0x10000992, 8), (const, 0x0, 8)) | (unique, 0x100009b2, 8) | (unique, 0x10000992, 8), (const, 0x0, 8) | inferred |
| 479 | 0x78e984 | (unique, 0x100009c2, 8) = ptrsub((unique, 0x100009a2, 8), (const, 0x0, 8)) | (unique, 0x100009c2, 8) | (unique, 0x100009a2, 8), (const, 0x0, 8) | inferred |
| 480 | 0x78e984 | (unique, 0xef00, 8) = ptrsub((unique, 0x100009b2, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (unique, 0x100009b2, 8), (const, 0x4, 8) | inferred |
| 481 | 0x78e984 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100009c2, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100009c2, 8), (const, 0x8, 8) | inferred |
| 482 | 0x78e988 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 483 | 0x78e98c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 484 | 0x78e990 | *((unique, 0x10000c8b, 8)) = (const, 0x3f000000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000c8b, 8), (const, 0x3f000000, 4) | exact |
| 485 | 0x78e990 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21c, 4) | inferred |
| 486 | 0x78e990 | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x21c, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x21c, 4) | inferred |
| 487 | 0x78e990 | (unique, 0x100009ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100009ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 488 | 0x78e990 | (unique, 0x100009fa, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100009fa, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 489 | 0x78e990 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009ea, 8), (const, 0x74, 8)) | (unique, 0xc000, 8) | (unique, 0x100009ea, 8), (const, 0x74, 8) | inferred |
| 490 | 0x78e990 | (unique, 0x10000c8b, 8) = ptrsub((unique, 0x100009fa, 8), (const, 0x0, 8)) | (unique, 0x10000c8b, 8) | (unique, 0x100009fa, 8), (const, 0x0, 8) | inferred |
| 491 | 0x78e994 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 492 | 0x78e998 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 493 | 0x78e99c | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 494 | 0x78e99c | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 495 | 0x78e99c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x228, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x228, 4) | inferred |
| 496 | 0x78e99c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22a, 4) | inferred |
| 497 | 0x78e99c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x228, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x228, 4) | inferred |
| 498 | 0x78e99c | (ram, 0xd32714, 2) = indirect((ram, 0xd32714, 2), (const, 0x22a, 4)) | (ram, 0xd32714, 2) | (ram, 0xd32714, 2), (const, 0x22a, 4) | inferred |
| 499 | 0x78e99c | (unique, 0x10000a0a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000a0a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 19 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x78e6dc\n0x78e704"]
    BB1["Block 1\n0x78e708\n0x78e75c"]
    BB2["Block 2\n0x78e75c\n0x78e75c"]
    BB3["Block 3\n0x78e75c\n0x78e7c8"]
    BB4["Block 4\n0x78e7c8\n0x78e7c8"]
    BB5["Block 5\n0x78e7c8\n0x78e7f8"]
    BB6["Block 6\n0x78e7fc\n0x78e814"]
    BB7["Block 7\n0x78e818\n0x78e828"]
    BB8["Block 8\n0x78e82c\n0x78e97c"]
    BB9["Block 9\n0x78e97c\n0x78e97c"]
    BB10["Block 10\n0x78e980\n0x78e9a0"]
    BB11["Block 11\n0x78e9a0\n0x78e9a0"]
    BB12["Block 12\n0x78e9a0\n0x78e9b8"]
    BB13["Block 13\n0x78e9b8\n0x78e9b8"]
    BB14["Block 14\n0x78e9b8\n0x78e9e8"]
    BB15["Block 15\n0x78e9ec\n0x78ea10"]
    BB16["Block 16\n0x78ea1c\n0x78ea60"]
    BB17["Block 17\n0x78ea64\n0x78ea64"]
    BB18["Block 18\n0x78ea68\n0x78ea7c"]
    BB0 -->|"branch false"| BB18
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB3
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB18
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB18
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x78e6dc | 0x78e704 | 0 | 2 |
| 1 | 0x78e708 | 0x78e75c | 1 | 2 |
| 2 | 0x78e75c | 0x78e75c | 1 | 1 |
| 3 | 0x78e75c | 0x78e7c8 | 2 | 2 |
| 4 | 0x78e7c8 | 0x78e7c8 | 1 | 1 |
| 5 | 0x78e7c8 | 0x78e7f8 | 2 | 2 |
| 6 | 0x78e7fc | 0x78e814 | 1 | 2 |
| 7 | 0x78e818 | 0x78e828 | 1 | 2 |
| 8 | 0x78e82c | 0x78e97c | 1 | 2 |
| 9 | 0x78e97c | 0x78e97c | 1 | 1 |
| 10 | 0x78e980 | 0x78e9a0 | 2 | 2 |
| 11 | 0x78e9a0 | 0x78e9a0 | 1 | 1 |
| 12 | 0x78e9a0 | 0x78e9b8 | 2 | 2 |
| 13 | 0x78e9b8 | 0x78e9b8 | 1 | 1 |
| 14 | 0x78e9b8 | 0x78e9e8 | 2 | 2 |
| 15 | 0x78e9ec | 0x78ea10 | 1 | 1 |
| 16 | 0x78ea1c | 0x78ea60 | 2 | 2 |
| 17 | 0x78ea64 | 0x78ea64 | 1 | 1 |
| 18 | 0x78ea68 | 0x78ea7c | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x78e6dc\n0x78e707"]
    BB1["Block 1\n0x78e708\n0x78e7fb"]
    BB2["Block 2\n0x78e7fc\n0x78e817"]
    BB3["Block 3\n0x78e818\n0x78e82b"]
    BB4["Block 4\n0x78e82c\n0x78e9eb"]
    BB5["Block 5\n0x78e9ec\n0x78ea13"]
    BB6["Block 6\n0x78ea14\n0x78ea1b"]
    BB7["Block 7\n0x78ea1c\n0x78ea63"]
    BB8["Block 8\n0x78ea64\n0x78ea67"]
    BB9["Block 9\n0x78ea68\n0x78ea7f"]
    BB0 -->|"CONDITIONAL JUMP"| BB9
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB9
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x78e6dc | 0x78e707 | 11 |
| 1 | 0x78e708 | 0x78e7fb | 61 |
| 2 | 0x78e7fc | 0x78e817 | 7 |
| 3 | 0x78e818 | 0x78e82b | 5 |
| 4 | 0x78e82c | 0x78e9eb | 112 |
| 5 | 0x78e9ec | 0x78ea13 | 10 |
| 6 | 0x78ea14 | 0x78ea1b | 2 |
| 7 | 0x78ea1c | 0x78ea63 | 18 |
| 8 | 0x78ea64 | 0x78ea67 | 1 |
| 9 | 0x78ea68 | 0x78ea7f | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CBoat * |
| parameter | bInACutscene | typedef Bool8 uchar |
| parameter | pCulprit | CEntity * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x323d50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x324410, 8) |
| call_arg | callee: (ram, 0x327310, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x330530, 8) |
| call_arg | callee: (ram, 0x31b380, 8) |
| call_arg | callee: (ram, 0x31c040, 8) |
| call_arg | callee: (ram, 0x327a40, 8) |
| call_arg | callee: (ram, 0x31d390, 8) |
| call_arg | callee: (ram, 0x322180, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329aa0, 8) |
| call_arg | callee: (ram, 0x32d6e0, 8) |
| call_arg | callee: (ram, 0x3233b0, 8) |
| call_arg | callee: (ram, 0x3273a0, 8) |
| global_write | addr: (unique, 0x1000103a, 8) |
| global_write | addr: (unique, 0x10000d9b, 8) |
| global_write | addr: (unique, 0x10000db3, 8) |
| global_write | addr: (unique, 0x1000104a, 8) |
| global_write | addr: (unique, 0x10000df3, 8) |
| global_write | addr: (unique, 0x10000e0b, 8) |
| global_write | addr: (unique, 0x1000105a, 8) |
| global_write | addr: (unique, 0x10000e4b, 8) |
| global_write | addr: (unique, 0x10000e63, 8) |

## Call Graph

```mermaid
flowchart LR
    BlowUpCar["BlowUpCar"]
    SetClumpForAllAtomicsFlag_callee["SetClumpForAllAtomicsFlag"]
    BlowUpCar -->|"call"| SetClumpForAllAtomicsFlag_callee
    CamShake_callee["CamShake"]
    BlowUpCar -->|"call"| CamShake_callee
    KillPedsInVehicle_callee["KillPedsInVehicle"]
    BlowUpCar -->|"call"| KillPedsInVehicle_callee
    ChangeLawEnforcerState_callee["ChangeLawEnforcerState"]
    BlowUpCar -->|"call"| ChangeLawEnforcerState_callee
    AddExplosion_callee["AddExplosion"]
    BlowUpCar -->|"call"| AddExplosion_callee
    RegisterCarBlownUpByPlayer_callee["RegisterCarBlownUpByPlayer"]
    BlowUpCar -->|"call"| RegisterCarBlownUpByPlayer_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    BlowUpCar -->|"call"| RwFrameForAllObjects_callee
    operator_new_callee["operator_new"]
    BlowUpCar -->|"call"| operator_new_callee
    CObject_callee["CObject"]
    BlowUpCar -->|"call"| CObject_callee
    None_callee[""]
    BlowUpCar --->|"indirect"| None_callee
    RefModelInfo_callee["RefModelInfo"]
    BlowUpCar -->|"call"| RefModelInfo_callee
    RwFrameGetLTM_callee["RwFrameGetLTM"]
    BlowUpCar -->|"call"| RwFrameGetLTM_callee
    RwFrameCreate_callee["RwFrameCreate"]
    BlowUpCar -->|"call"| RwFrameCreate_callee
    RpAtomicClone_callee["RpAtomicClone"]
    BlowUpCar -->|"call"| RpAtomicClone_callee
    RpAtomicSetFrame_callee["RpAtomicSetFrame"]
    BlowUpCar -->|"call"| RpAtomicSetFrame_callee
    SetAtomicRenderCallback_callee["SetAtomicRenderCallback"]
    BlowUpCar -->|"call"| SetAtomicRenderCallback_callee
    AttachToRwObject_callee["AttachToRwObject"]
    BlowUpCar -->|"call"| AttachToRwObject_callee
    None_callee[""]
    BlowUpCar --->|"indirect"| None_callee
    Normalise_callee["Normalise"]
    BlowUpCar -->|"call"| Normalise_callee
    Add_callee["Add"]
    BlowUpCar -->|"call"| Add_callee
    RwFrameForAllObjects_callee["RwFrameForAllObjects"]
    BlowUpCar -->|"call"| RwFrameForAllObjects_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetClumpForAllAtomicsFlag` | `CVisibilityPlugins` | `0x323d50` | `0x78e740` | No | Yes | SetClumpForAllAtomicsFlag |
| `CamShake` | `CCamera` | `0x324410` | `0x78e778` | No | Yes | CamShake |
| `KillPedsInVehicle` | `CVehicle` | `0x327310` | `0x78e780` | No | Yes | KillPedsInVehicle |
| `ChangeLawEnforcerState` | `CVehicle` | `0x330530` | `0x78e7ac` | No | Yes | ChangeLawEnforcerState |
| `AddExplosion` | `CExplosion` | `0x31b380` | `0x78e7e4` | No | Yes | AddExplosion |
| `RegisterCarBlownUpByPlayer` | `CDarkel` | `0x31c040` | `0x78e7f0` | No | Yes | RegisterCarBlownUpByPlayer |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x78e80c` | No | Yes | RwFrameForAllObjects |
| `operator_new` | `CObject` | `0x31d390` | `0x78e81c` | No | Yes | operator_new |
| `CObject` | `CObject` | `0x322180` | `0x78e824` | No | Yes | CObject |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x78e840` | Yes | No |  |
| `RefModelInfo` | `CObject` | `0x329aa0` | `0x78e84c` | No | Yes | RefModelInfo |
| `RwFrameGetLTM` | `—` | `0x32d6e0` | `0x78e854` | No | Yes | RwFrameGetLTM |
| `RwFrameCreate` | `—` | `0x3233b0` | `0x78e85c` | No | Yes | RwFrameCreate |
| `RpAtomicClone` | `—` | `0x3273a0` | `0x78e86c` | No | Yes | RpAtomicClone |
| `RpAtomicSetFrame` | `—` | `0x323750` | `0x78e898` | No | Yes | RpAtomicSetFrame |
| `SetAtomicRenderCallback` | `CVisibilityPlugins` | `0x32b420` | `0x78e8a4` | No | Yes | SetAtomicRenderCallback |
| `AttachToRwObject` | `CEntity` | `0x32c540` | `0x78e8b4` | No | Yes | AttachToRwObject |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x78e91c` | Yes | No |  |
| `Normalise` | `CVector` | `0x32b8a0` | `0x78e9d8` | No | Yes | Normalise |
| `Add` | `CWorld` | `0x32b1e0` | `0x78ea40` | No | Yes | Add |
| `RwFrameForAllObjects` | `—` | `0x327a40` | `0x78ea58` | No | Yes | RwFrameForAllObjects |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x884f18` | — | — | INDIRECTION | No | Yes |
| `0x904468` | — | — | DATA | No | Yes |
| `0x93c3f0` | — | — | DATA | No | Yes |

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
