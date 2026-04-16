# Function: `ObjectFireDamage`

> **Qualified Name:** `CObject::ObjectFireDamage`

| Property | Value |
| -------- | ----- |
| **Address** | `0x63ec34` |
| **Signature** | `void ObjectFireDamage(CObject * this, float Amount, CEntity * pEntityResponsible)` |
| **Return Type** | `void` |
| **Namespace** | `CObject` |
| **Class** | `CObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 151 |
| **Body Range** | `0x63ec34` .. `0x63ee8f` |

## Function Metadata

**Comment:**

Object.cpp:2323
DWARF DIE: bac663
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ObjectFireDamage(CObject * this, float Amount, CEntity * pEntityResponsible)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x63ec34
 * Qualified namespace: CObject
 * Class / struct (namespace): CObject
 * Signature: void ObjectFireDamage(CObject * this, float Amount, CEntity * pEntityResponsible)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: FindPlayerVehicle @ 0x323b80 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: AddPermanentShadow @ 0x320db0 | CShadows
 * CALLEE: ReportObjectDestruction @ 0x31cc90 | CAudioEngine
 * CALLEE: Add @ 0x32c770 | BreakManager_c
 * CALLEE: RemoveFromMovingList @ 0x31def0 | CPhysical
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
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CVehicle * | CVehicle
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
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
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
 * TYPE: CEntity * | CEntity
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CObjectInfo * | CObjectInfo
 * TYPE: CObject * | CObject
 * TYPE: uint | uint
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
 * TYPE: _func_int * * | _func_int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Object.cpp:2323
   DWARF DIE: bac663
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ObjectFireDamage(CObject * this, float Amount, CEntity *
   pEntityResponsible) */

void __thiscall CObject::ObjectFireDamage(CObject *this,float Amount,CEntity *pEntityResponsible)

{
  CSimpleTransform *pCVar1;
  CPhysicalFlags CVar2;
  CObjectFlags CVar3;
  uint8 uVar4;
  CPlayerPed *pCVar5;
  CVehicle *pCVar6;
  uint uVar7;
  CFlags CVar8;
  CMatrix *pCVar9;
  CObjectInfo *pCVar10;
  _func_int **pp_Var11;
  CFlags CVar12;
  float fVar13;
  RwV3d local_40;
  
  uVar7 = (uint)(this->super_CPhysical).super_CEntity.m_nModelIndex;
  if ((uVar7 == MI_GRASSPLANT) || (uVar7 == MI_GRASSHOUSE)) {
    fVar13 = this->m_fHealth - Amount;
    if (fVar13 <= 0.0) {
      fVar13 = 0.0;
    }
    this->m_fHealth = fVar13;
    if ((this->m_nCollisionDamageEffect != '\0') &&
       (((((byte)(this->super_CPhysical).m_nPhysicalFlags.field_0x2 >> 6 & 1) == 0 ||
         (pCVar5 = FindPlayerPed(-1), pCVar5 == (CPlayerPed *)pEntityResponsible)) ||
        (pCVar6 = FindPlayerVehicle(-1,false), pCVar6 == (CVehicle *)pEntityResponsible)))) {
      if ((int)(this->super_CPhysical).super_CEntity.m_nModelIndex == (uint)MI_GRASSPLANT) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        fVar13 = this->m_fHealth;
        this->m_burnTimer = CTimer::m_snTimeInMilliseconds + 3000;
        this->m_burnMult = fVar13 / -2000.0 + 1.0;
      }
      else {
        fVar13 = this->m_fHealth;
      }
      if (fVar13 == 0.0) {
        uVar4 = this->m_nCollisionDamageEffect;
        this->m_burnTimer = 0;
        if ((uVar4 == 0xca) || (uVar4 == 200)) {
                    /* Begin: lexical_block_4
                       Unresolved local var: RwV3d vel@[???] */
          if (((byte)(this->m_nObjectFlags).field_0x1 >> 2 & 1) == 0) {
            CAudioEngine::ReportObjectDestruction(&AudioEngine,(CEntity *)this);
          }
          pCVar10 = this->m_pObjectInfo;
          local_40.x = pCVar10->m_breakVelX;
          local_40.y = pCVar10->m_breakVelY;
          local_40.z = pCVar10->m_breakVelZ;
          BreakManager_c::Add(&g_breakMan,this,&local_40,pCVar10->m_breakVelRand,1);
          CVar12 = (this->super_CPhysical).super_CEntity.m_nFlags;
                    /* Begin: inline bool GetIsStatic(CEntity * this) */
          CVar8 = (CFlags)((ulong)CVar12 & 0xffffffffffffff7e);
          (this->super_CPhysical).super_CEntity.m_nFlags = CVar8;
          if (((ulong)CVar12 & 0x40004) == 0) {
            CPhysical::RemoveFromMovingList(&this->super_CPhysical);
            CVar8 = (this->super_CPhysical).super_CEntity.m_nFlags;
          }
                    /* Begin: inline void SetIgnoresExplosions(CPhysical * this, bool bIgnore) */
          CVar2 = (this->super_CPhysical).m_nPhysicalFlags;
          CVar3 = this->m_nObjectFlags;
          pp_Var11 = (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
          (this->super_CPhysical).super_CEntity.m_nFlags = (CFlags)((ulong)CVar8 | 4);
          *(undefined8 *)&(this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0;
          (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.y = 0.0;
          (this->super_CPhysical).m_vecTurnSpeed.super_RwV3d.z = 0.0;
          (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
          (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
          (this->super_CPhysical).m_nPhysicalFlags = (CPhysicalFlags)((uint)CVar2 | 0x800000);
          this->m_nObjectFlags = (CObjectFlags)((uint)CVar3 | 0x400);
          (*pp_Var11[9])(this);
        }
        else if ((uVar4 == '\x01') &&
                (CVar8 = (this->super_CPhysical).super_CEntity.m_nFlags, (CVar8._0_4_ >> 9 & 1) == 0
                )) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CVector TempCoors@[???] */
          pp_Var11 = (this->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable;
          (this->super_CPhysical).super_CEntity.m_nFlags = (CFlags)((ulong)CVar8 | 0x200);
          (*pp_Var11[9])(this);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar9 = (this->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar1 = &(this->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar9 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar9->tx;
          }
          local_40.z = (pCVar1->m_translate).super_RwV3d.z;
          local_40.x = (pCVar1->m_translate).super_RwV3d.x;
          local_40.y = (pCVar1->m_translate).super_RwV3d.y;
          CShadows::AddPermanentShadow
                    ('\x01',gpShadowHeliTex,(CVector *)&local_40,3.0,0.0,0.0,-3.0,200,'\0','\0','\0'
                     ,10.0,30000,1.0);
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
| 0 | `0x63ec34` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x63ec34` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x63ec50` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x63ec50` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x63ec50` | **PTRSUB** | `(unique, 0x10000293, 8)` | `(unique, 0x100000c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x63ec50` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000293, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x63ec60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 7 | `0x63ec60` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 8 | `0x63ec60` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862d4, 2)` | Zero-extend integer to a larger bit-width |
| 9 | `0x63ec64` | **CBRANCH** | `` | `(ram, 0x63ec7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 10 | `0x63ec74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 11 | `0x63ec74` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862d0, 2)` | Zero-extend integer to a larger bit-width |
| 12 | `0x63ec78` | **CBRANCH** | `` | `(ram, 0x63ee7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x63ec7c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 14 | `0x63ec7c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x63ec80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x63ec80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x63ec84` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 18 | `0x63ec8c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 19 | `0x63ec8c` | **CBRANCH** | `` | `(ram, 0x63ec90, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x63ec8c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x63ec90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 22 | `0x63ec90` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x63ec90` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x63ec90` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x63ec90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x63ec90` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x63ec90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x63ec94` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 29 | `0x63ec94` | **CBRANCH** | `` | `(ram, 0x63ee7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x63ec98` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 31 | `0x63ec98` | **PTRSUB** | `(unique, 0x100000ea, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x63ec98` | **PTRSUB** | `(unique, 0x100002a3, 8)` | `(unique, 0x100000ea, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x63ec98` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002a3, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x63ec9c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000087, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 35 | `0x63ec9c` | **CBRANCH** | `` | `(ram, 0x63ecc4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 36 | `0x63ec9c` | **INT_RIGHT** | `(unique, 0x10000086, 1)` | `(unique, 0x1000055c, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 37 | `0x63ec9c` | **INT_AND** | `(unique, 0x10000087, 1)` | `(unique, 0x10000086, 1), (const, 0x1, 1)` | Bitwise AND |
| 38 | `0x63ec9c` | **CAST** | `(unique, 0x1000055c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 39 | `0x63eca4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 40 | `0x63eca4` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x63eca4` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x63eca4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x63eca4` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x63eca8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x1000055d, 8)` | Integer equality comparison (==) |
| 45 | `0x63eca8` | **CAST** | `(unique, 0x1000055d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 46 | `0x63ecac` | **CBRANCH** | `` | `(ram, 0x63ecc4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x63ecb8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1)` | Direct function call |
| 48 | `0x63ecb8` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x63ecb8` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x63ecb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x63ecb8` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x63ecbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (unique, 0x10000565, 8)` | Integer equality comparison (==) |
| 53 | `0x63ecbc` | **CAST** | `(unique, 0x10000565, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 54 | `0x63ecc0` | **CBRANCH** | `` | `(ram, 0x63ee7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 55 | `0x63ecc4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 56 | `0x63ecc4` | **MULTIEQUAL** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 57 | `0x63ecc4` | **MULTIEQUAL** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x63ecc4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 59 | `0x63ecc4` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x63ecc4` | **PTRSUB** | `(unique, 0x100000fa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x63ecc4` | **PTRSUB** | `(unique, 0x100002b3, 8)` | `(unique, 0x100000fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x63ecc4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002b3, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x63eccc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 64 | `0x63eccc` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 65 | `0x63eccc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862d4, 2)` | Zero-extend integer to a larger bit-width |
| 66 | `0x63ecd0` | **CBRANCH** | `` | `(ram, 0x63ed10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x63ece0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x63ece0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x63ecf0` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xc4fa0000, 4)` | Floating-point division |
| 70 | `0x63ecf4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb8, 4)` | Integer addition |
| 71 | `0x63ecf8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 72 | `0x63ecfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 73 | `0x63ecfc` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x63ecfc` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x63ecfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x63ecfc` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x63ecfc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x63ed00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 79 | `0x63ed00` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x63ed00` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x63ed00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x63ed00` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x63ed00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f4, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x63ed10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 85 | `0x63ed10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1b8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x63ed14` | **FLOAT_EQUAL** | `(unique, 0x10000282, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 87 | `0x63ed18` | **CBRANCH** | `` | `(ram, 0x63ee7c, 1), (unique, 0x10000282, 1)` | Conditional branch based on boolean condition |
| 88 | `0x63ed18` | **MULTIEQUAL** | `(unique, 0x10000283, 2)` | `(ram, 0x9862d0, 2), (ram, 0x9862d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x63ed18` | **MULTIEQUAL** | `(unique, 0x10000285, 2)` | `(ram, 0x9862d4, 2), (ram, 0x9862d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x63ed18` | **MULTIEQUAL** | `(unique, 0x10000287, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x63ed18` | **MULTIEQUAL** | `(unique, 0x1000028b, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x63ed18` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x63ed1c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x63ed1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1a8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x63ed20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 96 | `0x63ed20` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(unique, 0x10000283, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x63ed20` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(unique, 0x10000285, 2), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x63ed20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000287, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x63ed20` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(unique, 0x1000028b, 8), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x63ed20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1f0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x63ed24` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xca, 1)` | Integer equality comparison (==) |
| 102 | `0x63ed28` | **CBRANCH** | `` | `(ram, 0x63edc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 103 | `0x63ed2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0xc8, 1)` | Integer equality comparison (==) |
| 104 | `0x63ed30` | **CBRANCH** | `` | `(ram, 0x63edc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x63ed34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 106 | `0x63ed38` | **CBRANCH** | `` | `(ram, 0x63ee7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x63ed3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 108 | `0x63ed3c` | **PTRSUB** | `(unique, 0x1000013a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x63ed3c` | **PTRSUB** | `(unique, 0x100002c3, 8)` | `(unique, 0x1000013a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x63ed3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c3, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x63ed40` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 112 | `0x63ed40` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 113 | `0x63ed40` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 114 | `0x63ed40` | **CBRANCH** | `` | `(ram, 0x63ee7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 115 | `0x63ed40` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x63ed44` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000044c, 8)` | Load value from memory address |
| 117 | `0x63ed44` | **PTRSUB** | `(unique, 0x1000014a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x63ed44` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x63ed44` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x100002d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x63ed44` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x100003cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x63ed48` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x100005be, 8), (const, 0x200, 8)` | Bitwise OR |
| 122 | `0x63ed48` | **CAST** | `(unique, 0x100005be, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 123 | `0x63ed4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005c6, 8)` | Store value to memory address |
| 124 | `0x63ed4c` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x63ed4c` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x63ed4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x63ed4c` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x63ed4c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x63ed4c` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x63ed4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002db, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x63ed4c` | **CAST** | `(unique, 0x100005c6, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 132 | `0x63ed54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 133 | `0x63ed54` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 134 | `0x63ed58` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 135 | `0x63ed58` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x63ed58` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x63ed58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x63ed58` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x63ed5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 140 | `0x63ed5c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x63ed5c` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x10000162, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x63ed5c` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(unique, 0x100002eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x63ed5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003dc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x63ed60` | **PTRSUB** | `(unique, 0x10000172, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x63ed60` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(unique, 0x10000172, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x63ed60` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x100002fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x63ed60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ec, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x63ed6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x63ed70` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 150 | `0x63ed74` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 151 | `0x63ed74` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000054c, 8), (unique, 0x10000554, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x63ed74` | **COPY** | `(unique, 0x1000054c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 153 | `0x63ed74` | **COPY** | `(unique, 0x10000554, 8)` | `(unique, 0x100005ce, 8)` | Direct copy/assignment of a value |
| 154 | `0x63ed74` | **CAST** | `(unique, 0x100005ce, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 155 | `0x63ed78` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x63ed78` | **PTRSUB** | `(unique, 0x1000018a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x63ed78` | **PTRSUB** | `(unique, 0x1000030b, 8)` | `(unique, 0x1000018a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x63ed78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000030b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x63ed90` | **PTRSUB** | `(unique, 0x1000048c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x63ed90` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(unique, 0x1000048c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x63ed90` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(unique, 0x10000494, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x63ed90` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x63ed90` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(unique, 0x100004a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x63ed90` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(unique, 0x100004ac, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x63ed90` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 166 | `0x63ed90` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000049c, 8)` | Load value from memory address |
| 167 | `0x63ed90` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x100004b4, 8)` | Load value from memory address |
| 168 | `0x63edc0` | **CALL** | `` | `(ram, 0x320db0, 8), (const, 0x1, 1), (ram, 0xdeb1d0, 8), (unique, 0x1...` | Direct function call |
| 169 | `0x63edc0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x63edc0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x63edc0` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x63edc0` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x63edc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x63edc0` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x17a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x63edc0` | **CAST** | `(unique, 0x100005d6, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 176 | `0x63edc4` | **BRANCH** | `` | `(ram, 0x63ee7c, 1)` | Unconditional jump to target address |
| 177 | `0x63edc8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 178 | `0x63edc8` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x63edc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100001a2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x63edcc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000089, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 181 | `0x63edcc` | **CBRANCH** | `` | `(ram, 0x63ede0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 182 | `0x63edcc` | **INT_RIGHT** | `(unique, 0x10000088, 1)` | `(unique, 0x1000056d, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 183 | `0x63edcc` | **INT_AND** | `(unique, 0x10000089, 1)` | `(unique, 0x10000088, 1), (const, 0x1, 1)` | Bitwise AND |
| 184 | `0x63edcc` | **CAST** | `(unique, 0x1000056d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 185 | `0x63eddc` | **CALL** | `` | `(ram, 0x31cc90, 8), (unique, 0x100000a2, 8), (unique, 0x1000056e, 8)` | Direct function call |
| 186 | `0x63eddc` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x63eddc` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x63eddc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x63eddc` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x189, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x63eddc` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x63eddc` | **CAST** | `(unique, 0x1000056e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 192 | `0x63ede0` | **MULTIEQUAL** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (ram, 0x9862d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x63ede0` | **MULTIEQUAL** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (ram, 0x9862d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x63ede0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x63ede0` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x63ede0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1c4, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x63ede4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 198 | `0x63ee00` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(register, 0x4040, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x63ee00` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(register, 0x4040, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x63ee00` | **PIECE** | `(unique, 0x1000009a, 8)` | `(unique, 0x1000009e, 4), (unique, 0x1000009a, 4)` | Concatenate two values into a larger one |
| 201 | `0x63ee00` | **LOAD** | `(unique, 0x1000009a, 4)` | `(const, 0x1b1, 4), (unique, 0x100004bc, 8)` | Load value from memory address |
| 202 | `0x63ee00` | **LOAD** | `(unique, 0x1000009e, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c4, 8)` | Load value from memory address |
| 203 | `0x63ee08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 204 | `0x63ee08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x63ee10` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x63ee10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x63ee18` | **CALL** | `` | `(ram, 0x32c770, 8), (unique, 0x100000aa, 8), (register, 0x4000, 8), (...` | Direct function call |
| 208 | `0x63ee18` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(unique, 0x1000009a, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x63ee18` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x63ee18` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x63ee18` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x63ee18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x63ee18` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x1af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x63ee18` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(const, 0x0, 8), (const, 0xd31cf0, 8)` | Pointer subtraction or struct field offset access |
| 215 | `0x63ee1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x63ee1c` | **PTRSUB** | `(unique, 0x100001d2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x63ee1c` | **PTRSUB** | `(unique, 0x1000032b, 8)` | `(unique, 0x100001d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x63ee1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x63ee28` | **INT_AND** | `(unique, 0x1000057e, 8)` | `(unique, 0x10000576, 8), (const, 0xffffffffffffff7e, 8)` | Bitwise AND |
| 220 | `0x63ee28` | **CAST** | `(unique, 0x10000576, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 221 | `0x63ee28` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000057e, 8)` | Type cast without changing bit representation |
| 222 | `0x63ee2c` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000586, 8), (const, 0x40004, 8)` | Bitwise AND |
| 223 | `0x63ee2c` | **CAST** | `(unique, 0x10000586, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 224 | `0x63ee30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 225 | `0x63ee30` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x63ee30` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x63ee30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x63ee30` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x63ee30` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x63ee30` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(unique, 0x100001e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x63ee30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000033b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x63ee34` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 233 | `0x63ee34` | **CBRANCH** | `` | `(ram, 0x63ee44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 234 | `0x63ee3c` | **CALL** | `` | `(ram, 0x31def0, 8), (unique, 0x1000058e, 8)` | Direct function call |
| 235 | `0x63ee3c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x63ee3c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x63ee3c` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x63ee3c` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x63ee3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x63ee3c` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x1be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x63ee3c` | **PTRSUB** | `(unique, 0x1000058e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 242 | `0x63ee40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 243 | `0x63ee40` | **PTRSUB** | `(unique, 0x100001f2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x63ee40` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(unique, 0x100001f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x63ee40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x63ee44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 247 | `0x63ee44` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x63ee44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x63ee44` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x63ee44` | **MULTIEQUAL** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (ram, 0x9862d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x63ee44` | **MULTIEQUAL** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (ram, 0x9862d4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x63ee44` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x63ee44` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x63ee44` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x63ee44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000202, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x63ee48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 257 | `0x63ee48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x63ee4c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x10000464, 8)` | Load value from memory address |
| 259 | `0x63ee4c` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x63ee4c` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x63ee4c` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(unique, 0x10000363, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x63ee4c` | **PTRSUB** | `(unique, 0x10000464, 8)` | `(unique, 0x1000041c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x63ee50` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x10000596, 8), (const, 0x4, 8)` | Bitwise OR |
| 264 | `0x63ee50` | **CAST** | `(unique, 0x10000596, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 265 | `0x63ee54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000059e, 8)` | Store value to memory address |
| 266 | `0x63ee54` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x63ee54` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x63ee54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x63ee54` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x63ee54` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x63ee54` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x10000222, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x63ee54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000036b, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x63ee54` | **CAST** | `(unique, 0x1000059e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 274 | `0x63ee58` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100005a6, 4), (const, 0x800000, 4)` | Bitwise OR |
| 275 | `0x63ee58` | **CAST** | `(unique, 0x100005a6, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 276 | `0x63ee5c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x100005aa, 4), (const, 0x400, 4)` | Bitwise OR |
| 277 | `0x63ee5c` | **CAST** | `(unique, 0x100005aa, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 278 | `0x63ee60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005ae, 8), (const, 0x0, 8)` | Store value to memory address |
| 279 | `0x63ee60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004e4, 8), (const, 0x0, 4)` | Store value to memory address |
| 280 | `0x63ee60` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x63ee60` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x63ee60` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x63ee60` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x63ee60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x63ee60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x63ee60` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x63ee60` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x63ee60` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x63ee60` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x10000232, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x63ee60` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(unique, 0x1000037b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x63ee60` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000042c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x63ee60` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x63ee60` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(unique, 0x100004cc, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x63ee60` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(unique, 0x100004d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x63ee60` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(unique, 0x100004dc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x63ee60` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x63ee60` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(unique, 0x100004ec, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x63ee60` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(unique, 0x100004f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x63ee60` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0x100004fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x63ee60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000504, 8), (const, 0x0, 4)` | Store value to memory address |
| 301 | `0x63ee60` | **CAST** | `(unique, 0x100005ae, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 302 | `0x63ee64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000524, 8), (const, 0x0, 4)` | Store value to memory address |
| 303 | `0x63ee64` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x63ee64` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x63ee64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x63ee64` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x1da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x63ee64` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x63ee64` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(unique, 0x1000050c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x63ee64` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0x10000514, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x63ee64` | **PTRSUB** | `(unique, 0x10000524, 8)` | `(unique, 0x1000051c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x63ee64` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 312 | `0x63ee64` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0x1000052c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x63ee64` | **PTRSUB** | `(unique, 0x1000053c, 8)` | `(unique, 0x10000534, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x63ee64` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0x1000053c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x63ee64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000544, 8), (const, 0x0, 4)` | Store value to memory address |
| 316 | `0x63ee68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100005b6, 4)` | Store value to memory address |
| 317 | `0x63ee68` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x63ee68` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x63ee68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x63ee68` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x63ee68` | **PTRSUB** | `(unique, 0x1000026a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x63ee68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026a, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x63ee68` | **CAST** | `(unique, 0x100005b6, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 324 | `0x63ee6c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100005ba, 4)` | Store value to memory address |
| 325 | `0x63ee6c` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x63ee6c` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x63ee6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x63ee6c` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x63ee6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1a4, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x63ee6c` | **CAST** | `(unique, 0x100005ba, 4)` | `(unique, 0x59b00, 4)` | Type cast without changing bit representation |
| 331 | `0x63ee70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 332 | `0x63ee70` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x63ee78` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 334 | `0x63ee78` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x63ee78` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x63ee78` | **INDIRECT** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x63ee78` | **INDIRECT** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x63ee78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x63ee78` | **INDIRECT** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (const, 0x1e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x63ee7c` | **MULTIEQUAL** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x63ee7c` | **MULTIEQUAL** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x63ee7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x63ee7c` | **MULTIEQUAL** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x63ee8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 345 | `0x63ee8c` | **COPY** | `(ram, 0x9862d0, 2)` | `(ram, 0x9862d0, 2)` | Direct copy/assignment of a value |
| 346 | `0x63ee8c` | **COPY** | `(ram, 0x9862d4, 2)` | `(ram, 0x9862d4, 2)` | Direct copy/assignment of a value |
| 347 | `0x63ee8c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 348 | `0x63ee8c` | **COPY** | `(ram, 0xdeb1d0, 8)` | `(ram, 0xdeb1d0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CBRANCH | Conditional branch based on boolean condition |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| FLOAT_DIV | Floating-point division |
| INT_ADD | Integer addition |
| FLOAT_ADD | Floating-point addition |
| FLOAT_EQUAL | Floating-point equality comparison |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| PIECE | Concatenate two values into a larger one |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 579 | 1702 | 1123 |
| pCVar1 | (unique, 0x1000054c, 8) | ? | — | 579 | 1731 | 1152 |
| pCVar1 | (unique, 0x10000554, 8) | ? | — | 579 | 1732 | 1153 |
| CVar2 | (unique, 0x48f00, 4) | ? | — | 450 | 1744 | 1294 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 106 | 111 | 5 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 121 | 126 | 5 |
| CVar3 | (unique, 0x48f00, 4) | ? | — | 453 | 1745 | 1292 |
| uVar4 | (unique, 0x4a100, 1) | ? | — | 234 | 266 | 32 |
| local_40 | (unique, 0x1000009a, 8) | ? | — | 1367 | 1710 | 343 |
| local_40 | (register, 0x4040, 8) | ? | — | 1371 | 1705 | 334 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1371 | 1371 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1367 | 1373 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1368 | 1373 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1369 | 1373 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1369 | 1369 | 0 |
| pEntityResponsible | (register, 0x4008, 8) | ? | — | 1734 | 1735 | 1 |
| Amount | (register, 0x5000, 4) | ? | — | 69 | 69 | 0 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 292 | 1597 | 1305 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 402 | 1709 | 1307 |
| this | (register, 0x4000, 8) | ? | — | 290 | 1741 | 1451 |
| uVar7 | (register, 0x4040, 4) | ? | — | 37 | 848 | 811 |
| CVar8 | (register, 0x4040, 8) | ? | — | 882 | 1742 | 860 |
| CVar8 | (register, 0x4040, 8) | ? | — | 441 | 1739 | 1298 |
| CVar8 | (register, 0x4040, 8) | ? | — | 448 | 882 | 434 |
| CVar8 | (register, 0x4040, 8) | ? | — | 274 | 1749 | 1475 |
| fVar13 | (register, 0x5000, 4) | ? | — | 93 | 957 | 864 |
| fVar13 | (register, 0x5000, 4) | ? | — | 69 | 957 | 888 |
| fVar13 | (register, 0x5000, 4) | ? | — | 87 | 957 | 870 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1338 | 1634 | 296 |
| fVar13 | (register, 0x5000, 4) | ? | — | 486 | 1634 | 1148 |
| fVar13 | (register, 0x5000, 4) | ? | — | 155 | 1634 | 1479 |
| pp_Var11 | (register, 0x4048, 8) | ? | — | 281 | 1697 | 1416 |
| pp_Var11 | (register, 0x4058, 8) | ? | — | 456 | 1698 | 1242 |
| CVar12 | (register, 0x4048, 8) | ? | — | 433 | 1740 | 1307 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntityResponsible | CEntity * | 1 |
| Amount | float | 1 |
| this | CObject * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x63ed74 | PTRSUB@0x63ed78, PTRSUB@0x63ed90, PTRSUB@0x63ed90 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x63ee44 | INDIRECT@0x63ee78 |
| CVar8 | (register, 0x4040, 8) | 0x63ee44 | CAST@0x63ee50 |
| fVar13 | (register, 0x5000, 4) | 0x63ec90 | STORE@0x63ec90 |
| fVar13 | (register, 0x5000, 4) | 0x63ed18 | FLOAT_EQUAL@0x63ed14 |

### SSA Def-Use Graph

Nodes: 34 | Edges: 116

## Decompiler AST

Nodes: 724 | Edges: 723

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x63ec34 | — |
| block_1 | BlockNode | B1 | 0x63ec68 | — |
| block_2 | BlockNode | B2 | 0x63ec7c | — |
| block_3 | BlockNode | B3 | 0x63ec8c | — |
| block_4 | BlockNode | B4 | 0x63ec90 | — |
| block_5 | BlockNode | B5 | 0x63ec98 | — |
| block_6 | BlockNode | B6 | 0x63eca0 | — |
| block_7 | BlockNode | B7 | 0x63ecb0 | — |
| block_8 | BlockNode | B8 | 0x63ecc4 | — |
| block_9 | BlockNode | B9 | 0x63ed10 | — |
| block_10 | BlockNode | B10 | 0x63ecd4 | — |
| block_11 | BlockNode | B11 | 0x63ed18 | — |
| block_12 | BlockNode | B12 | 0x63ed1c | — |
| block_13 | BlockNode | B13 | 0x63ed2c | — |
| block_14 | BlockNode | B14 | 0x63edc8 | — |
| block_15 | BlockNode | B15 | 0x63edd0 | — |
| block_16 | BlockNode | B16 | 0x63ede0 | — |
| block_17 | BlockNode | B17 | 0x63ee38 | — |
| block_18 | BlockNode | B18 | 0x63ee44 | — |
| block_19 | BlockNode | B19 | 0x63ed34 | — |
| block_20 | BlockNode | B20 | 0x63ed3c | — |
| block_21 | BlockNode | B21 | 0x63ed44 | — |
| block_22 | BlockNode | B22 | 0x63ed74 | — |
| block_23 | BlockNode | B23 | 0x63ed74 | — |
| block_24 | BlockNode | B24 | 0x63ee7c | — |
| stmt_0 | StmtNode | assignment | 0x63ec34 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x63ec34 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | load | 0x63ec50 | 2 |
| expr_5 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x63ec50 | 3 |
| expr_7 | ExprNode | (unique, 0x100000c2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x63ec50 | 4 |
| expr_9 | ExprNode | (unique, 0x10000293, 8) (unique, 0x100000c2, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x63ec50 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000293, 8), (const, 0x32, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x63ec60 | 6 |
| expr_13 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x63ec60 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_16 | StmtNode | assignment | 0x63ec60 | 8 |
| expr_17 | ExprNode | (register, 0x4048, 4) (ram, 0x9862d4, 2) | — | — |
| stmt_18 | StmtNode | branch | 0x63ec64 | 9 |
| expr_19 | ExprNode | None (ram, 0x63ec7c, 1), (register, 0x108, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x63ec74 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x63ec74 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 4) (ram, 0x9862d0, 2) | — | — |
| stmt_24 | StmtNode | branch | 0x63ec78 | 12 |
| expr_25 | ExprNode | None (ram, 0x63ee7c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | load | 0x63ec7c | 13 |
| expr_27 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x63ec7c | 14 |
| expr_29 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_30 | StmtNode | load | 0x63ec80 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x63ec80 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x63ec84 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x63ec8c | 18 |
| expr_37 | ExprNode | (unique, 0x177b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x63ec8c | 19 |
| expr_39 | ExprNode | None (ram, 0x63ec90, 1), (unique, 0x177b00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x63ec8c | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | store | 0x63ec90 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x63ec90 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x63ec90 | 23 |
| expr_47 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x5d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x63ec90 | 24 |
| expr_49 | ExprNode | (ram, 0x9862d4, 2) (ram, 0x9862d4, 2), (const, 0x5d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x63ec90 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x63ec90 | 26 |
| expr_53 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x5d, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x63ec90 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x63ec94 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x63ec94 | 29 |
| expr_59 | ExprNode | None (ram, 0x63ee7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | load | 0x63ec98 | 30 |
| expr_61 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x63ec98 | 31 |
| expr_63 | ExprNode | (unique, 0x100000ea, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x63ec98 | 32 |
| expr_65 | ExprNode | (unique, 0x100002a3, 8) (unique, 0x100000ea, 8), (const, 0x64, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x63ec98 | 33 |
| expr_67 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002a3, 8), (const, 0x2, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x63ec9c | 34 |
| expr_69 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000087, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x63ec9c | 35 |
| expr_71 | ExprNode | None (ram, 0x63ecc4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x63ec9c | 36 |
| expr_73 | ExprNode | (unique, 0x10000086, 1) (unique, 0x1000055c, 1), (const, 0x6, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x63ec9c | 37 |
| expr_75 | ExprNode | (unique, 0x10000087, 1) (unique, 0x10000086, 1), (const, 0x1, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x63ec9c | 38 |
| expr_77 | ExprNode | (unique, 0x1000055c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_78 | StmtNode | call | 0x63eca4 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x63eca4 | 40 |
| expr_81 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x6a, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x63eca4 | 41 |
| expr_83 | ExprNode | (ram, 0x9862d4, 2) (ram, 0x9862d4, 2), (const, 0x6a, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x63eca4 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6a, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x63eca4 | 43 |
| expr_87 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x6a, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x63eca8 | 44 |
| expr_89 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x1000055d, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x63eca8 | 45 |
| expr_91 | ExprNode | (unique, 0x1000055d, 8) (register, 0x4008, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x63ecac | 46 |
| expr_93 | ExprNode | None (ram, 0x63ecc4, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | call | 0x63ecb8 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0... | — | — |
| stmt_96 | StmtNode | assignment | 0x63ecb8 | 48 |
| expr_97 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x79, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x63ecb8 | 49 |
| expr_99 | ExprNode | (ram, 0x9862d4, 2) (ram, 0x9862d4, 2), (const, 0x79, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x63ecb8 | 50 |
| expr_101 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x79, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x63ecb8 | 51 |
| expr_103 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x79, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x63ecbc | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (unique, 0x10000565, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x63ecbc | 53 |
| expr_107 | ExprNode | (unique, 0x10000565, 8) (register, 0x4008, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x63ecc0 | 54 |
| expr_109 | ExprNode | None (ram, 0x63ee7c, 1), (register, 0x108, 1) | — | — |
| stmt_110 | StmtNode | load | 0x63ecc4 | 55 |
| expr_111 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x63ecc4 | 56 |
| expr_113 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x63ecc4 | 57 |
| expr_115 | ExprNode | (ram, 0x9862d4, 2) (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2) | — | — |
| stmt_116 | StmtNode | assignment | 0x63ecc4 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x63ecc4 | 59 |
| expr_119 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x63ecc4 | 60 |
| expr_121 | ExprNode | (unique, 0x100000fa, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x63ecc4 | 61 |
| expr_123 | ExprNode | (unique, 0x100002b3, 8) (unique, 0x100000fa, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x63ecc4 | 62 |
| expr_125 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002b3, 8), (const, 0x32, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x63eccc | 63 |
| expr_127 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x63eccc | 64 |
| expr_129 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_130 | StmtNode | assignment | 0x63eccc | 65 |
| expr_131 | ExprNode | (register, 0x4048, 4) (ram, 0x9862d4, 2) | — | — |
| stmt_132 | StmtNode | branch | 0x63ecd0 | 66 |
| expr_133 | ExprNode | None (ram, 0x63ed10, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | load | 0x63ece0 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x63ece0 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x63ecf0 | 69 |
| expr_139 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0xc4fa0000, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x63ecf4 | 70 |
| expr_141 | ExprNode | (unique, 0x22f00, 4) (ram, 0xcdc558, 4), (const, 0xbb8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x63ecf8 | 71 |
| expr_143 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f800000, 4) | — | — |
| stmt_144 | StmtNode | store | 0x63ecfc | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x63ecfc | 73 |
| expr_147 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0xc0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x63ecfc | 74 |
| expr_149 | ExprNode | (ram, 0x9862d4, 2) (ram, 0x9862d4, 2), (const, 0xc0, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x63ecfc | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x63ecfc | 76 |
| expr_153 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0xc0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x63ecfc | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1f0, 8) | — | — |
| stmt_156 | StmtNode | store | 0x63ed00 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x63ed00 | 79 |
| expr_159 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0xc2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x63ed00 | 80 |
| expr_161 | ExprNode | (ram, 0x9862d4, 2) (ram, 0x9862d4, 2), (const, 0xc2, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x63ed00 | 81 |
| expr_163 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc2, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x63ed00 | 82 |
| expr_165 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0xc2, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x63ed00 | 83 |
| expr_167 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1f4, 8) | — | — |
| stmt_168 | StmtNode | load | 0x63ed10 | 84 |
| expr_169 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x63ed10 | 85 |
| expr_171 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1b8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x63ed14 | 86 |
| expr_173 | ExprNode | (unique, 0x10000282, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | branch | 0x63ed18 | 87 |
| expr_175 | ExprNode | None (ram, 0x63ee7c, 1), (unique, 0x10000282, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x63ed18 | 88 |
| expr_177 | ExprNode | (unique, 0x10000283, 2) (ram, 0x9862d0, 2), (ram, 0x9862d0, 2) | — | — |
| stmt_178 | StmtNode | assignment | 0x63ed18 | 89 |
| expr_179 | ExprNode | (unique, 0x10000285, 2) (ram, 0x9862d4, 2), (ram, 0x9862d4, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x63ed18 | 90 |
| expr_181 | ExprNode | (unique, 0x10000287, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x63ed18 | 91 |
| expr_183 | ExprNode | (unique, 0x1000028b, 8) (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x63ed18 | 92 |
| expr_185 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_186 | StmtNode | load | 0x63ed1c | 93 |
| expr_187 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x63ed1c | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1a8, 8) | — | — |
| stmt_190 | StmtNode | store | 0x63ed20 | 95 |
| expr_191 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x63ed20 | 96 |
| expr_193 | ExprNode | (ram, 0x9862d0, 2) (unique, 0x10000283, 2), (const, 0xee, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x63ed20 | 97 |
| expr_195 | ExprNode | (ram, 0x9862d4, 2) (unique, 0x10000285, 2), (const, 0xee, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x63ed20 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (unique, 0x10000287, 4), (const, 0xee, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x63ed20 | 99 |
| expr_199 | ExprNode | (ram, 0xdeb1d0, 8) (unique, 0x1000028b, 8), (const, 0xee, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x63ed20 | 100 |
| expr_201 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1f0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x63ed24 | 101 |
| expr_203 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xca, 1) | — | — |
| stmt_204 | StmtNode | branch | 0x63ed28 | 102 |
| expr_205 | ExprNode | None (ram, 0x63edc8, 1), (register, 0x108, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x63ed2c | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0xc8, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x63ed30 | 104 |
| expr_209 | ExprNode | None (ram, 0x63edc8, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x63ed34 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x63ed38 | 106 |
| expr_213 | ExprNode | None (ram, 0x63ee7c, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | load | 0x63ed3c | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x63ed3c | 108 |
| expr_217 | ExprNode | (unique, 0x1000013a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x63ed3c | 109 |
| expr_219 | ExprNode | (unique, 0x100002c3, 8) (unique, 0x1000013a, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x63ed3c | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002c3, 8), (const, 0x28, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x63ed40 | 111 |
| expr_223 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x9, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x63ed40 | 112 |
| expr_225 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x63ed40 | 113 |
| expr_227 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | branch | 0x63ed40 | 114 |
| expr_229 | ExprNode | None (ram, 0x63ee7c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x63ed40 | 115 |
| expr_231 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | load | 0x63ed44 | 116 |
| expr_233 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000044c, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x63ed44 | 117 |
| expr_235 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x63ed44 | 118 |
| expr_237 | ExprNode | (unique, 0x100002d3, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x63ed44 | 119 |
| expr_239 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x100002d3, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x63ed44 | 120 |
| expr_241 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x100003cc, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x63ed48 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 8) (unique, 0x100005be, 8), (const, 0x200, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x63ed48 | 122 |
| expr_245 | ExprNode | (unique, 0x100005be, 8) (register, 0x4040, 8) | — | — |
| stmt_246 | StmtNode | store | 0x63ed4c | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005c6, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x63ed4c | 124 |
| expr_249 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x11c, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x63ed4c | 125 |
| expr_251 | ExprNode | (ram, 0x9862d4, 2) (ram, 0x9862d4, 2), (const, 0x11c, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x63ed4c | 126 |
| expr_253 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x11c, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x63ed4c | 127 |
| expr_255 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x11c, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x63ed4c | 128 |
| expr_257 | ExprNode | (unique, 0x10000152, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x63ed4c | 129 |
| expr_259 | ExprNode | (unique, 0x100002db, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x63ed4c | 130 |
| expr_261 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002db, 8), (const, 0x28, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x63ed4c | 131 |
| expr_263 | ExprNode | (unique, 0x100005c6, 8) (register, 0x4040, 8) | — | — |
| stmt_264 | StmtNode | load | 0x63ed54 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x63ed54 | 133 |
| expr_267 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x9, 8), (const, 0x8, 8) | — | — |
| stmt_268 | StmtNode | call | 0x63ed58 | 134 |
| expr_269 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x63ed58 | 135 |
| expr_271 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x122, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x63ed58 | 136 |
| expr_273 | ExprNode | (ram, 0x9862d4, 2) (ram, 0x9862d4, 2), (const, 0x122, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x63ed58 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x122, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x63ed58 | 138 |
| expr_277 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x122, 4) | — | — |
| stmt_278 | StmtNode | load | 0x63ed5c | 139 |
| expr_279 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x63ed5c | 140 |
| expr_281 | ExprNode | (unique, 0x10000162, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x63ed5c | 141 |
| expr_283 | ExprNode | (unique, 0x100002eb, 8) (unique, 0x10000162, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x63ed5c | 142 |
| expr_285 | ExprNode | (unique, 0x100003dc, 8) (unique, 0x100002eb, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x63ed5c | 143 |
| expr_287 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003dc, 8), (const, 0x18, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x63ed60 | 144 |
| expr_289 | ExprNode | (unique, 0x10000172, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x63ed60 | 145 |
| expr_291 | ExprNode | (unique, 0x100002fb, 8) (unique, 0x10000172, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x63ed60 | 146 |
| expr_293 | ExprNode | (unique, 0x100003ec, 8) (unique, 0x100002fb, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x63ed60 | 147 |
| expr_295 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003ec, 8), (const, 0x8, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x63ed6c | 148 |
| expr_297 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x63ed70 | 149 |
| expr_299 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x63ed74 | 150 |
| expr_301 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_302 | StmtNode | assignment | 0x63ed74 | 151 |
| expr_303 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000054c, 8), (unique, 0x10000554, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x63ed74 | 152 |
| expr_305 | ExprNode | (unique, 0x1000054c, 8) (unique, 0x23700, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x63ed74 | 153 |
| expr_307 | ExprNode | (unique, 0x10000554, 8) (unique, 0x100005ce, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x63ed74 | 154 |
| expr_309 | ExprNode | (unique, 0x100005ce, 8) (unique, 0x23700, 8) | — | — |
| stmt_310 | StmtNode | load | 0x63ed78 | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x63ed78 | 156 |
| expr_313 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x63ed78 | 157 |
| expr_315 | ExprNode | (unique, 0x1000030b, 8) (unique, 0x1000018a, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x63ed78 | 158 |
| expr_317 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000030b, 8), (const, 0x8, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x63ed90 | 159 |
| expr_319 | ExprNode | (unique, 0x1000048c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x63ed90 | 160 |
| expr_321 | ExprNode | (unique, 0x10000494, 8) (unique, 0x1000048c, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x63ed90 | 161 |
| expr_323 | ExprNode | (unique, 0x1000049c, 8) (unique, 0x10000494, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x63ed90 | 162 |
| expr_325 | ExprNode | (unique, 0x100004a4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x63ed90 | 163 |
| expr_327 | ExprNode | (unique, 0x100004ac, 8) (unique, 0x100004a4, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x63ed90 | 164 |
| expr_329 | ExprNode | (unique, 0x100004b4, 8) (unique, 0x100004ac, 8), (const, 0x4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x63ed90 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_332 | StmtNode | load | 0x63ed90 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x1000049c, 8) | — | — |
| stmt_334 | StmtNode | load | 0x63ed90 | 167 |
| expr_335 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x100004b4, 8) | — | — |
| stmt_336 | StmtNode | call | 0x63edc0 | 168 |
| expr_337 | ExprNode | None (ram, 0x320db0, 8), (const, 0x1, 1), (ram, 0xdeb1d0, 8), (unique, 0x1000... | — | — |
| stmt_338 | StmtNode | assignment | 0x63edc0 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0x17a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x63edc0 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x17a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x63edc0 | 171 |
| expr_343 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x17a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x63edc0 | 172 |
| expr_345 | ExprNode | (ram, 0x9862d4, 2) (ram, 0x9862d4, 2), (const, 0x17a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x63edc0 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x17a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x63edc0 | 174 |
| expr_349 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x17a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x63edc0 | 175 |
| expr_351 | ExprNode | (unique, 0x100005d6, 8) (register, 0x8, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x63edc4 | 176 |
| expr_353 | ExprNode | None (ram, 0x63ee7c, 1) | — | — |
| stmt_354 | StmtNode | load | 0x63edc8 | 177 |
| expr_355 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x63edc8 | 178 |
| expr_357 | ExprNode | (unique, 0x100001a2, 8) (register, 0x4000, 8), (const, 0x1a4, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x63edc8 | 179 |
| expr_359 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100001a2, 8), (const, 0x1, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x63edcc | 180 |
| expr_361 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000089, 1), (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | branch | 0x63edcc | 181 |
| expr_363 | ExprNode | None (ram, 0x63ede0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_364 | StmtNode | assignment | 0x63edcc | 182 |
| expr_365 | ExprNode | (unique, 0x10000088, 1) (unique, 0x1000056d, 1), (const, 0x2, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x63edcc | 183 |
| expr_367 | ExprNode | (unique, 0x10000089, 1) (unique, 0x10000088, 1), (const, 0x1, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x63edcc | 184 |
| expr_369 | ExprNode | (unique, 0x1000056d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_370 | StmtNode | call | 0x63eddc | 185 |
| expr_371 | ExprNode | None (ram, 0x31cc90, 8), (unique, 0x100000a2, 8), (unique, 0x1000056e, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x63eddc | 186 |
| expr_373 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x189, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x63eddc | 187 |
| expr_375 | ExprNode | (ram, 0x9862d4, 2) (ram, 0x9862d4, 2), (const, 0x189, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x63eddc | 188 |
| expr_377 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x189, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x63eddc | 189 |
| expr_379 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x189, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x63eddc | 190 |
| expr_381 | ExprNode | (unique, 0x100000a2, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x63eddc | 191 |
| expr_383 | ExprNode | (unique, 0x1000056e, 8) (register, 0x4000, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x63ede0 | 192 |
| expr_385 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (ram, 0x9862d0, 2) | — | — |
| stmt_386 | StmtNode | assignment | 0x63ede0 | 193 |
| expr_387 | ExprNode | (ram, 0x9862d4, 2) (ram, 0x9862d4, 2), (ram, 0x9862d4, 2) | — | — |
| stmt_388 | StmtNode | assignment | 0x63ede0 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x63ede0 | 195 |
| expr_391 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x63ede0 | 196 |
| expr_393 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1c4, 8) | — | — |
| stmt_394 | StmtNode | load | 0x63ede4 | 197 |
| expr_395 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x23700, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x63ee00 | 198 |
| expr_397 | ExprNode | (unique, 0x100004bc, 8) (register, 0x4040, 8), (const, 0x3c, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x63ee00 | 199 |
| expr_399 | ExprNode | (unique, 0x100004c4, 8) (register, 0x4040, 8), (const, 0x40, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x63ee00 | 200 |
| expr_401 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x1000009e, 4), (unique, 0x1000009a, 4) | — | — |
| stmt_402 | StmtNode | load | 0x63ee00 | 201 |
| expr_403 | ExprNode | (unique, 0x1000009a, 4) (const, 0x1b1, 4), (unique, 0x100004bc, 8) | — | — |
| stmt_404 | StmtNode | load | 0x63ee00 | 202 |
| expr_405 | ExprNode | (unique, 0x1000009e, 4) (const, 0x1b1, 4), (unique, 0x100004c4, 8) | — | — |
| stmt_406 | StmtNode | load | 0x63ee08 | 203 |
| expr_407 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x63ee08 | 204 |
| expr_409 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x44, 8) | — | — |
| stmt_410 | StmtNode | load | 0x63ee10 | 205 |
| expr_411 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x63ee10 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x48, 8) | — | — |
| stmt_414 | StmtNode | call | 0x63ee18 | 207 |
| expr_415 | ExprNode | None (ram, 0x32c770, 8), (unique, 0x100000aa, 8), (register, 0x4000, 8), (reg... | — | — |
| stmt_416 | StmtNode | assignment | 0x63ee18 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffc0, 8) (unique, 0x1000009a, 8), (const, 0x1af, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x63ee18 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0x1af, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x63ee18 | 210 |
| expr_421 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x1af, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x63ee18 | 211 |
| expr_423 | ExprNode | (ram, 0x9862d4, 2) (ram, 0x9862d4, 2), (const, 0x1af, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x63ee18 | 212 |
| expr_425 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1af, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x63ee18 | 213 |
| expr_427 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x1af, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x63ee18 | 214 |
| expr_429 | ExprNode | (unique, 0x100000aa, 8) (const, 0x0, 8), (const, 0xd31cf0, 8) | — | — |
| stmt_430 | StmtNode | load | 0x63ee1c | 215 |
| expr_431 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x63ee1c | 216 |
| expr_433 | ExprNode | (unique, 0x100001d2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x63ee1c | 217 |
| expr_435 | ExprNode | (unique, 0x1000032b, 8) (unique, 0x100001d2, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x63ee1c | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000032b, 8), (const, 0x28, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x63ee28 | 219 |
| expr_439 | ExprNode | (unique, 0x1000057e, 8) (unique, 0x10000576, 8), (const, 0xffffffffffffff7e, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x63ee28 | 220 |
| expr_441 | ExprNode | (unique, 0x10000576, 8) (register, 0x4048, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x63ee28 | 221 |
| expr_443 | ExprNode | (register, 0x4040, 8) (unique, 0x1000057e, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x63ee2c | 222 |
| expr_445 | ExprNode | (register, 0x4048, 8) (unique, 0x10000586, 8), (const, 0x40004, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x63ee2c | 223 |
| expr_447 | ExprNode | (unique, 0x10000586, 8) (register, 0x4048, 8) | — | — |
| stmt_448 | StmtNode | store | 0x63ee30 | 224 |
| expr_449 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x63ee30 | 225 |
| expr_451 | ExprNode | (ram, 0x9862d0, 2) (ram, 0x9862d0, 2), (const, 0x1b9, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x63ee30 | 226 |
| expr_453 | ExprNode | (ram, 0x9862d4, 2) (ram, 0x9862d4, 2), (const, 0x1b9, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x63ee30 | 227 |
| expr_455 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1b9, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x63ee30 | 228 |
| expr_457 | ExprNode | (ram, 0xdeb1d0, 8) (ram, 0xdeb1d0, 8), (const, 0x1b9, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x63ee30 | 229 |
| expr_459 | ExprNode | (unique, 0x100001e2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x63ee30 | 230 |
| expr_461 | ExprNode | (unique, 0x1000033b, 8) (unique, 0x100001e2, 8), (const, 0x0, 8) | — | — |
| stmt_462 | StmtNode | assignment | 0x63ee30 | 231 |
| expr_463 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000033b, 8), (const, 0x28, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x63ee34 | 232 |
| expr_465 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | branch | 0x63ee34 | 233 |
| expr_467 | ExprNode | None (ram, 0x63ee44, 1), (unique, 0x31400, 1) | — | — |
| stmt_468 | StmtNode | call | 0x63ee3c | 234 |
| expr_469 | ExprNode | None (ram, 0x31def0, 8), (unique, 0x1000058e, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x63ee3c | 235 |
| expr_471 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x1be, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x63ee3c | 236 |
| expr_473 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1be, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x63ec34 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x63ec34 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x63ec50 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x63ec50 | (unique, 0x100000c2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x63ec50 | (unique, 0x10000293, 8) = ptrsub((unique, 0x100000c2, 8), (const, 0x0, 8)) | (unique, 0x10000293, 8) | (unique, 0x100000c2, 8), (const, 0x0, 8) | inferred |
| 5 | 0x63ec50 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000293, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000293, 8), (const, 0x32, 8) | inferred |
| 6 | 0x63ec60 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 7 | 0x63ec60 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 8 | 0x63ec60 | (register, 0x4048, 4) = int_zext((ram, 0x9862d4, 2)) | (register, 0x4048, 4) | (ram, 0x9862d4, 2) | inferred |
| 9 | 0x63ec64 | if ((register, 0x108, 1)) goto (ram, 0x63ec7c, 1) |  | (ram, 0x63ec7c, 1), (register, 0x108, 1) | inferred |
| 10 | 0x63ec74 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 11 | 0x63ec74 | (register, 0x4048, 4) = int_zext((ram, 0x9862d0, 2)) | (register, 0x4048, 4) | (ram, 0x9862d0, 2) | inferred |
| 12 | 0x63ec78 | if ((register, 0x108, 1)) goto (ram, 0x63ee7c, 1) |  | (ram, 0x63ee7c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x63ec7c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 14 | 0x63ec7c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 15 | 0x63ec80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x63ec80 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 17 | 0x63ec84 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 18 | 0x63ec8c | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 19 | 0x63ec8c | if ((unique, 0x177b00, 1)) goto (ram, 0x63ec90, 1) |  | (ram, 0x63ec90, 1), (unique, 0x177b00, 1) | inferred |
| 20 | 0x63ec8c | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x63ec90 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 22 | 0x63ec90 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 23 | 0x63ec90 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x5d, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x5d, 4) | inferred |
| 24 | 0x63ec90 | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0x5d, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0x5d, 4) | inferred |
| 25 | 0x63ec90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5d, 4) | inferred |
| 26 | 0x63ec90 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x5d, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x5d, 4) | inferred |
| 27 | 0x63ec90 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 28 | 0x63ec94 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 29 | 0x63ec94 | if ((unique, 0x31500, 1)) goto (ram, 0x63ee7c, 1) |  | (ram, 0x63ee7c, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x63ec98 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 31 | 0x63ec98 | (unique, 0x100000ea, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ea, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 32 | 0x63ec98 | (unique, 0x100002a3, 8) = ptrsub((unique, 0x100000ea, 8), (const, 0x64, 8)) | (unique, 0x100002a3, 8) | (unique, 0x100000ea, 8), (const, 0x64, 8) | inferred |
| 33 | 0x63ec98 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002a3, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002a3, 8), (const, 0x2, 8) | inferred |
| 34 | 0x63ec9c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000087, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000087, 1), (const, 0x0, 1) | inferred |
| 35 | 0x63ec9c | if ((unique, 0x30c00, 1)) goto (ram, 0x63ecc4, 1) |  | (ram, 0x63ecc4, 1), (unique, 0x30c00, 1) | inferred |
| 36 | 0x63ec9c | (unique, 0x10000086, 1) = int_right((unique, 0x1000055c, 1), (const, 0x6, 4)) | (unique, 0x10000086, 1) | (unique, 0x1000055c, 1), (const, 0x6, 4) | inferred |
| 37 | 0x63ec9c | (unique, 0x10000087, 1) = int_and((unique, 0x10000086, 1), (const, 0x1, 1)) | (unique, 0x10000087, 1) | (unique, 0x10000086, 1), (const, 0x1, 1) | inferred |
| 38 | 0x63ec9c | (unique, 0x1000055c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000055c, 1) | (unique, 0x4a100, 1) | inferred |
| 39 | 0x63eca4 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 40 | 0x63eca4 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x6a, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x6a, 4) | inferred |
| 41 | 0x63eca4 | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0x6a, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0x6a, 4) | inferred |
| 42 | 0x63eca4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a, 4) | inferred |
| 43 | 0x63eca4 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x6a, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x6a, 4) | inferred |
| 44 | 0x63eca8 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x1000055d, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x1000055d, 8) | inferred |
| 45 | 0x63eca8 | (unique, 0x1000055d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000055d, 8) | (register, 0x4008, 8) | inferred |
| 46 | 0x63ecac | if ((register, 0x108, 1)) goto (ram, 0x63ecc4, 1) |  | (ram, 0x63ecc4, 1), (register, 0x108, 1) | inferred |
| 47 | 0x63ecb8 | (register, 0x4000, 8) = (ram, 0x323b80, 8)((const, 0xffffffff, 4), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x323b80, 8), (const, 0xffffffff, 4), (const, 0x0, 1) | inferred |
| 48 | 0x63ecb8 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x79, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x79, 4) | inferred |
| 49 | 0x63ecb8 | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0x79, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0x79, 4) | inferred |
| 50 | 0x63ecb8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x79, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x79, 4) | inferred |
| 51 | 0x63ecb8 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x79, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x79, 4) | inferred |
| 52 | 0x63ecbc | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (unique, 0x10000565, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (unique, 0x10000565, 8) | inferred |
| 53 | 0x63ecbc | (unique, 0x10000565, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000565, 8) | (register, 0x4008, 8) | inferred |
| 54 | 0x63ecc0 | if ((register, 0x108, 1)) goto (ram, 0x63ee7c, 1) |  | (ram, 0x63ee7c, 1), (register, 0x108, 1) | inferred |
| 55 | 0x63ecc4 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 56 | 0x63ecc4 | (ram, 0x9862d0, 2) = phi((ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2) | inferred |
| 57 | 0x63ecc4 | (ram, 0x9862d4, 2) = phi((ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2) | inferred |
| 58 | 0x63ecc4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 59 | 0x63ecc4 | (ram, 0xdeb1d0, 8) = phi((ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8) | inferred |
| 60 | 0x63ecc4 | (unique, 0x100000fa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000fa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 61 | 0x63ecc4 | (unique, 0x100002b3, 8) = ptrsub((unique, 0x100000fa, 8), (const, 0x0, 8)) | (unique, 0x100002b3, 8) | (unique, 0x100000fa, 8), (const, 0x0, 8) | inferred |
| 62 | 0x63ecc4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002b3, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002b3, 8), (const, 0x32, 8) | inferred |
| 63 | 0x63eccc | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 64 | 0x63eccc | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 65 | 0x63eccc | (register, 0x4048, 4) = int_zext((ram, 0x9862d4, 2)) | (register, 0x4048, 4) | (ram, 0x9862d4, 2) | inferred |
| 66 | 0x63ecd0 | if ((register, 0x108, 1)) goto (ram, 0x63ed10, 1) |  | (ram, 0x63ed10, 1), (register, 0x108, 1) | inferred |
| 67 | 0x63ece0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x63ece0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 69 | 0x63ecf0 | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (const, 0xc4fa0000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0xc4fa0000, 4) | inferred |
| 70 | 0x63ecf4 | (unique, 0x22f00, 4) = (ram, 0xcdc558, 4) + (const, 0xbb8, 4) | (unique, 0x22f00, 4) | (ram, 0xcdc558, 4), (const, 0xbb8, 4) | exact |
| 71 | 0x63ecf8 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (const, 0x3f800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 72 | 0x63ecfc | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 73 | 0x63ecfc | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0xc0, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0xc0, 4) | inferred |
| 74 | 0x63ecfc | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0xc0, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0xc0, 4) | inferred |
| 75 | 0x63ecfc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc0, 4) | inferred |
| 76 | 0x63ecfc | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0xc0, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0xc0, 4) | inferred |
| 77 | 0x63ecfc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 78 | 0x63ed00 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 79 | 0x63ed00 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0xc2, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0xc2, 4) | inferred |
| 80 | 0x63ed00 | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0xc2, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0xc2, 4) | inferred |
| 81 | 0x63ed00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc2, 4) | inferred |
| 82 | 0x63ed00 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0xc2, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0xc2, 4) | inferred |
| 83 | 0x63ed00 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f4, 8) | inferred |
| 84 | 0x63ed10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 85 | 0x63ed10 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b8, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1b8, 8) | inferred |
| 86 | 0x63ed14 | (unique, 0x10000282, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x10000282, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 87 | 0x63ed18 | if ((unique, 0x10000282, 1)) goto (ram, 0x63ee7c, 1) |  | (ram, 0x63ee7c, 1), (unique, 0x10000282, 1) | inferred |
| 88 | 0x63ed18 | (unique, 0x10000283, 2) = phi((ram, 0x9862d0, 2), (ram, 0x9862d0, 2)) | (unique, 0x10000283, 2) | (ram, 0x9862d0, 2), (ram, 0x9862d0, 2) | inferred |
| 89 | 0x63ed18 | (unique, 0x10000285, 2) = phi((ram, 0x9862d4, 2), (ram, 0x9862d4, 2)) | (unique, 0x10000285, 2) | (ram, 0x9862d4, 2), (ram, 0x9862d4, 2) | inferred |
| 90 | 0x63ed18 | (unique, 0x10000287, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000287, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 91 | 0x63ed18 | (unique, 0x1000028b, 8) = phi((ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)) | (unique, 0x1000028b, 8) | (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8) | inferred |
| 92 | 0x63ed18 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 93 | 0x63ed1c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x63ed1c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a8, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1a8, 8) | inferred |
| 95 | 0x63ed20 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 96 | 0x63ed20 | (ram, 0x9862d0, 2) = indirect((unique, 0x10000283, 2), (const, 0xee, 4)) | (ram, 0x9862d0, 2) | (unique, 0x10000283, 2), (const, 0xee, 4) | inferred |
| 97 | 0x63ed20 | (ram, 0x9862d4, 2) = indirect((unique, 0x10000285, 2), (const, 0xee, 4)) | (ram, 0x9862d4, 2) | (unique, 0x10000285, 2), (const, 0xee, 4) | inferred |
| 98 | 0x63ed20 | (ram, 0xcdc558, 4) = indirect((unique, 0x10000287, 4), (const, 0xee, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000287, 4), (const, 0xee, 4) | inferred |
| 99 | 0x63ed20 | (ram, 0xdeb1d0, 8) = indirect((unique, 0x1000028b, 8), (const, 0xee, 4)) | (ram, 0xdeb1d0, 8) | (unique, 0x1000028b, 8), (const, 0xee, 4) | inferred |
| 100 | 0x63ed20 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1f0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1f0, 8) | inferred |
| 101 | 0x63ed24 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xca, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xca, 1) | inferred |
| 102 | 0x63ed28 | if ((register, 0x108, 1)) goto (ram, 0x63edc8, 1) |  | (ram, 0x63edc8, 1), (register, 0x108, 1) | inferred |
| 103 | 0x63ed2c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0xc8, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0xc8, 1) | inferred |
| 104 | 0x63ed30 | if ((register, 0x108, 1)) goto (ram, 0x63edc8, 1) |  | (ram, 0x63edc8, 1), (register, 0x108, 1) | inferred |
| 105 | 0x63ed34 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 106 | 0x63ed38 | if ((register, 0x108, 1)) goto (ram, 0x63ee7c, 1) |  | (ram, 0x63ee7c, 1), (register, 0x108, 1) | inferred |
| 107 | 0x63ed3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 108 | 0x63ed3c | (unique, 0x1000013a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 109 | 0x63ed3c | (unique, 0x100002c3, 8) = ptrsub((unique, 0x1000013a, 8), (const, 0x0, 8)) | (unique, 0x100002c3, 8) | (unique, 0x1000013a, 8), (const, 0x0, 8) | inferred |
| 110 | 0x63ed3c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002c3, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002c3, 8), (const, 0x28, 8) | inferred |
| 111 | 0x63ed40 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x9, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x9, 4) | inferred |
| 112 | 0x63ed40 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 113 | 0x63ed40 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 114 | 0x63ed40 | if ((unique, 0x30c00, 1)) goto (ram, 0x63ee7c, 1) |  | (ram, 0x63ee7c, 1), (unique, 0x30c00, 1) | inferred |
| 115 | 0x63ed40 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 116 | 0x63ed44 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000044c, 8) | exact |
| 117 | 0x63ed44 | (unique, 0x1000014a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000014a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 118 | 0x63ed44 | (unique, 0x100002d3, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x100002d3, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 119 | 0x63ed44 | (unique, 0x100003cc, 8) = ptrsub((unique, 0x100002d3, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (unique, 0x100002d3, 8), (const, 0x0, 8) | inferred |
| 120 | 0x63ed44 | (unique, 0x1000044c, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (unique, 0x100003cc, 8), (const, 0x0, 8) | inferred |
| 121 | 0x63ed48 | (register, 0x4040, 8) = int_or((unique, 0x100005be, 8), (const, 0x200, 8)) | (register, 0x4040, 8) | (unique, 0x100005be, 8), (const, 0x200, 8) | inferred |
| 122 | 0x63ed48 | (unique, 0x100005be, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005be, 8) | (register, 0x4040, 8) | inferred |
| 123 | 0x63ed4c | *((unique, 0xc200, 8)) = (unique, 0x100005c6, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005c6, 8) | exact |
| 124 | 0x63ed4c | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x11c, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x11c, 4) | inferred |
| 125 | 0x63ed4c | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0x11c, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0x11c, 4) | inferred |
| 126 | 0x63ed4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11c, 4) | inferred |
| 127 | 0x63ed4c | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x11c, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x11c, 4) | inferred |
| 128 | 0x63ed4c | (unique, 0x10000152, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 129 | 0x63ed4c | (unique, 0x100002db, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x100002db, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 130 | 0x63ed4c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002db, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x100002db, 8), (const, 0x28, 8) | inferred |
| 131 | 0x63ed4c | (unique, 0x100005c6, 8) = cast((register, 0x4040, 8)) | (unique, 0x100005c6, 8) | (register, 0x4040, 8) | inferred |
| 132 | 0x63ed54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 133 | 0x63ed54 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 134 | 0x63ed58 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 135 | 0x63ed58 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x122, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x122, 4) | inferred |
| 136 | 0x63ed58 | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0x122, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0x122, 4) | inferred |
| 137 | 0x63ed58 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x122, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x122, 4) | inferred |
| 138 | 0x63ed58 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x122, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x122, 4) | inferred |
| 139 | 0x63ed5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 140 | 0x63ed5c | (unique, 0x10000162, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x63ed5c | (unique, 0x100002eb, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x0, 8)) | (unique, 0x100002eb, 8) | (unique, 0x10000162, 8), (const, 0x0, 8) | inferred |
| 142 | 0x63ed5c | (unique, 0x100003dc, 8) = ptrsub((unique, 0x100002eb, 8), (const, 0x0, 8)) | (unique, 0x100003dc, 8) | (unique, 0x100002eb, 8), (const, 0x0, 8) | inferred |
| 143 | 0x63ed5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100003dc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003dc, 8), (const, 0x18, 8) | inferred |
| 144 | 0x63ed60 | (unique, 0x10000172, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000172, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x63ed60 | (unique, 0x100002fb, 8) = ptrsub((unique, 0x10000172, 8), (const, 0x0, 8)) | (unique, 0x100002fb, 8) | (unique, 0x10000172, 8), (const, 0x0, 8) | inferred |
| 146 | 0x63ed60 | (unique, 0x100003ec, 8) = ptrsub((unique, 0x100002fb, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (unique, 0x100002fb, 8), (const, 0x0, 8) | inferred |
| 147 | 0x63ed60 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ec, 8), (const, 0x8, 8) | inferred |
| 148 | 0x63ed6c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 149 | 0x63ed70 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 150 | 0x63ed74 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 151 | 0x63ed74 | (unique, 0x3b500, 8) = phi((unique, 0x1000054c, 8), (unique, 0x10000554, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000054c, 8), (unique, 0x10000554, 8) | inferred |
| 152 | 0x63ed74 | (unique, 0x1000054c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000054c, 8) | (unique, 0x23700, 8) | inferred |
| 153 | 0x63ed74 | (unique, 0x10000554, 8) = copy((unique, 0x100005ce, 8)) | (unique, 0x10000554, 8) | (unique, 0x100005ce, 8) | inferred |
| 154 | 0x63ed74 | (unique, 0x100005ce, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005ce, 8) | (unique, 0x23700, 8) | inferred |
| 155 | 0x63ed78 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x63ed78 | (unique, 0x1000018a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 157 | 0x63ed78 | (unique, 0x1000030b, 8) = ptrsub((unique, 0x1000018a, 8), (const, 0x0, 8)) | (unique, 0x1000030b, 8) | (unique, 0x1000018a, 8), (const, 0x0, 8) | inferred |
| 158 | 0x63ed78 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000030b, 8), (const, 0x8, 8) | inferred |
| 159 | 0x63ed90 | (unique, 0x1000048c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000048c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 160 | 0x63ed90 | (unique, 0x10000494, 8) = ptrsub((unique, 0x1000048c, 8), (const, 0x0, 8)) | (unique, 0x10000494, 8) | (unique, 0x1000048c, 8), (const, 0x0, 8) | inferred |
| 161 | 0x63ed90 | (unique, 0x1000049c, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x0, 8)) | (unique, 0x1000049c, 8) | (unique, 0x10000494, 8), (const, 0x0, 8) | inferred |
| 162 | 0x63ed90 | (unique, 0x100004a4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004a4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 163 | 0x63ed90 | (unique, 0x100004ac, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x0, 8)) | (unique, 0x100004ac, 8) | (unique, 0x100004a4, 8), (const, 0x0, 8) | inferred |
| 164 | 0x63ed90 | (unique, 0x100004b4, 8) = ptrsub((unique, 0x100004ac, 8), (const, 0x4, 8)) | (unique, 0x100004b4, 8) | (unique, 0x100004ac, 8), (const, 0x4, 8) | inferred |
| 165 | 0x63ed90 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 166 | 0x63ed90 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x1000049c, 8) | exact |
| 167 | 0x63ed90 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x100004b4, 8) | exact |
| 168 | 0x63edc0 | (ram, 0x320db0, 8)((const, 0x1, 1), (ram, 0xdeb1d0, 8), (unique, 0x100005d6, 8), (const, 0x40400000, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0xc0400000, 4), (const, 0xc8, 2), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41200000, 4), (const, 0x7530, 4), (const, 0x3f800000, 4)) |  | (ram, 0x320db0, 8), (const, 0x1, 1), (ram, 0xdeb1d0, 8), (unique, 0... | inferred |
| 169 | 0x63edc0 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0x17a, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0x17a, 4) | inferred |
| 170 | 0x63edc0 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x17a, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x17a, 4) | inferred |
| 171 | 0x63edc0 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x17a, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x17a, 4) | inferred |
| 172 | 0x63edc0 | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0x17a, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0x17a, 4) | inferred |
| 173 | 0x63edc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x17a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x17a, 4) | inferred |
| 174 | 0x63edc0 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x17a, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x17a, 4) | inferred |
| 175 | 0x63edc0 | (unique, 0x100005d6, 8) = cast((register, 0x8, 8)) | (unique, 0x100005d6, 8) | (register, 0x8, 8) | inferred |
| 176 | 0x63edc4 | branch((ram, 0x63ee7c, 1)) |  | (ram, 0x63ee7c, 1) | inferred |
| 177 | 0x63edc8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 178 | 0x63edc8 | (unique, 0x100001a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0x100001a2, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 179 | 0x63edc8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100001a2, 8), (const, 0x1, 8) | inferred |
| 180 | 0x63edcc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000089, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000089, 1), (const, 0x0, 1) | inferred |
| 181 | 0x63edcc | if ((unique, 0x30c00, 1)) goto (ram, 0x63ede0, 1) |  | (ram, 0x63ede0, 1), (unique, 0x30c00, 1) | inferred |
| 182 | 0x63edcc | (unique, 0x10000088, 1) = int_right((unique, 0x1000056d, 1), (const, 0x2, 4)) | (unique, 0x10000088, 1) | (unique, 0x1000056d, 1), (const, 0x2, 4) | inferred |
| 183 | 0x63edcc | (unique, 0x10000089, 1) = int_and((unique, 0x10000088, 1), (const, 0x1, 1)) | (unique, 0x10000089, 1) | (unique, 0x10000088, 1), (const, 0x1, 1) | inferred |
| 184 | 0x63edcc | (unique, 0x1000056d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000056d, 1) | (unique, 0x4a100, 1) | inferred |
| 185 | 0x63eddc | (ram, 0x31cc90, 8)((unique, 0x100000a2, 8), (unique, 0x1000056e, 8)) |  | (ram, 0x31cc90, 8), (unique, 0x100000a2, 8), (unique, 0x1000056e, 8) | inferred |
| 186 | 0x63eddc | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x189, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x189, 4) | inferred |
| 187 | 0x63eddc | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0x189, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0x189, 4) | inferred |
| 188 | 0x63eddc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x189, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x189, 4) | inferred |
| 189 | 0x63eddc | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x189, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x189, 4) | inferred |
| 190 | 0x63eddc | (unique, 0x100000a2, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100000a2, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 191 | 0x63eddc | (unique, 0x1000056e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000056e, 8) | (register, 0x4000, 8) | inferred |
| 192 | 0x63ede0 | (ram, 0x9862d0, 2) = phi((ram, 0x9862d0, 2), (ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (ram, 0x9862d0, 2) | inferred |
| 193 | 0x63ede0 | (ram, 0x9862d4, 2) = phi((ram, 0x9862d4, 2), (ram, 0x9862d4, 2)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (ram, 0x9862d4, 2) | inferred |
| 194 | 0x63ede0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 195 | 0x63ede0 | (ram, 0xdeb1d0, 8) = phi((ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8) | inferred |
| 196 | 0x63ede0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c4, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1c4, 8) | inferred |
| 197 | 0x63ede4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x23700, 8) | exact |
| 198 | 0x63ee00 | (unique, 0x100004bc, 8) = ptrsub((register, 0x4040, 8), (const, 0x3c, 8)) | (unique, 0x100004bc, 8) | (register, 0x4040, 8), (const, 0x3c, 8) | inferred |
| 199 | 0x63ee00 | (unique, 0x100004c4, 8) = ptrsub((register, 0x4040, 8), (const, 0x40, 8)) | (unique, 0x100004c4, 8) | (register, 0x4040, 8), (const, 0x40, 8) | inferred |
| 200 | 0x63ee00 | (unique, 0x1000009a, 8) = piece((unique, 0x1000009e, 4), (unique, 0x1000009a, 4)) | (unique, 0x1000009a, 8) | (unique, 0x1000009e, 4), (unique, 0x1000009a, 4) | inferred |
| 201 | 0x63ee00 | (unique, 0x1000009a, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000009a, 4) | (const, 0x1b1, 4), (unique, 0x100004bc, 8) | exact |
| 202 | 0x63ee00 | (unique, 0x1000009e, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000009e, 4) | (const, 0x1b1, 4), (unique, 0x100004c4, 8) | exact |
| 203 | 0x63ee08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 204 | 0x63ee08 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x44, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x44, 8) | inferred |
| 205 | 0x63ee10 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 206 | 0x63ee10 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x48, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x48, 8) | inferred |
| 207 | 0x63ee18 | (ram, 0x32c770, 8)((unique, 0x100000aa, 8), (register, 0x4000, 8), (register, 0x8, 8), (register, 0x5000, 4), (const, 0x1, 4)) |  | (ram, 0x32c770, 8), (unique, 0x100000aa, 8), (register, 0x4000, 8),... | inferred |
| 208 | 0x63ee18 | (stack, 0xffffffffffffffc0, 8) = indirect((unique, 0x1000009a, 8), (const, 0x1af, 4)) | (stack, 0xffffffffffffffc0, 8) | (unique, 0x1000009a, 8), (const, 0x1af, 4) | inferred |
| 209 | 0x63ee18 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0x1af, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0x1af, 4) | inferred |
| 210 | 0x63ee18 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x1af, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x1af, 4) | inferred |
| 211 | 0x63ee18 | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0x1af, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0x1af, 4) | inferred |
| 212 | 0x63ee18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1af, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1af, 4) | inferred |
| 213 | 0x63ee18 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x1af, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x1af, 4) | inferred |
| 214 | 0x63ee18 | (unique, 0x100000aa, 8) = ptrsub((const, 0x0, 8), (const, 0xd31cf0, 8)) | (unique, 0x100000aa, 8) | (const, 0x0, 8), (const, 0xd31cf0, 8) | inferred |
| 215 | 0x63ee1c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x63ee1c | (unique, 0x100001d2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001d2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x63ee1c | (unique, 0x1000032b, 8) = ptrsub((unique, 0x100001d2, 8), (const, 0x0, 8)) | (unique, 0x1000032b, 8) | (unique, 0x100001d2, 8), (const, 0x0, 8) | inferred |
| 218 | 0x63ee1c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032b, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032b, 8), (const, 0x28, 8) | inferred |
| 219 | 0x63ee28 | (unique, 0x1000057e, 8) = int_and((unique, 0x10000576, 8), (const, 0xffffffffffffff7e, 8)) | (unique, 0x1000057e, 8) | (unique, 0x10000576, 8), (const, 0xffffffffffffff7e, 8) | inferred |
| 220 | 0x63ee28 | (unique, 0x10000576, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000576, 8) | (register, 0x4048, 8) | inferred |
| 221 | 0x63ee28 | (register, 0x4040, 8) = cast((unique, 0x1000057e, 8)) | (register, 0x4040, 8) | (unique, 0x1000057e, 8) | inferred |
| 222 | 0x63ee2c | (register, 0x4048, 8) = int_and((unique, 0x10000586, 8), (const, 0x40004, 8)) | (register, 0x4048, 8) | (unique, 0x10000586, 8), (const, 0x40004, 8) | inferred |
| 223 | 0x63ee2c | (unique, 0x10000586, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000586, 8) | (register, 0x4048, 8) | inferred |
| 224 | 0x63ee30 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 225 | 0x63ee30 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x1b9, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x1b9, 4) | inferred |
| 226 | 0x63ee30 | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0x1b9, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0x1b9, 4) | inferred |
| 227 | 0x63ee30 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1b9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1b9, 4) | inferred |
| 228 | 0x63ee30 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x1b9, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x1b9, 4) | inferred |
| 229 | 0x63ee30 | (unique, 0x100001e2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x63ee30 | (unique, 0x1000033b, 8) = ptrsub((unique, 0x100001e2, 8), (const, 0x0, 8)) | (unique, 0x1000033b, 8) | (unique, 0x100001e2, 8), (const, 0x0, 8) | inferred |
| 231 | 0x63ee30 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000033b, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000033b, 8), (const, 0x28, 8) | inferred |
| 232 | 0x63ee34 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 233 | 0x63ee34 | if ((unique, 0x31400, 1)) goto (ram, 0x63ee44, 1) |  | (ram, 0x63ee44, 1), (unique, 0x31400, 1) | inferred |
| 234 | 0x63ee3c | (ram, 0x31def0, 8)((unique, 0x1000058e, 8)) |  | (ram, 0x31def0, 8), (unique, 0x1000058e, 8) | inferred |
| 235 | 0x63ee3c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1be, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1be, 4) | inferred |
| 236 | 0x63ee3c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1be, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1be, 4) | inferred |
| 237 | 0x63ee3c | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x1be, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x1be, 4) | inferred |
| 238 | 0x63ee3c | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0x1be, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0x1be, 4) | inferred |
| 239 | 0x63ee3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1be, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1be, 4) | inferred |
| 240 | 0x63ee3c | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x1be, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x1be, 4) | inferred |
| 241 | 0x63ee3c | (unique, 0x1000058e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000058e, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 242 | 0x63ee40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 243 | 0x63ee40 | (unique, 0x100001f2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 244 | 0x63ee40 | (unique, 0x1000034b, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x0, 8)) | (unique, 0x1000034b, 8) | (unique, 0x100001f2, 8), (const, 0x0, 8) | inferred |
| 245 | 0x63ee40 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034b, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034b, 8), (const, 0x28, 8) | inferred |
| 246 | 0x63ee44 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 247 | 0x63ee44 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 248 | 0x63ee44 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 249 | 0x63ee44 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 250 | 0x63ee44 | (ram, 0x9862d0, 2) = phi((ram, 0x9862d0, 2), (ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (ram, 0x9862d0, 2) | inferred |
| 251 | 0x63ee44 | (ram, 0x9862d4, 2) = phi((ram, 0x9862d4, 2), (ram, 0x9862d4, 2)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (ram, 0x9862d4, 2) | inferred |
| 252 | 0x63ee44 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 253 | 0x63ee44 | (ram, 0xdeb1d0, 8) = phi((ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8) | inferred |
| 254 | 0x63ee44 | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 255 | 0x63ee44 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000202, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x10000202, 8), (const, 0x64, 8) | inferred |
| 256 | 0x63ee48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 257 | 0x63ee48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 258 | 0x63ee4c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x10000464, 8) | exact |
| 259 | 0x63ee4c | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 260 | 0x63ee4c | (unique, 0x10000363, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x10000363, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 261 | 0x63ee4c | (unique, 0x1000041c, 8) = ptrsub((unique, 0x10000363, 8), (const, 0x0, 8)) | (unique, 0x1000041c, 8) | (unique, 0x10000363, 8), (const, 0x0, 8) | inferred |
| 262 | 0x63ee4c | (unique, 0x10000464, 8) = ptrsub((unique, 0x1000041c, 8), (const, 0x0, 8)) | (unique, 0x10000464, 8) | (unique, 0x1000041c, 8), (const, 0x0, 8) | inferred |
| 263 | 0x63ee50 | (register, 0x4040, 8) = int_or((unique, 0x10000596, 8), (const, 0x4, 8)) | (register, 0x4040, 8) | (unique, 0x10000596, 8), (const, 0x4, 8) | inferred |
| 264 | 0x63ee50 | (unique, 0x10000596, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000596, 8) | (register, 0x4040, 8) | inferred |
| 265 | 0x63ee54 | *((unique, 0xc200, 8)) = (unique, 0x1000059e, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000059e, 8) | exact |
| 266 | 0x63ee54 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x1cb, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x1cb, 4) | inferred |
| 267 | 0x63ee54 | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0x1cb, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0x1cb, 4) | inferred |
| 268 | 0x63ee54 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1cb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1cb, 4) | inferred |
| 269 | 0x63ee54 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x1cb, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x1cb, 4) | inferred |
| 270 | 0x63ee54 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 271 | 0x63ee54 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x10000222, 8), (const, 0x0, 8) | inferred |
| 272 | 0x63ee54 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000036b, 8), (const, 0x28, 8) | inferred |
| 273 | 0x63ee54 | (unique, 0x1000059e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000059e, 8) | (register, 0x4040, 8) | inferred |
| 274 | 0x63ee58 | (unique, 0x59b00, 4) = int_or((unique, 0x100005a6, 4), (const, 0x800000, 4)) | (unique, 0x59b00, 4) | (unique, 0x100005a6, 4), (const, 0x800000, 4) | inferred |
| 275 | 0x63ee58 | (unique, 0x100005a6, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005a6, 4) | (unique, 0x48f00, 4) | inferred |
| 276 | 0x63ee5c | (unique, 0x59b00, 4) = int_or((unique, 0x100005aa, 4), (const, 0x400, 4)) | (unique, 0x59b00, 4) | (unique, 0x100005aa, 4), (const, 0x400, 4) | inferred |
| 277 | 0x63ee5c | (unique, 0x100005aa, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100005aa, 4) | (unique, 0x48f00, 4) | inferred |
| 278 | 0x63ee60 | *((unique, 0x100005ae, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x100005ae, 8), (const, 0x0, 8) | exact |
| 279 | 0x63ee60 | *((unique, 0x100004e4, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100004e4, 8), (const, 0x0, 4) | exact |
| 280 | 0x63ee60 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x1d5, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x1d5, 4) | inferred |
| 281 | 0x63ee60 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x1d7, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x1d7, 4) | inferred |
| 282 | 0x63ee60 | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0x1d5, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0x1d5, 4) | inferred |
| 283 | 0x63ee60 | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0x1d7, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0x1d7, 4) | inferred |
| 284 | 0x63ee60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d5, 4) | inferred |
| 285 | 0x63ee60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d7, 4) | inferred |
| 286 | 0x63ee60 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x1d5, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x1d5, 4) | inferred |
| 287 | 0x63ee60 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x1d7, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x1d7, 4) | inferred |
| 288 | 0x63ee60 | (unique, 0x10000232, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 289 | 0x63ee60 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x10000232, 8), (const, 0x68, 8)) | (unique, 0x1000037b, 8) | (unique, 0x10000232, 8), (const, 0x68, 8) | inferred |
| 290 | 0x63ee60 | (unique, 0x1000042c, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (unique, 0x1000037b, 8), (const, 0x0, 8) | inferred |
| 291 | 0x63ee60 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000042c, 8), (const, 0x8, 8) | inferred |
| 292 | 0x63ee60 | (unique, 0x100004cc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 293 | 0x63ee60 | (unique, 0x100004d4, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x74, 8)) | (unique, 0x100004d4, 8) | (unique, 0x100004cc, 8), (const, 0x74, 8) | inferred |
| 294 | 0x63ee60 | (unique, 0x100004dc, 8) = ptrsub((unique, 0x100004d4, 8), (const, 0x0, 8)) | (unique, 0x100004dc, 8) | (unique, 0x100004d4, 8), (const, 0x0, 8) | inferred |
| 295 | 0x63ee60 | (unique, 0x100004e4, 8) = ptrsub((unique, 0x100004dc, 8), (const, 0x4, 8)) | (unique, 0x100004e4, 8) | (unique, 0x100004dc, 8), (const, 0x4, 8) | inferred |
| 296 | 0x63ee60 | (unique, 0x100004ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 297 | 0x63ee60 | (unique, 0x100004f4, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x74, 8)) | (unique, 0x100004f4, 8) | (unique, 0x100004ec, 8), (const, 0x74, 8) | inferred |
| 298 | 0x63ee60 | (unique, 0x100004fc, 8) = ptrsub((unique, 0x100004f4, 8), (const, 0x0, 8)) | (unique, 0x100004fc, 8) | (unique, 0x100004f4, 8), (const, 0x0, 8) | inferred |
| 299 | 0x63ee60 | (unique, 0x10000504, 8) = ptrsub((unique, 0x100004fc, 8), (const, 0x8, 8)) | (unique, 0x10000504, 8) | (unique, 0x100004fc, 8), (const, 0x8, 8) | inferred |
| 300 | 0x63ee60 | *((unique, 0x10000504, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000504, 8), (const, 0x0, 4) | exact |
| 301 | 0x63ee60 | (unique, 0x100005ae, 8) = cast((unique, 0xef00, 8)) | (unique, 0x100005ae, 8) | (unique, 0xef00, 8) | inferred |
| 302 | 0x63ee64 | *((unique, 0x10000524, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000524, 8), (const, 0x0, 4) | exact |
| 303 | 0x63ee64 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x1da, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x1da, 4) | inferred |
| 304 | 0x63ee64 | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0x1da, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0x1da, 4) | inferred |
| 305 | 0x63ee64 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1da, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1da, 4) | inferred |
| 306 | 0x63ee64 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x1da, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x1da, 4) | inferred |
| 307 | 0x63ee64 | (unique, 0x1000050c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 308 | 0x63ee64 | (unique, 0x10000514, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x68, 8)) | (unique, 0x10000514, 8) | (unique, 0x1000050c, 8), (const, 0x68, 8) | inferred |
| 309 | 0x63ee64 | (unique, 0x1000051c, 8) = ptrsub((unique, 0x10000514, 8), (const, 0x0, 8)) | (unique, 0x1000051c, 8) | (unique, 0x10000514, 8), (const, 0x0, 8) | inferred |
| 310 | 0x63ee64 | (unique, 0x10000524, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x0, 8)) | (unique, 0x10000524, 8) | (unique, 0x1000051c, 8), (const, 0x0, 8) | inferred |
| 311 | 0x63ee64 | (unique, 0x1000052c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000052c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 312 | 0x63ee64 | (unique, 0x10000534, 8) = ptrsub((unique, 0x1000052c, 8), (const, 0x68, 8)) | (unique, 0x10000534, 8) | (unique, 0x1000052c, 8), (const, 0x68, 8) | inferred |
| 313 | 0x63ee64 | (unique, 0x1000053c, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x0, 8)) | (unique, 0x1000053c, 8) | (unique, 0x10000534, 8), (const, 0x0, 8) | inferred |
| 314 | 0x63ee64 | (unique, 0x10000544, 8) = ptrsub((unique, 0x1000053c, 8), (const, 0x4, 8)) | (unique, 0x10000544, 8) | (unique, 0x1000053c, 8), (const, 0x4, 8) | inferred |
| 315 | 0x63ee64 | *((unique, 0x10000544, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000544, 8), (const, 0x0, 4) | exact |
| 316 | 0x63ee68 | *((unique, 0xc000, 8)) = (unique, 0x100005b6, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100005b6, 4) | exact |
| 317 | 0x63ee68 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x1dc, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x1dc, 4) | inferred |
| 318 | 0x63ee68 | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0x1dc, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0x1dc, 4) | inferred |
| 319 | 0x63ee68 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1dc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1dc, 4) | inferred |
| 320 | 0x63ee68 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x1dc, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x1dc, 4) | inferred |
| 321 | 0x63ee68 | (unique, 0x1000026a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000026a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 322 | 0x63ee68 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026a, 8), (const, 0x64, 8) | inferred |
| 323 | 0x63ee68 | (unique, 0x100005b6, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100005b6, 4) | (unique, 0x59b00, 4) | inferred |
| 324 | 0x63ee6c | *((unique, 0xc000, 8)) = (unique, 0x100005ba, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x100005ba, 4) | exact |
| 325 | 0x63ee6c | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x1de, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x1de, 4) | inferred |
| 326 | 0x63ee6c | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0x1de, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0x1de, 4) | inferred |
| 327 | 0x63ee6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1de, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1de, 4) | inferred |
| 328 | 0x63ee6c | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x1de, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x1de, 4) | inferred |
| 329 | 0x63ee6c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1a4, 8) | inferred |
| 330 | 0x63ee6c | (unique, 0x100005ba, 4) = cast((unique, 0x59b00, 4)) | (unique, 0x100005ba, 4) | (unique, 0x59b00, 4) | inferred |
| 331 | 0x63ee70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 332 | 0x63ee70 | (unique, 0xc200, 8) = ptradd((register, 0x4058, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 333 | 0x63ee78 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 334 | 0x63ee78 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1e4, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1e4, 4) | inferred |
| 335 | 0x63ee78 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1e4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1e4, 4) | inferred |
| 336 | 0x63ee78 | (ram, 0x9862d0, 2) = indirect((ram, 0x9862d0, 2), (const, 0x1e4, 4)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (const, 0x1e4, 4) | inferred |
| 337 | 0x63ee78 | (ram, 0x9862d4, 2) = indirect((ram, 0x9862d4, 2), (const, 0x1e4, 4)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (const, 0x1e4, 4) | inferred |
| 338 | 0x63ee78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1e4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1e4, 4) | inferred |
| 339 | 0x63ee78 | (ram, 0xdeb1d0, 8) = indirect((ram, 0xdeb1d0, 8), (const, 0x1e4, 4)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (const, 0x1e4, 4) | inferred |
| 340 | 0x63ee7c | (ram, 0x9862d0, 2) = phi((ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (unique, 0x10000283, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0x9862d0, 2), (ram, 0... | inferred |
| 341 | 0x63ee7c | (ram, 0x9862d4, 2) = phi((ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (unique, 0x10000285, 2)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0x9862d4, 2), (ram, 0... | inferred |
| 342 | 0x63ee7c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x10000287, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 343 | 0x63ee7c | (ram, 0xdeb1d0, 8) = phi((ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (unique, 0x1000028b, 8)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0xdeb1d0, 8), (ram, 0... | inferred |
| 344 | 0x63ee8c | return  |  | (const, 0x0, 8) | inferred |
| 345 | 0x63ee8c | (ram, 0x9862d0, 2) = copy((ram, 0x9862d0, 2)) | (ram, 0x9862d0, 2) | (ram, 0x9862d0, 2) | inferred |
| 346 | 0x63ee8c | (ram, 0x9862d4, 2) = copy((ram, 0x9862d4, 2)) | (ram, 0x9862d4, 2) | (ram, 0x9862d4, 2) | inferred |
| 347 | 0x63ee8c | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 348 | 0x63ee8c | (ram, 0xdeb1d0, 8) = copy((ram, 0xdeb1d0, 8)) | (ram, 0xdeb1d0, 8) | (ram, 0xdeb1d0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 25 | **Edges:** 40

```mermaid
flowchart TD
    BB0["Block 0\n0x63ec34\n0x63ec64"]
    BB1["Block 1\n0x63ec68\n0x63ec78"]
    BB2["Block 2\n0x63ec7c\n0x63ec8c"]
    BB3["Block 3\n0x63ec8c\n0x63ec8c"]
    BB4["Block 4\n0x63ec90\n0x63ec94"]
    BB5["Block 5\n0x63ec98\n0x63ec9c"]
    BB6["Block 6\n0x63eca0\n0x63ecac"]
    BB7["Block 7\n0x63ecb0\n0x63ecc0"]
    BB8["Block 8\n0x63ecc4\n0x63ecd0"]
    BB9["Block 9\n0x63ed10\n0x63ed18"]
    BB10["Block 10\n0x63ecd4\n0x63ed08"]
    BB11["Block 11\n0x63ed18\n0x63ed18"]
    BB12["Block 12\n0x63ed1c\n0x63ed28"]
    BB13["Block 13\n0x63ed2c\n0x63ed30"]
    BB14["Block 14\n0x63edc8\n0x63edcc"]
    BB15["Block 15\n0x63edd0\n0x63eddc"]
    BB16["Block 16\n0x63ede0\n0x63ee34"]
    BB17["Block 17\n0x63ee38\n0x63ee40"]
    BB18["Block 18\n0x63ee44\n0x63ee78"]
    BB19["Block 19\n0x63ed34\n0x63ed38"]
    BB20["Block 20\n0x63ed3c\n0x63ed40"]
    BB21["Block 21\n0x63ed44\n0x63ed74"]
    BB22["Block 22\n0x63ed74\n0x63ed74"]
    BB23["Block 23\n0x63ed74\n0x63edc4"]
    BB24["Block 24\n0x63ee7c\n0x63ee8c"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB24
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB24
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB24
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB24
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB19
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB24
    BB19 -->|"branch false"| BB24
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB24
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB24
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x63ec34 | 0x63ec64 | 0 | 2 |
| 1 | 0x63ec68 | 0x63ec78 | 1 | 2 |
| 2 | 0x63ec7c | 0x63ec8c | 2 | 2 |
| 3 | 0x63ec8c | 0x63ec8c | 1 | 1 |
| 4 | 0x63ec90 | 0x63ec94 | 2 | 2 |
| 5 | 0x63ec98 | 0x63ec9c | 1 | 2 |
| 6 | 0x63eca0 | 0x63ecac | 1 | 2 |
| 7 | 0x63ecb0 | 0x63ecc0 | 1 | 2 |
| 8 | 0x63ecc4 | 0x63ecd0 | 3 | 2 |
| 9 | 0x63ed10 | 0x63ed18 | 1 | 1 |
| 10 | 0x63ecd4 | 0x63ed08 | 1 | 1 |
| 11 | 0x63ed18 | 0x63ed18 | 2 | 2 |
| 12 | 0x63ed1c | 0x63ed28 | 1 | 2 |
| 13 | 0x63ed2c | 0x63ed30 | 1 | 2 |
| 14 | 0x63edc8 | 0x63edcc | 2 | 2 |
| 15 | 0x63edd0 | 0x63eddc | 1 | 1 |
| 16 | 0x63ede0 | 0x63ee34 | 2 | 2 |
| 17 | 0x63ee38 | 0x63ee40 | 1 | 1 |
| 18 | 0x63ee44 | 0x63ee78 | 2 | 1 |
| 19 | 0x63ed34 | 0x63ed38 | 1 | 2 |
| 20 | 0x63ed3c | 0x63ed40 | 1 | 2 |
| 21 | 0x63ed44 | 0x63ed74 | 1 | 2 |
| 22 | 0x63ed74 | 0x63ed74 | 1 | 1 |
| 23 | 0x63ed74 | 0x63edc4 | 2 | 1 |
| 24 | 0x63ee7c | 0x63ee8c | 8 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 35

```mermaid
flowchart TD
    BB0["Block 0\n0x63ec34\n0x63ec67"]
    BB1["Block 1\n0x63ec68\n0x63ec7b"]
    BB2["Block 2\n0x63ec7c\n0x63ec97"]
    BB3["Block 3\n0x63ec98\n0x63ec9f"]
    BB4["Block 4\n0x63eca0\n0x63ecaf"]
    BB5["Block 5\n0x63ecb0\n0x63ecc3"]
    BB6["Block 6\n0x63ecc4\n0x63ecd3"]
    BB7["Block 7\n0x63ecd4\n0x63ed0b"]
    BB8["Block 8\n0x63ed0c\n0x63ed0f"]
    BB9["Block 9\n0x63ed10\n0x63ed1b"]
    BB10["Block 10\n0x63ed1c\n0x63ed2b"]
    BB11["Block 11\n0x63ed2c\n0x63ed33"]
    BB12["Block 12\n0x63ed34\n0x63ed3b"]
    BB13["Block 13\n0x63ed3c\n0x63ed43"]
    BB14["Block 14\n0x63ed44\n0x63edc7"]
    BB15["Block 15\n0x63edc8\n0x63edcf"]
    BB16["Block 16\n0x63edd0\n0x63eddf"]
    BB17["Block 17\n0x63ede0\n0x63ee37"]
    BB18["Block 18\n0x63ee38\n0x63ee43"]
    BB19["Block 19\n0x63ee44\n0x63ee7b"]
    BB20["Block 20\n0x63ee7c\n0x63ee8f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB20
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB20
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB20
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB20
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB20
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB20
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x63ec34 | 0x63ec67 | 13 |
| 1 | 0x63ec68 | 0x63ec7b | 5 |
| 2 | 0x63ec7c | 0x63ec97 | 7 |
| 3 | 0x63ec98 | 0x63ec9f | 2 |
| 4 | 0x63eca0 | 0x63ecaf | 4 |
| 5 | 0x63ecb0 | 0x63ecc3 | 5 |
| 6 | 0x63ecc4 | 0x63ecd3 | 4 |
| 7 | 0x63ecd4 | 0x63ed0b | 14 |
| 8 | 0x63ed0c | 0x63ed0f | 1 |
| 9 | 0x63ed10 | 0x63ed1b | 3 |
| 10 | 0x63ed1c | 0x63ed2b | 4 |
| 11 | 0x63ed2c | 0x63ed33 | 2 |
| 12 | 0x63ed34 | 0x63ed3b | 2 |
| 13 | 0x63ed3c | 0x63ed43 | 2 |
| 14 | 0x63ed44 | 0x63edc7 | 33 |
| 15 | 0x63edc8 | 0x63edcf | 2 |
| 16 | 0x63edd0 | 0x63eddf | 4 |
| 17 | 0x63ede0 | 0x63ee37 | 22 |
| 18 | 0x63ee38 | 0x63ee43 | 3 |
| 19 | 0x63ee44 | 0x63ee7b | 14 |
| 20 | 0x63ee7c | 0x63ee8f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 5 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 13 | 19 |
| 19 | 20 |
| 20 | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pEntityResponsible | CEntity * |
| parameter | Amount | float |
| parameter | this | CObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x323b80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x320db0, 8) |
| call_arg | callee: (ram, 0x31cc90, 8) |
| call_arg | callee: (ram, 0x32c770, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31def0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100005ae, 8) |
| global_write | addr: (unique, 0x100004e4, 8) |
| global_write | addr: (unique, 0x10000504, 8) |
| global_write | addr: (unique, 0x10000524, 8) |
| global_write | addr: (unique, 0x10000544, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ObjectFireDamage["ObjectFireDamage"]
    ObjectFireDamage_caller["ObjectFireDamage"]
    ObjectFireDamage_caller --> ObjectFireDamage
    FindPlayerPed_callee["FindPlayerPed"]
    ObjectFireDamage -->|"call"| FindPlayerPed_callee
    FindPlayerVehicle_callee["FindPlayerVehicle"]
    ObjectFireDamage -->|"call"| FindPlayerVehicle_callee
    None_callee[""]
    ObjectFireDamage --->|"indirect"| None_callee
    AddPermanentShadow_callee["AddPermanentShadow"]
    ObjectFireDamage -->|"call"| AddPermanentShadow_callee
    ReportObjectDestruction_callee["ReportObjectDestruction"]
    ObjectFireDamage -->|"call"| ReportObjectDestruction_callee
    Add_callee["Add"]
    ObjectFireDamage -->|"call"| Add_callee
    RemoveFromMovingList_callee["RemoveFromMovingList"]
    ObjectFireDamage -->|"call"| RemoveFromMovingList_callee
    None_callee[""]
    ObjectFireDamage --->|"indirect"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ObjectFireDamage` | `CObject` | `0x3222a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x63eca4` | No | Yes | FindPlayerPed |
| `FindPlayerVehicle` | `—` | `0x323b80` | `0x63ecb8` | No | Yes | FindPlayerVehicle |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63ed58` | Yes | No |  |
| `AddPermanentShadow` | `CShadows` | `0x320db0` | `0x63edc0` | No | Yes | AddPermanentShadow |
| `ReportObjectDestruction` | `CAudioEngine` | `0x31cc90` | `0x63eddc` | No | Yes | ReportObjectDestruction |
| `Add` | `BreakManager_c` | `0x32c770` | `0x63ee18` | No | Yes | Add |
| `RemoveFromMovingList` | `CPhysical` | `0x31def0` | `0x63ee3c` | No | Yes | RemoveFromMovingList |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x63ee78` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942200` | — | — | DATA | No | Yes |
| `0x3222ac` | CObject::ObjectFireDamage | CObject | COMPUTED_CALL | Yes | Yes |
| `0x87ae10` | — | — | INDIRECTION | No | Yes |
| `0x8da328` | — | — | DATA | No | Yes |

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
